# Function: `flip_blocks_dxtc1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x435320` |
| **Signature** | `void flip_blocks_dxtc1(DXTColBlock * line, NvS32 numBlocks)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x435320` .. `0x43535b` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:119
DWARF DIE: 2521b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x435320
 * Signature: void flip_blocks_dxtc1(DXTColBlock * line, NvS32 numBlocks)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: NvU8 * | NvU8
 * TYPE: typedef NvU8 uchar | typedef NvU8 uchar
 * TYPE: DXTColBlock * | DXTColBlock
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 */

/* nv_hhdds.cpp:119
   DWARF DIE: 2521b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void flip_blocks_dxtc1(DXTColBlock *line,NvS32 numBlocks)

{
  NvU8 NVar1;
  NvU8 NVar2;
  NvU8 *pNVar3;
  
                    /* Unresolved local var: DXTColBlock * curblock@[DW_OP_reg0(x0)]
                       Unresolved local var: NvS32 i@[???] */
  if (0 < numBlocks) {
    pNVar3 = line->row + 3;
    do {
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar1 = pNVar3[-3];
                    /* Begin: inline void NvSwapChar(NvU8 * a, NvU8 * b) */
      NVar2 = pNVar3[-2];
      numBlocks = numBlocks + -1;
      pNVar3[-3] = *pNVar3;
      *pNVar3 = NVar1;
      pNVar3[-2] = pNVar3[-1];
      pNVar3[-1] = NVar2;
      pNVar3 = pNVar3 + 8;
    } while (numBlocks != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x435324` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x435324` | **CBRANCH** | `` | `(ram, 0x435358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x435328` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x435328` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x43532c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43532c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x43532c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43532c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x435330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x435334` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x435334` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x435338` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x435338` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x43533c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x435340` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x435340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 16 | `0x435344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 17 | `0x435348` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x435348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 19 | `0x43534c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x43534c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 21 | `0x435350` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x435354` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x435354` | **CBRANCH** | `` | `(ram, 0x43532c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x435358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNVar3 | (unique, 0x23700, 8) | ? | — | 98 | 130 | 32 |
| pNVar3 | (unique, 0x23700, 8) | ? | — | 48 | 98 | 50 |
| pNVar3 | (register, 0x4040, 8) | ? | — | 19 | 98 | 79 |
| NVar2 | (unique, 0x4d400, 1) | ? | — | 26 | 44 | 18 |
| NVar1 | (unique, 0x4d400, 1) | ? | — | 20 | 38 | 18 |
| line | (register, 0x4000, 8) | ? | — | 129 | 129 | 0 |
| numBlocks | (unique, 0x78c00, 4) | ? | — | 31 | 113 | 82 |
| numBlocks | (register, 0x4008, 4) | ? | — | 31 | 113 | 82 |
| numBlocks | (register, 0x4008, 4) | ? | — | 10 | 113 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | DXTColBlock * | 1 |
| numBlocks | typedef NvS32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pNVar3 | (register, 0x4040, 8) | 0x43532c | PTRADD@0x43532c, LOAD@0x435330, PTRADD@0x435334, PTRADD@0x435338, PTRADD@0x435340, STOR... |
| numBlocks | (register, 0x4008, 4) | 0x43532c | INT_ADD@0x43533c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x435320 | — |
| block_1 | BlockNode | B1 | 0x435328 | — |
| block_2 | BlockNode | B2 | 0x43532c | — |
| block_3 | BlockNode | B3 | 0x435358 | — |
| stmt_0 | StmtNode | assignment | 0x435324 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x435324 | 1 |
| expr_3 | ExprNode | None (ram, 0x435358, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x435328 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x435328 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43532c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_10 | StmtNode | load | 0x43532c | 5 |
| expr_11 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43532c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43532c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x435330 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x435334 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x435334 | 10 |
| expr_21 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x435338 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | load | 0x435338 | 12 |
| expr_25 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43533c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x435340 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_30 | StmtNode | store | 0x435340 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | store | 0x435344 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x435348 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_36 | StmtNode | store | 0x435348 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43534c | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_40 | StmtNode | store | 0x43534c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x435350 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x435354 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x435354 | 23 |
| expr_47 | ExprNode | None (ram, 0x43532c, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | return | 0x435358 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x435324 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x435324 | if ((unique, 0x2400, 1)) goto (ram, 0x435358, 1) |  | (ram, 0x435358, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x435328 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x435328 | (unique, 0x23700, 8) = ptradd((unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000009, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 4 | 0x43532c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43532c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x43532c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x43532c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x435330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x435334 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 10 | 0x435334 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x435338 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 12 | 0x435338 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x43533c | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x435340 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 15 | 0x435340 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 16 | 0x435344 | *((register, 0x4040, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4d400, 1) | exact |
| 17 | 0x435348 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 18 | 0x435348 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 19 | 0x43534c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 20 | 0x43534c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 21 | 0x435350 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 22 | 0x435354 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x435354 | if ((unique, 0x31300, 1)) goto (ram, 0x43532c, 1) |  | (ram, 0x43532c, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x435358 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x435320\n0x435324"]
    BB1["Block 1\n0x435328\n0x435328"]
    BB2["Block 2\n0x43532c\n0x435354"]
    BB3["Block 3\n0x435358\n0x435358"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x435320 | 0x435324 | 0 | 2 |
| 1 | 0x435328 | 0x435328 | 1 | 1 |
| 2 | 0x43532c | 0x435354 | 2 | 2 |
| 3 | 0x435358 | 0x435358 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x435320\n0x435327"]
    BB1["Block 1\n0x435328\n0x43532b"]
    BB2["Block 2\n0x43532c\n0x435357"]
    BB3["Block 3\n0x435358\n0x43535b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x435320 | 0x435327 | 2 |
| 1 | 0x435328 | 0x43532b | 1 |
| 2 | 0x43532c | 0x435357 | 11 |
| 3 | 0x435358 | 0x43535b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | DXTColBlock * |
| parameter | numBlocks | typedef NvS32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd78` | — | — | INDIRECTION | No | Yes |
| `0x8a4980` | — | — | DATA | No | Yes |
| `0x924d90` | — | — | DATA | No | Yes |
