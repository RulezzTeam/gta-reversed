# Function: `alcSetThreadContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcf6c` |
| **Signature** | `ALCboolean alcSetThreadContext(ALCcontext * context)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3fcf6c` .. `0x3fcfef` |

## Function Metadata

**Comment:**

ALc.c:2658
DWARF DIE: 21435b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcf6c
 * Signature: ALCboolean alcSetThreadContext(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VerifyContext @ 0x3fcec8 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2658
   DWARF DIE: 21435b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alcSetThreadContext(ALCcontext *context)

{
  ALCcontext *__pointer;
  ALCcontext *context_00;
  
                    /* Unresolved local var: ALCcontext * old@[???] */
  if (context == (ALCcontext *)0x0) {
    __pointer = (ALCcontext *)0x0;
  }
  else {
    __pointer = VerifyContext(context);
    if (__pointer == (ALCcontext *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
      if (TrapALCError != '\0') {
        raise(5);
      }
      LastNullDeviceError = 0xa002;
      return '\0';
    }
  }
  context_00 = pthread_getspecific(LocalContext);
  pthread_setspecific(LocalContext,__pointer);
  if (context_00 != (ALCcontext *)0x0) {
    ALCcontext_DecRef(context_00);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fcf78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3fcf78` | **CBRANCH** | `` | `(ram, 0x3fcfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fcf7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fcec8, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x3fcf7c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fcf7c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fcf7c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fcf84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3fcf84` | **CBRANCH** | `` | `(ram, 0x3fcfb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3fcf90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x3fcf90` | **CBRANCH** | `` | `(ram, 0x3fcf9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fcf98` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 11 | `0x3fcf98` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3fcf98` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3fcf98` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3fcf9c` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3fcf9c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3fcfb0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3fcfb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3fcfb4` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3fcfb4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3fcfb4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3fcfbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 22 | `0x3fcfbc` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3fcfbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3fcfbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3fcfd0` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (register, 0x4098, 8)` | Direct function call |
| 26 | `0x3fcfd0` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3fcfd0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3fcfd0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3fcfd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3fcfd4` | **CBRANCH** | `` | `(ram, 0x3fcfe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3fcfdc` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x3fcfdc` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fcfdc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fcfdc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fcfe0` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3fcfe0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3fcfe0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3fcfe4` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 39 | `0x3fcfe4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 40 | `0x3fcfe4` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 41 | `0x3fcfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x3fcfec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x3fcfec` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 44 | `0x3fcfec` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 45 | `0x3fcfec` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 46 | `0x3fcfec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x3fcfec` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 48 | `0x3fcfec` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 49 | `0x3fcfec` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 50 | `0x3fcfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context_00 | (register, 0x4000, 8) | ? | — | 62 | 75 | 13 |
| __pointer | (register, 0x4000, 8) | ? | — | 22 | 191 | 169 |
| __pointer | (register, 0x4098, 8) | ? | — | 70 | 191 | 121 |
| __pointer | (register, 0x4098, 8) | ? | — | 77 | 191 | 114 |
| context | (register, 0x4000, 8) | ? | — | 19 | 22 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __pointer | (register, 0x4098, 8) | 0x3fcfb4 | CALL@0x3fcfd0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcf6c | — |
| block_1 | BlockNode | B1 | 0x3fcfb0 | — |
| block_2 | BlockNode | B2 | 0x3fcf7c | — |
| block_3 | BlockNode | B3 | 0x3fcf88 | — |
| block_4 | BlockNode | B4 | 0x3fcf94 | — |
| block_5 | BlockNode | B5 | 0x3fcf9c | — |
| block_6 | BlockNode | B6 | 0x3fcfb4 | — |
| block_7 | BlockNode | B7 | 0x3fcfd8 | — |
| block_8 | BlockNode | B8 | 0x3fcfe0 | — |
| stmt_0 | StmtNode | assignment | 0x3fcf78 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fcf78 | 1 |
| expr_3 | ExprNode | None (ram, 0x3fcfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3fcf7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3fcec8, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fcf7c | 3 |
| expr_7 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fcf7c | 4 |
| expr_9 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fcf7c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fcf84 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3fcf84 | 7 |
| expr_15 | ExprNode | None (ram, 0x3fcfb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fcf90 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3fcf90 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fcf9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3fcf98 | 10 |
| expr_21 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fcf98 | 11 |
| expr_23 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fcf98 | 12 |
| expr_25 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fcf98 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fcf9c | 14 |
| expr_29 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fcf9c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fcfb0 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fcfb4 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fcfb4 | 18 |
| expr_37 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fcfb4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fcfb4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3fcfbc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fcfbc | 22 |
| expr_45 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fcfbc | 23 |
| expr_47 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fcfbc | 24 |
| expr_49 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3fcfd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fcfd0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fcfd0 | 27 |
| expr_55 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fcfd0 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fcfd4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3fcfd4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3fcfe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3fcfdc | 31 |
| expr_63 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fcfdc | 32 |
| expr_65 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fcfdc | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fcfdc | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fcfe0 | 35 |
| expr_71 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fcfe0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fcfe0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fcfe4 | 38 |
| expr_77 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fcfe4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fcfe4 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_82 | StmtNode | return | 0x3fcfec | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fcfec | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fcfec | 43 |
| expr_87 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fcfec | 44 |
| expr_89 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fcfec | 45 |
| expr_91 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fcfec | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fcfec | 47 |
| expr_95 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fcfec | 48 |
| expr_97 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa002, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fcfec | 49 |
| expr_99 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_100 | StmtNode | return | 0x3fcfec | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fcf78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fcf78 | if ((unique, 0x31600, 1)) goto (ram, 0x3fcfb0, 1) |  | (ram, 0x3fcfb0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fcf7c | (register, 0x4000, 8) = (ram, 0x3fcec8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3fcec8, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3fcf7c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x16, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x16, 4) | inferred |
| 4 | 0x3fcf7c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x16, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x16, 4) | inferred |
| 5 | 0x3fcf7c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x16, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x16, 4) | inferred |
| 6 | 0x3fcf84 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3fcf84 | if ((unique, 0x31400, 1)) goto (ram, 0x3fcfb4, 1) |  | (ram, 0x3fcfb4, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x3fcf90 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3fcf90 | if ((unique, 0x31500, 1)) goto (ram, 0x3fcf9c, 1) |  | (ram, 0x3fcf9c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3fcf98 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 11 | 0x3fcf98 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x22, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x22, 4) | inferred |
| 12 | 0x3fcf98 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x22, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x22, 4) | inferred |
| 13 | 0x3fcf98 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x22, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x22, 4) | inferred |
| 14 | 0x3fcf9c | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 15 | 0x3fcf9c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 16 | 0x3fcfb0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3fcfb4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x3fcfb4 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 19 | 0x3fcfb4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 20 | 0x3fcfb4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 21 | 0x3fcfbc | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 22 | 0x3fcfbc | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x3e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x3fcfbc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x3e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x3fcfbc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x3e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x3e, 4) | inferred |
| 25 | 0x3fcfd0 | (ram, 0x31b790, 8)((ram, 0x9b3f70, 4), (register, 0x4098, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (register, 0x4098, 8) | inferred |
| 26 | 0x3fcfd0 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x46, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x46, 4) | inferred |
| 27 | 0x3fcfd0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x46, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x46, 4) | inferred |
| 28 | 0x3fcfd0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x46, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x46, 4) | inferred |
| 29 | 0x3fcfd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3fcfd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fcfe0, 1) |  | (ram, 0x3fcfe0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3fcfdc | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3fcfdc | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x4b, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x3fcfdc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x4b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x3fcfdc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x4b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x4b, 4) | inferred |
| 35 | 0x3fcfe0 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 36 | 0x3fcfe0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 37 | 0x3fcfe0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 38 | 0x3fcfe4 | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 39 | 0x3fcfe4 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 40 | 0x3fcfe4 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 41 | 0x3fcfec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x3fcfec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x3fcfec | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 44 | 0x3fcfec | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 45 | 0x3fcfec | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 46 | 0x3fcfec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x3fcfec | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 48 | 0x3fcfec | (ram, 0x9b40e8, 4) = copy((const, 0xa002, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa002, 4) | inferred |
| 49 | 0x3fcfec | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 50 | 0x3fcfec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcf6c\n0x3fcf78"]
    BB1["Block 1\n0x3fcfb0\n0x3fcfb0"]
    BB2["Block 2\n0x3fcf7c\n0x3fcf84"]
    BB3["Block 3\n0x3fcf88\n0x3fcf90"]
    BB4["Block 4\n0x3fcf94\n0x3fcf98"]
    BB5["Block 5\n0x3fcf9c\n0x3fcfec"]
    BB6["Block 6\n0x3fcfb4\n0x3fcfd4"]
    BB7["Block 7\n0x3fcfd8\n0x3fcfdc"]
    BB8["Block 8\n0x3fcfe0\n0x3fcfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcf6c | 0x3fcf78 | 0 | 2 |
| 1 | 0x3fcfb0 | 0x3fcfb0 | 1 | 1 |
| 2 | 0x3fcf7c | 0x3fcf84 | 1 | 2 |
| 3 | 0x3fcf88 | 0x3fcf90 | 1 | 2 |
| 4 | 0x3fcf94 | 0x3fcf98 | 1 | 1 |
| 5 | 0x3fcf9c | 0x3fcfec | 2 | 0 |
| 6 | 0x3fcfb4 | 0x3fcfd4 | 2 | 2 |
| 7 | 0x3fcfd8 | 0x3fcfdc | 1 | 1 |
| 8 | 0x3fcfe0 | 0x3fcfec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcf6c\n0x3fcf7b"]
    BB1["Block 1\n0x3fcf7c\n0x3fcf87"]
    BB2["Block 2\n0x3fcf88\n0x3fcf93"]
    BB3["Block 3\n0x3fcf94\n0x3fcf9b"]
    BB4["Block 4\n0x3fcf9c\n0x3fcfaf"]
    BB5["Block 5\n0x3fcfb0\n0x3fcfb3"]
    BB6["Block 6\n0x3fcfb4\n0x3fcfd7"]
    BB7["Block 7\n0x3fcfd8\n0x3fcfdf"]
    BB8["Block 8\n0x3fcfe0\n0x3fcfe3"]
    BB9["Block 9\n0x3fcfe4\n0x3fcfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcf6c | 0x3fcf7b | 4 |
| 1 | 0x3fcf7c | 0x3fcf87 | 3 |
| 2 | 0x3fcf88 | 0x3fcf93 | 3 |
| 3 | 0x3fcf94 | 0x3fcf9b | 2 |
| 4 | 0x3fcf9c | 0x3fcfaf | 5 |
| 5 | 0x3fcfb0 | 0x3fcfb3 | 1 |
| 6 | 0x3fcfb4 | 0x3fcfd7 | 9 |
| 7 | 0x3fcfd8 | 0x3fcfdf | 2 |
| 8 | 0x3fcfe0 | 0x3fcfe3 | 1 |
| 9 | 0x3fcfe4 | 0x3fcfef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fcec8, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcSetThreadContext["alcSetThreadContext"]
    VerifyContext_callee["VerifyContext"]
    alcSetThreadContext -->|"call"| VerifyContext_callee
    raise_callee["raise"]
    alcSetThreadContext -->|"call"| raise_callee
    pthread_getspecific_callee["pthread_getspecific"]
    alcSetThreadContext -->|"call"| pthread_getspecific_callee
    pthread_setspecific_callee["pthread_setspecific"]
    alcSetThreadContext -->|"call"| pthread_setspecific_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alcSetThreadContext -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VerifyContext` | `—` | `0x3fcec8` | `0x3fcf7c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fcf98` | No | Yes | raise |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3fcfbc` | No | Yes | pthread_getspecific |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x3fcfd0` | No | Yes | pthread_setspecific |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcfdc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922dc8` | — | — | DATA | No | Yes |
| `0x86c468` | — | — | INDIRECTION | No | Yes |
| `0x89de10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcSetThreadContext | — | WRITE | Yes | Yes |
