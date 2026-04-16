# Function: `alDopplerFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4111f8` |
| **Signature** | `void alDopplerFactor(ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4111f8` .. `0x41129f` |

## Function Metadata

**Comment:**

alState.c:505
DWARF DIE: 22234a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4111f8
 * Signature: void alDopplerFactor(ALfloat value)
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
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:505
   DWARF DIE: 22234a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDopplerFactor(ALfloat value)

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
  if ((value < 0.0) || (ABS(value) == INFINITY)) {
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
    context->DopplerFactor = value;
    context->UpdateSources = 1;
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41120c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x41120c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x411214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x411214` | **CBRANCH** | `` | `(ram, 0x411244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x411218` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x41121c` | **CBRANCH** | `` | `(ram, 0x411254, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x411228` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 7 | `0x41122c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 8 | `0x411230` | **CBRANCH** | `` | `(ram, 0x411254, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x411238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x411238` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x411238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x41123c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x41123c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41123c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x411240` | **BRANCH** | `` | `(ram, 0x41128c, 1)` | Unconditional jump to target address |
| 16 | `0x411250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x411250` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 18 | `0x411260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x411260` | **CBRANCH** | `` | `(ram, 0x41126c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x411268` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 21 | `0x411268` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41126c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x41126c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x411274` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 25 | `0x411274` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x411278` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x411278` | **CBRANCH** | `` | `(ram, 0x411288, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x41127c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x41127c` | **CALLOTHER** | `(unique, 0x1000004b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x41127c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x41127c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 32 | `0x41127c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x41127c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41127c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41127c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x41127c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 37 | `0x411280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x411280` | **CBRANCH** | `` | `(ram, 0x411274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x411288` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x41128c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x41129c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x41129c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x41129c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41129c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 118 | 165 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 165 | 54 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 116 | 165 | 49 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 107 | 394 | 287 |
| context | (register, 0x4000, 8) | ? | — | 21 | 394 | 373 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 114 | 397 | 283 |
| value | (register, 0x5000, 4) | ? | — | 47 | 344 | 297 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x41127c | INT_NOTEQUAL@0x411280 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4111f8 | — |
| block_1 | BlockNode | B1 | 0x411244 | — |
| block_2 | BlockNode | B2 | 0x411218 | — |
| block_3 | BlockNode | B3 | 0x411220 | — |
| block_4 | BlockNode | B4 | 0x411234 | — |
| block_5 | BlockNode | B5 | 0x411254 | — |
| block_6 | BlockNode | B6 | 0x411264 | — |
| block_7 | BlockNode | B7 | 0x41126c | — |
| block_8 | BlockNode | B8 | 0x411274 | — |
| block_9 | BlockNode | B9 | 0x411288 | — |
| block_10 | BlockNode | B10 | 0x41127c | — |
| block_11 | BlockNode | B11 | 0x41127c | — |
| block_12 | BlockNode | B12 | 0x41127c | — |
| block_13 | BlockNode | B13 | 0x41128c | — |
| stmt_0 | StmtNode | call | 0x41120c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41120c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x411214 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x411214 | 3 |
| expr_7 | ExprNode | None (ram, 0x411244, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x411218 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x41121c | 5 |
| expr_11 | ExprNode | None (ram, 0x411254, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x411228 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41122c | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x411230 | 8 |
| expr_17 | ExprNode | None (ram, 0x411254, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | store | 0x411238 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x411238 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x411238 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | store | 0x41123c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41123c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41123c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x411240 | 15 |
| expr_31 | ExprNode | None (ram, 0x41128c, 1) | — | — |
| stmt_32 | StmtNode | return | 0x411250 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x411250 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x411260 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x411260 | 19 |
| expr_39 | ExprNode | None (ram, 0x41126c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x411268 | 20 |
| expr_41 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x411268 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41126c | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x41126c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | load | 0x411274 | 24 |
| expr_49 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x411274 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x411278 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x411278 | 27 |
| expr_55 | ExprNode | None (ram, 0x411288, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41127c | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x41127c | 29 |
| expr_59 | ExprNode | (unique, 0x1000004b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x41127c | 30 |
| expr_61 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_62 | StmtNode | store | 0x41127c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_64 | StmtNode | call | 0x41127c | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41127c | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41127c | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41127c | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41127c | 36 |
| expr_73 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x411280 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x411280 | 38 |
| expr_77 | ExprNode | None (ram, 0x411274, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x411288 | 39 |
| expr_79 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41128c | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | call | 0x41129c | 41 |
| expr_83 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x41129c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41129c | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41129c | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41120c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x41120c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x411214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x411214 | if ((unique, 0x31600, 1)) goto (ram, 0x411244, 1) |  | (ram, 0x411244, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x411218 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x41121c | if ((register, 0x100, 1)) goto (ram, 0x411254, 1) |  | (ram, 0x411254, 1), (register, 0x100, 1) | inferred |
| 6 | 0x411228 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x41122c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 8 | 0x411230 | if ((register, 0x101, 1)) goto (ram, 0x411254, 1) |  | (ram, 0x411254, 1), (register, 0x101, 1) | inferred |
| 9 | 0x411238 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x411238 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 11 | 0x411238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x41123c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 13 | 0x41123c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x45, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x45, 4) | inferred |
| 14 | 0x41123c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x411240 | branch((ram, 0x41128c, 1)) |  | (ram, 0x41128c, 1) | inferred |
| 16 | 0x411250 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x411250 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x411260 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 19 | 0x411260 | if ((unique, 0x31500, 1)) goto (ram, 0x41126c, 1) |  | (ram, 0x41126c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x411268 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 21 | 0x411268 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 22 | 0x41126c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x41126c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 24 | 0x411274 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 25 | 0x411274 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x411278 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 27 | 0x411278 | if ((unique, 0x31300, 1)) goto (ram, 0x411288, 1) |  | (ram, 0x411288, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x41127c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x41127c | (unique, 0x1000004b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 30 | 0x41127c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 31 | 0x41127c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 32 | 0x41127c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 33 | 0x41127c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 34 | 0x41127c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 35 | 0x41127c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x41127c | (unique, 0x72200, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004b, 1) | inferred |
| 37 | 0x411280 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 38 | 0x411280 | if ((unique, 0x31300, 1)) goto (ram, 0x411274, 1) |  | (ram, 0x411274, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x411288 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 40 | 0x41128c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x41129c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x41129c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x41129c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x56, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x56, 4) | inferred |
| 44 | 0x41129c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x4111f8\n0x411214"]
    BB1["Block 1\n0x411244\n0x411250"]
    BB2["Block 2\n0x411218\n0x41121c"]
    BB3["Block 3\n0x411220\n0x411230"]
    BB4["Block 4\n0x411234\n0x411240"]
    BB5["Block 5\n0x411254\n0x411260"]
    BB6["Block 6\n0x411264\n0x411268"]
    BB7["Block 7\n0x41126c\n0x411270"]
    BB8["Block 8\n0x411274\n0x411278"]
    BB9["Block 9\n0x411288\n0x411288"]
    BB10["Block 10\n0x41127c\n0x41127c"]
    BB11["Block 11\n0x41127c\n0x41127c"]
    BB12["Block 12\n0x41127c\n0x411280"]
    BB13["Block 13\n0x41128c\n0x41129c"]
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
| 0 | 0x4111f8 | 0x411214 | 0 | 2 |
| 1 | 0x411244 | 0x411250 | 1 | 0 |
| 2 | 0x411218 | 0x41121c | 1 | 2 |
| 3 | 0x411220 | 0x411230 | 1 | 2 |
| 4 | 0x411234 | 0x411240 | 1 | 1 |
| 5 | 0x411254 | 0x411260 | 2 | 2 |
| 6 | 0x411264 | 0x411268 | 1 | 1 |
| 7 | 0x41126c | 0x411270 | 2 | 1 |
| 8 | 0x411274 | 0x411278 | 2 | 2 |
| 9 | 0x411288 | 0x411288 | 1 | 1 |
| 10 | 0x41127c | 0x41127c | 1 | 2 |
| 11 | 0x41127c | 0x41127c | 1 | 1 |
| 12 | 0x41127c | 0x411280 | 2 | 2 |
| 13 | 0x41128c | 0x41129c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4111f8\n0x411217"]
    BB1["Block 1\n0x411218\n0x41121f"]
    BB2["Block 2\n0x411220\n0x411233"]
    BB3["Block 3\n0x411234\n0x411243"]
    BB4["Block 4\n0x411244\n0x411253"]
    BB5["Block 5\n0x411254\n0x411263"]
    BB6["Block 6\n0x411264\n0x41126b"]
    BB7["Block 7\n0x41126c\n0x411273"]
    BB8["Block 8\n0x411274\n0x41127b"]
    BB9["Block 9\n0x41127c\n0x411283"]
    BB10["Block 10\n0x411284\n0x411287"]
    BB11["Block 11\n0x411288\n0x41128b"]
    BB12["Block 12\n0x41128c\n0x41129f"]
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
| 0 | 0x4111f8 | 0x411217 | 8 |
| 1 | 0x411218 | 0x41121f | 2 |
| 2 | 0x411220 | 0x411233 | 5 |
| 3 | 0x411234 | 0x411243 | 4 |
| 4 | 0x411244 | 0x411253 | 4 |
| 5 | 0x411254 | 0x411263 | 4 |
| 6 | 0x411264 | 0x41126b | 2 |
| 7 | 0x41126c | 0x411273 | 2 |
| 8 | 0x411274 | 0x41127b | 2 |
| 9 | 0x41127c | 0x411283 | 2 |
| 10 | 0x411284 | 0x411287 | 1 |
| 11 | 0x411288 | 0x41128b | 1 |
| 12 | 0x41128c | 0x41129f | 5 |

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
    alDopplerFactor["alDopplerFactor"]
    GetContextRef_callee["GetContextRef"]
    alDopplerFactor -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alDopplerFactor -->|"call"| raise_callee
    None_callee[""]
    alDopplerFactor -->|"call"| None_callee
    None_callee[""]
    alDopplerFactor -->|"call"| None_callee
    None_callee[""]
    alDopplerFactor -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDopplerFactor -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x41120c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x411268` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41127c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41127c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x411288` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x41129c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923268` | — | — | DATA | No | Yes |
| `0x86c930` | — | — | INDIRECTION | No | Yes |
| `0x89f4e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alDopplerFactor | — | WRITE | Yes | Yes |
