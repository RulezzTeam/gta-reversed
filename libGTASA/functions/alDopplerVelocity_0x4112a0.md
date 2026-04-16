# Function: `alDopplerVelocity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4112a0` |
| **Signature** | `void alDopplerVelocity(ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4112a0` .. `0x411347` |

## Function Metadata

**Comment:**

alState.c:524
DWARF DIE: 2223d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4112a0
 * Signature: void alDopplerVelocity(ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:524
   DWARF DIE: 2223d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDopplerVelocity(ALfloat value)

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
    context->DopplerVelocity = value;
    context->UpdateSources = 1;
  }
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4112b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4112b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4112bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4112bc` | **CBRANCH** | `` | `(ram, 0x4112ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4112c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x4112c4` | **CBRANCH** | `` | `(ram, 0x4112fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4112d0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 7 | `0x4112d4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 8 | `0x4112d8` | **CBRANCH** | `` | `(ram, 0x4112fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4112e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x4112e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4112e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4112e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 13 | `0x4112e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4112e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4112e8` | **BRANCH** | `` | `(ram, 0x411334, 1)` | Unconditional jump to target address |
| 16 | `0x4112f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4112f8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 18 | `0x411308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x411308` | **CBRANCH** | `` | `(ram, 0x411314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x411310` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 21 | `0x411310` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x411314` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x411314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41131c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 25 | `0x41131c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x411320` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x411320` | **CBRANCH** | `` | `(ram, 0x411330, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x411324` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x411324` | **CALLOTHER** | `(unique, 0x1000004b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x411324` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x411324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 32 | `0x411324` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x411324` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x411324` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x411324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x411324` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 37 | `0x411328` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x411328` | **CBRANCH** | `` | `(ram, 0x41131c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x411330` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x411334` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x411344` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x411344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x411344` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x411344` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| value | (register, 0x5000, 4) | ? | — | 47 | 344 | 297 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 118 | 165 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 165 | 54 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 116 | 165 | 49 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 107 | 394 | 287 |
| context | (register, 0x4000, 8) | ? | — | 21 | 394 | 373 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 114 | 397 | 283 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x411324 | INT_NOTEQUAL@0x411328 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4112a0 | — |
| block_1 | BlockNode | B1 | 0x4112ec | — |
| block_2 | BlockNode | B2 | 0x4112c0 | — |
| block_3 | BlockNode | B3 | 0x4112c8 | — |
| block_4 | BlockNode | B4 | 0x4112dc | — |
| block_5 | BlockNode | B5 | 0x4112fc | — |
| block_6 | BlockNode | B6 | 0x41130c | — |
| block_7 | BlockNode | B7 | 0x411314 | — |
| block_8 | BlockNode | B8 | 0x41131c | — |
| block_9 | BlockNode | B9 | 0x411330 | — |
| block_10 | BlockNode | B10 | 0x411324 | — |
| block_11 | BlockNode | B11 | 0x411324 | — |
| block_12 | BlockNode | B12 | 0x411324 | — |
| block_13 | BlockNode | B13 | 0x411334 | — |
| stmt_0 | StmtNode | call | 0x4112b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4112b4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4112bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4112bc | 3 |
| expr_7 | ExprNode | None (ram, 0x4112ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4112c0 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4112c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4112fc, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4112d0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4112d4 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4112d8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4112fc, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | store | 0x4112e0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4112e0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4112e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4112e4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4112e4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4112e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4112e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x411334, 1) | — | — |
| stmt_32 | StmtNode | return | 0x4112f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4112f8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x411308 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x411308 | 19 |
| expr_39 | ExprNode | None (ram, 0x411314, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x411310 | 20 |
| expr_41 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x411310 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x411314 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x411314 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | load | 0x41131c | 24 |
| expr_49 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41131c | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x411320 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x411320 | 27 |
| expr_55 | ExprNode | None (ram, 0x411330, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x411324 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x411324 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x411324 | 30 |
| expr_61 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_62 | StmtNode | store | 0x411324 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_64 | StmtNode | call | 0x411324 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x411324 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x411324 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x411324 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x411324 | 36 |
| expr_73 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x411328 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x411328 | 38 |
| expr_77 | ExprNode | None (ram, 0x41131c, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x411330 | 39 |
| expr_79 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x411334 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | call | 0x411344 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x411344 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x411344 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x411344 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4112b4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4112b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4112bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4112bc | if ((unique, 0x31600, 1)) goto (ram, 0x4112ec, 1) |  | (ram, 0x4112ec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4112c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4112c4 | if ((register, 0x100, 1)) goto (ram, 0x4112fc, 1) |  | (ram, 0x4112fc, 1), (register, 0x100, 1) | inferred |
| 6 | 0x4112d0 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x4112d4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 8 | 0x4112d8 | if ((register, 0x101, 1)) goto (ram, 0x4112fc, 1) |  | (ram, 0x4112fc, 1), (register, 0x101, 1) | inferred |
| 9 | 0x4112e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x4112e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 11 | 0x4112e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 12 | 0x4112e4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 13 | 0x4112e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x45, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x45, 4) | inferred |
| 14 | 0x4112e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x4112e8 | branch((ram, 0x411334, 1)) |  | (ram, 0x411334, 1) | inferred |
| 16 | 0x4112f8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4112f8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x411308 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 19 | 0x411308 | if ((unique, 0x31500, 1)) goto (ram, 0x411314, 1) |  | (ram, 0x411314, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x411310 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 21 | 0x411310 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 22 | 0x411314 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x411314 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 24 | 0x41131c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 25 | 0x41131c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x411320 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 27 | 0x411320 | if ((unique, 0x31300, 1)) goto (ram, 0x411330, 1) |  | (ram, 0x411330, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x411324 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x411324 | (unique, 0x1000004b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 30 | 0x411324 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 31 | 0x411324 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 32 | 0x411324 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 33 | 0x411324 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 34 | 0x411324 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 35 | 0x411324 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x411324 | (unique, 0x72200, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004b, 1) | inferred |
| 37 | 0x411328 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 38 | 0x411328 | if ((unique, 0x31300, 1)) goto (ram, 0x41131c, 1) |  | (ram, 0x41131c, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x411330 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 40 | 0x411334 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x411344 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x411344 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x411344 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x56, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x56, 4) | inferred |
| 44 | 0x411344 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x4112a0\n0x4112bc"]
    BB1["Block 1\n0x4112ec\n0x4112f8"]
    BB2["Block 2\n0x4112c0\n0x4112c4"]
    BB3["Block 3\n0x4112c8\n0x4112d8"]
    BB4["Block 4\n0x4112dc\n0x4112e8"]
    BB5["Block 5\n0x4112fc\n0x411308"]
    BB6["Block 6\n0x41130c\n0x411310"]
    BB7["Block 7\n0x411314\n0x411318"]
    BB8["Block 8\n0x41131c\n0x411320"]
    BB9["Block 9\n0x411330\n0x411330"]
    BB10["Block 10\n0x411324\n0x411324"]
    BB11["Block 11\n0x411324\n0x411324"]
    BB12["Block 12\n0x411324\n0x411328"]
    BB13["Block 13\n0x411334\n0x411344"]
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
| 0 | 0x4112a0 | 0x4112bc | 0 | 2 |
| 1 | 0x4112ec | 0x4112f8 | 1 | 0 |
| 2 | 0x4112c0 | 0x4112c4 | 1 | 2 |
| 3 | 0x4112c8 | 0x4112d8 | 1 | 2 |
| 4 | 0x4112dc | 0x4112e8 | 1 | 1 |
| 5 | 0x4112fc | 0x411308 | 2 | 2 |
| 6 | 0x41130c | 0x411310 | 1 | 1 |
| 7 | 0x411314 | 0x411318 | 2 | 1 |
| 8 | 0x41131c | 0x411320 | 2 | 2 |
| 9 | 0x411330 | 0x411330 | 1 | 1 |
| 10 | 0x411324 | 0x411324 | 1 | 2 |
| 11 | 0x411324 | 0x411324 | 1 | 1 |
| 12 | 0x411324 | 0x411328 | 2 | 2 |
| 13 | 0x411334 | 0x411344 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4112a0\n0x4112bf"]
    BB1["Block 1\n0x4112c0\n0x4112c7"]
    BB2["Block 2\n0x4112c8\n0x4112db"]
    BB3["Block 3\n0x4112dc\n0x4112eb"]
    BB4["Block 4\n0x4112ec\n0x4112fb"]
    BB5["Block 5\n0x4112fc\n0x41130b"]
    BB6["Block 6\n0x41130c\n0x411313"]
    BB7["Block 7\n0x411314\n0x41131b"]
    BB8["Block 8\n0x41131c\n0x411323"]
    BB9["Block 9\n0x411324\n0x41132b"]
    BB10["Block 10\n0x41132c\n0x41132f"]
    BB11["Block 11\n0x411330\n0x411333"]
    BB12["Block 12\n0x411334\n0x411347"]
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
| 0 | 0x4112a0 | 0x4112bf | 8 |
| 1 | 0x4112c0 | 0x4112c7 | 2 |
| 2 | 0x4112c8 | 0x4112db | 5 |
| 3 | 0x4112dc | 0x4112eb | 4 |
| 4 | 0x4112ec | 0x4112fb | 4 |
| 5 | 0x4112fc | 0x41130b | 4 |
| 6 | 0x41130c | 0x411313 | 2 |
| 7 | 0x411314 | 0x41131b | 2 |
| 8 | 0x41131c | 0x411323 | 2 |
| 9 | 0x411324 | 0x41132b | 2 |
| 10 | 0x41132c | 0x41132f | 1 |
| 11 | 0x411330 | 0x411333 | 1 |
| 12 | 0x411334 | 0x411347 | 5 |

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
    alDopplerVelocity["alDopplerVelocity"]
    GetContextRef_callee["GetContextRef"]
    alDopplerVelocity -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alDopplerVelocity -->|"call"| raise_callee
    None_callee[""]
    alDopplerVelocity -->|"call"| None_callee
    None_callee[""]
    alDopplerVelocity -->|"call"| None_callee
    None_callee[""]
    alDopplerVelocity -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDopplerVelocity -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4112b4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x411310` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411324` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411324` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x411330` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x411344` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923278` | — | — | DATA | No | Yes |
| `0x86c938` | — | — | INDIRECTION | No | Yes |
| `0x89f500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alDopplerVelocity | — | WRITE | Yes | Yes |
