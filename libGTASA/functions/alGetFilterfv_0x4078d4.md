# Function: `alGetFilterfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4078d4` |
| **Signature** | `ALvoid alGetFilterfv(ALuint filter, ALenum param, ALfloat * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4078d4` .. `0x407983` |

## Function Metadata

**Comment:**

alFilter.c:310
DWARF DIE: 21af89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4078d4
 * Signature: ALvoid alGetFilterfv(ALuint filter, ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALvoid * | ALvoid
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:310
   DWARF DIE: 21af89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetFilterfv(ALuint filter,ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfilter * ALFilter@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar4 = LookupUIntMapKey(&context->Device->FilterMap,filter);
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
    (**(code **)((long)pAVar4 + 0x48))(pAVar4,context,param,values);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4078f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4078f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4078f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4078f8` | **CBRANCH** | `` | `(ram, 0x407928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4078fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4078fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x407904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x407908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x407908` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40790c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x40790c` | **CBRANCH** | `` | `(ram, 0x407938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x407910` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x48, 8)` | Integer addition |
| 12 | `0x407910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x407910` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x407910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 15 | `0x407920` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x407920` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x407924` | **BRANCH** | `` | `(ram, 0x407970, 1)` | Unconditional jump to target address |
| 18 | `0x407934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x407934` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 20 | `0x407944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x407944` | **CBRANCH** | `` | `(ram, 0x407950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40794c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 23 | `0x40794c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x407950` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x407950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x407958` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 27 | `0x407958` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x40795c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x40795c` | **CBRANCH** | `` | `(ram, 0x40796c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x407960` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x407960` | **CALLOTHER** | `(unique, 0x10000047, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x407960` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x407960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 34 | `0x407960` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x407960` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x407960` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x407960` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x407960` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000047, 1)` | Type cast without changing bit representation |
| 39 | `0x407964` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x407964` | **CBRANCH** | `` | `(ram, 0x407958, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x40796c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x407970` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x407980` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x407980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x407980` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x407980` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 97 | 325 | 228 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 108 | 156 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 101 | 156 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 106 | 156 | 50 |
| filter | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| param | (register, 0x4008, 4) | ? | — | 54 | 54 | 0 |
| values | (register, 0x4010, 8) | ? | — | 54 | 54 | 0 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 327 | 283 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 104 | 326 | 222 |
| context | (register, 0x4000, 8) | ? | — | 29 | 325 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x407960 | INT_NOTEQUAL@0x407964 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4078d4 | — |
| block_1 | BlockNode | B1 | 0x407928 | — |
| block_2 | BlockNode | B2 | 0x4078fc | — |
| block_3 | BlockNode | B3 | 0x407938 | — |
| block_4 | BlockNode | B4 | 0x407948 | — |
| block_5 | BlockNode | B5 | 0x407950 | — |
| block_6 | BlockNode | B6 | 0x407958 | — |
| block_7 | BlockNode | B7 | 0x40796c | — |
| block_8 | BlockNode | B8 | 0x407960 | — |
| block_9 | BlockNode | B9 | 0x407960 | — |
| block_10 | BlockNode | B10 | 0x407960 | — |
| block_11 | BlockNode | B11 | 0x407910 | — |
| block_12 | BlockNode | B12 | 0x407970 | — |
| stmt_0 | StmtNode | call | 0x4078f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4078f0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4078f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4078f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x407928, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4078fc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4078fc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x407904 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x407908 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x407908 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40790c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x40790c | 10 |
| expr_21 | ExprNode | None (ram, 0x407938, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x407910 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | load | 0x407910 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x407910 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x407910 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8) | — | — |
| stmt_30 | StmtNode | call | 0x407920 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_32 | StmtNode | assignment | 0x407920 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x407924 | 17 |
| expr_35 | ExprNode | None (ram, 0x407970, 1) | — | — |
| stmt_36 | StmtNode | return | 0x407934 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x407934 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x407944 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x407944 | 21 |
| expr_43 | ExprNode | None (ram, 0x407950, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x40794c | 22 |
| expr_45 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40794c | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x407950 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x407950 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | load | 0x407958 | 26 |
| expr_53 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x407958 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40795c | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x40795c | 29 |
| expr_59 | ExprNode | None (ram, 0x40796c, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x407960 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x407960 | 31 |
| expr_63 | ExprNode | (unique, 0x10000047, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x407960 | 32 |
| expr_65 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_66 | StmtNode | store | 0x407960 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_68 | StmtNode | call | 0x407960 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x407960 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x407960 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x407960 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x407960 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000047, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x407964 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x407964 | 40 |
| expr_81 | ExprNode | None (ram, 0x407958, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | call | 0x40796c | 41 |
| expr_83 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x407970 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_86 | StmtNode | call | 0x407980 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x407980 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x407980 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x407980 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4078f0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4078f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x4078f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4078f8 | if ((unique, 0x31600, 1)) goto (ram, 0x407928, 1) |  | (ram, 0x407928, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4078fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4078fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x407904 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x407908 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x407908 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x40790c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x40790c | if ((unique, 0x31600, 1)) goto (ram, 0x407938, 1) |  | (ram, 0x407938, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x407910 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x48, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x48, 8) | exact |
| 12 | 0x407910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x407910 | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x407910 | (unique, 0xc200, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8) | inferred |
| 15 | 0x407920 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 16 | 0x407920 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x36, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x36, 4) | inferred |
| 17 | 0x407924 | branch((ram, 0x407970, 1)) |  | (ram, 0x407970, 1) | inferred |
| 18 | 0x407934 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x407934 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x407944 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 21 | 0x407944 | if ((unique, 0x31500, 1)) goto (ram, 0x407950, 1) |  | (ram, 0x407950, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x40794c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 23 | 0x40794c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x58, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x58, 4) | inferred |
| 24 | 0x407950 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x407950 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 26 | 0x407958 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 27 | 0x407958 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x40795c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x40795c | if ((unique, 0x31300, 1)) goto (ram, 0x40796c, 1) |  | (ram, 0x40796c, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x407960 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x407960 | (unique, 0x10000047, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000047, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 32 | 0x407960 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 33 | 0x407960 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 34 | 0x407960 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 35 | 0x407960 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 36 | 0x407960 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x69, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x69, 4) | inferred |
| 37 | 0x407960 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x407960 | (unique, 0x72200, 1) = cast((unique, 0x10000047, 1)) | (unique, 0x72200, 1) | (unique, 0x10000047, 1) | inferred |
| 39 | 0x407964 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x407964 | if ((unique, 0x31300, 1)) goto (ram, 0x407958, 1) |  | (ram, 0x407958, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x40796c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 42 | 0x407970 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 43 | 0x407980 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x407980 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x407980 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4c, 4) | inferred |
| 46 | 0x407980 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4078d4\n0x4078f8"]
    BB1["Block 1\n0x407928\n0x407934"]
    BB2["Block 2\n0x4078fc\n0x40790c"]
    BB3["Block 3\n0x407938\n0x407944"]
    BB4["Block 4\n0x407948\n0x40794c"]
    BB5["Block 5\n0x407950\n0x407954"]
    BB6["Block 6\n0x407958\n0x40795c"]
    BB7["Block 7\n0x40796c\n0x40796c"]
    BB8["Block 8\n0x407960\n0x407960"]
    BB9["Block 9\n0x407960\n0x407960"]
    BB10["Block 10\n0x407960\n0x407964"]
    BB11["Block 11\n0x407910\n0x407924"]
    BB12["Block 12\n0x407970\n0x407980"]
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
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4078d4 | 0x4078f8 | 0 | 2 |
| 1 | 0x407928 | 0x407934 | 1 | 0 |
| 2 | 0x4078fc | 0x40790c | 1 | 2 |
| 3 | 0x407938 | 0x407944 | 1 | 2 |
| 4 | 0x407948 | 0x40794c | 1 | 1 |
| 5 | 0x407950 | 0x407954 | 2 | 1 |
| 6 | 0x407958 | 0x40795c | 2 | 2 |
| 7 | 0x40796c | 0x40796c | 1 | 1 |
| 8 | 0x407960 | 0x407960 | 1 | 2 |
| 9 | 0x407960 | 0x407960 | 1 | 1 |
| 10 | 0x407960 | 0x407964 | 2 | 2 |
| 11 | 0x407910 | 0x407924 | 1 | 1 |
| 12 | 0x407970 | 0x407980 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4078d4\n0x4078fb"]
    BB1["Block 1\n0x4078fc\n0x40790f"]
    BB2["Block 2\n0x407910\n0x407927"]
    BB3["Block 3\n0x407928\n0x407937"]
    BB4["Block 4\n0x407938\n0x407947"]
    BB5["Block 5\n0x407948\n0x40794f"]
    BB6["Block 6\n0x407950\n0x407957"]
    BB7["Block 7\n0x407958\n0x40795f"]
    BB8["Block 8\n0x407960\n0x407967"]
    BB9["Block 9\n0x407968\n0x40796b"]
    BB10["Block 10\n0x40796c\n0x40796f"]
    BB11["Block 11\n0x407970\n0x407983"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4078d4 | 0x4078fb | 10 |
| 1 | 0x4078fc | 0x40790f | 5 |
| 2 | 0x407910 | 0x407927 | 6 |
| 3 | 0x407928 | 0x407937 | 4 |
| 4 | 0x407938 | 0x407947 | 4 |
| 5 | 0x407948 | 0x40794f | 2 |
| 6 | 0x407950 | 0x407957 | 2 |
| 7 | 0x407958 | 0x40795f | 2 |
| 8 | 0x407960 | 0x407967 | 2 |
| 9 | 0x407968 | 0x40796b | 1 |
| 10 | 0x40796c | 0x40796f | 1 |
| 11 | 0x407970 | 0x407983 | 5 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    alGetFilterfv["alGetFilterfv"]
    GetContextRef_callee["GetContextRef"]
    alGetFilterfv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetFilterfv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetFilterfv --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetFilterfv -->|"call"| raise_callee
    None_callee[""]
    alGetFilterfv -->|"call"| None_callee
    None_callee[""]
    alGetFilterfv -->|"call"| None_callee
    None_callee[""]
    alGetFilterfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFilterfv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4078f0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407908` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407920` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40794c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407960` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407960` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40796c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407980` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923348` | — | — | DATA | No | Yes |
| `0x86c6d8` | — | — | INDIRECTION | No | Yes |
| `0x89e9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetFilterfv | — | WRITE | Yes | Yes |
