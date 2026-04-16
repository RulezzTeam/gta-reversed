# Function: `RxPipelineCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377e30` |
| **Signature** | `RxPipeline * RxPipelineCreate(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x377e30` .. `0x377eab` |

## Function Metadata

**Comment:**

p2core.cpp:2259
DWARF DIE: 104785
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377e30
 * Signature: RxPipeline * RxPipelineCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RxPipeline * | RxPipeline
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* p2core.cpp:2259
   DWARF DIE: 104785
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxPipelineCreate(void)

{
  RxPipeline *__s;
  RwError local_18;
  
                    /* Unresolved local var: RxPipeline * pipeline@[???] */
  __s = (RxPipeline *)
        (**(code **)((long)RwEngineInstance + 0x268))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset));
  if (__s == (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(-0x7fffffed,0x48);
    RwErrorSet(&local_18);
  }
  else {
    memset(__s,0,0x48);
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377e50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x377e54` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x377e54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x377e54` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x377e54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 5 | `0x377e58` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x377e58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x377e58` | **CAST** | `(unique, 0x1000003c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x377e58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 9 | `0x377e5c` | **CALLIND** | `(unique, 0x1000004c, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x377e5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x377e5c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x377e5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 13 | `0x377e64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x377e64` | **CBRANCH** | `` | `(ram, 0x377e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x377e74` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 16 | `0x377e74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x377e74` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x377e78` | **BRANCH** | `` | `(ram, 0x377e9c, 1)` | Unconditional jump to target address |
| 19 | `0x377e88` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x377e8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x48, 8)` | Direct function call |
| 21 | `0x377e8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x377e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x377e8c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x377e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x377e98` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x377e98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x377e98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x377e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x377e98` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x377e9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x377e9c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x377ea0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x377ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x377ea8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 35 | `0x377ea8` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 68 | 172 | 104 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 172 | 172 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 38 | 202 | 164 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377e30 | — |
| block_1 | BlockNode | B1 | 0x377e7c | — |
| block_2 | BlockNode | B2 | 0x377e68 | — |
| block_3 | BlockNode | B3 | 0x377e9c | — |
| stmt_0 | StmtNode | assignment | 0x377e50 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x377e54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x377e54 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x377e54 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377e54 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377e58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x377e58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x377e58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377e58 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | call | 0x377e5c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x377e5c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377e5c | 11 |
| expr_23 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377e5c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x377e64 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x377e64 | 14 |
| expr_29 | ExprNode | None (ram, 0x377e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x377e74 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x48... | — | — |
| stmt_32 | StmtNode | assignment | 0x377e74 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x377e74 | 17 |
| expr_35 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x377e78 | 18 |
| expr_37 | ExprNode | None (ram, 0x377e9c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x377e88 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x377e8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x377e8c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x377e8c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x377e8c | 23 |
| expr_47 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x377e94 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x377e98 | 25 |
| expr_51 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x377e98 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x377e98 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x377e98 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x377e98 | 29 |
| expr_59 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x377e9c | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x377e9c | 31 |
| expr_63 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x377ea0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x377ea8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x377ea8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x377ea8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377e50 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 1 | 0x377e54 | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (const, 0x268, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x268, 8) | exact |
| 2 | 0x377e54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x377e54 | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x377e54 | (unique, 0xc200, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8) | inferred |
| 5 | 0x377e58 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (register, 0x4048, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8) | exact |
| 6 | 0x377e58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x377e58 | (unique, 0x1000003c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003c, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x377e58 | (unique, 0xe300, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8) | inferred |
| 9 | 0x377e5c | (unique, 0x1000004c, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x377e5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 11 | 0x377e5c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x24, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x24, 4) | inferred |
| 12 | 0x377e5c | (register, 0x4000, 8) = cast((unique, 0x1000004c, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8) | inferred |
| 13 | 0x377e64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x377e64 | if ((unique, 0x31600, 1)) goto (ram, 0x377e7c, 1) |  | (ram, 0x377e7c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x377e74 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x48, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 16 | 0x377e74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x377e74 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x377e78 | branch((ram, 0x377e9c, 1)) |  | (ram, 0x377e9c, 1) | inferred |
| 19 | 0x377e88 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x377e8c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x48, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x48, 8) | inferred |
| 21 | 0x377e8c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x44, 4) | inferred |
| 22 | 0x377e8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 23 | 0x377e8c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x44, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x44, 4) | inferred |
| 24 | 0x377e94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 25 | 0x377e98 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x377e98 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x4f, 4) | inferred |
| 27 | 0x377e98 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x377e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x377e98 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x4f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x377e9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 31 | 0x377e9c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 32 | 0x377ea0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x377ea8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x377ea8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x377ea8 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x377e30\n0x377e64"]
    BB1["Block 1\n0x377e7c\n0x377e98"]
    BB2["Block 2\n0x377e68\n0x377e78"]
    BB3["Block 3\n0x377e9c\n0x377ea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377e30 | 0x377e64 | 0 | 2 |
| 1 | 0x377e7c | 0x377e98 | 1 | 1 |
| 2 | 0x377e68 | 0x377e78 | 1 | 1 |
| 3 | 0x377e9c | 0x377ea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x377e30\n0x377e67"]
    BB1["Block 1\n0x377e68\n0x377e7b"]
    BB2["Block 2\n0x377e7c\n0x377e9b"]
    BB3["Block 3\n0x377e9c\n0x377eab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377e30 | 0x377e67 | 14 |
| 1 | 0x377e68 | 0x377e7b | 5 |
| 2 | 0x377e7c | 0x377e9b | 8 |
| 3 | 0x377e9c | 0x377eab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineCreate["RxPipelineCreate"]
    RxPipelineCreate_caller["RxPipelineCreate"]
    RxPipelineCreate_caller --> RxPipelineCreate
    None_callee[""]
    RxPipelineCreate --->|"indirect"| None_callee
    memset_callee["memset"]
    RxPipelineCreate -->|"call"| memset_callee
    _rwerror_callee["_rwerror"]
    RxPipelineCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxPipelineCreate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x31d2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x377e5c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x377e74` | No | Yes | memset |
| `_rwerror` | `—` | `0x32c620` | `0x377e8c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x377e98` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa28` | — | — | DATA | No | Yes |
| `0x31d2fc` | RxPipelineCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x869070` | — | — | INDIRECTION | No | Yes |
| `0x890ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxPipelineCreate | — | WRITE | Yes | Yes |
