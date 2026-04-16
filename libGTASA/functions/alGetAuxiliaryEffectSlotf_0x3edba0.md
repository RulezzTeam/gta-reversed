# Function: `alGetAuxiliaryEffectSlotf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edba0` |
| **Signature** | `ALvoid alGetAuxiliaryEffectSlotf(ALuint effectslot, ALenum param, ALfloat * value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3edba0` .. `0x3edc7b` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:336
DWARF DIE: 202e2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edba0
 * Signature: ALvoid alGetAuxiliaryEffectSlotf(ALuint effectslot, ALenum param, ALfloat * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALvoid * | ALvoid
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:336
   DWARF DIE: 202e2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetAuxiliaryEffectSlotf(ALuint effectslot,ALenum param,ALfloat *value)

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
      if (*pAVar1 != 0) goto LAB_003edc64;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 2) {
    *value = *(ALfloat *)((long)pAVar4 + 0xe0);
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003edc64;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003edc68:
  ALCcontext_DecRef(context);
  return;
LAB_003edc64:
  ClearExclusiveLocal();
  goto LAB_003edc68;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3edbbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3edbc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3edbc4` | **CBRANCH** | `` | `(ram, 0x3edbec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3edbc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3edbd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x3edbd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3edbd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3edbd4` | **CBRANCH** | `` | `(ram, 0x3edbfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3edbd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3edbdc` | **CBRANCH** | `` | `(ram, 0x3edc30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3edbe0` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0xe0, 8)` | Integer addition |
| 12 | `0x3edbe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3edbe0` | **CAST** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x3edbe0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 15 | `0x3edbe4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x3edbe4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3edbe8` | **BRANCH** | `` | `(ram, 0x3edc68, 1)` | Unconditional jump to target address |
| 18 | `0x3edbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x3edbf8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 20 | `0x3edc08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x3edc08` | **CBRANCH** | `` | `(ram, 0x3edc14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3edc10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 23 | `0x3edc10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3edc14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3edc14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3edc1c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 27 | `0x3edc1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3edc20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3edc20` | **CBRANCH** | `` | `(ram, 0x3edc64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3edc24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x3edc24` | **CALLOTHER** | `(unique, 0x1000004d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3edc24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3edc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 34 | `0x3edc24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x3edc24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3edc24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3edc24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3edc24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004d, 1)` | Type cast without changing bit representation |
| 39 | `0x3edc28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3edc28` | **CBRANCH** | `` | `(ram, 0x3edc1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3edc3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3edc3c` | **CBRANCH** | `` | `(ram, 0x3edc48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3edc44` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 44 | `0x3edc44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3edc48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3edc48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3edc50` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 48 | `0x3edc50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3edc54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x3edc54` | **CBRANCH** | `` | `(ram, 0x3edc64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3edc58` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x3edc58` | **CALLOTHER** | `(unique, 0x1000004e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x3edc58` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3edc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 55 | `0x3edc58` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x3edc58` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3edc58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3edc58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3edc58` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004e, 1)` | Type cast without changing bit representation |
| 60 | `0x3edc5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x3edc5c` | **CBRANCH** | `` | `(ram, 0x3edc50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3edc64` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3edc64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3edc68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3edc78` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x3edc78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x3edc78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3edc78` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 42 | 527 | 485 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 148 | 525 | 377 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 114 | 526 | 412 |
| context | (register, 0x4000, 8) | ? | — | 29 | 524 | 495 |
| effectslot | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 141 | 523 | 382 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 107 | 524 | 417 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 152 | 221 | 69 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 221 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 150 | 221 | 71 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 118 | 218 | 100 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 218 | 107 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 116 | 218 | 102 |
| param | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| value | (register, 0x4010, 8) | ? | — | 64 | 64 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3edc24 | INT_NOTEQUAL@0x3edc28 |
| cVar2 | (unique, 0x71f00, 1) | 0x3edc58 | INT_NOTEQUAL@0x3edc5c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edba0 | — |
| block_1 | BlockNode | B1 | 0x3edbec | — |
| block_2 | BlockNode | B2 | 0x3edbc8 | — |
| block_3 | BlockNode | B3 | 0x3edbfc | — |
| block_4 | BlockNode | B4 | 0x3edc0c | — |
| block_5 | BlockNode | B5 | 0x3edc14 | — |
| block_6 | BlockNode | B6 | 0x3edc1c | — |
| block_7 | BlockNode | B7 | 0x3edc24 | — |
| block_8 | BlockNode | B8 | 0x3edc24 | — |
| block_9 | BlockNode | B9 | 0x3edc24 | — |
| block_10 | BlockNode | B10 | 0x3edbd8 | — |
| block_11 | BlockNode | B11 | 0x3edc30 | — |
| block_12 | BlockNode | B12 | 0x3edc40 | — |
| block_13 | BlockNode | B13 | 0x3edc48 | — |
| block_14 | BlockNode | B14 | 0x3edc50 | — |
| block_15 | BlockNode | B15 | 0x3edc64 | — |
| block_16 | BlockNode | B16 | 0x3edc58 | — |
| block_17 | BlockNode | B17 | 0x3edc58 | — |
| block_18 | BlockNode | B18 | 0x3edc58 | — |
| block_19 | BlockNode | B19 | 0x3edbe0 | — |
| block_20 | BlockNode | B20 | 0x3edc68 | — |
| stmt_0 | StmtNode | call | 0x3edbbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3edbbc | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3edbc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3edbc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3edbec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3edbc8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3edbd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x3edbd0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3edbd4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3edbd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3edbfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3edbd8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3edbdc | 10 |
| expr_21 | ExprNode | None (ram, 0x3edc30, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3edbe0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0xe0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3edbe0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3edbe0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3edbe0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3edbe4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3edbe4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3edbe8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3edc68, 1) | — | — |
| stmt_36 | StmtNode | return | 0x3edbf8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3edbf8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3edc08 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3edc08 | 21 |
| expr_43 | ExprNode | None (ram, 0x3edc14, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3edc10 | 22 |
| expr_45 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3edc10 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x84, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3edc14 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3edc14 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3edc1c | 26 |
| expr_53 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3edc1c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3edc20 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3edc20 | 29 |
| expr_59 | ExprNode | None (ram, 0x3edc64, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3edc24 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3edc24 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x3edc24 | 32 |
| expr_65 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_66 | StmtNode | store | 0x3edc24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3edc24 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3edc24 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3edc24 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3edc24 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3edc24 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004d, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3edc28 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3edc28 | 40 |
| expr_81 | ExprNode | None (ram, 0x3edc1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3edc3c | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3edc3c | 42 |
| expr_85 | ExprNode | None (ram, 0x3edc48, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3edc44 | 43 |
| expr_87 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3edc44 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3edc48 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3edc48 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3edc50 | 47 |
| expr_95 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3edc50 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3edc54 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3edc54 | 50 |
| expr_101 | ExprNode | None (ram, 0x3edc64, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3edc58 | 51 |
| expr_103 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3edc58 | 52 |
| expr_105 | ExprNode | (unique, 0x1000004e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3edc58 | 53 |
| expr_107 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_108 | StmtNode | store | 0x3edc58 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3edc58 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3edc58 | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3edc58 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3edc58 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3edc58 | 59 |
| expr_119 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004e, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3edc5c | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x3edc5c | 61 |
| expr_123 | ExprNode | None (ram, 0x3edc50, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3edc64 | 62 |
| expr_125 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3edc64 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3edc68 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_130 | StmtNode | call | 0x3edc78 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3edc78 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3edc78 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x56, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3edc78 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edbbc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3edbbc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x3edbc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3edbc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3edbec, 1) |  | (ram, 0x3edbec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3edbc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x3edbd0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3edbd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x3edbd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3edbd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3edbfc, 1) |  | (ram, 0x3edbfc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3edbd8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3edbdc | if ((register, 0x108, 1)) goto (ram, 0x3edc30, 1) |  | (ram, 0x3edc30, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3edbe0 | (unique, 0x10000057, 8) = (unique, 0x1000004f, 8) + (const, 0xe0, 8) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0xe0, 8) | exact |
| 12 | 0x3edbe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3edbe0 | (unique, 0x1000004f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x3edbe0 | (unique, 0xc000, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8) | inferred |
| 15 | 0x3edbe4 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 16 | 0x3edbe4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 17 | 0x3edbe8 | branch((ram, 0x3edc68, 1)) |  | (ram, 0x3edc68, 1) | inferred |
| 18 | 0x3edbf8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x3edbf8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x3edc08 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3edc08 | if ((unique, 0x31500, 1)) goto (ram, 0x3edc14, 1) |  | (ram, 0x3edc14, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3edc10 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 23 | 0x3edc10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x84, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x84, 4) | inferred |
| 24 | 0x3edc14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x3edc14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 26 | 0x3edc1c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 27 | 0x3edc1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x3edc20 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3edc20 | if ((unique, 0x31300, 1)) goto (ram, 0x3edc64, 1) |  | (ram, 0x3edc64, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x3edc24 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x3edc24 | (unique, 0x1000004d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 32 | 0x3edc24 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 33 | 0x3edc24 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 34 | 0x3edc24 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 35 | 0x3edc24 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 36 | 0x3edc24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 37 | 0x3edc24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x3edc24 | (unique, 0x72200, 1) = cast((unique, 0x1000004d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004d, 1) | inferred |
| 39 | 0x3edc28 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3edc28 | if ((unique, 0x31300, 1)) goto (ram, 0x3edc1c, 1) |  | (ram, 0x3edc1c, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x3edc3c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3edc3c | if ((unique, 0x31500, 1)) goto (ram, 0x3edc48, 1) |  | (ram, 0x3edc48, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3edc44 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 44 | 0x3edc44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 45 | 0x3edc48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x3edc48 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 47 | 0x3edc50 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 48 | 0x3edc50 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x3edc54 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 50 | 0x3edc54 | if ((unique, 0x31300, 1)) goto (ram, 0x3edc64, 1) |  | (ram, 0x3edc64, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x3edc58 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x3edc58 | (unique, 0x1000004e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 53 | 0x3edc58 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 54 | 0x3edc58 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 55 | 0x3edc58 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 56 | 0x3edc58 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 57 | 0x3edc58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 58 | 0x3edc58 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x3edc58 | (unique, 0x72200, 1) = cast((unique, 0x1000004e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004e, 1) | inferred |
| 60 | 0x3edc5c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 61 | 0x3edc5c | if ((unique, 0x31300, 1)) goto (ram, 0x3edc50, 1) |  | (ram, 0x3edc50, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x3edc64 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 63 | 0x3edc64 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 64 | 0x3edc68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 65 | 0x3edc78 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3edc78 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x3edc78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x56, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x56, 4) | inferred |
| 68 | 0x3edc78 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3edba0\n0x3edbc4"]
    BB1["Block 1\n0x3edbec\n0x3edbf8"]
    BB2["Block 2\n0x3edbc8\n0x3edbd4"]
    BB3["Block 3\n0x3edbfc\n0x3edc08"]
    BB4["Block 4\n0x3edc0c\n0x3edc10"]
    BB5["Block 5\n0x3edc14\n0x3edc18"]
    BB6["Block 6\n0x3edc1c\n0x3edc20"]
    BB7["Block 7\n0x3edc24\n0x3edc24"]
    BB8["Block 8\n0x3edc24\n0x3edc24"]
    BB9["Block 9\n0x3edc24\n0x3edc28"]
    BB10["Block 10\n0x3edbd8\n0x3edbdc"]
    BB11["Block 11\n0x3edc30\n0x3edc3c"]
    BB12["Block 12\n0x3edc40\n0x3edc44"]
    BB13["Block 13\n0x3edc48\n0x3edc4c"]
    BB14["Block 14\n0x3edc50\n0x3edc54"]
    BB15["Block 15\n0x3edc64\n0x3edc64"]
    BB16["Block 16\n0x3edc58\n0x3edc58"]
    BB17["Block 17\n0x3edc58\n0x3edc58"]
    BB18["Block 18\n0x3edc58\n0x3edc5c"]
    BB19["Block 19\n0x3edbe0\n0x3edbe8"]
    BB20["Block 20\n0x3edc68\n0x3edc78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edba0 | 0x3edbc4 | 0 | 2 |
| 1 | 0x3edbec | 0x3edbf8 | 1 | 0 |
| 2 | 0x3edbc8 | 0x3edbd4 | 1 | 2 |
| 3 | 0x3edbfc | 0x3edc08 | 1 | 2 |
| 4 | 0x3edc0c | 0x3edc10 | 1 | 1 |
| 5 | 0x3edc14 | 0x3edc18 | 2 | 1 |
| 6 | 0x3edc1c | 0x3edc20 | 2 | 2 |
| 7 | 0x3edc24 | 0x3edc24 | 1 | 2 |
| 8 | 0x3edc24 | 0x3edc24 | 1 | 1 |
| 9 | 0x3edc24 | 0x3edc28 | 2 | 2 |
| 10 | 0x3edbd8 | 0x3edbdc | 1 | 2 |
| 11 | 0x3edc30 | 0x3edc3c | 1 | 2 |
| 12 | 0x3edc40 | 0x3edc44 | 1 | 1 |
| 13 | 0x3edc48 | 0x3edc4c | 2 | 1 |
| 14 | 0x3edc50 | 0x3edc54 | 2 | 2 |
| 15 | 0x3edc64 | 0x3edc64 | 2 | 1 |
| 16 | 0x3edc58 | 0x3edc58 | 1 | 2 |
| 17 | 0x3edc58 | 0x3edc58 | 1 | 1 |
| 18 | 0x3edc58 | 0x3edc5c | 2 | 2 |
| 19 | 0x3edbe0 | 0x3edbe8 | 1 | 1 |
| 20 | 0x3edc68 | 0x3edc78 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3edba0\n0x3edbc7"]
    BB1["Block 1\n0x3edbc8\n0x3edbd7"]
    BB2["Block 2\n0x3edbd8\n0x3edbdf"]
    BB3["Block 3\n0x3edbe0\n0x3edbeb"]
    BB4["Block 4\n0x3edbec\n0x3edbfb"]
    BB5["Block 5\n0x3edbfc\n0x3edc0b"]
    BB6["Block 6\n0x3edc0c\n0x3edc13"]
    BB7["Block 7\n0x3edc14\n0x3edc1b"]
    BB8["Block 8\n0x3edc1c\n0x3edc23"]
    BB9["Block 9\n0x3edc24\n0x3edc2b"]
    BB10["Block 10\n0x3edc2c\n0x3edc2f"]
    BB11["Block 11\n0x3edc30\n0x3edc3f"]
    BB12["Block 12\n0x3edc40\n0x3edc47"]
    BB13["Block 13\n0x3edc48\n0x3edc4f"]
    BB14["Block 14\n0x3edc50\n0x3edc57"]
    BB15["Block 15\n0x3edc58\n0x3edc5f"]
    BB16["Block 16\n0x3edc60\n0x3edc63"]
    BB17["Block 17\n0x3edc64\n0x3edc67"]
    BB18["Block 18\n0x3edc68\n0x3edc7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB18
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edba0 | 0x3edbc7 | 10 |
| 1 | 0x3edbc8 | 0x3edbd7 | 4 |
| 2 | 0x3edbd8 | 0x3edbdf | 2 |
| 3 | 0x3edbe0 | 0x3edbeb | 3 |
| 4 | 0x3edbec | 0x3edbfb | 4 |
| 5 | 0x3edbfc | 0x3edc0b | 4 |
| 6 | 0x3edc0c | 0x3edc13 | 2 |
| 7 | 0x3edc14 | 0x3edc1b | 2 |
| 8 | 0x3edc1c | 0x3edc23 | 2 |
| 9 | 0x3edc24 | 0x3edc2b | 2 |
| 10 | 0x3edc2c | 0x3edc2f | 1 |
| 11 | 0x3edc30 | 0x3edc3f | 4 |
| 12 | 0x3edc40 | 0x3edc47 | 2 |
| 13 | 0x3edc48 | 0x3edc4f | 2 |
| 14 | 0x3edc50 | 0x3edc57 | 2 |
| 15 | 0x3edc58 | 0x3edc5f | 2 |
| 16 | 0x3edc60 | 0x3edc63 | 1 |
| 17 | 0x3edc64 | 0x3edc67 | 1 |
| 18 | 0x3edc68 | 0x3edc7b | 5 |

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
| 10 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALfloat * |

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
    alGetAuxiliaryEffectSlotf["alGetAuxiliaryEffectSlotf"]
    GetContextRef_callee["GetContextRef"]
    alGetAuxiliaryEffectSlotf -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetAuxiliaryEffectSlotf -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotf -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotf -->|"call"| None_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotf -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetAuxiliaryEffectSlotf -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3edbbc` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3edbd0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edc10` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edc24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edc24` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edc44` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edc58` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edc58` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3edc64` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3edc78` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923498` | — | — | DATA | No | Yes |
| `0x86c190` | — | — | INDIRECTION | No | Yes |
| `0x89d210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetAuxiliaryEffectSlotf | — | WRITE | Yes | Yes |
