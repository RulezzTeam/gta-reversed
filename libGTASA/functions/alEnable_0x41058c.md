# Function: `alEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41058c` |
| **Signature** | `void alEnable(ALenum capability)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x41058c` .. `0x410613` |

## Function Metadata

**Comment:**

alState.c:45
DWARF DIE: 221950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41058c
 * Signature: void alEnable(ALenum capability)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:45
   DWARF DIE: 221950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alEnable(ALenum capability)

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
  if (capability == 0x200) {
    context->SourceDistanceModel = '\x01';
    context->UpdateSources = 1;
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
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41059c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x41059c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4105a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4105a4` | **CBRANCH** | `` | `(ram, 0x4105c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4105a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 5 | `0x4105ac` | **CBRANCH** | `` | `(ram, 0x4105cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4105b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x4105b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4105b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4105b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 10 | `0x4105b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4105b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4105bc` | **BRANCH** | `` | `(ram, 0x410604, 1)` | Unconditional jump to target address |
| 13 | `0x4105c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4105c8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 15 | `0x4105d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x4105d8` | **CBRANCH** | `` | `(ram, 0x4105e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4105e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 18 | `0x4105e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4105e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4105e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4105ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x4105ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4105f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x4105f0` | **CBRANCH** | `` | `(ram, 0x410600, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4105f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x4105f4` | **CALLOTHER** | `(unique, 0x10000039, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x4105f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4105f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 29 | `0x4105f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x4105f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4105f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4105f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4105f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000039, 1)` | Type cast without changing bit representation |
| 34 | `0x4105f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4105f8` | **CBRANCH** | `` | `(ram, 0x4105ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x410600` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x410604` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x410610` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x410610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x410610` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x410610` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 79 | 259 | 180 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 90 | 129 | 39 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 129 | 46 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 88 | 129 | 41 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 86 | 260 | 174 |
| capability | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |
| context | (register, 0x4000, 8) | ? | — | 21 | 259 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| capability | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4105f4 | INT_NOTEQUAL@0x4105f8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41058c | — |
| block_1 | BlockNode | B1 | 0x4105c0 | — |
| block_2 | BlockNode | B2 | 0x4105a8 | — |
| block_3 | BlockNode | B3 | 0x4105cc | — |
| block_4 | BlockNode | B4 | 0x4105dc | — |
| block_5 | BlockNode | B5 | 0x4105e4 | — |
| block_6 | BlockNode | B6 | 0x4105ec | — |
| block_7 | BlockNode | B7 | 0x410600 | — |
| block_8 | BlockNode | B8 | 0x4105f4 | — |
| block_9 | BlockNode | B9 | 0x4105f4 | — |
| block_10 | BlockNode | B10 | 0x4105f4 | — |
| block_11 | BlockNode | B11 | 0x4105b0 | — |
| block_12 | BlockNode | B12 | 0x410604 | — |
| stmt_0 | StmtNode | call | 0x41059c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41059c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4105a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4105a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4105c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4105a8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4105ac | 5 |
| expr_11 | ExprNode | None (ram, 0x4105cc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x4105b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4105b4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4105b4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4105b8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4105b8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4105b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4105bc | 12 |
| expr_25 | ExprNode | None (ram, 0x410604, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4105c8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4105c8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4105d8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4105d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4105e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4105e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4105e0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4105e4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4105e4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4105ec | 21 |
| expr_43 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4105ec | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4105f0 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4105f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x410600, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4105f4 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x4105f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000039, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4105f4 | 27 |
| expr_55 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_56 | StmtNode | store | 0x4105f4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4105f4 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4105f4 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4105f4 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4105f4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4105f4 | 33 |
| expr_67 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000039, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4105f8 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4105f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4105ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | call | 0x410600 | 36 |
| expr_73 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x410604 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | call | 0x410610 | 38 |
| expr_77 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x410610 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x410610 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x410610 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41059c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x41059c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4105a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4105a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4105c0, 1) |  | (ram, 0x4105c0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4105a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x200, 4) | inferred |
| 5 | 0x4105ac | if ((register, 0x108, 1)) goto (ram, 0x4105cc, 1) |  | (ram, 0x4105cc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4105b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x4105b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 8 | 0x4105b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 9 | 0x4105b8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 10 | 0x4105b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 11 | 0x4105b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 12 | 0x4105bc | branch((ram, 0x410604, 1)) |  | (ram, 0x410604, 1) | inferred |
| 13 | 0x4105c8 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4105c8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x4105d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4105d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4105e4, 1) |  | (ram, 0x4105e4, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4105e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 18 | 0x4105e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46, 4) | inferred |
| 19 | 0x4105e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x4105e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 21 | 0x4105ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x4105ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x4105f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 24 | 0x4105f0 | if ((unique, 0x31300, 1)) goto (ram, 0x410600, 1) |  | (ram, 0x410600, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x4105f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x4105f4 | (unique, 0x10000039, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000039, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 27 | 0x4105f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 28 | 0x4105f4 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 29 | 0x4105f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 30 | 0x4105f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 31 | 0x4105f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x57, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x57, 4) | inferred |
| 32 | 0x4105f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x4105f4 | (unique, 0x72200, 1) = cast((unique, 0x10000039, 1)) | (unique, 0x72200, 1) | (unique, 0x10000039, 1) | inferred |
| 34 | 0x4105f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4105f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4105ec, 1) |  | (ram, 0x4105ec, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x410600 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 37 | 0x410604 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x410610 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x410610 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x410610 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3a, 4) | inferred |
| 41 | 0x410610 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x41058c\n0x4105a4"]
    BB1["Block 1\n0x4105c0\n0x4105c8"]
    BB2["Block 2\n0x4105a8\n0x4105ac"]
    BB3["Block 3\n0x4105cc\n0x4105d8"]
    BB4["Block 4\n0x4105dc\n0x4105e0"]
    BB5["Block 5\n0x4105e4\n0x4105e8"]
    BB6["Block 6\n0x4105ec\n0x4105f0"]
    BB7["Block 7\n0x410600\n0x410600"]
    BB8["Block 8\n0x4105f4\n0x4105f4"]
    BB9["Block 9\n0x4105f4\n0x4105f4"]
    BB10["Block 10\n0x4105f4\n0x4105f8"]
    BB11["Block 11\n0x4105b0\n0x4105bc"]
    BB12["Block 12\n0x410604\n0x410610"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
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
| 0 | 0x41058c | 0x4105a4 | 0 | 2 |
| 1 | 0x4105c0 | 0x4105c8 | 1 | 0 |
| 2 | 0x4105a8 | 0x4105ac | 1 | 2 |
| 3 | 0x4105cc | 0x4105d8 | 1 | 2 |
| 4 | 0x4105dc | 0x4105e0 | 1 | 1 |
| 5 | 0x4105e4 | 0x4105e8 | 2 | 1 |
| 6 | 0x4105ec | 0x4105f0 | 2 | 2 |
| 7 | 0x410600 | 0x410600 | 1 | 1 |
| 8 | 0x4105f4 | 0x4105f4 | 1 | 2 |
| 9 | 0x4105f4 | 0x4105f4 | 1 | 1 |
| 10 | 0x4105f4 | 0x4105f8 | 2 | 2 |
| 11 | 0x4105b0 | 0x4105bc | 1 | 1 |
| 12 | 0x410604 | 0x410610 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x41058c\n0x4105a7"]
    BB1["Block 1\n0x4105a8\n0x4105af"]
    BB2["Block 2\n0x4105b0\n0x4105bf"]
    BB3["Block 3\n0x4105c0\n0x4105cb"]
    BB4["Block 4\n0x4105cc\n0x4105db"]
    BB5["Block 5\n0x4105dc\n0x4105e3"]
    BB6["Block 6\n0x4105e4\n0x4105eb"]
    BB7["Block 7\n0x4105ec\n0x4105f3"]
    BB8["Block 8\n0x4105f4\n0x4105fb"]
    BB9["Block 9\n0x4105fc\n0x4105ff"]
    BB10["Block 10\n0x410600\n0x410603"]
    BB11["Block 11\n0x410604\n0x410613"]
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
| 0 | 0x41058c | 0x4105a7 | 7 |
| 1 | 0x4105a8 | 0x4105af | 2 |
| 2 | 0x4105b0 | 0x4105bf | 4 |
| 3 | 0x4105c0 | 0x4105cb | 3 |
| 4 | 0x4105cc | 0x4105db | 4 |
| 5 | 0x4105dc | 0x4105e3 | 2 |
| 6 | 0x4105e4 | 0x4105eb | 2 |
| 7 | 0x4105ec | 0x4105f3 | 2 |
| 8 | 0x4105f4 | 0x4105fb | 2 |
| 9 | 0x4105fc | 0x4105ff | 1 |
| 10 | 0x410600 | 0x410603 | 1 |
| 11 | 0x410604 | 0x410613 | 4 |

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
| parameter | capability | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alEnable["alEnable"]
    GetContextRef_callee["GetContextRef"]
    alEnable -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alEnable -->|"call"| raise_callee
    None_callee[""]
    alEnable -->|"call"| None_callee
    None_callee[""]
    alEnable -->|"call"| None_callee
    None_callee[""]
    alEnable -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alEnable -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x41059c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4105e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4105f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4105f4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410600` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410610` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e18` | — | — | DATA | No | Yes |
| `0x86c8d0` | — | — | INDIRECTION | No | Yes |
| `0x89f340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alEnable | — | WRITE | Yes | Yes |
