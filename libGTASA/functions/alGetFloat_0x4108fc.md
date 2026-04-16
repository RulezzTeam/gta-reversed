# Function: `alGetFloat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4108fc` |
| **Signature** | `ALfloat alGetFloat(ALenum pname)` |
| **Return Type** | `typedef ALfloat float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x4108fc` .. `0x4109d3` |

## Function Metadata

**Comment:**

alState.c:212
DWARF DIE: 221bf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4108fc
 * Signature: ALfloat alGetFloat(ALenum pname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:212
   DWARF DIE: 221bf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALfloat alGetFloat(ALenum pname)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALfloat AVar4;
  
                    /* Unresolved local var: ALfloat value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    AVar4 = 0.0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
    switch(pname) {
    case 0xc000:
      AVar4 = context->DopplerFactor;
      break;
    case 0xc001:
      AVar4 = context->DopplerVelocity;
      break;
    case 0xc002:
      AVar4 = (ALfloat)context->DeferUpdates;
      break;
    case 0xc003:
      AVar4 = context->SpeedOfSound;
      break;
    default:
      if (pname == 0xd000) {
        AVar4 = (ALfloat)context->DistanceModel;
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
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        AVar4 = 0.0;
      }
    }
    ALCcontext_DecRef(context);
  }
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x410910` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x410918` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x410918` | **CBRANCH** | `` | `(ram, 0x410944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x410938` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x41093c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x41093c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x410940` | **BRANCH** | `` | `(ram, 0x4109b8, 1)` | Unconditional jump to target address |
| 8 | `0x410944` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x410948` | **BRANCH** | `` | `(ram, 0x4109c0, 1)` | Unconditional jump to target address |
| 10 | `0x41094c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 11 | `0x410950` | **CBRANCH** | `` | `(ram, 0x41097c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x410954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x410954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x410958` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x410958` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x41095c` | **BRANCH** | `` | `(ram, 0x4109b8, 1)` | Unconditional jump to target address |
| 17 | `0x410960` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x410960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x410964` | **BRANCH** | `` | `(ram, 0x4109b8, 1)` | Unconditional jump to target address |
| 20 | `0x410968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x410968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41096c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 23 | `0x410970` | **BRANCH** | `` | `(ram, 0x4109b8, 1)` | Unconditional jump to target address |
| 24 | `0x410974` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x410974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x410978` | **BRANCH** | `` | `(ram, 0x4109b8, 1)` | Unconditional jump to target address |
| 27 | `0x410988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x410988` | **CBRANCH** | `` | `(ram, 0x410994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x410990` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x410990` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x410994` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x410994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41099c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x41099c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4109a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x4109a0` | **CBRANCH** | `` | `(ram, 0x4109b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4109a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x4109a4` | **CALLOTHER** | `(unique, 0x10000071, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x4109a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4109a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 41 | `0x4109a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x4109a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4109a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4109a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4109a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 46 | `0x4109a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x4109a8` | **CBRANCH** | `` | `(ram, 0x41099c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4109b0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x4109b4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x4109b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4109b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4109b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4109bc` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x4109bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4109c0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4109c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4109d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 58 | `0x4109d0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 59 | `0x4109d0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 134 | 515 | 381 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 141 | 516 | 375 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 251 | 106 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 138 | 251 | 113 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 143 | 251 | 108 |
| AVar4 | (register, 0x5100, 4) | ? | — | 368 | 447 | 79 |
| AVar4 | (register, 0x5100, 4) | ? | — | 446 | 447 | 1 |
| AVar4 | (register, 0x5100, 4) | ? | — | 83 | 446 | 363 |
| AVar4 | (register, 0x5100, 4) | ? | — | 446 | 453 | 7 |
| AVar4 | (register, 0x5100, 4) | ? | — | 163 | 446 | 283 |
| AVar4 | (register, 0x5100, 4) | ? | — | 172 | 446 | 274 |
| AVar4 | (register, 0x5100, 4) | ? | — | 179 | 446 | 267 |
| AVar4 | (register, 0x5100, 4) | ? | — | 186 | 446 | 260 |
| AVar4 | (register, 0x5100, 4) | ? | — | 396 | 447 | 51 |
| context | (register, 0x4000, 8) | ? | — | 23 | 515 | 492 |
| pname | (register, 0x4000, 4) | ? | — | 65 | 72 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4109a4 | INT_NOTEQUAL@0x4109a8 |
| AVar4 | (register, 0x5100, 4) | 0x4109c0 | COPY@0x4109d0 |
| AVar4 | (register, 0x5100, 4) | 0x4109b8 | MULTIEQUAL@0x4109c0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4108fc | — |
| block_1 | BlockNode | B1 | 0x410944 | — |
| block_2 | BlockNode | B2 | 0x41091c | — |
| block_3 | BlockNode | B3 | 0x41094c | — |
| block_4 | BlockNode | B4 | 0x41097c | — |
| block_5 | BlockNode | B5 | 0x41098c | — |
| block_6 | BlockNode | B6 | 0x410994 | — |
| block_7 | BlockNode | B7 | 0x41099c | — |
| block_8 | BlockNode | B8 | 0x4109b0 | — |
| block_9 | BlockNode | B9 | 0x4109a4 | — |
| block_10 | BlockNode | B10 | 0x4109a4 | — |
| block_11 | BlockNode | B11 | 0x4109a4 | — |
| block_12 | BlockNode | B12 | 0x4109b4 | — |
| block_13 | BlockNode | B13 | 0x410954 | — |
| block_14 | BlockNode | B14 | 0x410974 | — |
| block_15 | BlockNode | B15 | 0x410968 | — |
| block_16 | BlockNode | B16 | 0x410960 | — |
| block_17 | BlockNode | B17 | 0x41093c | — |
| block_18 | BlockNode | B18 | 0x4109b8 | — |
| block_19 | BlockNode | B19 | 0x4109c0 | — |
| stmt_0 | StmtNode | call | 0x410910 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x410910 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x410918 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x410918 | 3 |
| expr_7 | ExprNode | None (ram, 0x410944, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x410938 | 4 |
| expr_9 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x41093c | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41093c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x410940 | 7 |
| expr_15 | ExprNode | None (ram, 0x4109b8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x410944 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x410948 | 9 |
| expr_19 | ExprNode | None (ram, 0x4109c0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41094c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x410950 | 11 |
| expr_23 | ExprNode | None (ram, 0x41097c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x410954 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x410954 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x410958 | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x410958 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x41095c | 16 |
| expr_33 | ExprNode | None (ram, 0x4109b8, 1) | — | — |
| stmt_34 | StmtNode | load | 0x410960 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x410960 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x410964 | 19 |
| expr_39 | ExprNode | None (ram, 0x4109b8, 1) | — | — |
| stmt_40 | StmtNode | load | 0x410968 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x410968 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41096c | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x410970 | 23 |
| expr_47 | ExprNode | None (ram, 0x4109b8, 1) | — | — |
| stmt_48 | StmtNode | load | 0x410974 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x410974 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x410978 | 26 |
| expr_53 | ExprNode | None (ram, 0x4109b8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x410988 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x410988 | 28 |
| expr_57 | ExprNode | None (ram, 0x410994, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x410990 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x410990 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x410994 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x410994 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x41099c | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41099c | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4109a0 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4109a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x4109b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4109a4 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4109a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000071, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4109a4 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x4109a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4109a4 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4109a4 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4109a4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4109a4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4109a4 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000071, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4109a8 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4109a8 | 47 |
| expr_95 | ExprNode | None (ram, 0x41099c, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4109b0 | 48 |
| expr_97 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4109b4 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4109b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4109b8 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x4109b8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_106 | StmtNode | call | 0x4109bc | 53 |
| expr_107 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4109bc | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4109c0 | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4109c0 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x4109d0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4109d0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4109d0 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410910 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x410910 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17, 4) | inferred |
| 2 | 0x410918 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x410918 | if ((unique, 0x31600, 1)) goto (ram, 0x410944, 1) |  | (ram, 0x410944, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x410938 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 5 | 0x41093c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x41093c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x410940 | branch((ram, 0x4109b8, 1)) |  | (ram, 0x4109b8, 1) | inferred |
| 8 | 0x410944 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x410948 | branch((ram, 0x4109c0, 1)) |  | (ram, 0x4109c0, 1) | inferred |
| 10 | 0x41094c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 11 | 0x410950 | if ((register, 0x108, 1)) goto (ram, 0x41097c, 1) |  | (ram, 0x41097c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x410954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x410954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 14 | 0x410958 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x410958 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x41095c | branch((ram, 0x4109b8, 1)) |  | (ram, 0x4109b8, 1) | inferred |
| 17 | 0x410960 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x410960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 19 | 0x410964 | branch((ram, 0x4109b8, 1)) |  | (ram, 0x4109b8, 1) | inferred |
| 20 | 0x410968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x410968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 22 | 0x41096c | (register, 0x5100, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5100, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x410970 | branch((ram, 0x4109b8, 1)) |  | (ram, 0x4109b8, 1) | inferred |
| 24 | 0x410974 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x410974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 26 | 0x410978 | branch((ram, 0x4109b8, 1)) |  | (ram, 0x4109b8, 1) | inferred |
| 27 | 0x410988 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x410988 | if ((unique, 0x31500, 1)) goto (ram, 0x410994, 1) |  | (ram, 0x410994, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x410990 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x410990 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7d, 4) | inferred |
| 31 | 0x410994 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x410994 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x41099c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x41099c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x4109a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4109a0 | if ((unique, 0x31300, 1)) goto (ram, 0x4109b0, 1) |  | (ram, 0x4109b0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x4109a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x4109a4 | (unique, 0x10000071, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000071, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x4109a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x4109a4 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 41 | 0x4109a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x4109a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x4109a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8e, 4) | inferred |
| 44 | 0x4109a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x4109a4 | (unique, 0x72200, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x72200, 1) | (unique, 0x10000071, 1) | inferred |
| 46 | 0x4109a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x4109a8 | if ((unique, 0x31300, 1)) goto (ram, 0x41099c, 1) |  | (ram, 0x41099c, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x4109b0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 49 | 0x4109b4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x4109b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x4109b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 52 | 0x4109b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 53 | 0x4109bc | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x4109bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b, 4) | inferred |
| 55 | 0x4109c0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 56 | 0x4109c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x4109d0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 58 | 0x4109d0 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 59 | 0x4109d0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4108fc\n0x410918"]
    BB1["Block 1\n0x410944\n0x410948"]
    BB2["Block 2\n0x41091c\n0x410938"]
    BB3["Block 3\n0x41094c\n0x410950"]
    BB4["Block 4\n0x41097c\n0x410988"]
    BB5["Block 5\n0x41098c\n0x410990"]
    BB6["Block 6\n0x410994\n0x410998"]
    BB7["Block 7\n0x41099c\n0x4109a0"]
    BB8["Block 8\n0x4109b0\n0x4109b0"]
    BB9["Block 9\n0x4109a4\n0x4109a4"]
    BB10["Block 10\n0x4109a4\n0x4109a4"]
    BB11["Block 11\n0x4109a4\n0x4109a8"]
    BB12["Block 12\n0x4109b4\n0x4109b4"]
    BB13["Block 13\n0x410954\n0x41095c"]
    BB14["Block 14\n0x410974\n0x410978"]
    BB15["Block 15\n0x410968\n0x410970"]
    BB16["Block 16\n0x410960\n0x410964"]
    BB17["Block 17\n0x41093c\n0x410940"]
    BB18["Block 18\n0x4109b8\n0x4109bc"]
    BB19["Block 19\n0x4109c0\n0x4109d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4108fc | 0x410918 | 0 | 2 |
| 1 | 0x410944 | 0x410948 | 1 | 1 |
| 2 | 0x41091c | 0x410938 | 1 | 5 |
| 3 | 0x41094c | 0x410950 | 1 | 2 |
| 4 | 0x41097c | 0x410988 | 1 | 2 |
| 5 | 0x41098c | 0x410990 | 1 | 1 |
| 6 | 0x410994 | 0x410998 | 2 | 1 |
| 7 | 0x41099c | 0x4109a0 | 2 | 2 |
| 8 | 0x4109b0 | 0x4109b0 | 1 | 1 |
| 9 | 0x4109a4 | 0x4109a4 | 1 | 2 |
| 10 | 0x4109a4 | 0x4109a4 | 1 | 1 |
| 11 | 0x4109a4 | 0x4109a8 | 2 | 2 |
| 12 | 0x4109b4 | 0x4109b4 | 2 | 1 |
| 13 | 0x410954 | 0x41095c | 1 | 1 |
| 14 | 0x410974 | 0x410978 | 1 | 1 |
| 15 | 0x410968 | 0x410970 | 1 | 1 |
| 16 | 0x410960 | 0x410964 | 1 | 1 |
| 17 | 0x41093c | 0x410940 | 1 | 1 |
| 18 | 0x4109b8 | 0x4109bc | 6 | 1 |
| 19 | 0x4109c0 | 0x4109d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4108fc\n0x41091b"]
    BB1["Block 1\n0x41091c\n0x410927"]
    BB2["Block 2\n0x410928\n0x410937"]
    BB3["Block 3\n0x410938\n0x41093b"]
    BB4["Block 4\n0x41093c\n0x410943"]
    BB5["Block 5\n0x410944\n0x41094b"]
    BB6["Block 6\n0x41094c\n0x410953"]
    BB7["Block 7\n0x410954\n0x41095f"]
    BB8["Block 8\n0x410960\n0x410967"]
    BB9["Block 9\n0x410968\n0x410973"]
    BB10["Block 10\n0x410974\n0x41097b"]
    BB11["Block 11\n0x41097c\n0x41098b"]
    BB12["Block 12\n0x41098c\n0x410993"]
    BB13["Block 13\n0x410994\n0x41099b"]
    BB14["Block 14\n0x41099c\n0x4109a3"]
    BB15["Block 15\n0x4109a4\n0x4109ab"]
    BB16["Block 16\n0x4109ac\n0x4109af"]
    BB17["Block 17\n0x4109b0\n0x4109b3"]
    BB18["Block 18\n0x4109b4\n0x4109b7"]
    BB19["Block 19\n0x4109b8\n0x4109bf"]
    BB20["Block 20\n0x4109c0\n0x4109d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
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
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4108fc | 0x41091b | 8 |
| 1 | 0x41091c | 0x410927 | 3 |
| 2 | 0x410928 | 0x410937 | 4 |
| 3 | 0x410938 | 0x41093b | 1 |
| 4 | 0x41093c | 0x410943 | 2 |
| 5 | 0x410944 | 0x41094b | 2 |
| 6 | 0x41094c | 0x410953 | 2 |
| 7 | 0x410954 | 0x41095f | 3 |
| 8 | 0x410960 | 0x410967 | 2 |
| 9 | 0x410968 | 0x410973 | 3 |
| 10 | 0x410974 | 0x41097b | 2 |
| 11 | 0x41097c | 0x41098b | 4 |
| 12 | 0x41098c | 0x410993 | 2 |
| 13 | 0x410994 | 0x41099b | 2 |
| 14 | 0x41099c | 0x4109a3 | 2 |
| 15 | 0x4109a4 | 0x4109ab | 2 |
| 16 | 0x4109ac | 0x4109af | 1 |
| 17 | 0x4109b0 | 0x4109b3 | 1 |
| 18 | 0x4109b4 | 0x4109b7 | 1 |
| 19 | 0x4109b8 | 0x4109bf | 2 |
| 20 | 0x4109c0 | 0x4109d3 | 5 |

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
| 3 | 13 |
| 2 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 17, 16, 15, 14, 3 | out_edges=5 |
| indirect_branch | 2 | 0x410938 | None | unknown |  | branchind_only |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    alGetFloat["alGetFloat"]
    GetContextRef_callee["GetContextRef"]
    alGetFloat -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetFloat -->|"call"| raise_callee
    None_callee[""]
    alGetFloat -->|"call"| None_callee
    None_callee[""]
    alGetFloat -->|"call"| None_callee
    None_callee[""]
    alGetFloat -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFloat -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410910` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410990` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4109a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4109a4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4109b0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4109bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922eb8` | — | — | DATA | No | Yes |
| `0x86c8f8` | — | — | INDIRECTION | No | Yes |
| `0x89f3e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetFloat | — | WRITE | Yes | Yes |
