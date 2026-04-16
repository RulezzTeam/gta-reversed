# Function: `alEffectiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405eac` |
| **Signature** | `ALvoid alEffectiv(ALuint effect, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x405eac` .. `0x405f83` |

## Function Metadata

**Comment:**

alEffect.c:182
DWARF DIE: 219968
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x405eac
 * Signature: ALvoid alEffectiv(ALuint effect, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alEffecti @ 0x4059b8 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALint * | ALint
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:182
   DWARF DIE: 219968
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alEffectiv(ALuint effect,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALeffect * ALEffect@[???] */
  if (param == 0x8001) {
    alEffecti(effect,0x8001,*values);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar4 = LookupUIntMapKey(&context->Device->EffectMap,effect);
  if (pAVar4 == (ALvoid *)0x0) {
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
  else {
    (**(code **)((long)pAVar4 + 0xa0))(pAVar4,context,param,values);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 1 | `0x405ed0` | **CBRANCH** | `` | `(ram, 0x405ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x405ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 3 | `0x405eec` | **CALL** | `` | `(ram, 0x4059b8, 8), (register, 0x4000, 4), (const, 0x8001, 4), (uniqu...` | Direct function call |
| 4 | `0x405eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x405eec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x405eec` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 7 | `0x405ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 8 | `0x405ef0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x405ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x405ef8` | **CBRANCH** | `` | `(ram, 0x405f28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x405efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x405efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x405f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x405f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 15 | `0x405f08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x405f0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x405f0c` | **CBRANCH** | `` | `(ram, 0x405f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x405f10` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0xa0, 8)` | Integer addition |
| 19 | `0x405f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x405f10` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x405f10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 22 | `0x405f20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 23 | `0x405f20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x405f24` | **BRANCH** | `` | `(ram, 0x405f70, 1)` | Unconditional jump to target address |
| 25 | `0x405f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x405f34` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 27 | `0x405f44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x405f44` | **CBRANCH** | `` | `(ram, 0x405f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x405f4c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x405f4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x405f50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x405f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x405f58` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x405f58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x405f5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x405f5c` | **CBRANCH** | `` | `(ram, 0x405f6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x405f60` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x405f60` | **CALLOTHER** | `(unique, 0x10000055, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x405f60` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x405f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 41 | `0x405f60` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x405f60` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x405f60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x405f60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x405f60` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000055, 1)` | Type cast without changing bit representation |
| 46 | `0x405f64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x405f64` | **CBRANCH** | `` | `(ram, 0x405f58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x405f6c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x405f70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x405f80` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x405f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x405f80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x405f80` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 82 | 432 | 350 |
| effect | (register, 0x4000, 4) | ? | — | 64 | 82 | 18 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 142 | 431 | 289 |
| param | (register, 0x4008, 4) | ? | — | 32 | 92 | 60 |
| context | (register, 0x4000, 8) | ? | — | 67 | 430 | 363 |
| values | (register, 0x4010, 8) | ? | — | 41 | 92 | 51 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 135 | 430 | 295 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 146 | 196 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 196 | 57 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 144 | 196 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x405f60 | INT_NOTEQUAL@0x405f64 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x405eac | — |
| block_1 | BlockNode | B1 | 0x405ed4 | — |
| block_2 | BlockNode | B2 | 0x405ef0 | — |
| block_3 | BlockNode | B3 | 0x405f28 | — |
| block_4 | BlockNode | B4 | 0x405efc | — |
| block_5 | BlockNode | B5 | 0x405f38 | — |
| block_6 | BlockNode | B6 | 0x405f48 | — |
| block_7 | BlockNode | B7 | 0x405f50 | — |
| block_8 | BlockNode | B8 | 0x405f58 | — |
| block_9 | BlockNode | B9 | 0x405f6c | — |
| block_10 | BlockNode | B10 | 0x405f60 | — |
| block_11 | BlockNode | B11 | 0x405f60 | — |
| block_12 | BlockNode | B12 | 0x405f60 | — |
| block_13 | BlockNode | B13 | 0x405f10 | — |
| block_14 | BlockNode | B14 | 0x405f70 | — |
| stmt_0 | StmtNode | assignment | 0x405ec8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x405ed0 | 1 |
| expr_3 | ExprNode | None (ram, 0x405ef0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x405ed4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | call | 0x405eec | 3 |
| expr_7 | ExprNode | None (ram, 0x4059b8, 8), (register, 0x4000, 4), (const, 0x8001, 4), (unique, ... | — | — |
| stmt_8 | StmtNode | return | 0x405eec | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x405eec | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x405eec | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_14 | StmtNode | call | 0x405ef0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x405ef0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x405ef8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x405ef8 | 10 |
| expr_21 | ExprNode | None (ram, 0x405f28, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x405efc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x405efc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x405f04 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_28 | StmtNode | call | 0x405f08 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x405f08 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x405f0c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x405f0c | 17 |
| expr_35 | ExprNode | None (ram, 0x405f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x405f10 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x405f10 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x405f10 | 20 |
| expr_41 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x405f10 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_44 | StmtNode | call | 0x405f20 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_46 | StmtNode | assignment | 0x405f20 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x405f24 | 24 |
| expr_49 | ExprNode | None (ram, 0x405f70, 1) | — | — |
| stmt_50 | StmtNode | return | 0x405f34 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x405f34 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x405f44 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x405f44 | 28 |
| expr_57 | ExprNode | None (ram, 0x405f50, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x405f4c | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x405f4c | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x405f50 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x405f50 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x405f58 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x405f58 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x405f5c | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x405f5c | 36 |
| expr_73 | ExprNode | None (ram, 0x405f6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x405f60 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x405f60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000055, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x405f60 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x405f60 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_82 | StmtNode | call | 0x405f60 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x405f60 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x405f60 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x405f60 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x405f60 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000055, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x405f64 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x405f64 | 47 |
| expr_95 | ExprNode | None (ram, 0x405f58, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | call | 0x405f6c | 48 |
| expr_97 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x405f70 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | call | 0x405f80 | 50 |
| expr_101 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x405f80 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x405f80 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x405f80 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405ec8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 1 | 0x405ed0 | if ((register, 0x108, 1)) goto (ram, 0x405ef0, 1) |  | (ram, 0x405ef0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x405ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 3 | 0x405eec | (ram, 0x4059b8, 8)((register, 0x4000, 4), (const, 0x8001, 4), (unique, 0x48f00, 4)) |  | (ram, 0x4059b8, 8), (register, 0x4000, 4), (const, 0x8001, 4), (uni... | inferred |
| 4 | 0x405eec | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x405eec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 6 | 0x405eec | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 7 | 0x405ef0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 8 | 0x405ef0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 9 | 0x405ef8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x405ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x405f28, 1) |  | (ram, 0x405f28, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x405efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x405efc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 13 | 0x405f04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 14 | 0x405f08 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x405f08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 16 | 0x405f0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x405f0c | if ((unique, 0x31600, 1)) goto (ram, 0x405f38, 1) |  | (ram, 0x405f38, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x405f10 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0xa0, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0xa0, 8) | exact |
| 19 | 0x405f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x405f10 | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x405f10 | (unique, 0xc200, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8) | inferred |
| 22 | 0x405f20 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 23 | 0x405f20 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5c, 4) | inferred |
| 24 | 0x405f24 | branch((ram, 0x405f70, 1)) |  | (ram, 0x405f70, 1) | inferred |
| 25 | 0x405f34 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x405f34 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x405f44 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x405f44 | if ((unique, 0x31500, 1)) goto (ram, 0x405f50, 1) |  | (ram, 0x405f50, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x405f4c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x405f4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 31 | 0x405f50 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x405f50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x405f58 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x405f58 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x405f5c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x405f5c | if ((unique, 0x31300, 1)) goto (ram, 0x405f6c, 1) |  | (ram, 0x405f6c, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x405f60 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x405f60 | (unique, 0x10000055, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000055, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x405f60 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x405f60 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 41 | 0x405f60 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x405f60 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x405f60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8f, 4) | inferred |
| 44 | 0x405f60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x405f60 | (unique, 0x72200, 1) = cast((unique, 0x10000055, 1)) | (unique, 0x72200, 1) | (unique, 0x10000055, 1) | inferred |
| 46 | 0x405f64 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x405f64 | if ((unique, 0x31300, 1)) goto (ram, 0x405f58, 1) |  | (ram, 0x405f58, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x405f6c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 49 | 0x405f70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x405f80 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x405f80 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x405f80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 53 | 0x405f80 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x405eac\n0x405ed0"]
    BB1["Block 1\n0x405ed4\n0x405eec"]
    BB2["Block 2\n0x405ef0\n0x405ef8"]
    BB3["Block 3\n0x405f28\n0x405f34"]
    BB4["Block 4\n0x405efc\n0x405f0c"]
    BB5["Block 5\n0x405f38\n0x405f44"]
    BB6["Block 6\n0x405f48\n0x405f4c"]
    BB7["Block 7\n0x405f50\n0x405f54"]
    BB8["Block 8\n0x405f58\n0x405f5c"]
    BB9["Block 9\n0x405f6c\n0x405f6c"]
    BB10["Block 10\n0x405f60\n0x405f60"]
    BB11["Block 11\n0x405f60\n0x405f60"]
    BB12["Block 12\n0x405f60\n0x405f64"]
    BB13["Block 13\n0x405f10\n0x405f24"]
    BB14["Block 14\n0x405f70\n0x405f80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB8
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405eac | 0x405ed0 | 0 | 2 |
| 1 | 0x405ed4 | 0x405eec | 1 | 0 |
| 2 | 0x405ef0 | 0x405ef8 | 1 | 2 |
| 3 | 0x405f28 | 0x405f34 | 1 | 0 |
| 4 | 0x405efc | 0x405f0c | 1 | 2 |
| 5 | 0x405f38 | 0x405f44 | 1 | 2 |
| 6 | 0x405f48 | 0x405f4c | 1 | 1 |
| 7 | 0x405f50 | 0x405f54 | 2 | 1 |
| 8 | 0x405f58 | 0x405f5c | 2 | 2 |
| 9 | 0x405f6c | 0x405f6c | 1 | 1 |
| 10 | 0x405f60 | 0x405f60 | 1 | 2 |
| 11 | 0x405f60 | 0x405f60 | 1 | 1 |
| 12 | 0x405f60 | 0x405f64 | 2 | 2 |
| 13 | 0x405f10 | 0x405f24 | 1 | 1 |
| 14 | 0x405f70 | 0x405f80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x405eac\n0x405ed3"]
    BB1["Block 1\n0x405ed4\n0x405eef"]
    BB2["Block 2\n0x405ef0\n0x405efb"]
    BB3["Block 3\n0x405efc\n0x405f0f"]
    BB4["Block 4\n0x405f10\n0x405f27"]
    BB5["Block 5\n0x405f28\n0x405f37"]
    BB6["Block 6\n0x405f38\n0x405f47"]
    BB7["Block 7\n0x405f48\n0x405f4f"]
    BB8["Block 8\n0x405f50\n0x405f57"]
    BB9["Block 9\n0x405f58\n0x405f5f"]
    BB10["Block 10\n0x405f60\n0x405f67"]
    BB11["Block 11\n0x405f68\n0x405f6b"]
    BB12["Block 12\n0x405f6c\n0x405f6f"]
    BB13["Block 13\n0x405f70\n0x405f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x405eac | 0x405ed3 | 10 |
| 1 | 0x405ed4 | 0x405eef | 7 |
| 2 | 0x405ef0 | 0x405efb | 3 |
| 3 | 0x405efc | 0x405f0f | 5 |
| 4 | 0x405f10 | 0x405f27 | 6 |
| 5 | 0x405f28 | 0x405f37 | 4 |
| 6 | 0x405f38 | 0x405f47 | 4 |
| 7 | 0x405f48 | 0x405f4f | 2 |
| 8 | 0x405f50 | 0x405f57 | 2 |
| 9 | 0x405f58 | 0x405f5f | 2 |
| 10 | 0x405f60 | 0x405f67 | 2 |
| 11 | 0x405f68 | 0x405f6b | 1 |
| 12 | 0x405f6c | 0x405f6f | 1 |
| 13 | 0x405f70 | 0x405f83 | 5 |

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
| 8 | 9 |
| 4 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4059b8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    alEffectiv["alEffectiv"]
    alEffecti_callee["alEffecti"]
    alEffectiv -->|"call"| alEffecti_callee
    GetContextRef_callee["GetContextRef"]
    alEffectiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alEffectiv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alEffectiv --->|"indirect"| None_callee
    raise_callee["raise"]
    alEffectiv -->|"call"| raise_callee
    None_callee[""]
    alEffectiv -->|"call"| None_callee
    None_callee[""]
    alEffectiv -->|"call"| None_callee
    None_callee[""]
    alEffectiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alEffectiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alEffecti` | `—` | `0x4059b8` | `0x405eec` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x405ef0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x405f08` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x405f20` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405f4c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405f60` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405f60` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x405f6c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x405f80` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923398` | — | — | DATA | No | Yes |
| `0x86c620` | — | — | INDIRECTION | No | Yes |
| `0x89e628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alEffectiv | — | WRITE | Yes | Yes |
