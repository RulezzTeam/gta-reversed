# Function: `Shutdown`

> **Qualified Name:** `CTrain::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a09b4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7a09b4` .. `0x7a0a13` |

## Function Metadata

**Comment:**

train.cpp:597
DWARF DIE: 1192c45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a09b4
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* train.cpp:597
   DWARF DIE: 1192c45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::Shutdown(void)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if (pTrackNodes[0] != (CTrainNode *)0x0) {
    operator_delete__(pTrackNodes[0]);
  }
  pTrackNodes[0] = (CTrainNode *)0x0;
  if (pTrackNodes[1] != (CTrainNode *)0x0) {
    operator_delete__(pTrackNodes[1]);
  }
  pTrackNodes[1] = (CTrainNode *)0x0;
  if (pTrackNodes[2] != (CTrainNode *)0x0) {
    operator_delete__(pTrackNodes[2]);
  }
  pTrackNodes[2] = (CTrainNode *)0x0;
  if (pTrackNodes[3] != (CTrainNode *)0x0) {
    operator_delete__(pTrackNodes[3]);
  }
  pTrackNodes[3] = (CTrainNode *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a09cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a09cc` | **CBRANCH** | `` | `(ram, 0x7a09d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a09d0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xdb3010, 8)` | Direct function call |
| 3 | `0x7a09d0` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7a09d0` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7a09d0` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7a09d0` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7a09d4` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a09d4` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a09d4` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7a09d8` | **COPY** | `(ram, 0xdb3010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7a09dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7a09dc` | **CBRANCH** | `` | `(ram, 0x7a09e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a09e0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xdb3018, 8)` | Direct function call |
| 14 | `0x7a09e0` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7a09e0` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7a09e0` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7a09e0` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a09e4` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7a09e4` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7a09e4` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a09e8` | **COPY** | `(ram, 0xdb3018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x7a09ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7a09ec` | **CBRANCH** | `` | `(ram, 0x7a09f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a09f0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xdb3020, 8)` | Direct function call |
| 25 | `0x7a09f0` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a09f0` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a09f0` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a09f0` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a09f4` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a09f4` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7a09f4` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7a09f8` | **COPY** | `(ram, 0xdb3020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x7a09fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7a09fc` | **CBRANCH** | `` | `(ram, 0x7a0a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a0a00` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xdb3028, 8)` | Direct function call |
| 36 | `0x7a0a00` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7a0a00` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7a0a00` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7a0a00` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7a0a04` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7a0a04` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7a0a04` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7a0a08` | **COPY** | `(ram, 0xdb3028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x7a0a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7a0a10` | **COPY** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8)` | Direct copy/assignment of a value |
| 46 | `0x7a0a10` | **COPY** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8)` | Direct copy/assignment of a value |
| 47 | `0x7a0a10` | **COPY** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8)` | Direct copy/assignment of a value |
| 48 | `0x7a0a10` | **COPY** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a09b4 | — |
| block_1 | BlockNode | B1 | 0x7a09d0 | — |
| block_2 | BlockNode | B2 | 0x7a09d4 | — |
| block_3 | BlockNode | B3 | 0x7a09e0 | — |
| block_4 | BlockNode | B4 | 0x7a09e4 | — |
| block_5 | BlockNode | B5 | 0x7a09f0 | — |
| block_6 | BlockNode | B6 | 0x7a09f4 | — |
| block_7 | BlockNode | B7 | 0x7a0a00 | — |
| block_8 | BlockNode | B8 | 0x7a0a04 | — |
| stmt_0 | StmtNode | assignment | 0x7a09cc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a09cc | 1 |
| expr_3 | ExprNode | None (ram, 0x7a09d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7a09d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a09d0 | 3 |
| expr_7 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a09d0 | 4 |
| expr_9 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a09d0 | 5 |
| expr_11 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a09d0 | 6 |
| expr_13 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a09d4 | 7 |
| expr_15 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a09d4 | 8 |
| expr_17 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a09d4 | 9 |
| expr_19 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a09d8 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3010, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a09dc | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7a09dc | 12 |
| expr_25 | ExprNode | None (ram, 0x7a09e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7a09e0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a09e0 | 14 |
| expr_29 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a09e0 | 15 |
| expr_31 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a09e0 | 16 |
| expr_33 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a09e0 | 17 |
| expr_35 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a09e4 | 18 |
| expr_37 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a09e4 | 19 |
| expr_39 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a09e4 | 20 |
| expr_41 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a09e8 | 21 |
| expr_43 | ExprNode | (ram, 0xdb3018, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a09ec | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3020, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7a09ec | 23 |
| expr_47 | ExprNode | None (ram, 0x7a09f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7a09f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a09f0 | 25 |
| expr_51 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a09f0 | 26 |
| expr_53 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a09f0 | 27 |
| expr_55 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a09f0 | 28 |
| expr_57 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a09f4 | 29 |
| expr_59 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a09f4 | 30 |
| expr_61 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a09f4 | 31 |
| expr_63 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a09f8 | 32 |
| expr_65 | ExprNode | (ram, 0xdb3020, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a09fc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3028, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7a09fc | 34 |
| expr_69 | ExprNode | None (ram, 0x7a0a04, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7a0a00 | 35 |
| expr_71 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a0a00 | 36 |
| expr_73 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (const, 0x33, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a0a00 | 37 |
| expr_75 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (const, 0x33, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a0a00 | 38 |
| expr_77 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a0a00 | 39 |
| expr_79 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (const, 0x33, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a0a04 | 40 |
| expr_81 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a0a04 | 41 |
| expr_83 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a0a04 | 42 |
| expr_85 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a0a08 | 43 |
| expr_87 | ExprNode | (ram, 0xdb3028, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x7a0a10 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a0a10 | 45 |
| expr_91 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a0a10 | 46 |
| expr_93 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a0a10 | 47 |
| expr_95 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a0a10 | 48 |
| expr_97 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a09cc | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a09cc | if ((unique, 0x31600, 1)) goto (ram, 0x7a09d4, 1) |  | (ram, 0x7a09d4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7a09d0 | (ram, 0x31de60, 8)((ram, 0xdb3010, 8)) |  | (ram, 0x31de60, 8), (ram, 0xdb3010, 8) | inferred |
| 3 | 0x7a09d0 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x18, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x18, 4) | inferred |
| 4 | 0x7a09d0 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x18, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x18, 4) | inferred |
| 5 | 0x7a09d0 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x18, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x18, 4) | inferred |
| 6 | 0x7a09d0 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x18, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x18, 4) | inferred |
| 7 | 0x7a09d4 | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 8 | 0x7a09d4 | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 9 | 0x7a09d4 | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 10 | 0x7a09d8 | (ram, 0xdb3010, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3010, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7a09dc | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a09dc | if ((unique, 0x31600, 1)) goto (ram, 0x7a09e4, 1) |  | (ram, 0x7a09e4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7a09e0 | (ram, 0x31de60, 8)((ram, 0xdb3018, 8)) |  | (ram, 0x31de60, 8), (ram, 0xdb3018, 8) | inferred |
| 14 | 0x7a09e0 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x21, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x21, 4) | inferred |
| 15 | 0x7a09e0 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x21, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x21, 4) | inferred |
| 16 | 0x7a09e0 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x21, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x21, 4) | inferred |
| 17 | 0x7a09e0 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x21, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x21, 4) | inferred |
| 18 | 0x7a09e4 | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 19 | 0x7a09e4 | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 20 | 0x7a09e4 | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 21 | 0x7a09e8 | (ram, 0xdb3018, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3018, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x7a09ec | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3020, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a09ec | if ((unique, 0x31600, 1)) goto (ram, 0x7a09f4, 1) |  | (ram, 0x7a09f4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7a09f0 | (ram, 0x31de60, 8)((ram, 0xdb3020, 8)) |  | (ram, 0x31de60, 8), (ram, 0xdb3020, 8) | inferred |
| 25 | 0x7a09f0 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x2a, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x2a, 4) | inferred |
| 26 | 0x7a09f0 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x2a, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x2a, 4) | inferred |
| 27 | 0x7a09f0 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x2a, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x2a, 4) | inferred |
| 28 | 0x7a09f0 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x2a, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x2a, 4) | inferred |
| 29 | 0x7a09f4 | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 30 | 0x7a09f4 | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 31 | 0x7a09f4 | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 32 | 0x7a09f8 | (ram, 0xdb3020, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3020, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x7a09fc | (unique, 0x31600, 1) = int_notequal((ram, 0xdb3028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3028, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7a09fc | if ((unique, 0x31600, 1)) goto (ram, 0x7a0a04, 1) |  | (ram, 0x7a0a04, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7a0a00 | (ram, 0x31de60, 8)((ram, 0xdb3028, 8)) |  | (ram, 0x31de60, 8), (ram, 0xdb3028, 8) | inferred |
| 36 | 0x7a0a00 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x33, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x33, 4) | inferred |
| 37 | 0x7a0a00 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x33, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x33, 4) | inferred |
| 38 | 0x7a0a00 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x33, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x33, 4) | inferred |
| 39 | 0x7a0a00 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x33, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x33, 4) | inferred |
| 40 | 0x7a0a04 | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 41 | 0x7a0a04 | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 42 | 0x7a0a04 | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 43 | 0x7a0a08 | (ram, 0xdb3028, 8) = copy((const, 0x0, 8)) | (ram, 0xdb3028, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x7a0a10 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7a0a10 | (ram, 0xdb3010, 8) = copy((ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8) | inferred |
| 46 | 0x7a0a10 | (ram, 0xdb3018, 8) = copy((ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8) | inferred |
| 47 | 0x7a0a10 | (ram, 0xdb3020, 8) = copy((ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8) | inferred |
| 48 | 0x7a0a10 | (ram, 0xdb3028, 8) = copy((ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a09b4\n0x7a09cc"]
    BB1["Block 1\n0x7a09d0\n0x7a09d0"]
    BB2["Block 2\n0x7a09d4\n0x7a09dc"]
    BB3["Block 3\n0x7a09e0\n0x7a09e0"]
    BB4["Block 4\n0x7a09e4\n0x7a09ec"]
    BB5["Block 5\n0x7a09f0\n0x7a09f0"]
    BB6["Block 6\n0x7a09f4\n0x7a09fc"]
    BB7["Block 7\n0x7a0a00\n0x7a0a00"]
    BB8["Block 8\n0x7a0a04\n0x7a0a10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a09b4 | 0x7a09cc | 0 | 2 |
| 1 | 0x7a09d0 | 0x7a09d0 | 1 | 1 |
| 2 | 0x7a09d4 | 0x7a09dc | 2 | 2 |
| 3 | 0x7a09e0 | 0x7a09e0 | 1 | 1 |
| 4 | 0x7a09e4 | 0x7a09ec | 2 | 2 |
| 5 | 0x7a09f0 | 0x7a09f0 | 1 | 1 |
| 6 | 0x7a09f4 | 0x7a09fc | 2 | 2 |
| 7 | 0x7a0a00 | 0x7a0a00 | 1 | 1 |
| 8 | 0x7a0a04 | 0x7a0a10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a09b4\n0x7a09cf"]
    BB1["Block 1\n0x7a09d0\n0x7a09d3"]
    BB2["Block 2\n0x7a09d4\n0x7a09df"]
    BB3["Block 3\n0x7a09e0\n0x7a09e3"]
    BB4["Block 4\n0x7a09e4\n0x7a09ef"]
    BB5["Block 5\n0x7a09f0\n0x7a09f3"]
    BB6["Block 6\n0x7a09f4\n0x7a09ff"]
    BB7["Block 7\n0x7a0a00\n0x7a0a03"]
    BB8["Block 8\n0x7a0a04\n0x7a0a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a09b4 | 0x7a09cf | 7 |
| 1 | 0x7a09d0 | 0x7a09d3 | 1 |
| 2 | 0x7a09d4 | 0x7a09df | 3 |
| 3 | 0x7a09e0 | 0x7a09e3 | 1 |
| 4 | 0x7a09e4 | 0x7a09ef | 3 |
| 5 | 0x7a09f0 | 0x7a09f3 | 1 |
| 6 | 0x7a09f4 | 0x7a09ff | 3 |
| 7 | 0x7a0a00 | 0x7a0a03 | 1 |
| 8 | 0x7a0a04 | 0x7a0a13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CTrain` | `0x31ec20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7a09d0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7a09e0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7a09f0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7a0a00` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9406c0` | — | — | DATA | No | Yes |
| `0x31ec2c` | CTrain::Shutdown | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8855c0` | — | — | INDIRECTION | No | Yes |
| `0x905f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrain::Shutdown | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
