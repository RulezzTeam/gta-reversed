# Function: `alDistanceModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4113f0` |
| **Signature** | `void alDistanceModel(ALenum value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4113f0` .. `0x41148b` |

## Function Metadata

**Comment:**

alState.c:562
DWARF DIE: 2224e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4113f0
 * Signature: void alDistanceModel(ALenum value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:562
   DWARF DIE: 2224e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDistanceModel(ALenum value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if ((value - 0xd001U < 6) || (value == 0)) {
    context->DistanceModel = value;
    if (context->SourceDistanceModel == '\0') {
      context->UpdateSources = 1;
    }
  }
  else {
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
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x411400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x411400` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x411408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x411408` | **CBRANCH** | `` | `(ram, 0x411440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x411410` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xd001, 4)` | Integer subtraction |
| 5 | `0x411414` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 6 | `0x411418` | **CBRANCH** | `` | `(ram, 0x41144c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 8 | `0x41141c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41141c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x411420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x411420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x411424` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x411424` | **CBRANCH** | `` | `(ram, 0x411430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41142c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 15 | `0x41142c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41142c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x411430` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41143c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x41143c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x41143c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41143c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 22 | `0x411448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x411448` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 24 | `0x41144c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x41144c` | **CBRANCH** | `` | `(ram, 0x41141c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x41145c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x41145c` | **CBRANCH** | `` | `(ram, 0x411468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x411464` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x411464` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x411468` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x411468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x411470` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x411470` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x411474` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x411474` | **CBRANCH** | `` | `(ram, 0x411484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x411478` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x411478` | **CALLOTHER** | `(unique, 0x1000003f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x411478` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x411478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 40 | `0x411478` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x411478` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x411478` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x411478` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x411478` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000003f, 1)` | Type cast without changing bit representation |
| 45 | `0x41147c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x41147c` | **CBRANCH** | `` | `(ram, 0x411470, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x411484` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x411488` | **BRANCH** | `` | `(ram, 0x411430, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 98 | 281 | 183 |
| context | (register, 0x4000, 8) | ? | — | 21 | 280 | 259 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 91 | 280 | 189 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 102 | 143 | 41 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 95 | 143 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 100 | 143 | 43 |
| value | (register, 0x4000, 4) | ? | — | 29 | 70 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x411478 | INT_NOTEQUAL@0x41147c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4113f0 | — |
| block_1 | BlockNode | B1 | 0x411440 | — |
| block_2 | BlockNode | B2 | 0x41140c | — |
| block_3 | BlockNode | B3 | 0x41144c | — |
| block_4 | BlockNode | B4 | 0x41141c | — |
| block_5 | BlockNode | B5 | 0x411428 | — |
| block_6 | BlockNode | B6 | 0x411450 | — |
| block_7 | BlockNode | B7 | 0x411460 | — |
| block_8 | BlockNode | B8 | 0x411468 | — |
| block_9 | BlockNode | B9 | 0x411470 | — |
| block_10 | BlockNode | B10 | 0x411484 | — |
| block_11 | BlockNode | B11 | 0x411478 | — |
| block_12 | BlockNode | B12 | 0x411478 | — |
| block_13 | BlockNode | B13 | 0x411478 | — |
| block_14 | BlockNode | B14 | 0x411430 | — |
| stmt_0 | StmtNode | call | 0x411400 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x411400 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x411408 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x411408 | 3 |
| expr_7 | ExprNode | None (ram, 0x411440, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x411410 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xd001, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x411414 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x411418 | 6 |
| expr_13 | ExprNode | None (ram, 0x41144c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | store | 0x41141c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41141c | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41141c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | load | 0x411420 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x411420 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x411424 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x411424 | 13 |
| expr_27 | ExprNode | None (ram, 0x411430, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | store | 0x41142c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41142c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41142c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x411430 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_36 | StmtNode | call | 0x41143c | 18 |
| expr_37 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x41143c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41143c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41143c | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | return | 0x411448 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x411448 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41144c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x41144c | 25 |
| expr_51 | ExprNode | None (ram, 0x41141c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x41145c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x41145c | 27 |
| expr_55 | ExprNode | None (ram, 0x411468, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x411464 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x411464 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x411468 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x411468 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x411470 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x411470 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x411474 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x411474 | 35 |
| expr_71 | ExprNode | None (ram, 0x411484, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x411478 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x411478 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x411478 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x411478 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_80 | StmtNode | call | 0x411478 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x411478 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x411478 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x411478 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x411478 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000003f, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x41147c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x41147c | 46 |
| expr_93 | ExprNode | None (ram, 0x411470, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | call | 0x411484 | 47 |
| expr_95 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x411488 | 48 |
| expr_97 | ExprNode | None (ram, 0x411430, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x411400 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x411400 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x411408 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x411408 | if ((unique, 0x31600, 1)) goto (ram, 0x411440, 1) |  | (ram, 0x411440, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x411410 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0xd001, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xd001, 4) | exact |
| 5 | 0x411414 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 6 | 0x411418 | if ((register, 0x105, 1)) goto (ram, 0x41144c, 1) |  | (ram, 0x41144c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x41141c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 8 | 0x41141c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d, 4) | inferred |
| 9 | 0x41141c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 10 | 0x411420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x411420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 12 | 0x411424 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x411424 | if ((unique, 0x31300, 1)) goto (ram, 0x411430, 1) |  | (ram, 0x411430, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x41142c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 15 | 0x41142c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x35, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x35, 4) | inferred |
| 16 | 0x41142c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 17 | 0x411430 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 18 | 0x41143c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x41143c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x41143c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x44, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x44, 4) | inferred |
| 21 | 0x41143c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x411448 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x411448 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x41144c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x41144c | if ((unique, 0x31500, 1)) goto (ram, 0x41141c, 1) |  | (ram, 0x41141c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x41145c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x41145c | if ((unique, 0x31500, 1)) goto (ram, 0x411468, 1) |  | (ram, 0x411468, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x411464 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x411464 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 30 | 0x411468 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x411468 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x411470 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x411470 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x411474 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x411474 | if ((unique, 0x31300, 1)) goto (ram, 0x411484, 1) |  | (ram, 0x411484, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x411478 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x411478 | (unique, 0x1000003f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000003f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x411478 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x411478 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 40 | 0x411478 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x411478 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x411478 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 43 | 0x411478 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x411478 | (unique, 0x72200, 1) = cast((unique, 0x1000003f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000003f, 1) | inferred |
| 45 | 0x41147c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x41147c | if ((unique, 0x31300, 1)) goto (ram, 0x411470, 1) |  | (ram, 0x411470, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x411484 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 48 | 0x411488 | branch((ram, 0x411430, 1)) |  | (ram, 0x411430, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4113f0\n0x411408"]
    BB1["Block 1\n0x411440\n0x411448"]
    BB2["Block 2\n0x41140c\n0x411418"]
    BB3["Block 3\n0x41144c\n0x41144c"]
    BB4["Block 4\n0x41141c\n0x411424"]
    BB5["Block 5\n0x411428\n0x41142c"]
    BB6["Block 6\n0x411450\n0x41145c"]
    BB7["Block 7\n0x411460\n0x411464"]
    BB8["Block 8\n0x411468\n0x41146c"]
    BB9["Block 9\n0x411470\n0x411474"]
    BB10["Block 10\n0x411484\n0x411488"]
    BB11["Block 11\n0x411478\n0x411478"]
    BB12["Block 12\n0x411478\n0x411478"]
    BB13["Block 13\n0x411478\n0x41147c"]
    BB14["Block 14\n0x411430\n0x41143c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4113f0 | 0x411408 | 0 | 2 |
| 1 | 0x411440 | 0x411448 | 1 | 0 |
| 2 | 0x41140c | 0x411418 | 1 | 2 |
| 3 | 0x41144c | 0x41144c | 1 | 2 |
| 4 | 0x41141c | 0x411424 | 2 | 2 |
| 5 | 0x411428 | 0x41142c | 1 | 1 |
| 6 | 0x411450 | 0x41145c | 1 | 2 |
| 7 | 0x411460 | 0x411464 | 1 | 1 |
| 8 | 0x411468 | 0x41146c | 2 | 1 |
| 9 | 0x411470 | 0x411474 | 2 | 2 |
| 10 | 0x411484 | 0x411488 | 1 | 1 |
| 11 | 0x411478 | 0x411478 | 1 | 2 |
| 12 | 0x411478 | 0x411478 | 1 | 1 |
| 13 | 0x411478 | 0x41147c | 2 | 2 |
| 14 | 0x411430 | 0x41143c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4113f0\n0x41140b"]
    BB1["Block 1\n0x41140c\n0x41141b"]
    BB2["Block 2\n0x41141c\n0x411427"]
    BB3["Block 3\n0x411428\n0x41142f"]
    BB4["Block 4\n0x411430\n0x41143f"]
    BB5["Block 5\n0x411440\n0x41144b"]
    BB6["Block 6\n0x41144c\n0x41144f"]
    BB7["Block 7\n0x411450\n0x41145f"]
    BB8["Block 8\n0x411460\n0x411467"]
    BB9["Block 9\n0x411468\n0x41146f"]
    BB10["Block 10\n0x411470\n0x411477"]
    BB11["Block 11\n0x411478\n0x41147f"]
    BB12["Block 12\n0x411480\n0x411483"]
    BB13["Block 13\n0x411484\n0x41148b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
    BB13 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4113f0 | 0x41140b | 7 |
| 1 | 0x41140c | 0x41141b | 4 |
| 2 | 0x41141c | 0x411427 | 3 |
| 3 | 0x411428 | 0x41142f | 2 |
| 4 | 0x411430 | 0x41143f | 4 |
| 5 | 0x411440 | 0x41144b | 3 |
| 6 | 0x41144c | 0x41144f | 1 |
| 7 | 0x411450 | 0x41145f | 4 |
| 8 | 0x411460 | 0x411467 | 2 |
| 9 | 0x411468 | 0x41146f | 2 |
| 10 | 0x411470 | 0x411477 | 2 |
| 11 | 0x411478 | 0x41147f | 2 |
| 12 | 0x411480 | 0x411483 | 1 |
| 13 | 0x411484 | 0x41148b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |

## Call Graph

```mermaid
flowchart LR
    alDistanceModel["alDistanceModel"]
    alDistanceModel_caller["alDistanceModel"]
    alDistanceModel_caller --> alDistanceModel
    GetContextRef_callee["GetContextRef"]
    alDistanceModel -->|"call"| GetContextRef_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDistanceModel -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alDistanceModel -->|"call"| raise_callee
    None_callee[""]
    alDistanceModel -->|"call"| None_callee
    None_callee[""]
    alDistanceModel -->|"call"| None_callee
    None_callee[""]
    alDistanceModel -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alDistanceModel` | `—` | `0x319f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x411400` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x41143c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x411464` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411478` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411478` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x411484` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e030` | — | — | DATA | No | Yes |
| `0x319f0c` | alDistanceModel | — | COMPUTED_CALL | Yes | Yes |
| `0x923298` | — | — | DATA | No | Yes |
| `0x86c948` | — | — | INDIRECTION | No | Yes |
| `0x89f540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alDistanceModel | — | WRITE | Yes | Yes |
