# Function: `RwStreamOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380e44` |
| **Signature** | `RwStream * RwStreamOpen(RwStreamType type, RwStreamAccessType accessType, void * pData)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x380e44` .. `0x380ed7` |

## Function Metadata

**Comment:**

bastream.cpp:866
DWARF DIE: 138d6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380e44
 * Signature: RwStream * RwStreamOpen(RwStreamType type, RwStreamAccessType accessType, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwStreamInitialize @ 0x3807a8 | (global)
 * TYPE: RwStreamType | RwStreamType
 * TYPE: RwStreamAccessType | RwStreamAccessType
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 */

/* bastream.cpp:866
   DWARF DIE: 138d6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamOpen(RwStreamType type,RwStreamAccessType accessType,void *pData)

{
  RwStream *stream;
  RwStream *pRVar1;
  
                    /* Unresolved local var: RwStream * stream@[???] */
  stream = (RwStream *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12streamModule_0));
  pRVar1 = _rwStreamInitialize(stream,1,type,accessType,pData);
  if (pRVar1 == (RwStream *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12streamModule_0),stream);
    stream = (RwStream *)0x0;
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380e64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a910, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x380e78` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x380e78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x380e78` | **CAST** | `(unique, 0x1000001c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x380e78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 5 | `0x380e7c` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x380e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x380e7c` | **CAST** | `(unique, 0x1000002c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x380e7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 9 | `0x380e84` | **CALLIND** | `(unique, 0x1000003c, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x380e84` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x380e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x380e84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 13 | `0x380e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3807a8, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 14 | `0x380e9c` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x380e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x380ea0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x380ea0` | **CBRANCH** | `` | `(ram, 0x380ec0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x380ea8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a910, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x380eb0` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x270, 8)` | Integer addition |
| 20 | `0x380eb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x380eb0` | **CAST** | `(unique, 0x10000044, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x380eb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 23 | `0x380eb4` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (register, 0x4048, 8)` | Integer addition |
| 24 | `0x380eb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x380eb4` | **CAST** | `(unique, 0x10000054, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x380eb4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 27 | `0x380eb8` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x380eb8` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x380eb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x380ebc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x380ec0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x380ec0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x380ec0` | **MULTIEQUAL** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (ram, 0x99a910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x380ec0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x380ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x380ed4` | **COPY** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4)` | Direct copy/assignment of a value |
| 37 | `0x380ed4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 60 | 60 | 0 |
| accessType | (register, 0x4008, 4) | ? | — | 60 | 60 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 60 | 60 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 60 | 233 | 173 |
| stream | (register, 0x4098, 8) | ? | — | 80 | 181 | 101 |
| stream | (register, 0x4098, 8) | ? | — | 79 | 181 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwStreamType | 1 |
| accessType | RwStreamAccessType | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x4098, 8) | 0x380ec0 | COPY@0x380ec0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380e44 | — |
| block_1 | BlockNode | B1 | 0x380ea4 | — |
| block_2 | BlockNode | B2 | 0x380ec0 | — |
| stmt_0 | StmtNode | assignment | 0x380e64 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a910, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x380e78 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x380e78 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380e78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380e78 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380e7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x380e7c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x380e7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x380e7c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | call | 0x380e84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380e84 | 10 |
| expr_21 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x380e84 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x380e84 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x380e9c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3807a8, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_28 | StmtNode | assignment | 0x380e9c | 14 |
| expr_29 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x380e9c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x380ea0 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x380ea0 | 17 |
| expr_35 | ExprNode | None (ram, 0x380ec0, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x380ea8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (ram, 0x99a910, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x380eb0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x270, 8) | — | — |
| stmt_40 | StmtNode | load | 0x380eb0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x380eb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000044, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x380eb0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x380eb4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | load | 0x380eb4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380eb4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x380eb4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x380eb8 | 27 |
| expr_55 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x380eb8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x380eb8 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x380ebc | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x380ec0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x380ec0 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x380ec0 | 33 |
| expr_67 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (ram, 0x99a910, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x380ec0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | return | 0x380ed4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x380ed4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x380ed4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380e64 | (register, 0x4048, 8) = int_sext((ram, 0x99a910, 4)) | (register, 0x4048, 8) | (ram, 0x99a910, 4) | inferred |
| 1 | 0x380e78 | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (const, 0x268, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x268, 8) | exact |
| 2 | 0x380e78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x380e78 | (unique, 0x1000001c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001c, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x380e78 | (unique, 0xc200, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8) | inferred |
| 5 | 0x380e7c | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (register, 0x4048, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8) | exact |
| 6 | 0x380e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x380e7c | (unique, 0x1000002c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002c, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x380e7c | (unique, 0xe300, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x380e84 | (unique, 0x1000003c, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x1000003c, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x380e84 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x35, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x35, 4) | inferred |
| 11 | 0x380e84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 12 | 0x380e84 | (register, 0x4000, 8) = cast((unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (unique, 0x1000003c, 8) | inferred |
| 13 | 0x380e9c | (register, 0x4000, 8) = (ram, 0x3807a8, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3807a8, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 14 | 0x380e9c | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x3c, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x380e9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x380ea0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x380ea0 | if ((unique, 0x31400, 1)) goto (ram, 0x380ec0, 1) |  | (ram, 0x380ec0, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x380ea8 | (register, 0x4048, 8) = int_sext((ram, 0x99a910, 4)) | (register, 0x4048, 8) | (ram, 0x99a910, 4) | inferred |
| 19 | 0x380eb0 | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x270, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x270, 8) | exact |
| 20 | 0x380eb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x380eb0 | (unique, 0x10000044, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000044, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x380eb0 | (unique, 0xc200, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8) | inferred |
| 23 | 0x380eb4 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (register, 0x4048, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (register, 0x4048, 8) | exact |
| 24 | 0x380eb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x380eb4 | (unique, 0x10000054, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000054, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x380eb4 | (unique, 0xe300, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8) | inferred |
| 27 | 0x380eb8 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x380eb8 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x4e, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x380eb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x380ebc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x380ec0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x380ec0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 33 | 0x380ec0 | (ram, 0x99a910, 4) = phi((ram, 0x99a910, 4), (ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (ram, 0x99a910, 4) | inferred |
| 34 | 0x380ec0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x380ed4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x380ed4 | (ram, 0x99a910, 4) = copy((ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4) | inferred |
| 37 | 0x380ed4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x380e44\n0x380ea0"]
    BB1["Block 1\n0x380ea4\n0x380ebc"]
    BB2["Block 2\n0x380ec0\n0x380ed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380e44 | 0x380ea0 | 0 | 2 |
| 1 | 0x380ea4 | 0x380ebc | 1 | 1 |
| 2 | 0x380ec0 | 0x380ed4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x380e44\n0x380ea3"]
    BB1["Block 1\n0x380ea4\n0x380ebf"]
    BB2["Block 2\n0x380ec0\n0x380ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380e44 | 0x380ea3 | 24 |
| 1 | 0x380ea4 | 0x380ebf | 7 |
| 2 | 0x380ec0 | 0x380ed7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwStreamType |
| parameter | accessType | RwStreamAccessType |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x3807a8, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamOpen["RwStreamOpen"]
    RwStreamOpen_caller["RwStreamOpen"]
    RwStreamOpen_caller --> RwStreamOpen
    None_callee[""]
    RwStreamOpen --->|"indirect"| None_callee
    _rwStreamInitialize_callee["_rwStreamInitialize"]
    RwStreamOpen -->|"call"| _rwStreamInitialize_callee
    None_callee[""]
    RwStreamOpen --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x380e84` | Yes | No |  |
| `_rwStreamInitialize` | `—` | `0x3807a8` | `0x380e9c` | No | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x380eb8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942608` | — | — | DATA | No | Yes |
| `0x322abc` | RwStreamOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x8695c0` | — | — | INDIRECTION | No | Yes |
| `0x892048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwStreamOpen | — | WRITE | Yes | Yes |
