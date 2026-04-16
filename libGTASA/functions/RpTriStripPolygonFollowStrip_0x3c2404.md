# Function: `RpTriStripPolygonFollowStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c2404` |
| **Signature** | `RpTriStripPolygon * RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon * prev)` |
| **Return Type** | `RpTriStripPolygon *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3c2404` .. `0x3c245f` |

## Function Metadata

**Comment:**

bameshop.cpp:4358
DWARF DIE: 1c31b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c2404
 * Signature: RpTriStripPolygon * RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon * prev)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpTriStripPolygon * * | RpTriStripPolygon
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 */

/* bameshop.cpp:4358
   DWARF DIE: 1c31b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpTriStripPolygon * RpTriStripPolygonFollowStrip(RpTriStripPolygon *curr,RpTriStripPolygon *prev)

{
  RpTriStripPolygon **ppRVar1;
  long lVar2;
  RpTriStripEdge *pRVar3;
  RpTriStripPolygon *pRVar4;
  
                    /* Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
  if (curr->numEdges != 0) {
    lVar2 = 7;
    do {
      pRVar3 = curr->edges[lVar2 + -7];
      if (pRVar3->strip != 0) {
        pRVar4 = pRVar3->poly1;
        if ((pRVar4 != prev) && (pRVar3->poly2 != prev)) {
          ppRVar1 = &pRVar3->poly2;
          if (pRVar4 != curr) {
            ppRVar1 = &pRVar3->poly1;
          }
          return *ppRVar1;
        }
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 - 7U < curr->numEdges);
  }
  return (RpTriStripPolygon *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c2404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c2404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c2408` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3c2408` | **CBRANCH** | `` | `(ram, 0x3c2448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c240c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c2410` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3c2410` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c2410` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c2410` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 9 | `0x3c2410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3c2414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3c2414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c2418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3c2418` | **CBRANCH** | `` | `(ram, 0x3c2438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c2420` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 15 | `0x3c2420` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c2424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3c2428` | **CBRANCH** | `` | `(ram, 0x3c2438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c242c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x3c242c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c2430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c2434` | **CBRANCH** | `` | `(ram, 0x3c2450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c2438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x3c243c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer subtraction |
| 24 | `0x3c243c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3c2440` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x3c2444` | **CBRANCH** | `` | `(ram, 0x3c2410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c2448` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3c244c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x3c2450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3c2454` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3c2454` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c2454` | **COPY** | `(unique, 0x10000068, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 33 | `0x3c2454` | **COPY** | `(unique, 0x10000070, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 34 | `0x3c2458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 35 | `0x3c245c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 47 | 145 | 98 |
| lVar2 | (register, 0x4048, 8) | ? | — | 47 | 177 | 130 |
| lVar2 | (register, 0x4048, 8) | ? | — | 7 | 145 | 138 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 81 | 109 | 28 |
| ppRVar1 | (unique, 0x10000068, 8) | ? | — | 109 | 182 | 73 |
| ppRVar1 | (unique, 0x10000070, 8) | ? | — | 109 | 183 | 74 |
| pRVar4 | (register, 0x4060, 8) | ? | — | 20 | 71 | 51 |
| pRVar3 | (register, 0x4050, 8) | ? | — | 12 | 181 | 169 |
| curr | (register, 0x4000, 8) | ? | — | 71 | 175 | 104 |
| prev | (register, 0x4008, 8) | ? | — | 25 | 37 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| curr | RpTriStripPolygon * | 1 |
| prev | RpTriStripPolygon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| curr | RpTriStripPolygon * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x3c2410 | INT_ADD@0x3c2410, INT_ADD@0x3c2438 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c2454 | LOAD@0x3c2458 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c2404 | — |
| block_1 | BlockNode | B1 | 0x3c240c | — |
| block_2 | BlockNode | B2 | 0x3c2410 | — |
| block_3 | BlockNode | B3 | 0x3c241c | — |
| block_4 | BlockNode | B4 | 0x3c242c | — |
| block_5 | BlockNode | B5 | 0x3c2450 | — |
| block_6 | BlockNode | B6 | 0x3c2454 | — |
| block_7 | BlockNode | B7 | 0x3c2454 | — |
| block_8 | BlockNode | B8 | 0x3c2438 | — |
| block_9 | BlockNode | B9 | 0x3c2448 | — |
| stmt_0 | StmtNode | load | 0x3c2404 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c2404 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c2408 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3c2408 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c2448, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c240c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c2410 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c2410 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c2410 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c2410 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c2410 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (unique, 0x10000040, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x3c2414 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c2414 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c2418 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3c2418 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c2438, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3c2420 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c2420 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c2424 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c2428 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c2438, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3c242c | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c242c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c2430 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c2434 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c2450, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c2438 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c243c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c243c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c2440 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3c2444 | 26 |
| expr_53 | ExprNode | None (ram, 0x3c2410, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c2448 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x3c244c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c2450 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3c2454 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c2454 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000068, 8), (unique, 0x10000070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c2454 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c2454 | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3c2458 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3c245c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c2404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c2404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3c2408 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3c2408 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2448, 1) |  | (ram, 0x3c2448, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3c240c | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 5 | 0x3c2410 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3c2410 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3c2410 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x3c2410 | (unique, 0x10000040, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x10000040, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 9 | 0x3c2410 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3c2414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3c2414 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 12 | 0x3c2418 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3c2418 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2438, 1) |  | (ram, 0x3c2438, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3c2420 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 15 | 0x3c2420 | (register, 0x4058, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3c2424 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x3c2428 | if ((register, 0x108, 1)) goto (ram, 0x3c2438, 1) |  | (ram, 0x3c2438, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3c242c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x3c242c | (register, 0x4050, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 20 | 0x3c2430 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x3c2434 | if ((register, 0x108, 1)) goto (ram, 0x3c2450, 1) |  | (ram, 0x3c2450, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3c2438 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x3c243c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x7, 4) | exact |
| 24 | 0x3c243c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x3c2440 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x3c2444 | if ((register, 0x105, 1)) goto (ram, 0x3c2410, 1) |  | (ram, 0x3c2410, 1), (register, 0x105, 1) | inferred |
| 27 | 0x3c2448 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x3c244c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3c2450 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3c2454 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3c2454 | (unique, 0x3b500, 8) = phi((unique, 0x10000068, 8), (unique, 0x10000070, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000068, 8), (unique, 0x10000070, 8) | inferred |
| 32 | 0x3c2454 | (unique, 0x10000068, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000068, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x3c2454 | (unique, 0x10000070, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000070, 8) | (register, 0x4058, 8) | inferred |
| 34 | 0x3c2458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 35 | 0x3c245c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2404\n0x3c2408"]
    BB1["Block 1\n0x3c240c\n0x3c240c"]
    BB2["Block 2\n0x3c2410\n0x3c2418"]
    BB3["Block 3\n0x3c241c\n0x3c2428"]
    BB4["Block 4\n0x3c242c\n0x3c2434"]
    BB5["Block 5\n0x3c2450\n0x3c2454"]
    BB6["Block 6\n0x3c2454\n0x3c2454"]
    BB7["Block 7\n0x3c2454\n0x3c245c"]
    BB8["Block 8\n0x3c2438\n0x3c2444"]
    BB9["Block 9\n0x3c2448\n0x3c244c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c2404 | 0x3c2408 | 0 | 2 |
| 1 | 0x3c240c | 0x3c240c | 1 | 1 |
| 2 | 0x3c2410 | 0x3c2418 | 2 | 2 |
| 3 | 0x3c241c | 0x3c2428 | 1 | 2 |
| 4 | 0x3c242c | 0x3c2434 | 1 | 2 |
| 5 | 0x3c2450 | 0x3c2454 | 1 | 2 |
| 6 | 0x3c2454 | 0x3c2454 | 1 | 1 |
| 7 | 0x3c2454 | 0x3c245c | 2 | 0 |
| 8 | 0x3c2438 | 0x3c2444 | 3 | 2 |
| 9 | 0x3c2448 | 0x3c244c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2404\n0x3c240b"]
    BB1["Block 1\n0x3c240c\n0x3c240f"]
    BB2["Block 2\n0x3c2410\n0x3c241b"]
    BB3["Block 3\n0x3c241c\n0x3c242b"]
    BB4["Block 4\n0x3c242c\n0x3c2437"]
    BB5["Block 5\n0x3c2438\n0x3c2447"]
    BB6["Block 6\n0x3c2448\n0x3c244f"]
    BB7["Block 7\n0x3c2450\n0x3c245f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c2404 | 0x3c240b | 2 |
| 1 | 0x3c240c | 0x3c240f | 1 |
| 2 | 0x3c2410 | 0x3c241b | 3 |
| 3 | 0x3c241c | 0x3c242b | 4 |
| 4 | 0x3c242c | 0x3c2437 | 3 |
| 5 | 0x3c2438 | 0x3c2447 | 4 |
| 6 | 0x3c2448 | 0x3c244f | 2 |
| 7 | 0x3c2450 | 0x3c245f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | curr | RpTriStripPolygon * |
| parameter | prev | RpTriStripPolygon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b218` | — | — | INDIRECTION | No | Yes |
| `0x8992a8` | — | — | DATA | No | Yes |
