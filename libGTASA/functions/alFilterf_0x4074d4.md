# Function: `alFilterf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4074d4` |
| **Signature** | `ALvoid alFilterf(ALuint filter, ALenum param, ALfloat value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4074d4` .. `0x40758f` |

## Function Metadata

**Comment:**

alFilter.c:193
DWARF DIE: 21ab79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4074d4
 * Signature: ALvoid alFilterf(ALuint filter, ALenum param, ALfloat value)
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
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: undefined4 | undefined4
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:193
   DWARF DIE: 21ab79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alFilterf(ALuint filter,ALenum param,ALfloat value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  undefined4 in_register_00005004;
  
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
    (**(code **)((long)pAVar4 + 0x20))(CONCAT44(in_register_00005004,value),pAVar4,context,param);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4074d4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x4074f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 2 | `0x4074f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4074fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x4074fc` | **CBRANCH** | `` | `(ram, 0x40752c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x407500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x407500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x407508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40750c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40750c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x407510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x407510` | **CBRANCH** | `` | `(ram, 0x407540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x407514` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x407514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x407514` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x407514` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 16 | `0x407524` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x407524` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x407528` | **BRANCH** | `` | `(ram, 0x407578, 1)` | Unconditional jump to target address |
| 19 | `0x40753c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x40753c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 21 | `0x40754c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x40754c` | **CBRANCH** | `` | `(ram, 0x407558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x407554` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 24 | `0x407554` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x407558` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x407558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x407560` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 28 | `0x407560` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x407564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x407564` | **CBRANCH** | `` | `(ram, 0x407574, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x407568` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x407568` | **CALLOTHER** | `(unique, 0x10000047, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x407568` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x407568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 35 | `0x407568` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x407568` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x407568` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x407568` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x407568` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000047, 1)` | Type cast without changing bit representation |
| 40 | `0x40756c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x40756c` | **CBRANCH** | `` | `(ram, 0x407560, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x407574` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x407578` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40758c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x40758c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x40758c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x40758c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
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
| bVar3 | (unique, 0x72200, 1) | ? | — | 107 | 377 | 270 |
| context | (register, 0x4000, 8) | ? | — | 29 | 376 | 347 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 378 | 334 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 264 | 264 | 0 |
| filter | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| param | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| value | (register, 0x5000, 4) | ? | — | 264 | 264 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 100 | 376 | 276 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 164 | 53 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 104 | 164 | 60 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 109 | 164 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x407568 | INT_NOTEQUAL@0x40756c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4074d4 | — |
| block_1 | BlockNode | B1 | 0x40752c | — |
| block_2 | BlockNode | B2 | 0x407500 | — |
| block_3 | BlockNode | B3 | 0x407540 | — |
| block_4 | BlockNode | B4 | 0x407550 | — |
| block_5 | BlockNode | B5 | 0x407558 | — |
| block_6 | BlockNode | B6 | 0x407560 | — |
| block_7 | BlockNode | B7 | 0x407574 | — |
| block_8 | BlockNode | B8 | 0x407568 | — |
| block_9 | BlockNode | B9 | 0x407568 | — |
| block_10 | BlockNode | B10 | 0x407568 | — |
| block_11 | BlockNode | B11 | 0x407514 | — |
| block_12 | BlockNode | B12 | 0x407578 | — |
| stmt_0 | StmtNode | assignment | 0x4074d4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4074f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4074f4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4074fc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4074fc | 4 |
| expr_9 | ExprNode | None (ram, 0x40752c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x407500 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x407500 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x407508 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40750c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40750c | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x407510 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x407510 | 11 |
| expr_23 | ExprNode | None (ram, 0x407540, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x407514 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x407514 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x407514 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x407514 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8) | — | — |
| stmt_32 | StmtNode | call | 0x407524 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_34 | StmtNode | assignment | 0x407524 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x407528 | 18 |
| expr_37 | ExprNode | None (ram, 0x407578, 1) | — | — |
| stmt_38 | StmtNode | return | 0x40753c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40753c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40754c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x40754c | 22 |
| expr_45 | ExprNode | None (ram, 0x407558, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x407554 | 23 |
| expr_47 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x407554 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x407558 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x407558 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | load | 0x407560 | 27 |
| expr_55 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x407560 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x407564 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x407564 | 30 |
| expr_61 | ExprNode | None (ram, 0x407574, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x407568 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x407568 | 32 |
| expr_65 | ExprNode | (unique, 0x10000047, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x407568 | 33 |
| expr_67 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_68 | StmtNode | store | 0x407568 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_70 | StmtNode | call | 0x407568 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x407568 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x407568 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x407568 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x407568 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000047, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40756c | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x40756c | 41 |
| expr_83 | ExprNode | None (ram, 0x407560, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | call | 0x407574 | 42 |
| expr_85 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x407578 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | call | 0x40758c | 44 |
| expr_89 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x40758c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40758c | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40758c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4074d4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x4074f4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 2 | 0x4074f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x4074fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4074fc | if ((unique, 0x31600, 1)) goto (ram, 0x40752c, 1) |  | (ram, 0x40752c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x407500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x407500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x407508 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x40750c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40750c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 10 | 0x407510 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x407510 | if ((unique, 0x31600, 1)) goto (ram, 0x407540, 1) |  | (ram, 0x407540, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x407514 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x20, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x20, 8) | exact |
| 13 | 0x407514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x407514 | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x407514 | (unique, 0xc200, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8) | inferred |
| 16 | 0x407524 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x407524 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 18 | 0x407528 | branch((ram, 0x407578, 1)) |  | (ram, 0x407578, 1) | inferred |
| 19 | 0x40753c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x40753c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x40754c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 22 | 0x40754c | if ((unique, 0x31500, 1)) goto (ram, 0x407558, 1) |  | (ram, 0x407558, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x407554 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 24 | 0x407554 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b, 4) | inferred |
| 25 | 0x407558 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x407558 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 27 | 0x407560 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 28 | 0x407560 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x407564 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 30 | 0x407564 | if ((unique, 0x31300, 1)) goto (ram, 0x407574, 1) |  | (ram, 0x407574, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x407568 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x407568 | (unique, 0x10000047, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000047, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 33 | 0x407568 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 34 | 0x407568 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 35 | 0x407568 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 36 | 0x407568 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 37 | 0x407568 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6c, 4) | inferred |
| 38 | 0x407568 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x407568 | (unique, 0x72200, 1) = cast((unique, 0x10000047, 1)) | (unique, 0x72200, 1) | (unique, 0x10000047, 1) | inferred |
| 40 | 0x40756c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x40756c | if ((unique, 0x31300, 1)) goto (ram, 0x407560, 1) |  | (ram, 0x407560, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x407574 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 43 | 0x407578 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x40758c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x40758c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x40758c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4f, 4) | inferred |
| 47 | 0x40758c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4074d4\n0x4074fc"]
    BB1["Block 1\n0x40752c\n0x40753c"]
    BB2["Block 2\n0x407500\n0x407510"]
    BB3["Block 3\n0x407540\n0x40754c"]
    BB4["Block 4\n0x407550\n0x407554"]
    BB5["Block 5\n0x407558\n0x40755c"]
    BB6["Block 6\n0x407560\n0x407564"]
    BB7["Block 7\n0x407574\n0x407574"]
    BB8["Block 8\n0x407568\n0x407568"]
    BB9["Block 9\n0x407568\n0x407568"]
    BB10["Block 10\n0x407568\n0x40756c"]
    BB11["Block 11\n0x407514\n0x407528"]
    BB12["Block 12\n0x407578\n0x40758c"]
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
| 0 | 0x4074d4 | 0x4074fc | 0 | 2 |
| 1 | 0x40752c | 0x40753c | 1 | 0 |
| 2 | 0x407500 | 0x407510 | 1 | 2 |
| 3 | 0x407540 | 0x40754c | 1 | 2 |
| 4 | 0x407550 | 0x407554 | 1 | 1 |
| 5 | 0x407558 | 0x40755c | 2 | 1 |
| 6 | 0x407560 | 0x407564 | 2 | 2 |
| 7 | 0x407574 | 0x407574 | 1 | 1 |
| 8 | 0x407568 | 0x407568 | 1 | 2 |
| 9 | 0x407568 | 0x407568 | 1 | 1 |
| 10 | 0x407568 | 0x40756c | 2 | 2 |
| 11 | 0x407514 | 0x407528 | 1 | 1 |
| 12 | 0x407578 | 0x40758c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4074d4\n0x4074ff"]
    BB1["Block 1\n0x407500\n0x407513"]
    BB2["Block 2\n0x407514\n0x40752b"]
    BB3["Block 3\n0x40752c\n0x40753f"]
    BB4["Block 4\n0x407540\n0x40754f"]
    BB5["Block 5\n0x407550\n0x407557"]
    BB6["Block 6\n0x407558\n0x40755f"]
    BB7["Block 7\n0x407560\n0x407567"]
    BB8["Block 8\n0x407568\n0x40756f"]
    BB9["Block 9\n0x407570\n0x407573"]
    BB10["Block 10\n0x407574\n0x407577"]
    BB11["Block 11\n0x407578\n0x40758f"]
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
| 0 | 0x4074d4 | 0x4074ff | 11 |
| 1 | 0x407500 | 0x407513 | 5 |
| 2 | 0x407514 | 0x40752b | 6 |
| 3 | 0x40752c | 0x40753f | 5 |
| 4 | 0x407540 | 0x40754f | 4 |
| 5 | 0x407550 | 0x407557 | 2 |
| 6 | 0x407558 | 0x40755f | 2 |
| 7 | 0x407560 | 0x407567 | 2 |
| 8 | 0x407568 | 0x40756f | 2 |
| 9 | 0x407570 | 0x407573 | 1 |
| 10 | 0x407574 | 0x407577 | 1 |
| 11 | 0x407578 | 0x40758f | 6 |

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
| parameter | value | typedef ALfloat float |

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
    alFilterf["alFilterf"]
    GetContextRef_callee["GetContextRef"]
    alFilterf -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alFilterf -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alFilterf --->|"indirect"| None_callee
    raise_callee["raise"]
    alFilterf -->|"call"| raise_callee
    None_callee[""]
    alFilterf -->|"call"| None_callee
    None_callee[""]
    alFilterf -->|"call"| None_callee
    None_callee[""]
    alFilterf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alFilterf -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4074f4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40750c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407524` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407554` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407568` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407568` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x407574` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40758c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9232f8` | — | — | DATA | No | Yes |
| `0x86c6b0` | — | — | INDIRECTION | No | Yes |
| `0x89e900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alFilterf | — | WRITE | Yes | Yes |
