# Function: `alGetBoolean`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410724` |
| **Signature** | `ALboolean alGetBoolean(ALenum pname)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x410724` .. `0x410813` |

## Function Metadata

**Comment:**

alState.c:122
DWARF DIE: 221af4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410724
 * Signature: ALboolean alGetBoolean(ALenum pname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: float | float
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:122
   DWARF DIE: 221af4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alGetBoolean(ALenum pname)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALboolean AVar4;
  ALCcontext *context;
  float fVar5;
  
                    /* Unresolved local var: ALboolean value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return '\0';
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
  switch(pname) {
  case 0xc000:
    if (context->DopplerFactor == 0.0) goto LAB_004107f8;
    goto LAB_004107b8;
  case 0xc001:
    fVar5 = context->DopplerVelocity;
    break;
  case 0xc002:
    AVar4 = (ALboolean)context->DeferUpdates;
    goto LAB_004107fc;
  case 0xc003:
    fVar5 = context->SpeedOfSound;
    break;
  default:
    if (pname == 0xd000) {
      AVar4 = context->DistanceModel == DefaultDistanceModel;
      goto LAB_004107fc;
    }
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
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_004107f8;
  }
  if (fVar5 == 0.0) {
LAB_004107f8:
    AVar4 = '\0';
  }
  else {
LAB_004107b8:
    AVar4 = '\x01';
  }
LAB_004107fc:
  ALCcontext_DecRef(context);
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x410734` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41073c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x41073c` | **CBRANCH** | `` | `(ram, 0x410770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41075c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x410760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x410760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x410764` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 8 | `0x410768` | **CBRANCH** | `` | `(ram, 0x4107b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x410778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 10 | `0x41077c` | **CBRANCH** | `` | `(ram, 0x4107c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x410780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x410780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x410788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd002, 4)` | Integer equality comparison (==) |
| 14 | `0x410790` | **BRANCH** | `` | `(ram, 0x4107fc, 1)` | Unconditional jump to target address |
| 15 | `0x410794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x410794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4107a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4107a4` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4107a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4107a8` | **BRANCH** | `` | `(ram, 0x4107fc, 1)` | Unconditional jump to target address |
| 21 | `0x4107ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4107ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4107b0` | **FLOAT_EQUAL** | `(unique, 0x10000071, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 24 | `0x4107b4` | **CBRANCH** | `` | `(ram, 0x4107f8, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4107b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4107b8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x4107bc` | **BRANCH** | `` | `(ram, 0x4107fc, 1)` | Unconditional jump to target address |
| 28 | `0x4107cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x4107cc` | **CBRANCH** | `` | `(ram, 0x4107d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4107d4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 31 | `0x4107d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4107d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4107d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4107e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 35 | `0x4107e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4107e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4107e4` | **CBRANCH** | `` | `(ram, 0x4107f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4107e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x4107e8` | **CALLOTHER** | `(unique, 0x10000073, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4107e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4107e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 42 | `0x4107e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x4107e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4107e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4107e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4107e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 47 | `0x4107ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4107ec` | **CBRANCH** | `` | `(ram, 0x4107e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4107f4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x4107f8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x4107f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4107fc` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4107fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x410800` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x410800` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x410804` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 57 | `0x410810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x410810` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 59 | `0x410810` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 60 | `0x410810` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x410810` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 62 | `0x410810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 529 | 600 | 71 |
| fVar5 | (register, 0x5000, 4) | ? | — | 151 | 600 | 449 |
| fVar5 | (register, 0x5000, 4) | ? | — | 177 | 600 | 423 |
| context | (register, 0x4000, 8) | ? | — | 21 | 592 | 571 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 141 | 315 | 174 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 315 | 181 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 315 | 176 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 130 | 592 | 462 |
| AVar4 | (unique, 0x48f00, 1) | ? | — | 574 | 575 | 1 |
| AVar4 | (register, 0x108, 1) | ? | — | 85 | 575 | 490 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 409 | 575 | 166 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 572 | 575 | 3 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 573 | 575 | 2 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 137 | 607 | 470 |
| pname | (register, 0x4000, 4) | ? | — | 63 | 70 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x4107b4 | FLOAT_EQUAL@0x4107b0 |
| cVar2 | (unique, 0x71f00, 1) | 0x4107e8 | INT_NOTEQUAL@0x4107ec |
| AVar4 | (register, 0x40a0, 1) | 0x4107fc | COPY@0x410810 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410724 | — |
| block_1 | BlockNode | B1 | 0x410770 | — |
| block_2 | BlockNode | B2 | 0x410740 | — |
| block_3 | BlockNode | B3 | 0x410778 | — |
| block_4 | BlockNode | B4 | 0x4107c0 | — |
| block_5 | BlockNode | B5 | 0x4107d0 | — |
| block_6 | BlockNode | B6 | 0x4107d8 | — |
| block_7 | BlockNode | B7 | 0x4107e0 | — |
| block_8 | BlockNode | B8 | 0x4107f4 | — |
| block_9 | BlockNode | B9 | 0x4107e8 | — |
| block_10 | BlockNode | B10 | 0x4107e8 | — |
| block_11 | BlockNode | B11 | 0x4107e8 | — |
| block_12 | BlockNode | B12 | 0x410780 | — |
| block_13 | BlockNode | B13 | 0x4107ac | — |
| block_14 | BlockNode | B14 | 0x4107a4 | — |
| block_15 | BlockNode | B15 | 0x410794 | — |
| block_16 | BlockNode | B16 | 0x4107b4 | — |
| block_17 | BlockNode | B17 | 0x410760 | — |
| block_18 | BlockNode | B18 | 0x4107f8 | — |
| block_19 | BlockNode | B19 | 0x4107b8 | — |
| block_20 | BlockNode | B20 | 0x4107fc | — |
| stmt_0 | StmtNode | call | 0x410734 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x410734 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41073c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x41073c | 3 |
| expr_7 | ExprNode | None (ram, 0x410770, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x41075c | 4 |
| expr_9 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x410760 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410760 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x410764 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x410768 | 8 |
| expr_17 | ExprNode | None (ram, 0x4107b8, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x410778 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x41077c | 10 |
| expr_21 | ExprNode | None (ram, 0x4107c0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x410780 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x410780 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x410788 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd002, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x410790 | 14 |
| expr_29 | ExprNode | None (ram, 0x4107fc, 1) | — | — |
| stmt_30 | StmtNode | load | 0x410794 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x410794 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4107a4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4107a4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4107a4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4107a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4107fc, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4107ac | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4107ac | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4107b0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4107b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4107f8, 1), (unique, 0x10000071, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4107b4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4107b8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4107bc | 27 |
| expr_55 | ExprNode | None (ram, 0x4107fc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4107cc | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4107cc | 29 |
| expr_59 | ExprNode | None (ram, 0x4107d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4107d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4107d4 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4107d8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4107d8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4107e0 | 34 |
| expr_69 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4107e0 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4107e4 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4107e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x4107f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4107e8 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | call | 0x4107e8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000073, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4107e8 | 40 |
| expr_81 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_82 | StmtNode | store | 0x4107e8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4107e8 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4107e8 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4107e8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4107e8 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4107e8 | 46 |
| expr_93 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000073, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4107ec | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4107ec | 48 |
| expr_97 | ExprNode | None (ram, 0x4107e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4107f4 | 49 |
| expr_99 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4107f8 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4107f8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4107fc | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1), (register,... | — | — |
| stmt_106 | StmtNode | assignment | 0x4107fc | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_108 | StmtNode | call | 0x410800 | 54 |
| expr_109 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x410800 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x410804 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x410810 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x410810 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x410810 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x410810 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x410810 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | return | 0x410810 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410734 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x410734 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x41073c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x41073c | if ((unique, 0x31600, 1)) goto (ram, 0x410770, 1) |  | (ram, 0x410770, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x41075c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 5 | 0x410760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x410760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x410764 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x410768 | if ((register, 0x101, 1)) goto (ram, 0x4107b8, 1) |  | (ram, 0x4107b8, 1), (register, 0x101, 1) | inferred |
| 9 | 0x410778 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 10 | 0x41077c | if ((register, 0x108, 1)) goto (ram, 0x4107c0, 1) |  | (ram, 0x4107c0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x410780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x410780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 13 | 0x410788 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xd002, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd002, 4) | inferred |
| 14 | 0x410790 | branch((ram, 0x4107fc, 1)) |  | (ram, 0x4107fc, 1) | inferred |
| 15 | 0x410794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x410794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 17 | 0x4107a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4107a4 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x4107a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 20 | 0x4107a8 | branch((ram, 0x4107fc, 1)) |  | (ram, 0x4107fc, 1) | inferred |
| 21 | 0x4107ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4107ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 23 | 0x4107b0 | (unique, 0x10000071, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000071, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x4107b4 | if ((unique, 0x10000071, 1)) goto (ram, 0x4107f8, 1) |  | (ram, 0x4107f8, 1), (unique, 0x10000071, 1) | inferred |
| 25 | 0x4107b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x4107b8 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x4107bc | branch((ram, 0x4107fc, 1)) |  | (ram, 0x4107fc, 1) | inferred |
| 28 | 0x4107cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4107cc | if ((unique, 0x31500, 1)) goto (ram, 0x4107d8, 1) |  | (ram, 0x4107d8, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4107d4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 31 | 0x4107d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x79, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x79, 4) | inferred |
| 32 | 0x4107d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x4107d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x4107e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 35 | 0x4107e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x4107e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4107e4 | if ((unique, 0x31300, 1)) goto (ram, 0x4107f4, 1) |  | (ram, 0x4107f4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x4107e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x4107e8 | (unique, 0x10000073, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000073, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 40 | 0x4107e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 41 | 0x4107e8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 42 | 0x4107e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 43 | 0x4107e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 44 | 0x4107e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8a, 4) | inferred |
| 45 | 0x4107e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x4107e8 | (unique, 0x72200, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x72200, 1) | (unique, 0x10000073, 1) | inferred |
| 47 | 0x4107ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 48 | 0x4107ec | if ((unique, 0x31300, 1)) goto (ram, 0x4107e0, 1) |  | (ram, 0x4107e0, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x4107f4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 50 | 0x4107f8 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x4107f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 52 | 0x4107fc | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x48f00, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1), (register, 0x40a0, 1),... | inferred |
| 53 | 0x4107fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 54 | 0x410800 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x410800 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5e, 4) | inferred |
| 56 | 0x410804 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x410810 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x410810 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 59 | 0x410810 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x410810 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x410810 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x410810 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x410724\n0x41073c"]
    BB1["Block 1\n0x410770\n0x410810"]
    BB2["Block 2\n0x410740\n0x41075c"]
    BB3["Block 3\n0x410778\n0x41077c"]
    BB4["Block 4\n0x4107c0\n0x4107cc"]
    BB5["Block 5\n0x4107d0\n0x4107d4"]
    BB6["Block 6\n0x4107d8\n0x4107dc"]
    BB7["Block 7\n0x4107e0\n0x4107e4"]
    BB8["Block 8\n0x4107f4\n0x4107f4"]
    BB9["Block 9\n0x4107e8\n0x4107e8"]
    BB10["Block 10\n0x4107e8\n0x4107e8"]
    BB11["Block 11\n0x4107e8\n0x4107ec"]
    BB12["Block 12\n0x410780\n0x410790"]
    BB13["Block 13\n0x4107ac\n0x4107b4"]
    BB14["Block 14\n0x4107a4\n0x4107a8"]
    BB15["Block 15\n0x410794\n0x41079c"]
    BB16["Block 16\n0x4107b4\n0x4107b4"]
    BB17["Block 17\n0x410760\n0x410768"]
    BB18["Block 18\n0x4107f8\n0x4107f8"]
    BB19["Block 19\n0x4107b8\n0x4107bc"]
    BB20["Block 20\n0x4107fc\n0x410810"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410724 | 0x41073c | 0 | 2 |
| 1 | 0x410770 | 0x410810 | 1 | 0 |
| 2 | 0x410740 | 0x41075c | 1 | 5 |
| 3 | 0x410778 | 0x41077c | 1 | 2 |
| 4 | 0x4107c0 | 0x4107cc | 1 | 2 |
| 5 | 0x4107d0 | 0x4107d4 | 1 | 1 |
| 6 | 0x4107d8 | 0x4107dc | 2 | 1 |
| 7 | 0x4107e0 | 0x4107e4 | 2 | 2 |
| 8 | 0x4107f4 | 0x4107f4 | 1 | 1 |
| 9 | 0x4107e8 | 0x4107e8 | 1 | 2 |
| 10 | 0x4107e8 | 0x4107e8 | 1 | 1 |
| 11 | 0x4107e8 | 0x4107ec | 2 | 2 |
| 12 | 0x410780 | 0x410790 | 1 | 1 |
| 13 | 0x4107ac | 0x4107b4 | 1 | 1 |
| 14 | 0x4107a4 | 0x4107a8 | 1 | 1 |
| 15 | 0x410794 | 0x41079c | 1 | 1 |
| 16 | 0x4107b4 | 0x4107b4 | 2 | 2 |
| 17 | 0x410760 | 0x410768 | 1 | 2 |
| 18 | 0x4107f8 | 0x4107f8 | 4 | 1 |
| 19 | 0x4107b8 | 0x4107bc | 2 | 1 |
| 20 | 0x4107fc | 0x410810 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x410724\n0x41073f"]
    BB1["Block 1\n0x410740\n0x41074b"]
    BB2["Block 2\n0x41074c\n0x41075b"]
    BB3["Block 3\n0x41075c\n0x41075f"]
    BB4["Block 4\n0x410760\n0x41076b"]
    BB5["Block 5\n0x41076c\n0x41076f"]
    BB6["Block 6\n0x410770\n0x410777"]
    BB7["Block 7\n0x410778\n0x41077f"]
    BB8["Block 8\n0x410780\n0x410793"]
    BB9["Block 9\n0x410794\n0x41079f"]
    BB10["Block 10\n0x4107a0\n0x4107a3"]
    BB11["Block 11\n0x4107a4\n0x4107ab"]
    BB12["Block 12\n0x4107ac\n0x4107b7"]
    BB13["Block 13\n0x4107b8\n0x4107bf"]
    BB14["Block 14\n0x4107c0\n0x4107cf"]
    BB15["Block 15\n0x4107d0\n0x4107d7"]
    BB16["Block 16\n0x4107d8\n0x4107df"]
    BB17["Block 17\n0x4107e0\n0x4107e7"]
    BB18["Block 18\n0x4107e8\n0x4107ef"]
    BB19["Block 19\n0x4107f0\n0x4107f3"]
    BB20["Block 20\n0x4107f4\n0x4107f7"]
    BB21["Block 21\n0x4107f8\n0x4107fb"]
    BB22["Block 22\n0x4107fc\n0x410803"]
    BB23["Block 23\n0x410804\n0x410813"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"UNCONDITIONAL JUMP"| BB23
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x410724 | 0x41073f | 7 |
| 1 | 0x410740 | 0x41074b | 3 |
| 2 | 0x41074c | 0x41075b | 4 |
| 3 | 0x41075c | 0x41075f | 1 |
| 4 | 0x410760 | 0x41076b | 3 |
| 5 | 0x41076c | 0x41076f | 1 |
| 6 | 0x410770 | 0x410777 | 2 |
| 7 | 0x410778 | 0x41077f | 2 |
| 8 | 0x410780 | 0x410793 | 5 |
| 9 | 0x410794 | 0x41079f | 3 |
| 10 | 0x4107a0 | 0x4107a3 | 1 |
| 11 | 0x4107a4 | 0x4107ab | 2 |
| 12 | 0x4107ac | 0x4107b7 | 3 |
| 13 | 0x4107b8 | 0x4107bf | 2 |
| 14 | 0x4107c0 | 0x4107cf | 4 |
| 15 | 0x4107d0 | 0x4107d7 | 2 |
| 16 | 0x4107d8 | 0x4107df | 2 |
| 17 | 0x4107e0 | 0x4107e7 | 2 |
| 18 | 0x4107e8 | 0x4107ef | 2 |
| 19 | 0x4107f0 | 0x4107f3 | 1 |
| 20 | 0x4107f4 | 0x4107f7 | 1 |
| 21 | 0x4107f8 | 0x4107fb | 1 |
| 22 | 0x4107fc | 0x410803 | 2 |
| 23 | 0x410804 | 0x410813 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |
| 3 | 12 |
| 2 | 13 |
| 2 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |
| 2 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 17, 15, 14, 13, 3 | out_edges=5 |
| indirect_branch | 2 | 0x41075c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alGetBoolean["alGetBoolean"]
    GetContextRef_callee["GetContextRef"]
    alGetBoolean -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetBoolean -->|"call"| raise_callee
    None_callee[""]
    alGetBoolean -->|"call"| None_callee
    None_callee[""]
    alGetBoolean -->|"call"| None_callee
    None_callee[""]
    alGetBoolean -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBoolean -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410734` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4107d4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4107e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4107e8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4107f4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410800` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e98` | — | — | DATA | No | Yes |
| `0x86c8e8` | — | — | INDIRECTION | No | Yes |
| `0x89f3a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetBoolean | — | WRITE | Yes | Yes |
