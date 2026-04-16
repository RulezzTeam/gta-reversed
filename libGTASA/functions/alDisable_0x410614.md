# Function: `alDisable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410614` |
| **Signature** | `void alDisable(ALenum capability)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x410614` .. `0x41069b` |

## Function Metadata

**Comment:**

alState.c:70
DWARF DIE: 2219d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410614
 * Signature: void alDisable(ALenum capability)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:70
   DWARF DIE: 2219d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDisable(ALenum capability)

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
    context->SourceDistanceModel = '\0';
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
| 0 | `0x410624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x410624` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41062c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x41062c` | **CBRANCH** | `` | `(ram, 0x410648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x410630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 5 | `0x410634` | **CBRANCH** | `` | `(ram, 0x410654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41063c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x41063c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41063c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x410640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 10 | `0x410640` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x410640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x410644` | **BRANCH** | `` | `(ram, 0x41068c, 1)` | Unconditional jump to target address |
| 13 | `0x410650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x410650` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 15 | `0x410660` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x410660` | **CBRANCH** | `` | `(ram, 0x41066c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x410668` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 18 | `0x410668` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41066c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41066c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x410674` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x410674` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x410678` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x410678` | **CBRANCH** | `` | `(ram, 0x410688, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x41067c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x41067c` | **CALLOTHER** | `(unique, 0x10000039, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x41067c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x41067c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 29 | `0x41067c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x41067c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41067c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41067c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41067c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000039, 1)` | Type cast without changing bit representation |
| 34 | `0x410680` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x410680` | **CBRANCH** | `` | `(ram, 0x410674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x410688` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x41068c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x410698` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x410698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x410698` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x410698` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 91 | 131 | 40 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 84 | 131 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 89 | 131 | 42 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 80 | 260 | 180 |
| context | (register, 0x4000, 8) | ? | — | 21 | 260 | 239 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 87 | 261 | 174 |
| capability | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| capability | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x41067c | INT_NOTEQUAL@0x410680 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410614 | — |
| block_1 | BlockNode | B1 | 0x410648 | — |
| block_2 | BlockNode | B2 | 0x410630 | — |
| block_3 | BlockNode | B3 | 0x410654 | — |
| block_4 | BlockNode | B4 | 0x410664 | — |
| block_5 | BlockNode | B5 | 0x41066c | — |
| block_6 | BlockNode | B6 | 0x410674 | — |
| block_7 | BlockNode | B7 | 0x410688 | — |
| block_8 | BlockNode | B8 | 0x41067c | — |
| block_9 | BlockNode | B9 | 0x41067c | — |
| block_10 | BlockNode | B10 | 0x41067c | — |
| block_11 | BlockNode | B11 | 0x410638 | — |
| block_12 | BlockNode | B12 | 0x41068c | — |
| stmt_0 | StmtNode | call | 0x410624 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x410624 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41062c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x41062c | 3 |
| expr_7 | ExprNode | None (ram, 0x410648, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x410630 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x410634 | 5 |
| expr_11 | ExprNode | None (ram, 0x410654, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x41063c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41063c | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41063c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x410640 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x410640 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x410640 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x410644 | 12 |
| expr_25 | ExprNode | None (ram, 0x41068c, 1) | — | — |
| stmt_26 | StmtNode | return | 0x410650 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x410650 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x410660 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x410660 | 16 |
| expr_33 | ExprNode | None (ram, 0x41066c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x410668 | 17 |
| expr_35 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x410668 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41066c | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41066c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | load | 0x410674 | 21 |
| expr_43 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x410674 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x410678 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x410678 | 24 |
| expr_49 | ExprNode | None (ram, 0x410688, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x41067c | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x41067c | 26 |
| expr_53 | ExprNode | (unique, 0x10000039, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x41067c | 27 |
| expr_55 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_56 | StmtNode | store | 0x41067c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_58 | StmtNode | call | 0x41067c | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41067c | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x41067c | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41067c | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41067c | 33 |
| expr_67 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000039, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x410680 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x410680 | 35 |
| expr_71 | ExprNode | None (ram, 0x410674, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | call | 0x410688 | 36 |
| expr_73 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41068c | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | call | 0x410698 | 38 |
| expr_77 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x410698 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x410698 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x410698 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410624 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x410624 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x41062c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x41062c | if ((unique, 0x31600, 1)) goto (ram, 0x410648, 1) |  | (ram, 0x410648, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x410630 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x200, 4) | inferred |
| 5 | 0x410634 | if ((register, 0x108, 1)) goto (ram, 0x410654, 1) |  | (ram, 0x410654, 1), (register, 0x108, 1) | inferred |
| 6 | 0x41063c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x41063c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29, 4) | inferred |
| 8 | 0x41063c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 9 | 0x410640 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 10 | 0x410640 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b, 4) | inferred |
| 11 | 0x410640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 12 | 0x410644 | branch((ram, 0x41068c, 1)) |  | (ram, 0x41068c, 1) | inferred |
| 13 | 0x410650 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x410650 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x410660 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 16 | 0x410660 | if ((unique, 0x31500, 1)) goto (ram, 0x41066c, 1) |  | (ram, 0x41066c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x410668 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 18 | 0x410668 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47, 4) | inferred |
| 19 | 0x41066c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x41066c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 21 | 0x410674 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x410674 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x410678 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 24 | 0x410678 | if ((unique, 0x31300, 1)) goto (ram, 0x410688, 1) |  | (ram, 0x410688, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x41067c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x41067c | (unique, 0x10000039, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000039, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 27 | 0x41067c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 28 | 0x41067c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 29 | 0x41067c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 30 | 0x41067c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 31 | 0x41067c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x58, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x58, 4) | inferred |
| 32 | 0x41067c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x41067c | (unique, 0x72200, 1) = cast((unique, 0x10000039, 1)) | (unique, 0x72200, 1) | (unique, 0x10000039, 1) | inferred |
| 34 | 0x410680 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x410680 | if ((unique, 0x31300, 1)) goto (ram, 0x410674, 1) |  | (ram, 0x410674, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x410688 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 37 | 0x41068c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x410698 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x410698 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x410698 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3b, 4) | inferred |
| 41 | 0x410698 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x410614\n0x41062c"]
    BB1["Block 1\n0x410648\n0x410650"]
    BB2["Block 2\n0x410630\n0x410634"]
    BB3["Block 3\n0x410654\n0x410660"]
    BB4["Block 4\n0x410664\n0x410668"]
    BB5["Block 5\n0x41066c\n0x410670"]
    BB6["Block 6\n0x410674\n0x410678"]
    BB7["Block 7\n0x410688\n0x410688"]
    BB8["Block 8\n0x41067c\n0x41067c"]
    BB9["Block 9\n0x41067c\n0x41067c"]
    BB10["Block 10\n0x41067c\n0x410680"]
    BB11["Block 11\n0x410638\n0x410644"]
    BB12["Block 12\n0x41068c\n0x410698"]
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
| 0 | 0x410614 | 0x41062c | 0 | 2 |
| 1 | 0x410648 | 0x410650 | 1 | 0 |
| 2 | 0x410630 | 0x410634 | 1 | 2 |
| 3 | 0x410654 | 0x410660 | 1 | 2 |
| 4 | 0x410664 | 0x410668 | 1 | 1 |
| 5 | 0x41066c | 0x410670 | 2 | 1 |
| 6 | 0x410674 | 0x410678 | 2 | 2 |
| 7 | 0x410688 | 0x410688 | 1 | 1 |
| 8 | 0x41067c | 0x41067c | 1 | 2 |
| 9 | 0x41067c | 0x41067c | 1 | 1 |
| 10 | 0x41067c | 0x410680 | 2 | 2 |
| 11 | 0x410638 | 0x410644 | 1 | 1 |
| 12 | 0x41068c | 0x410698 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x410614\n0x41062f"]
    BB1["Block 1\n0x410630\n0x410637"]
    BB2["Block 2\n0x410638\n0x410647"]
    BB3["Block 3\n0x410648\n0x410653"]
    BB4["Block 4\n0x410654\n0x410663"]
    BB5["Block 5\n0x410664\n0x41066b"]
    BB6["Block 6\n0x41066c\n0x410673"]
    BB7["Block 7\n0x410674\n0x41067b"]
    BB8["Block 8\n0x41067c\n0x410683"]
    BB9["Block 9\n0x410684\n0x410687"]
    BB10["Block 10\n0x410688\n0x41068b"]
    BB11["Block 11\n0x41068c\n0x41069b"]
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
| 0 | 0x410614 | 0x41062f | 7 |
| 1 | 0x410630 | 0x410637 | 2 |
| 2 | 0x410638 | 0x410647 | 4 |
| 3 | 0x410648 | 0x410653 | 3 |
| 4 | 0x410654 | 0x410663 | 4 |
| 5 | 0x410664 | 0x41066b | 2 |
| 6 | 0x41066c | 0x410673 | 2 |
| 7 | 0x410674 | 0x41067b | 2 |
| 8 | 0x41067c | 0x410683 | 2 |
| 9 | 0x410684 | 0x410687 | 1 |
| 10 | 0x410688 | 0x41068b | 1 |
| 11 | 0x41068c | 0x41069b | 4 |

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
    alDisable["alDisable"]
    GetContextRef_callee["GetContextRef"]
    alDisable -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alDisable -->|"call"| raise_callee
    None_callee[""]
    alDisable -->|"call"| None_callee
    None_callee[""]
    alDisable -->|"call"| None_callee
    None_callee[""]
    alDisable -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDisable -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410624` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410668` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41067c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41067c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410688` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410698` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e28` | — | — | DATA | No | Yes |
| `0x86c8d8` | — | — | INDIRECTION | No | Yes |
| `0x89f360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alDisable | — | WRITE | Yes | Yes |
