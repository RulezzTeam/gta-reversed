# Function: `alGetEffecti`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4060f0` |
| **Signature** | `ALvoid alGetEffecti(ALuint effect, ALenum param, ALint * value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x4060f0` .. `0x4061b7` |

## Function Metadata

**Comment:**

alEffect.c:252
DWARF DIE: 219b81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4060f0
 * Signature: ALvoid alGetEffecti(ALuint effect, ALenum param, ALint * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALint * | ALint
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:252
   DWARF DIE: 219b81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetEffecti(ALuint effect,ALenum param,ALint *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALint *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALeffect * ALEffect@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar4 = LookupUIntMapKey(&context->Device->EffectMap,effect);
  if (pAVar4 == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) {
        ClearExclusiveLocal();
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x8001) {
    *value = *pAVar4;
  }
  else {
    (**(code **)(pAVar4 + 0x2e))(pAVar4,context,param,value);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40610c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40610c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x406114` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x406114` | **CBRANCH** | `` | `(ram, 0x406144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x406118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x406118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x406120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x406124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x406124` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x406128` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x406128` | **CBRANCH** | `` | `(ram, 0x406154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x406130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 12 | `0x406134` | **CBRANCH** | `` | `(ram, 0x406188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x406138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 14 | `0x40613c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x40613c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x406140` | **BRANCH** | `` | `(ram, 0x4061a4, 1)` | Unconditional jump to target address |
| 17 | `0x406150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x406150` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 19 | `0x406160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x406160` | **CBRANCH** | `` | `(ram, 0x40616c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x406168` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 22 | `0x406168` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x40616c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40616c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x406174` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x406174` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x406178` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x406178` | **CBRANCH** | `` | `(ram, 0x4061a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x40617c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x40617c` | **CALLOTHER** | `(unique, 0x10000053, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x40617c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 33 | `0x40617c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x40617c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x40617c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40617c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x40617c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000053, 1)` | Type cast without changing bit representation |
| 38 | `0x406180` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x406180` | **CBRANCH** | `` | `(ram, 0x406174, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x406188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 41 | `0x406188` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x406188` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 43 | `0x406198` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 44 | `0x406198` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40619c` | **BRANCH** | `` | `(ram, 0x4061a4, 1)` | Unconditional jump to target address |
| 46 | `0x4061a0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x4061a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4061b4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x4061b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x4061b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4061b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 126 | 178 | 52 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 178 | 59 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 124 | 178 | 54 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 115 | 385 | 270 |
| effect | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| param | (register, 0x4008, 4) | ? | — | 52 | 94 | 42 |
| context | (register, 0x4000, 8) | ? | — | 29 | 385 | 356 |
| value | (register, 0x4010, 8) | ? | — | 63 | 94 | 31 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 122 | 387 | 265 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 386 | 342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40617c | INT_NOTEQUAL@0x406180 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4060f0 | — |
| block_1 | BlockNode | B1 | 0x406144 | — |
| block_2 | BlockNode | B2 | 0x406118 | — |
| block_3 | BlockNode | B3 | 0x406154 | — |
| block_4 | BlockNode | B4 | 0x406164 | — |
| block_5 | BlockNode | B5 | 0x40616c | — |
| block_6 | BlockNode | B6 | 0x406174 | — |
| block_7 | BlockNode | B7 | 0x4061a0 | — |
| block_8 | BlockNode | B8 | 0x40617c | — |
| block_9 | BlockNode | B9 | 0x40617c | — |
| block_10 | BlockNode | B10 | 0x40617c | — |
| block_11 | BlockNode | B11 | 0x40612c | — |
| block_12 | BlockNode | B12 | 0x406188 | — |
| block_13 | BlockNode | B13 | 0x406138 | — |
| block_14 | BlockNode | B14 | 0x4061a4 | — |
| stmt_0 | StmtNode | call | 0x40610c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40610c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x406114 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x406114 | 3 |
| expr_7 | ExprNode | None (ram, 0x406144, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x406118 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x406118 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x406120 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_14 | StmtNode | call | 0x406124 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x406124 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x406128 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x406128 | 10 |
| expr_21 | ExprNode | None (ram, 0x406154, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x406130 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x406134 | 12 |
| expr_25 | ExprNode | None (ram, 0x406188, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x406138 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x40613c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40613c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x406140 | 16 |
| expr_33 | ExprNode | None (ram, 0x4061a4, 1) | — | — |
| stmt_34 | StmtNode | return | 0x406150 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x406150 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x406160 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x406160 | 20 |
| expr_41 | ExprNode | None (ram, 0x40616c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x406168 | 21 |
| expr_43 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x406168 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40616c | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40616c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | load | 0x406174 | 25 |
| expr_51 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x406174 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x406178 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x406178 | 28 |
| expr_57 | ExprNode | None (ram, 0x4061a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x40617c | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x40617c | 30 |
| expr_61 | ExprNode | (unique, 0x10000053, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x40617c | 31 |
| expr_63 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_64 | StmtNode | store | 0x40617c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_66 | StmtNode | call | 0x40617c | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40617c | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40617c | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x40617c | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40617c | 37 |
| expr_75 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000053, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x406180 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x406180 | 39 |
| expr_79 | ExprNode | None (ram, 0x406174, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x406188 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x406188 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x406188 | 42 |
| expr_85 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | call | 0x406198 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_88 | StmtNode | assignment | 0x406198 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x40619c | 45 |
| expr_91 | ExprNode | None (ram, 0x4061a4, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4061a0 | 46 |
| expr_93 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4061a4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_96 | StmtNode | call | 0x4061b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x4061b4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4061b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4061b4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40610c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40610c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x406114 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x406114 | if ((unique, 0x31600, 1)) goto (ram, 0x406144, 1) |  | (ram, 0x406144, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x406118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x406118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x406120 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 7 | 0x406124 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x406124 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x406128 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x406128 | if ((unique, 0x31600, 1)) goto (ram, 0x406154, 1) |  | (ram, 0x406154, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x406130 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 12 | 0x406134 | if ((register, 0x108, 1)) goto (ram, 0x406188, 1) |  | (ram, 0x406188, 1), (register, 0x108, 1) | inferred |
| 13 | 0x406138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 14 | 0x40613c | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x40613c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x406140 | branch((ram, 0x4061a4, 1)) |  | (ram, 0x4061a4, 1) | inferred |
| 17 | 0x406150 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x406150 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x406160 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 20 | 0x406160 | if ((unique, 0x31500, 1)) goto (ram, 0x40616c, 1) |  | (ram, 0x40616c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x406168 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 22 | 0x406168 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6a, 4) | inferred |
| 23 | 0x40616c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x40616c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 25 | 0x406174 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x406174 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x406178 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 28 | 0x406178 | if ((unique, 0x31300, 1)) goto (ram, 0x4061a0, 1) |  | (ram, 0x4061a0, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x40617c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x40617c | (unique, 0x10000053, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000053, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 31 | 0x40617c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 32 | 0x40617c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 33 | 0x40617c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 34 | 0x40617c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 35 | 0x40617c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 36 | 0x40617c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x40617c | (unique, 0x72200, 1) = cast((unique, 0x10000053, 1)) | (unique, 0x72200, 1) | (unique, 0x10000053, 1) | inferred |
| 38 | 0x406180 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x406180 | if ((unique, 0x31300, 1)) goto (ram, 0x406174, 1) |  | (ram, 0x406174, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x406188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 41 | 0x406188 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8) | inferred |
| 42 | 0x406188 | (unique, 0x10000054, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8) | inferred |
| 43 | 0x406198 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 44 | 0x406198 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 45 | 0x40619c | branch((ram, 0x4061a4, 1)) |  | (ram, 0x4061a4, 1) | inferred |
| 46 | 0x4061a0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 47 | 0x4061a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 48 | 0x4061b4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4061b4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x4061b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 51 | 0x4061b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4060f0\n0x406114"]
    BB1["Block 1\n0x406144\n0x406150"]
    BB2["Block 2\n0x406118\n0x406128"]
    BB3["Block 3\n0x406154\n0x406160"]
    BB4["Block 4\n0x406164\n0x406168"]
    BB5["Block 5\n0x40616c\n0x406170"]
    BB6["Block 6\n0x406174\n0x406178"]
    BB7["Block 7\n0x4061a0\n0x4061a0"]
    BB8["Block 8\n0x40617c\n0x40617c"]
    BB9["Block 9\n0x40617c\n0x40617c"]
    BB10["Block 10\n0x40617c\n0x406180"]
    BB11["Block 11\n0x40612c\n0x406134"]
    BB12["Block 12\n0x406188\n0x40619c"]
    BB13["Block 13\n0x406138\n0x406140"]
    BB14["Block 14\n0x4061a4\n0x4061b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4060f0 | 0x406114 | 0 | 2 |
| 1 | 0x406144 | 0x406150 | 1 | 0 |
| 2 | 0x406118 | 0x406128 | 1 | 2 |
| 3 | 0x406154 | 0x406160 | 1 | 2 |
| 4 | 0x406164 | 0x406168 | 1 | 1 |
| 5 | 0x40616c | 0x406170 | 2 | 1 |
| 6 | 0x406174 | 0x406178 | 2 | 2 |
| 7 | 0x4061a0 | 0x4061a0 | 1 | 1 |
| 8 | 0x40617c | 0x40617c | 1 | 2 |
| 9 | 0x40617c | 0x40617c | 1 | 1 |
| 10 | 0x40617c | 0x406180 | 2 | 2 |
| 11 | 0x40612c | 0x406134 | 1 | 2 |
| 12 | 0x406188 | 0x40619c | 1 | 1 |
| 13 | 0x406138 | 0x406140 | 1 | 1 |
| 14 | 0x4061a4 | 0x4061b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4060f0\n0x406117"]
    BB1["Block 1\n0x406118\n0x40612b"]
    BB2["Block 2\n0x40612c\n0x406137"]
    BB3["Block 3\n0x406138\n0x406143"]
    BB4["Block 4\n0x406144\n0x406153"]
    BB5["Block 5\n0x406154\n0x406163"]
    BB6["Block 6\n0x406164\n0x40616b"]
    BB7["Block 7\n0x40616c\n0x406173"]
    BB8["Block 8\n0x406174\n0x40617b"]
    BB9["Block 9\n0x40617c\n0x406183"]
    BB10["Block 10\n0x406184\n0x406187"]
    BB11["Block 11\n0x406188\n0x40619f"]
    BB12["Block 12\n0x4061a0\n0x4061a3"]
    BB13["Block 13\n0x4061a4\n0x4061b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4060f0 | 0x406117 | 10 |
| 1 | 0x406118 | 0x40612b | 5 |
| 2 | 0x40612c | 0x406137 | 3 |
| 3 | 0x406138 | 0x406143 | 3 |
| 4 | 0x406144 | 0x406153 | 4 |
| 5 | 0x406154 | 0x406163 | 4 |
| 6 | 0x406164 | 0x40616b | 2 |
| 7 | 0x40616c | 0x406173 | 2 |
| 8 | 0x406174 | 0x40617b | 2 |
| 9 | 0x40617c | 0x406183 | 2 |
| 10 | 0x406184 | 0x406187 | 1 |
| 11 | 0x406188 | 0x40619f | 6 |
| 12 | 0x4061a0 | 0x4061a3 | 1 |
| 13 | 0x4061a4 | 0x4061b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | typedef ALuint uint |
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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetEffecti["alGetEffecti"]
    GetContextRef_callee["GetContextRef"]
    alGetEffecti -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetEffecti -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetEffecti -->|"call"| raise_callee
    None_callee[""]
    alGetEffecti -->|"call"| None_callee
    None_callee[""]
    alGetEffecti -->|"call"| None_callee
    None_callee[""]
    alGetEffecti --->|"indirect"| None_callee
    None_callee[""]
    alGetEffecti -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetEffecti -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40610c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x406124` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x406168` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40617c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40617c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x406198` | Yes | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4061a0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4061b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9233c8` | — | — | DATA | No | Yes |
| `0x86c638` | — | — | INDIRECTION | No | Yes |
| `0x89e6a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetEffecti | — | WRITE | Yes | Yes |
