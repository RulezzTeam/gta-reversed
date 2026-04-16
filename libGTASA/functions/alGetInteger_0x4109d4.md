# Function: `alGetInteger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4109d4` |
| **Signature** | `ALint alGetInteger(ALenum pname)` |
| **Return Type** | `typedef ALint int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x4109d4` .. `0x410aa7` |

## Function Metadata

**Comment:**

alState.c:255
DWARF DIE: 221c77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4109d4
 * Signature: ALint alGetInteger(ALenum pname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: DistanceModel | DistanceModel
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:255
   DWARF DIE: 221c77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALint alGetInteger(ALenum pname)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  DistanceModel DVar4;
  
                    /* Unresolved local var: ALint value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    DVar4 = DisableDistance;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
    switch(pname) {
    case 0xc000:
      DVar4 = (DistanceModel)context->DopplerFactor;
      break;
    case 0xc001:
      DVar4 = (DistanceModel)context->DopplerVelocity;
      break;
    case 0xc002:
      DVar4 = context->DeferUpdates;
      break;
    case 0xc003:
      DVar4 = (DistanceModel)context->SpeedOfSound;
      break;
    default:
      if (pname == 0xd000) {
        DVar4 = context->DistanceModel;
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
        DVar4 = DisableDistance;
      }
    }
    ALCcontext_DecRef(context);
  }
  return DVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4109e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4109e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4109ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4109ec` | **CBRANCH** | `` | `(ram, 0x410a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x410a0c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x410a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x410a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x410a14` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x410a18` | **BRANCH** | `` | `(ram, 0x410a90, 1)` | Unconditional jump to target address |
| 9 | `0x410a1c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x410a20` | **BRANCH** | `` | `(ram, 0x410a98, 1)` | Unconditional jump to target address |
| 11 | `0x410a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 12 | `0x410a28` | **CBRANCH** | `` | `(ram, 0x410a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x410a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x410a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x410a30` | **BRANCH** | `` | `(ram, 0x410a90, 1)` | Unconditional jump to target address |
| 16 | `0x410a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x410a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x410a38` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x410a3c` | **BRANCH** | `` | `(ram, 0x410a90, 1)` | Unconditional jump to target address |
| 20 | `0x410a40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x410a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x410a44` | **BRANCH** | `` | `(ram, 0x410a90, 1)` | Unconditional jump to target address |
| 23 | `0x410a48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x410a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x410a4c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 26 | `0x410a50` | **BRANCH** | `` | `(ram, 0x410a90, 1)` | Unconditional jump to target address |
| 27 | `0x410a60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x410a60` | **CBRANCH** | `` | `(ram, 0x410a6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x410a68` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x410a68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x410a6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x410a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x410a74` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x410a74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x410a78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x410a78` | **CBRANCH** | `` | `(ram, 0x410a88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x410a7c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x410a7c` | **CALLOTHER** | `(unique, 0x10000059, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x410a7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x410a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 41 | `0x410a7c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x410a7c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x410a7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x410a7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x410a7c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000059, 1)` | Type cast without changing bit representation |
| 46 | `0x410a80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x410a80` | **CBRANCH** | `` | `(ram, 0x410a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x410a88` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x410a8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x410a8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x410a90` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x410a90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x410a94` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x410a94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x410a98` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x410a98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x410aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x410aa4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 59 | `0x410aa4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 130 | 227 | 97 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 123 | 227 | 104 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 128 | 227 | 99 |
| pname | (register, 0x4000, 4) | ? | — | 63 | 70 | 7 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 119 | 445 | 326 |
| context | (register, 0x4000, 8) | ? | — | 21 | 445 | 424 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 126 | 446 | 320 |
| DVar4 | (unique, 0x48f00, 4) | ? | — | 78 | 391 | 313 |
| DVar4 | (unique, 0x48f00, 4) | ? | — | 149 | 391 | 242 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 297 | 392 | 95 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 391 | 392 | 1 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 391 | 397 | 6 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 145 | 391 | 246 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 158 | 391 | 233 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 167 | 391 | 224 |
| DVar4 | (register, 0x40a0, 4) | ? | — | 392 | 393 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pname | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x410a7c | INT_NOTEQUAL@0x410a80 |
| DVar4 | (register, 0x40a0, 4) | 0x410a98 | COPY@0x410aa4 |
| DVar4 | (register, 0x40a0, 4) | 0x410a90 | MULTIEQUAL@0x410a98 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4109d4 | — |
| block_1 | BlockNode | B1 | 0x410a1c | — |
| block_2 | BlockNode | B2 | 0x4109f0 | — |
| block_3 | BlockNode | B3 | 0x410a24 | — |
| block_4 | BlockNode | B4 | 0x410a54 | — |
| block_5 | BlockNode | B5 | 0x410a64 | — |
| block_6 | BlockNode | B6 | 0x410a6c | — |
| block_7 | BlockNode | B7 | 0x410a74 | — |
| block_8 | BlockNode | B8 | 0x410a88 | — |
| block_9 | BlockNode | B9 | 0x410a7c | — |
| block_10 | BlockNode | B10 | 0x410a7c | — |
| block_11 | BlockNode | B11 | 0x410a7c | — |
| block_12 | BlockNode | B12 | 0x410a8c | — |
| block_13 | BlockNode | B13 | 0x410a2c | — |
| block_14 | BlockNode | B14 | 0x410a48 | — |
| block_15 | BlockNode | B15 | 0x410a40 | — |
| block_16 | BlockNode | B16 | 0x410a34 | — |
| block_17 | BlockNode | B17 | 0x410a10 | — |
| block_18 | BlockNode | B18 | 0x410a90 | — |
| block_19 | BlockNode | B19 | 0x410a98 | — |
| stmt_0 | StmtNode | call | 0x4109e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4109e4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4109ec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4109ec | 3 |
| expr_7 | ExprNode | None (ram, 0x410a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x410a0c | 4 |
| expr_9 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x410a10 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410a10 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x410a14 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x410a18 | 8 |
| expr_17 | ExprNode | None (ram, 0x410a90, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x410a1c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x410a20 | 10 |
| expr_21 | ExprNode | None (ram, 0x410a98, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x410a24 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x410a28 | 12 |
| expr_25 | ExprNode | None (ram, 0x410a54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x410a2c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x410a2c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x410a30 | 15 |
| expr_31 | ExprNode | None (ram, 0x410a90, 1) | — | — |
| stmt_32 | StmtNode | load | 0x410a34 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x410a34 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x410a38 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x410a3c | 19 |
| expr_39 | ExprNode | None (ram, 0x410a90, 1) | — | — |
| stmt_40 | StmtNode | load | 0x410a40 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x410a40 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x410a44 | 22 |
| expr_45 | ExprNode | None (ram, 0x410a90, 1) | — | — |
| stmt_46 | StmtNode | load | 0x410a48 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x410a48 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x410a4c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x410a50 | 26 |
| expr_53 | ExprNode | None (ram, 0x410a90, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x410a60 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x410a60 | 28 |
| expr_57 | ExprNode | None (ram, 0x410a6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x410a68 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x410a68 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x410a6c | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x410a6c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x410a74 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x410a74 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x410a78 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x410a78 | 36 |
| expr_73 | ExprNode | None (ram, 0x410a88, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x410a7c | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x410a7c | 38 |
| expr_77 | ExprNode | (unique, 0x10000059, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x410a7c | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x410a7c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_82 | StmtNode | call | 0x410a7c | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x410a7c | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x410a7c | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x410a7c | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x410a7c | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000059, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x410a80 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x410a80 | 47 |
| expr_95 | ExprNode | None (ram, 0x410a74, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | call | 0x410a88 | 48 |
| expr_97 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x410a8c | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x410a8c | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x410a90 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4), (register,... | — | — |
| stmt_104 | StmtNode | assignment | 0x410a90 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_106 | StmtNode | call | 0x410a94 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x410a94 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x410a98 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x410a98 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x410aa4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x410aa4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x410aa4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4109e4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4109e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4109ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4109ec | if ((unique, 0x31600, 1)) goto (ram, 0x410a1c, 1) |  | (ram, 0x410a1c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x410a0c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 5 | 0x410a10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x410a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x410a14 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x410a18 | branch((ram, 0x410a90, 1)) |  | (ram, 0x410a90, 1) | inferred |
| 9 | 0x410a1c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x410a20 | branch((ram, 0x410a98, 1)) |  | (ram, 0x410a98, 1) | inferred |
| 11 | 0x410a24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 12 | 0x410a28 | if ((register, 0x108, 1)) goto (ram, 0x410a54, 1) |  | (ram, 0x410a54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x410a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x410a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x410a30 | branch((ram, 0x410a90, 1)) |  | (ram, 0x410a90, 1) | inferred |
| 16 | 0x410a34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x410a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 18 | 0x410a38 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x410a3c | branch((ram, 0x410a90, 1)) |  | (ram, 0x410a90, 1) | inferred |
| 20 | 0x410a40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x410a40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 22 | 0x410a44 | branch((ram, 0x410a90, 1)) |  | (ram, 0x410a90, 1) | inferred |
| 23 | 0x410a48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x410a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 25 | 0x410a4c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x410a50 | branch((ram, 0x410a90, 1)) |  | (ram, 0x410a90, 1) | inferred |
| 27 | 0x410a60 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x410a60 | if ((unique, 0x31500, 1)) goto (ram, 0x410a6c, 1) |  | (ram, 0x410a6c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x410a68 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x410a68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 31 | 0x410a6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x410a6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x410a74 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x410a74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x410a78 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x410a78 | if ((unique, 0x31300, 1)) goto (ram, 0x410a88, 1) |  | (ram, 0x410a88, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x410a7c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x410a7c | (unique, 0x10000059, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000059, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x410a7c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x410a7c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 41 | 0x410a7c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x410a7c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x410a7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 44 | 0x410a7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x410a7c | (unique, 0x72200, 1) = cast((unique, 0x10000059, 1)) | (unique, 0x72200, 1) | (unique, 0x10000059, 1) | inferred |
| 46 | 0x410a80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x410a80 | if ((unique, 0x31300, 1)) goto (ram, 0x410a74, 1) |  | (ram, 0x410a74, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x410a88 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 49 | 0x410a8c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x410a8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x410a90 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4),... | inferred |
| 52 | 0x410a90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 53 | 0x410a94 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x410a94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x53, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x53, 4) | inferred |
| 55 | 0x410a98 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 56 | 0x410a98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x410aa4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x410aa4 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 59 | 0x410aa4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4109d4\n0x4109ec"]
    BB1["Block 1\n0x410a1c\n0x410a20"]
    BB2["Block 2\n0x4109f0\n0x410a0c"]
    BB3["Block 3\n0x410a24\n0x410a28"]
    BB4["Block 4\n0x410a54\n0x410a60"]
    BB5["Block 5\n0x410a64\n0x410a68"]
    BB6["Block 6\n0x410a6c\n0x410a70"]
    BB7["Block 7\n0x410a74\n0x410a78"]
    BB8["Block 8\n0x410a88\n0x410a88"]
    BB9["Block 9\n0x410a7c\n0x410a7c"]
    BB10["Block 10\n0x410a7c\n0x410a7c"]
    BB11["Block 11\n0x410a7c\n0x410a80"]
    BB12["Block 12\n0x410a8c\n0x410a8c"]
    BB13["Block 13\n0x410a2c\n0x410a30"]
    BB14["Block 14\n0x410a48\n0x410a50"]
    BB15["Block 15\n0x410a40\n0x410a44"]
    BB16["Block 16\n0x410a34\n0x410a3c"]
    BB17["Block 17\n0x410a10\n0x410a18"]
    BB18["Block 18\n0x410a90\n0x410a94"]
    BB19["Block 19\n0x410a98\n0x410aa4"]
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
| 0 | 0x4109d4 | 0x4109ec | 0 | 2 |
| 1 | 0x410a1c | 0x410a20 | 1 | 1 |
| 2 | 0x4109f0 | 0x410a0c | 1 | 5 |
| 3 | 0x410a24 | 0x410a28 | 1 | 2 |
| 4 | 0x410a54 | 0x410a60 | 1 | 2 |
| 5 | 0x410a64 | 0x410a68 | 1 | 1 |
| 6 | 0x410a6c | 0x410a70 | 2 | 1 |
| 7 | 0x410a74 | 0x410a78 | 2 | 2 |
| 8 | 0x410a88 | 0x410a88 | 1 | 1 |
| 9 | 0x410a7c | 0x410a7c | 1 | 2 |
| 10 | 0x410a7c | 0x410a7c | 1 | 1 |
| 11 | 0x410a7c | 0x410a80 | 2 | 2 |
| 12 | 0x410a8c | 0x410a8c | 2 | 1 |
| 13 | 0x410a2c | 0x410a30 | 1 | 1 |
| 14 | 0x410a48 | 0x410a50 | 1 | 1 |
| 15 | 0x410a40 | 0x410a44 | 1 | 1 |
| 16 | 0x410a34 | 0x410a3c | 1 | 1 |
| 17 | 0x410a10 | 0x410a18 | 1 | 1 |
| 18 | 0x410a90 | 0x410a94 | 6 | 1 |
| 19 | 0x410a98 | 0x410aa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4109d4\n0x4109ef"]
    BB1["Block 1\n0x4109f0\n0x4109fb"]
    BB2["Block 2\n0x4109fc\n0x410a0b"]
    BB3["Block 3\n0x410a0c\n0x410a0f"]
    BB4["Block 4\n0x410a10\n0x410a1b"]
    BB5["Block 5\n0x410a1c\n0x410a23"]
    BB6["Block 6\n0x410a24\n0x410a2b"]
    BB7["Block 7\n0x410a2c\n0x410a33"]
    BB8["Block 8\n0x410a34\n0x410a3f"]
    BB9["Block 9\n0x410a40\n0x410a47"]
    BB10["Block 10\n0x410a48\n0x410a53"]
    BB11["Block 11\n0x410a54\n0x410a63"]
    BB12["Block 12\n0x410a64\n0x410a6b"]
    BB13["Block 13\n0x410a6c\n0x410a73"]
    BB14["Block 14\n0x410a74\n0x410a7b"]
    BB15["Block 15\n0x410a7c\n0x410a83"]
    BB16["Block 16\n0x410a84\n0x410a87"]
    BB17["Block 17\n0x410a88\n0x410a8b"]
    BB18["Block 18\n0x410a8c\n0x410a8f"]
    BB19["Block 19\n0x410a90\n0x410a97"]
    BB20["Block 20\n0x410a98\n0x410aa7"]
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
| 0 | 0x4109d4 | 0x4109ef | 7 |
| 1 | 0x4109f0 | 0x4109fb | 3 |
| 2 | 0x4109fc | 0x410a0b | 4 |
| 3 | 0x410a0c | 0x410a0f | 1 |
| 4 | 0x410a10 | 0x410a1b | 3 |
| 5 | 0x410a1c | 0x410a23 | 2 |
| 6 | 0x410a24 | 0x410a2b | 2 |
| 7 | 0x410a2c | 0x410a33 | 2 |
| 8 | 0x410a34 | 0x410a3f | 3 |
| 9 | 0x410a40 | 0x410a47 | 2 |
| 10 | 0x410a48 | 0x410a53 | 3 |
| 11 | 0x410a54 | 0x410a63 | 4 |
| 12 | 0x410a64 | 0x410a6b | 2 |
| 13 | 0x410a6c | 0x410a73 | 2 |
| 14 | 0x410a74 | 0x410a7b | 2 |
| 15 | 0x410a7c | 0x410a83 | 2 |
| 16 | 0x410a84 | 0x410a87 | 1 |
| 17 | 0x410a88 | 0x410a8b | 1 |
| 18 | 0x410a8c | 0x410a8f | 1 |
| 19 | 0x410a90 | 0x410a97 | 2 |
| 20 | 0x410a98 | 0x410aa7 | 4 |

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
| indirect_branch | 2 | 0x410a0c | None | unknown |  | branchind_only |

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

## Call Graph

```mermaid
flowchart LR
    alGetInteger["alGetInteger"]
    GetContextRef_callee["GetContextRef"]
    alGetInteger -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetInteger -->|"call"| raise_callee
    None_callee[""]
    alGetInteger -->|"call"| None_callee
    None_callee[""]
    alGetInteger -->|"call"| None_callee
    None_callee[""]
    alGetInteger -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetInteger -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4109e4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410a68` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410a7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410a7c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410a88` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410a94` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ea8` | — | — | DATA | No | Yes |
| `0x86c900` | — | — | INDIRECTION | No | Yes |
| `0x89f400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetInteger | — | WRITE | Yes | Yes |
