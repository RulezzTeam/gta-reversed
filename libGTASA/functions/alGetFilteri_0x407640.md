# Function: `alGetFilteri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407640` |
| **Signature** | `ALvoid alGetFilteri(ALuint filter, ALenum param, ALint * value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x407640` .. `0x407707` |

## Function Metadata

**Comment:**

alFilter.c:235
DWARF DIE: 21acdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407640
 * Signature: ALvoid alGetFilteri(ALuint filter, ALenum param, ALint * value)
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
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: ALint * | ALint
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:235
   DWARF DIE: 21acdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetFilteri(ALuint filter,ALenum param,ALint *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALint *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfilter * ALFilter@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar4 = LookupUIntMapKey(&context->Device->FilterMap,filter);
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
    (**(code **)(pAVar4 + 0xc))(pAVar4,context,param,value);
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40765c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40765c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x407664` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x407664` | **CBRANCH** | `` | `(ram, 0x407694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x407668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x407668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x407670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x407674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x407674` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x407678` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x407678` | **CBRANCH** | `` | `(ram, 0x4076a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x407680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 12 | `0x407684` | **CBRANCH** | `` | `(ram, 0x4076d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x407688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 14 | `0x40768c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x40768c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x407690` | **BRANCH** | `` | `(ram, 0x4076f4, 1)` | Unconditional jump to target address |
| 17 | `0x4076a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x4076a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 19 | `0x4076b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x4076b0` | **CBRANCH** | `` | `(ram, 0x4076bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4076b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 22 | `0x4076b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4076bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4076bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4076c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x4076c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4076c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4076c8` | **CBRANCH** | `` | `(ram, 0x4076f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4076cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x4076cc` | **CALLOTHER** | `(unique, 0x10000053, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x4076cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4076cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 33 | `0x4076cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x4076cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4076cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4076cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4076cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000053, 1)` | Type cast without changing bit representation |
| 38 | `0x4076d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x4076d0` | **CBRANCH** | `` | `(ram, 0x4076c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4076d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 41 | `0x4076d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4076d8` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 43 | `0x4076e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 44 | `0x4076e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4076ec` | **BRANCH** | `` | `(ram, 0x4076f4, 1)` | Unconditional jump to target address |
| 46 | `0x4076f0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x4076f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x407704` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x407704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x407704` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x407704` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| context | (register, 0x4000, 8) | ? | — | 29 | 385 | 356 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 122 | 387 | 265 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 386 | 342 |
| filter | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 126 | 178 | 52 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 178 | 59 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 124 | 178 | 54 |
| param | (register, 0x4008, 4) | ? | — | 52 | 94 | 42 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 115 | 385 | 270 |
| value | (register, 0x4010, 8) | ? | — | 63 | 94 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4076cc | INT_NOTEQUAL@0x4076d0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407640 | — |
| block_1 | BlockNode | B1 | 0x407694 | — |
| block_2 | BlockNode | B2 | 0x407668 | — |
| block_3 | BlockNode | B3 | 0x4076a4 | — |
| block_4 | BlockNode | B4 | 0x4076b4 | — |
| block_5 | BlockNode | B5 | 0x4076bc | — |
| block_6 | BlockNode | B6 | 0x4076c4 | — |
| block_7 | BlockNode | B7 | 0x4076f0 | — |
| block_8 | BlockNode | B8 | 0x4076cc | — |
| block_9 | BlockNode | B9 | 0x4076cc | — |
| block_10 | BlockNode | B10 | 0x4076cc | — |
| block_11 | BlockNode | B11 | 0x40767c | — |
| block_12 | BlockNode | B12 | 0x4076d8 | — |
| block_13 | BlockNode | B13 | 0x407688 | — |
| block_14 | BlockNode | B14 | 0x4076f4 | — |
| stmt_0 | StmtNode | call | 0x40765c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40765c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x407664 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x407664 | 3 |
| expr_7 | ExprNode | None (ram, 0x407694, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x407668 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x407668 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x407670 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x407674 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x407674 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x407678 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x407678 | 10 |
| expr_21 | ExprNode | None (ram, 0x4076a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x407680 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x407684 | 12 |
| expr_25 | ExprNode | None (ram, 0x4076d8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x407688 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x40768c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40768c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x407690 | 16 |
| expr_33 | ExprNode | None (ram, 0x4076f4, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4076a0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4076a0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4076b0 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4076b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4076bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4076b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4076b8 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4076bc | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4076bc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4076c4 | 25 |
| expr_51 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4076c4 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4076c8 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4076c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x4076f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4076cc | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4076cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000053, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4076cc | 31 |
| expr_63 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_64 | StmtNode | store | 0x4076cc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_66 | StmtNode | call | 0x4076cc | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4076cc | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4076cc | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4076cc | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4076cc | 37 |
| expr_75 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000053, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4076d0 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4076d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x4076c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4076d8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4076d8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4076d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | call | 0x4076e8 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_88 | StmtNode | assignment | 0x4076e8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4076ec | 45 |
| expr_91 | ExprNode | None (ram, 0x4076f4, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4076f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4076f4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_96 | StmtNode | call | 0x407704 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x407704 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x407704 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x407704 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40765c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40765c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x407664 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x407664 | if ((unique, 0x31600, 1)) goto (ram, 0x407694, 1) |  | (ram, 0x407694, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x407668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x407668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x407670 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x407674 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x407674 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x407678 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x407678 | if ((unique, 0x31600, 1)) goto (ram, 0x4076a4, 1) |  | (ram, 0x4076a4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x407680 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 12 | 0x407684 | if ((register, 0x108, 1)) goto (ram, 0x4076d8, 1) |  | (ram, 0x4076d8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x407688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 14 | 0x40768c | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x40768c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x407690 | branch((ram, 0x4076f4, 1)) |  | (ram, 0x4076f4, 1) | inferred |
| 17 | 0x4076a0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x4076a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x4076b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 20 | 0x4076b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4076bc, 1) |  | (ram, 0x4076bc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4076b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 22 | 0x4076b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6a, 4) | inferred |
| 23 | 0x4076bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x4076bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 25 | 0x4076c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x4076c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x4076c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4076c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4076f0, 1) |  | (ram, 0x4076f0, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x4076cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x4076cc | (unique, 0x10000053, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000053, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 31 | 0x4076cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 32 | 0x4076cc | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 33 | 0x4076cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 34 | 0x4076cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 35 | 0x4076cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 36 | 0x4076cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x4076cc | (unique, 0x72200, 1) = cast((unique, 0x10000053, 1)) | (unique, 0x72200, 1) | (unique, 0x10000053, 1) | inferred |
| 38 | 0x4076d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x4076d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4076c4, 1) |  | (ram, 0x4076c4, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x4076d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 41 | 0x4076d8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4076d8 | (unique, 0x10000054, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8) | inferred |
| 43 | 0x4076e8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 44 | 0x4076e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 45 | 0x4076ec | branch((ram, 0x4076f4, 1)) |  | (ram, 0x4076f4, 1) | inferred |
| 46 | 0x4076f0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 47 | 0x4076f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 48 | 0x407704 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x407704 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x407704 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 51 | 0x407704 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x407640\n0x407664"]
    BB1["Block 1\n0x407694\n0x4076a0"]
    BB2["Block 2\n0x407668\n0x407678"]
    BB3["Block 3\n0x4076a4\n0x4076b0"]
    BB4["Block 4\n0x4076b4\n0x4076b8"]
    BB5["Block 5\n0x4076bc\n0x4076c0"]
    BB6["Block 6\n0x4076c4\n0x4076c8"]
    BB7["Block 7\n0x4076f0\n0x4076f0"]
    BB8["Block 8\n0x4076cc\n0x4076cc"]
    BB9["Block 9\n0x4076cc\n0x4076cc"]
    BB10["Block 10\n0x4076cc\n0x4076d0"]
    BB11["Block 11\n0x40767c\n0x407684"]
    BB12["Block 12\n0x4076d8\n0x4076ec"]
    BB13["Block 13\n0x407688\n0x407690"]
    BB14["Block 14\n0x4076f4\n0x407704"]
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
| 0 | 0x407640 | 0x407664 | 0 | 2 |
| 1 | 0x407694 | 0x4076a0 | 1 | 0 |
| 2 | 0x407668 | 0x407678 | 1 | 2 |
| 3 | 0x4076a4 | 0x4076b0 | 1 | 2 |
| 4 | 0x4076b4 | 0x4076b8 | 1 | 1 |
| 5 | 0x4076bc | 0x4076c0 | 2 | 1 |
| 6 | 0x4076c4 | 0x4076c8 | 2 | 2 |
| 7 | 0x4076f0 | 0x4076f0 | 1 | 1 |
| 8 | 0x4076cc | 0x4076cc | 1 | 2 |
| 9 | 0x4076cc | 0x4076cc | 1 | 1 |
| 10 | 0x4076cc | 0x4076d0 | 2 | 2 |
| 11 | 0x40767c | 0x407684 | 1 | 2 |
| 12 | 0x4076d8 | 0x4076ec | 1 | 1 |
| 13 | 0x407688 | 0x407690 | 1 | 1 |
| 14 | 0x4076f4 | 0x407704 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x407640\n0x407667"]
    BB1["Block 1\n0x407668\n0x40767b"]
    BB2["Block 2\n0x40767c\n0x407687"]
    BB3["Block 3\n0x407688\n0x407693"]
    BB4["Block 4\n0x407694\n0x4076a3"]
    BB5["Block 5\n0x4076a4\n0x4076b3"]
    BB6["Block 6\n0x4076b4\n0x4076bb"]
    BB7["Block 7\n0x4076bc\n0x4076c3"]
    BB8["Block 8\n0x4076c4\n0x4076cb"]
    BB9["Block 9\n0x4076cc\n0x4076d3"]
    BB10["Block 10\n0x4076d4\n0x4076d7"]
    BB11["Block 11\n0x4076d8\n0x4076ef"]
    BB12["Block 12\n0x4076f0\n0x4076f3"]
    BB13["Block 13\n0x4076f4\n0x407707"]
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
| 0 | 0x407640 | 0x407667 | 10 |
| 1 | 0x407668 | 0x40767b | 5 |
| 2 | 0x40767c | 0x407687 | 3 |
| 3 | 0x407688 | 0x407693 | 3 |
| 4 | 0x407694 | 0x4076a3 | 4 |
| 5 | 0x4076a4 | 0x4076b3 | 4 |
| 6 | 0x4076b4 | 0x4076bb | 2 |
| 7 | 0x4076bc | 0x4076c3 | 2 |
| 8 | 0x4076c4 | 0x4076cb | 2 |
| 9 | 0x4076cc | 0x4076d3 | 2 |
| 10 | 0x4076d4 | 0x4076d7 | 1 |
| 11 | 0x4076d8 | 0x4076ef | 6 |
| 12 | 0x4076f0 | 0x4076f3 | 1 |
| 13 | 0x4076f4 | 0x407707 | 5 |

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
| parameter | filter | typedef ALuint uint |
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
    alGetFilteri["alGetFilteri"]
    GetContextRef_callee["GetContextRef"]
    alGetFilteri -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetFilteri -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetFilteri -->|"call"| raise_callee
    None_callee[""]
    alGetFilteri -->|"call"| None_callee
    None_callee[""]
    alGetFilteri -->|"call"| None_callee
    None_callee[""]
    alGetFilteri --->|"indirect"| None_callee
    None_callee[""]
    alGetFilteri -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFilteri -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40765c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407674` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4076b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4076cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4076cc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4076e8` | Yes | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4076f0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407704` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923318` | — | — | DATA | No | Yes |
| `0x86c6c0` | — | — | INDIRECTION | No | Yes |
| `0x89e950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetFilteri | — | WRITE | Yes | Yes |
