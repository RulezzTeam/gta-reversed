# Function: `alSpeedOfSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411348` |
| **Signature** | `void alSpeedOfSound(ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x411348` .. `0x4113ef` |

## Function Metadata

**Comment:**

alState.c:543
DWARF DIE: 22245c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x411348
 * Signature: void alSpeedOfSound(ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:543
   DWARF DIE: 22245c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSpeedOfSound(ALfloat value)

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
  if ((value <= 0.0) || (ABS(value) == INFINITY)) {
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
  else {
    context->SpeedOfSound = value;
    context->UpdateSources = 1;
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41135c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x41135c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x411364` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x411364` | **CBRANCH** | `` | `(ram, 0x411394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41136c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5 | `0x41136c` | **CBRANCH** | `` | `(ram, 0x4113a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x411378` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 7 | `0x41137c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 8 | `0x411380` | **CBRANCH** | `` | `(ram, 0x4113a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x411388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x411388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x411388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x41138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x41138c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41138c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x411390` | **BRANCH** | `` | `(ram, 0x4113dc, 1)` | Unconditional jump to target address |
| 16 | `0x4113a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4113a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 18 | `0x4113b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x4113b0` | **CBRANCH** | `` | `(ram, 0x4113bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4113b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 21 | `0x4113b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4113bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4113bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4113c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 25 | `0x4113c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4113c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4113c8` | **CBRANCH** | `` | `(ram, 0x4113d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4113cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4113cc` | **CALLOTHER** | `(unique, 0x1000004e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x4113cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4113cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 32 | `0x4113cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x4113cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4113cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4113cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4113cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004e, 1)` | Type cast without changing bit representation |
| 37 | `0x4113d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x4113d0` | **CBRANCH** | `` | `(ram, 0x4113c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4113d8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4113dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4113ec` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x4113ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x4113ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4113ec` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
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
| bVar3 | (unique, 0x72200, 1) | ? | — | 115 | 403 | 288 |
| context | (register, 0x4000, 8) | ? | — | 21 | 400 | 379 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 108 | 400 | 292 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 166 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 112 | 166 | 54 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 166 | 49 |
| value | (register, 0x5000, 4) | ? | — | 39 | 68 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4113cc | INT_NOTEQUAL@0x4113d0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x411348 | — |
| block_1 | BlockNode | B1 | 0x411394 | — |
| block_2 | BlockNode | B2 | 0x411368 | — |
| block_3 | BlockNode | B3 | 0x411370 | — |
| block_4 | BlockNode | B4 | 0x411384 | — |
| block_5 | BlockNode | B5 | 0x4113a4 | — |
| block_6 | BlockNode | B6 | 0x4113b4 | — |
| block_7 | BlockNode | B7 | 0x4113bc | — |
| block_8 | BlockNode | B8 | 0x4113c4 | — |
| block_9 | BlockNode | B9 | 0x4113d8 | — |
| block_10 | BlockNode | B10 | 0x4113cc | — |
| block_11 | BlockNode | B11 | 0x4113cc | — |
| block_12 | BlockNode | B12 | 0x4113cc | — |
| block_13 | BlockNode | B13 | 0x4113dc | — |
| stmt_0 | StmtNode | call | 0x41135c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41135c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x411364 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x411364 | 3 |
| expr_7 | ExprNode | None (ram, 0x411394, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41136c | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x41136c | 5 |
| expr_11 | ExprNode | None (ram, 0x4113a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x411378 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41137c | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x411380 | 8 |
| expr_17 | ExprNode | None (ram, 0x4113a4, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | store | 0x411388 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x411388 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x411388 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | store | 0x41138c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41138c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41138c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x411390 | 15 |
| expr_31 | ExprNode | None (ram, 0x4113dc, 1) | — | — |
| stmt_32 | StmtNode | return | 0x4113a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4113a0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4113b0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4113b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x4113bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4113b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4113b8 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4113bc | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4113bc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4113c4 | 24 |
| expr_49 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4113c4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4113c8 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4113c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4113d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4113cc | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4113cc | 29 |
| expr_59 | ExprNode | (unique, 0x1000004e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4113cc | 30 |
| expr_61 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_62 | StmtNode | store | 0x4113cc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4113cc | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4113cc | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4113cc | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4113cc | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4113cc | 36 |
| expr_73 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004e, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4113d0 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4113d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4113c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x4113d8 | 39 |
| expr_79 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4113dc | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4113ec | 41 |
| expr_83 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x4113ec | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4113ec | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4113ec | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41135c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x41135c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x411364 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x411364 | if ((unique, 0x31600, 1)) goto (ram, 0x411394, 1) |  | (ram, 0x411394, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x41136c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x41136c | if ((unique, 0x2b00, 1)) goto (ram, 0x4113a4, 1) |  | (ram, 0x4113a4, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x411378 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x41137c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 8 | 0x411380 | if ((register, 0x101, 1)) goto (ram, 0x4113a4, 1) |  | (ram, 0x4113a4, 1), (register, 0x101, 1) | inferred |
| 9 | 0x411388 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x411388 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x44, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x44, 4) | inferred |
| 11 | 0x411388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 12 | 0x41138c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 13 | 0x41138c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46, 4) | inferred |
| 14 | 0x41138c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x411390 | branch((ram, 0x4113dc, 1)) |  | (ram, 0x4113dc, 1) | inferred |
| 16 | 0x4113a0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4113a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x4113b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 19 | 0x4113b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4113bc, 1) |  | (ram, 0x4113bc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x4113b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 21 | 0x4113b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 22 | 0x4113bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x4113bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 24 | 0x4113c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 25 | 0x4113c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x4113c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4113c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4113d8, 1) |  | (ram, 0x4113d8, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x4113cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4113cc | (unique, 0x1000004e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 30 | 0x4113cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 31 | 0x4113cc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 32 | 0x4113cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 33 | 0x4113cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 34 | 0x4113cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 35 | 0x4113cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x4113cc | (unique, 0x72200, 1) = cast((unique, 0x1000004e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004e, 1) | inferred |
| 37 | 0x4113d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4113d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4113c4, 1) |  | (ram, 0x4113c4, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x4113d8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 40 | 0x4113dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x4113ec | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x4113ec | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x4113ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x57, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x57, 4) | inferred |
| 44 | 0x4113ec | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x411348\n0x411364"]
    BB1["Block 1\n0x411394\n0x4113a0"]
    BB2["Block 2\n0x411368\n0x41136c"]
    BB3["Block 3\n0x411370\n0x411380"]
    BB4["Block 4\n0x411384\n0x411390"]
    BB5["Block 5\n0x4113a4\n0x4113b0"]
    BB6["Block 6\n0x4113b4\n0x4113b8"]
    BB7["Block 7\n0x4113bc\n0x4113c0"]
    BB8["Block 8\n0x4113c4\n0x4113c8"]
    BB9["Block 9\n0x4113d8\n0x4113d8"]
    BB10["Block 10\n0x4113cc\n0x4113cc"]
    BB11["Block 11\n0x4113cc\n0x4113cc"]
    BB12["Block 12\n0x4113cc\n0x4113d0"]
    BB13["Block 13\n0x4113dc\n0x4113ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411348 | 0x411364 | 0 | 2 |
| 1 | 0x411394 | 0x4113a0 | 1 | 0 |
| 2 | 0x411368 | 0x41136c | 1 | 2 |
| 3 | 0x411370 | 0x411380 | 1 | 2 |
| 4 | 0x411384 | 0x411390 | 1 | 1 |
| 5 | 0x4113a4 | 0x4113b0 | 2 | 2 |
| 6 | 0x4113b4 | 0x4113b8 | 1 | 1 |
| 7 | 0x4113bc | 0x4113c0 | 2 | 1 |
| 8 | 0x4113c4 | 0x4113c8 | 2 | 2 |
| 9 | 0x4113d8 | 0x4113d8 | 1 | 1 |
| 10 | 0x4113cc | 0x4113cc | 1 | 2 |
| 11 | 0x4113cc | 0x4113cc | 1 | 1 |
| 12 | 0x4113cc | 0x4113d0 | 2 | 2 |
| 13 | 0x4113dc | 0x4113ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x411348\n0x411367"]
    BB1["Block 1\n0x411368\n0x41136f"]
    BB2["Block 2\n0x411370\n0x411383"]
    BB3["Block 3\n0x411384\n0x411393"]
    BB4["Block 4\n0x411394\n0x4113a3"]
    BB5["Block 5\n0x4113a4\n0x4113b3"]
    BB6["Block 6\n0x4113b4\n0x4113bb"]
    BB7["Block 7\n0x4113bc\n0x4113c3"]
    BB8["Block 8\n0x4113c4\n0x4113cb"]
    BB9["Block 9\n0x4113cc\n0x4113d3"]
    BB10["Block 10\n0x4113d4\n0x4113d7"]
    BB11["Block 11\n0x4113d8\n0x4113db"]
    BB12["Block 12\n0x4113dc\n0x4113ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x411348 | 0x411367 | 8 |
| 1 | 0x411368 | 0x41136f | 2 |
| 2 | 0x411370 | 0x411383 | 5 |
| 3 | 0x411384 | 0x411393 | 4 |
| 4 | 0x411394 | 0x4113a3 | 4 |
| 5 | 0x4113a4 | 0x4113b3 | 4 |
| 6 | 0x4113b4 | 0x4113bb | 2 |
| 7 | 0x4113bc | 0x4113c3 | 2 |
| 8 | 0x4113c4 | 0x4113cb | 2 |
| 9 | 0x4113cc | 0x4113d3 | 2 |
| 10 | 0x4113d4 | 0x4113d7 | 1 |
| 11 | 0x4113d8 | 0x4113db | 1 |
| 12 | 0x4113dc | 0x4113ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alSpeedOfSound["alSpeedOfSound"]
    GetContextRef_callee["GetContextRef"]
    alSpeedOfSound -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alSpeedOfSound -->|"call"| raise_callee
    None_callee[""]
    alSpeedOfSound -->|"call"| None_callee
    None_callee[""]
    alSpeedOfSound -->|"call"| None_callee
    None_callee[""]
    alSpeedOfSound -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSpeedOfSound -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x41135c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4113b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4113cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4113cc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4113d8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4113ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923288` | — | — | DATA | No | Yes |
| `0x86c940` | — | — | INDIRECTION | No | Yes |
| `0x89f520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alSpeedOfSound | — | WRITE | Yes | Yes |
