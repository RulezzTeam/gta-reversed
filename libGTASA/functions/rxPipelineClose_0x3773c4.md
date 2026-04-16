# Function: `_rxPipelineClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3773c4` |
| **Signature** | `RwBool _rxPipelineClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3773c4` .. `0x37743b` |

## Function Metadata

**Comment:**

p2core.cpp:167
DWARF DIE: 103f4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3773c4
 * Signature: RwBool _rxPipelineClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListDestroy @ 0x321f10 | (global)
 * CALLEE: RxHeapDestroy @ 0x319220 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* p2core.cpp:167
   DWARF DIE: 103f4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxPipelineClose(void)

{
  if (RxPipelineInstanced != 0) {
    RwFreeListDestroy(*(RwFreeList **)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset));
    *(undefined8 *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset) = 0;
    RxHeapDestroy(_rxHeapGlobal);
    _rxHeapGlobal = (RxHeap *)0x0;
    RxPipelineInstanced = 0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3773e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a7d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3773e0` | **CBRANCH** | `` | `(ram, 0x377428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3773f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3773fc` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (register, 0x4048, 8)` | Integer addition |
| 4 | `0x3773fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3773fc` | **CAST** | `(unique, 0x10000013, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x3773fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 7 | `0x377400` | **CALL** | `` | `(ram, 0x321f10, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x377400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x377400` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x377400` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x377400` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x377408` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x377410` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x377410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x377410` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x377410` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x377410` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x377410` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x377410` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x377410` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 21 | `0x37741c` | **CALL** | `` | `(ram, 0x319220, 8), (ram, 0x99a7d8, 8)` | Direct function call |
| 22 | `0x37741c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37741c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37741c` | **INDIRECT** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37741c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x377420` | **COPY** | `(ram, 0x99a7d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x377424` | **COPY** | `(ram, 0x99a7d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x377428` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x377428` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x377428` | **MULTIEQUAL** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x377428` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x377438` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x377438` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x377438` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 35 | `0x377438` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 36 | `0x377438` | **COPY** | `(ram, 0x99a7d0, 4)` | `(ram, 0x99a7d0, 4)` | Direct copy/assignment of a value |
| 37 | `0x377438` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3773c4 | — |
| block_1 | BlockNode | B1 | 0x3773e4 | — |
| block_2 | BlockNode | B2 | 0x377428 | — |
| stmt_0 | StmtNode | assignment | 0x3773e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a7d0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3773e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x377428, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3773f8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3773fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3773fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3773fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3773fc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_14 | StmtNode | call | 0x377400 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f10, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377400 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x377400 | 9 |
| expr_19 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377400 | 10 |
| expr_21 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377400 | 11 |
| expr_23 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377408 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x377410 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | store | 0x377410 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x377410 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x377410 | 16 |
| expr_33 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x377410 | 17 |
| expr_35 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x377410 | 18 |
| expr_37 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x377410 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x377410 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_42 | StmtNode | call | 0x37741c | 21 |
| expr_43 | ExprNode | None (ram, 0x319220, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37741c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37741c | 23 |
| expr_47 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37741c | 24 |
| expr_49 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37741c | 25 |
| expr_51 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x377420 | 26 |
| expr_53 | ExprNode | (ram, 0x99a7d8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x377424 | 27 |
| expr_55 | ExprNode | (ram, 0x99a7d0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x377428 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x377428 | 29 |
| expr_59 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x377428 | 30 |
| expr_61 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x377428 | 31 |
| expr_63 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x377438 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x377438 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x377438 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x377438 | 35 |
| expr_71 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x377438 | 36 |
| expr_73 | ExprNode | (ram, 0x99a7d0, 4) (ram, 0x99a7d0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x377438 | 37 |
| expr_75 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3773e0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a7d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a7d0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3773e0 | if ((unique, 0x31500, 1)) goto (ram, 0x377428, 1) |  | (ram, 0x377428, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3773f8 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 3 | 0x3773fc | (unique, 0x1000001b, 8) = (unique, 0x10000013, 8) + (register, 0x4048, 8) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (register, 0x4048, 8) | exact |
| 4 | 0x3773fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3773fc | (unique, 0x10000013, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000013, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x3773fc | (unique, 0xe300, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8) | inferred |
| 7 | 0x377400 | (ram, 0x321f10, 8)((register, 0x4000, 8)) |  | (ram, 0x321f10, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x377400 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x377400 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x377400 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x2f, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x377400 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x2f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x377408 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 13 | 0x377410 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (register, 0x4048, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (register, 0x4048, 8) | exact |
| 14 | 0x377410 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 15 | 0x377410 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x377410 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x377410 | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x3c, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x377410 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x3c, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x3c, 4) | inferred |
| 19 | 0x377410 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x377410 | (unique, 0xe300, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8) | inferred |
| 21 | 0x37741c | (ram, 0x319220, 8)((ram, 0x99a7d8, 8)) |  | (ram, 0x319220, 8), (ram, 0x99a7d8, 8) | inferred |
| 22 | 0x37741c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 23 | 0x37741c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x42, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x42, 4) | inferred |
| 24 | 0x37741c | (ram, 0x99a7d0, 4) = indirect((ram, 0x99a7d0, 4), (const, 0x42, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (const, 0x42, 4) | inferred |
| 25 | 0x37741c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x42, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x42, 4) | inferred |
| 26 | 0x377420 | (ram, 0x99a7d8, 8) = copy((const, 0x0, 8)) | (ram, 0x99a7d8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x377424 | (ram, 0x99a7d0, 4) = copy((const, 0x0, 4)) | (ram, 0x99a7d0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x377428 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x377428 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 30 | 0x377428 | (ram, 0x99a7d0, 4) = phi((ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4), (ram, 0x99a7d0, 4) | inferred |
| 31 | 0x377428 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 32 | 0x377438 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x377438 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x377438 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 35 | 0x377438 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 36 | 0x377438 | (ram, 0x99a7d0, 4) = copy((ram, 0x99a7d0, 4)) | (ram, 0x99a7d0, 4) | (ram, 0x99a7d0, 4) | inferred |
| 37 | 0x377438 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3773c4\n0x3773e0"]
    BB1["Block 1\n0x3773e4\n0x377424"]
    BB2["Block 2\n0x377428\n0x377438"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3773c4 | 0x3773e0 | 0 | 2 |
| 1 | 0x3773e4 | 0x377424 | 1 | 1 |
| 2 | 0x377428 | 0x377438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3773c4\n0x3773e3"]
    BB1["Block 1\n0x3773e4\n0x377427"]
    BB2["Block 2\n0x377428\n0x37743b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3773c4 | 0x3773e3 | 8 |
| 1 | 0x3773e4 | 0x377427 | 17 |
| 2 | 0x377428 | 0x37743b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319220, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxPipelineClose["_rxPipelineClose"]
    _rxPipelineClose_caller["_rxPipelineClose"]
    _rxPipelineClose_caller --> _rxPipelineClose
    RwFreeListDestroy_callee["RwFreeListDestroy"]
    _rxPipelineClose -->|"call"| RwFreeListDestroy_callee
    RxHeapDestroy_callee["RxHeapDestroy"]
    _rxPipelineClose -->|"call"| RxHeapDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineClose` | `—` | `0x32a9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` | `0x377400` | No | Yes | RwFreeListDestroy |
| `RxHeapDestroy` | `—` | `0x319220` | `0x37741c` | No | Yes | RxHeapDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946598` | — | — | DATA | No | Yes |
| `0x32a9dc` | _rxPipelineClose | — | COMPUTED_CALL | Yes | Yes |
| `0x868fb8` | — | — | INDIRECTION | No | Yes |
| `0x8908e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rxPipelineClose | — | WRITE | Yes | Yes |
