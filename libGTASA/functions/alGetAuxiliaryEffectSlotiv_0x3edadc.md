# Function: `alGetAuxiliaryEffectSlotiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edadc` |
| **Signature** | `ALvoid alGetAuxiliaryEffectSlotiv(ALuint effectslot, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3edadc` .. `0x3edb9f` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:306
DWARF DIE: 202d5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edadc
 * Signature: ALvoid alGetAuxiliaryEffectSlotiv(ALuint effectslot, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetAuxiliaryEffectSloti @ 0x3ed9ec | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:306
   DWARF DIE: 202d5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetAuxiliaryEffectSlotiv(ALuint effectslot,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((param | 2U) == 3) {
    alGetAuxiliaryEffectSloti(effectslot,param,values);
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
      if (*pAVar1 != 0) goto LAB_003edb8c;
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
      if (*pAVar1 != 0) goto LAB_003edb8c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003edb90:
  ALCcontext_DecRef(context);
  return;
LAB_003edb8c:
  ClearExclusiveLocal();
  goto LAB_003edb90;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edae8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x3edaec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2 | `0x3edaf4` | **CBRANCH** | `` | `(ram, 0x3edb08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3edb04` | **CALL** | `` | `(ram, 0x3ed9ec, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 4 | `0x3edb04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3edb04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3edb04` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 7 | `0x3edb08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 8 | `0x3edb08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3edb10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3edb10` | **CBRANCH** | `` | `(ram, 0x3edb58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3edb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3edb1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x3edb1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3edb2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3edb2c` | **CBRANCH** | `` | `(ram, 0x3edb64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3edb30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x3edb30` | **CBRANCH** | `` | `(ram, 0x3edb3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3edb38` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 19 | `0x3edb38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3edb3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3edb3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3edb44` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 23 | `0x3edb44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3edb48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3edb48` | **CBRANCH** | `` | `(ram, 0x3edb8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3edb4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3edb4c` | **CALLOTHER** | `(unique, 0x10000058, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3edb4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3edb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 30 | `0x3edb4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3edb4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3edb4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3edb4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3edb4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000058, 1)` | Type cast without changing bit representation |
| 35 | `0x3edb50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x3edb50` | **CBRANCH** | `` | `(ram, 0x3edb44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3edb60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x3edb60` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 39 | `0x3edb64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3edb64` | **CBRANCH** | `` | `(ram, 0x3edb70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3edb6c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 42 | `0x3edb6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3edb70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3edb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3edb78` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x3edb78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3edb7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3edb7c` | **CBRANCH** | `` | `(ram, 0x3edb8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3edb80` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x3edb80` | **CALLOTHER** | `(unique, 0x10000057, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x3edb80` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3edb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 53 | `0x3edb80` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x3edb80` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3edb80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3edb80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3edb80` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000057, 1)` | Type cast without changing bit representation |
| 58 | `0x3edb84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x3edb84` | **CBRANCH** | `` | `(ram, 0x3edb78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3edb8c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x3edb8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3edb90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3edb9c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x3edb9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x3edb9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3edb9c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 130 | 459 | 329 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 86 | 458 | 372 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 141 | 189 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 189 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 189 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 97 | 192 | 95 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 90 | 192 | 102 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 95 | 192 | 97 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 137 | 460 | 323 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 93 | 461 | 368 |
| context | (register, 0x4000, 8) | ? | — | 51 | 459 | 408 |
| effectslot | (register, 0x4000, 4) | ? | — | 48 | 64 | 16 |
| param | (register, 0x4008, 4) | ? | — | 19 | 48 | 29 |
| values | (register, 0x4010, 8) | ? | — | 48 | 48 | 0 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 64 | 71 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3edb80 | INT_NOTEQUAL@0x3edb84 |
| cVar2 | (unique, 0x71f00, 1) | 0x3edb4c | INT_NOTEQUAL@0x3edb50 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edadc | — |
| block_1 | BlockNode | B1 | 0x3edaf8 | — |
| block_2 | BlockNode | B2 | 0x3edb08 | — |
| block_3 | BlockNode | B3 | 0x3edb58 | — |
| block_4 | BlockNode | B4 | 0x3edb14 | — |
| block_5 | BlockNode | B5 | 0x3edb64 | — |
| block_6 | BlockNode | B6 | 0x3edb68 | — |
| block_7 | BlockNode | B7 | 0x3edb70 | — |
| block_8 | BlockNode | B8 | 0x3edb78 | — |
| block_9 | BlockNode | B9 | 0x3edb80 | — |
| block_10 | BlockNode | B10 | 0x3edb80 | — |
| block_11 | BlockNode | B11 | 0x3edb80 | — |
| block_12 | BlockNode | B12 | 0x3edb30 | — |
| block_13 | BlockNode | B13 | 0x3edb34 | — |
| block_14 | BlockNode | B14 | 0x3edb3c | — |
| block_15 | BlockNode | B15 | 0x3edb44 | — |
| block_16 | BlockNode | B16 | 0x3edb8c | — |
| block_17 | BlockNode | B17 | 0x3edb4c | — |
| block_18 | BlockNode | B18 | 0x3edb4c | — |
| block_19 | BlockNode | B19 | 0x3edb4c | — |
| block_20 | BlockNode | B20 | 0x3edb90 | — |
| stmt_0 | StmtNode | assignment | 0x3edae8 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3edaec | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3edaf4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3edb08, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3edb04 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ed9ec, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_8 | StmtNode | return | 0x3edb04 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3edb04 | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3edb04 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3edb08 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3edb08 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3edb10 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3edb10 | 10 |
| expr_21 | ExprNode | None (ram, 0x3edb58, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3edb14 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3edb1c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x3edb1c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3edb2c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3edb2c | 15 |
| expr_31 | ExprNode | None (ram, 0x3edb64, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3edb30 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3edb30 | 17 |
| expr_35 | ExprNode | None (ram, 0x3edb3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3edb38 | 18 |
| expr_37 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3edb38 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3edb3c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3edb3c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3edb44 | 22 |
| expr_45 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3edb44 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3edb48 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3edb48 | 25 |
| expr_51 | ExprNode | None (ram, 0x3edb8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3edb4c | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3edb4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000058, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3edb4c | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3edb4c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3edb4c | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3edb4c | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3edb4c | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3edb4c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3edb4c | 34 |
| expr_69 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000058, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3edb50 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3edb50 | 36 |
| expr_73 | ExprNode | None (ram, 0x3edb44, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | return | 0x3edb60 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3edb60 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3edb64 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3edb64 | 40 |
| expr_81 | ExprNode | None (ram, 0x3edb70, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3edb6c | 41 |
| expr_83 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3edb6c | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3edb70 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3edb70 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3edb78 | 45 |
| expr_91 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3edb78 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3edb7c | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3edb7c | 48 |
| expr_97 | ExprNode | None (ram, 0x3edb8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3edb80 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | call | 0x3edb80 | 50 |
| expr_101 | ExprNode | (unique, 0x10000057, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3edb80 | 51 |
| expr_103 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3edb80 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3edb80 | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3edb80 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3edb80 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3edb80 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3edb80 | 57 |
| expr_115 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000057, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3edb84 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3edb84 | 59 |
| expr_119 | ExprNode | None (ram, 0x3edb78, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3edb8c | 60 |
| expr_121 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3edb8c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3edb90 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3edb9c | 63 |
| expr_127 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3edb9c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3edb9c | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3edb9c | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edae8 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x3edaec | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 2 | 0x3edaf4 | if ((register, 0x108, 1)) goto (ram, 0x3edb08, 1) |  | (ram, 0x3edb08, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3edb04 | (ram, 0x3ed9ec, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x3ed9ec, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 4 | 0x3edb04 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3edb04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 6 | 0x3edb04 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 7 | 0x3edb08 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 8 | 0x3edb08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 9 | 0x3edb10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3edb10 | if ((unique, 0x31600, 1)) goto (ram, 0x3edb58, 1) |  | (ram, 0x3edb58, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3edb14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x3edb1c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3edb1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 14 | 0x3edb2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3edb2c | if ((unique, 0x31600, 1)) goto (ram, 0x3edb64, 1) |  | (ram, 0x3edb64, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3edb30 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3edb30 | if ((unique, 0x31500, 1)) goto (ram, 0x3edb3c, 1) |  | (ram, 0x3edb3c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3edb38 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 19 | 0x3edb38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4d, 4) | inferred |
| 20 | 0x3edb3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x3edb3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 22 | 0x3edb44 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 23 | 0x3edb44 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x3edb48 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3edb48 | if ((unique, 0x31300, 1)) goto (ram, 0x3edb8c, 1) |  | (ram, 0x3edb8c, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x3edb4c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3edb4c | (unique, 0x10000058, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000058, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3edb4c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3edb4c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 30 | 0x3edb4c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3edb4c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3edb4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 33 | 0x3edb4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x3edb4c | (unique, 0x72200, 1) = cast((unique, 0x10000058, 1)) | (unique, 0x72200, 1) | (unique, 0x10000058, 1) | inferred |
| 35 | 0x3edb50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3edb50 | if ((unique, 0x31300, 1)) goto (ram, 0x3edb44, 1) |  | (ram, 0x3edb44, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3edb60 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x3edb60 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x3edb64 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3edb64 | if ((unique, 0x31500, 1)) goto (ram, 0x3edb70, 1) |  | (ram, 0x3edb70, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3edb6c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 42 | 0x3edb6c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x79, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x79, 4) | inferred |
| 43 | 0x3edb70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x3edb70 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 45 | 0x3edb78 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x3edb78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x3edb7c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3edb7c | if ((unique, 0x31300, 1)) goto (ram, 0x3edb8c, 1) |  | (ram, 0x3edb8c, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x3edb80 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x3edb80 | (unique, 0x10000057, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000057, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 51 | 0x3edb80 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 52 | 0x3edb80 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 53 | 0x3edb80 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 54 | 0x3edb80 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 55 | 0x3edb80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8a, 4) | inferred |
| 56 | 0x3edb80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x3edb80 | (unique, 0x72200, 1) = cast((unique, 0x10000057, 1)) | (unique, 0x72200, 1) | (unique, 0x10000057, 1) | inferred |
| 58 | 0x3edb84 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 59 | 0x3edb84 | if ((unique, 0x31300, 1)) goto (ram, 0x3edb78, 1) |  | (ram, 0x3edb78, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x3edb8c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 61 | 0x3edb8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x3edb90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x3edb9c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3edb9c | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x3edb9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 66 | 0x3edb9c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3edadc\n0x3edaf4"]
    BB1["Block 1\n0x3edaf8\n0x3edb04"]
    BB2["Block 2\n0x3edb08\n0x3edb10"]
    BB3["Block 3\n0x3edb58\n0x3edb60"]
    BB4["Block 4\n0x3edb14\n0x3edb2c"]
    BB5["Block 5\n0x3edb64\n0x3edb64"]
    BB6["Block 6\n0x3edb68\n0x3edb6c"]
    BB7["Block 7\n0x3edb70\n0x3edb74"]
    BB8["Block 8\n0x3edb78\n0x3edb7c"]
    BB9["Block 9\n0x3edb80\n0x3edb80"]
    BB10["Block 10\n0x3edb80\n0x3edb80"]
    BB11["Block 11\n0x3edb80\n0x3edb84"]
    BB12["Block 12\n0x3edb30\n0x3edb30"]
    BB13["Block 13\n0x3edb34\n0x3edb38"]
    BB14["Block 14\n0x3edb3c\n0x3edb40"]
    BB15["Block 15\n0x3edb44\n0x3edb48"]
    BB16["Block 16\n0x3edb8c\n0x3edb8c"]
    BB17["Block 17\n0x3edb4c\n0x3edb4c"]
    BB18["Block 18\n0x3edb4c\n0x3edb4c"]
    BB19["Block 19\n0x3edb4c\n0x3edb50"]
    BB20["Block 20\n0x3edb90\n0x3edb9c"]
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
| 0 | 0x3edadc | 0x3edaf4 | 0 | 2 |
| 1 | 0x3edaf8 | 0x3edb04 | 1 | 0 |
| 2 | 0x3edb08 | 0x3edb10 | 1 | 2 |
| 3 | 0x3edb58 | 0x3edb60 | 1 | 0 |
| 4 | 0x3edb14 | 0x3edb2c | 1 | 2 |
| 5 | 0x3edb64 | 0x3edb64 | 1 | 2 |
| 6 | 0x3edb68 | 0x3edb6c | 1 | 1 |
| 7 | 0x3edb70 | 0x3edb74 | 2 | 1 |
| 8 | 0x3edb78 | 0x3edb7c | 2 | 2 |
| 9 | 0x3edb80 | 0x3edb80 | 1 | 2 |
| 10 | 0x3edb80 | 0x3edb80 | 1 | 1 |
| 11 | 0x3edb80 | 0x3edb84 | 2 | 2 |
| 12 | 0x3edb30 | 0x3edb30 | 1 | 2 |
| 13 | 0x3edb34 | 0x3edb38 | 1 | 1 |
| 14 | 0x3edb3c | 0x3edb40 | 2 | 1 |
| 15 | 0x3edb44 | 0x3edb48 | 2 | 2 |
| 16 | 0x3edb8c | 0x3edb8c | 2 | 1 |
| 17 | 0x3edb4c | 0x3edb4c | 1 | 2 |
| 18 | 0x3edb4c | 0x3edb4c | 1 | 1 |
| 19 | 0x3edb4c | 0x3edb50 | 2 | 2 |
| 20 | 0x3edb90 | 0x3edb9c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3edadc\n0x3edaf7"]
    BB1["Block 1\n0x3edaf8\n0x3edb07"]
    BB2["Block 2\n0x3edb08\n0x3edb13"]
    BB3["Block 3\n0x3edb14\n0x3edb2f"]
    BB4["Block 4\n0x3edb30\n0x3edb33"]
    BB5["Block 5\n0x3edb34\n0x3edb3b"]
    BB6["Block 6\n0x3edb3c\n0x3edb43"]
    BB7["Block 7\n0x3edb44\n0x3edb4b"]
    BB8["Block 8\n0x3edb4c\n0x3edb53"]
    BB9["Block 9\n0x3edb54\n0x3edb57"]
    BB10["Block 10\n0x3edb58\n0x3edb63"]
    BB11["Block 11\n0x3edb64\n0x3edb67"]
    BB12["Block 12\n0x3edb68\n0x3edb6f"]
    BB13["Block 13\n0x3edb70\n0x3edb77"]
    BB14["Block 14\n0x3edb78\n0x3edb7f"]
    BB15["Block 15\n0x3edb80\n0x3edb87"]
    BB16["Block 16\n0x3edb88\n0x3edb8b"]
    BB17["Block 17\n0x3edb8c\n0x3edb8f"]
    BB18["Block 18\n0x3edb90\n0x3edb9f"]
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
| 0 | 0x3edadc | 0x3edaf7 | 7 |
| 1 | 0x3edaf8 | 0x3edb07 | 4 |
| 2 | 0x3edb08 | 0x3edb13 | 3 |
| 3 | 0x3edb14 | 0x3edb2f | 7 |
| 4 | 0x3edb30 | 0x3edb33 | 1 |
| 5 | 0x3edb34 | 0x3edb3b | 2 |
| 6 | 0x3edb3c | 0x3edb43 | 2 |
| 7 | 0x3edb44 | 0x3edb4b | 2 |
| 8 | 0x3edb4c | 0x3edb53 | 2 |
| 9 | 0x3edb54 | 0x3edb57 | 1 |
| 10 | 0x3edb58 | 0x3edb63 | 3 |
| 11 | 0x3edb64 | 0x3edb67 | 1 |
| 12 | 0x3edb68 | 0x3edb6f | 2 |
| 13 | 0x3edb70 | 0x3edb77 | 2 |
| 14 | 0x3edb78 | 0x3edb7f | 2 |
| 15 | 0x3edb80 | 0x3edb87 | 2 |
| 16 | 0x3edb88 | 0x3edb8b | 1 |
| 17 | 0x3edb8c | 0x3edb8f | 1 |
| 18 | 0x3edb90 | 0x3edb9f | 4 |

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
| call_arg | callee: (ram, 0x3ed9ec, 8) |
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
    alGetAuxiliaryEffectSlotiv["alGetAuxiliaryEffectSlotiv"]
    alGetAuxiliaryEffectSloti_callee["alGetAuxiliaryEffectSloti"]
    alGetAuxiliaryEffectSlotiv -->|"call"| alGetAuxiliaryEffectSloti_callee
    GetContextRef_callee["GetContextRef"]
    alGetAuxiliaryEffectSlotiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetAuxiliaryEffectSlotiv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotiv -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotiv -->|"call"| None_callee
    raise_callee["raise"]
    alGetAuxiliaryEffectSlotiv -->|"call"| raise_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotiv -->|"call"| None_callee
    None_callee[""]
    alGetAuxiliaryEffectSlotiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetAuxiliaryEffectSlotiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetAuxiliaryEffectSloti` | `—` | `0x3ed9ec` | `0x3edb04` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3edb08` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3edb1c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edb38` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edb4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edb4c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3edb6c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3edb80` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3edb80` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3edb8c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3edb9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923488` | — | — | DATA | No | Yes |
| `0x86c188` | — | — | INDIRECTION | No | Yes |
| `0x89d1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetAuxiliaryEffectSlotiv | — | WRITE | Yes | Yes |
