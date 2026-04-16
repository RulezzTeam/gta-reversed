# Function: `GxtCharStrcat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbf18` |
| **Signature** | `GxtChar * GxtCharStrcat(GxtChar * Base, GxtChar * Tail)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7cbf18` .. `0x7cbf57` |

## Function Metadata

**Comment:**

font.cpp:442
DWARF DIE: 122f2e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbf18
 * Signature: GxtChar * GxtCharStrcat(GxtChar * Base, GxtChar * Tail)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* font.cpp:442
   DWARF DIE: 122f2e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * GxtCharStrcat(GxtChar *Base,GxtChar *Tail)

{
  GxtChar *pGVar1;
  GxtChar GVar2;
  long lVar3;
  GxtChar *pGVar4;
  
                    /* Unresolved local var: GxtChar * base@[DW_OP_reg0(x0)]
                       Unresolved local var: GxtChar * tail@[DW_OP_reg1(x1)]
                       Unresolved local var: GxtChar * ptr@[DW_OP_reg0(x0)] */
  pGVar1 = Base;
  do {
    pGVar4 = pGVar1;
    pGVar1 = pGVar4 + 1;
  } while (*pGVar4 != 0);
  GVar2 = *Tail;
  if (GVar2 != 0) {
    lVar3 = -2;
    do {
      *(GxtChar *)((long)pGVar1 + lVar3) = GVar2;
      GVar2 = *(GxtChar *)((long)Tail + lVar3 + 4);
      lVar3 = lVar3 + 2;
    } while (GVar2 != 0);
    pGVar4 = (GxtChar *)((long)pGVar1 + lVar3);
  }
  *pGVar4 = 0;
  return Base;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbf18` | **COPY** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x7cbf1c` | **MULTIEQUAL** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000019, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x7cbf1c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000021, 8)` | Direct copy/assignment of a value |
| 3 | `0x7cbf20` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x7cbf20` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7cbf24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6 | `0x7cbf24` | **CBRANCH** | `` | `(ram, 0x7cbf1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7cbf24` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x7cbf28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x7cbf2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x7cbf2c` | **CBRANCH** | `` | `(ram, 0x7cbf50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7cbf34` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xfffffffffffffffe, 8)` | Direct copy/assignment of a value |
| 12 | `0x7cbf38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7cbf38` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7cbf3c` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (register, 0x4050, 8)` | Integer addition |
| 15 | `0x7cbf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2)` | Store value to memory address |
| 16 | `0x7cbf3c` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x7cbf3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 18 | `0x7cbf40` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000009, 8)` | Integer addition |
| 19 | `0x7cbf40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7cbf40` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x7cbf40` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x7cbf40` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 23 | `0x7cbf44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 24 | `0x7cbf48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x7cbf48` | **CBRANCH** | `` | `(ram, 0x7cbf38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7cbf4c` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (unique, 0x23700, 8)` | Integer addition |
| 27 | `0x7cbf4c` | **CAST** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x7cbf4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 29 | `0x7cbf50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x7cbf50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7cbf54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Base | (register, 0x4000, 8) | ? | — | 59 | 119 | 60 |
| Tail | (register, 0x4008, 8) | ? | — | 9 | 124 | 115 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 41 | 105 | 64 |
| lVar3 | (register, 0x4050, 8) | ? | — | 33 | 118 | 85 |
| lVar3 | (register, 0x4050, 8) | ? | — | 21 | 105 | 84 |
| pGVar4 | (unique, 0x24100, 8) | ? | — | 104 | 127 | 23 |
| pGVar4 | (register, 0x4040, 8) | ? | — | 4 | 121 | 117 |
| pGVar4 | (register, 0x4050, 8) | ? | — | 57 | 104 | 47 |
| pGVar1 | (unique, 0x10000011, 8) | ? | — | 96 | 119 | 23 |
| pGVar1 | (unique, 0x10000019, 8) | ? | — | 96 | 120 | 24 |
| pGVar1 | (unique, 0x10000021, 8) | ? | — | 96 | 121 | 25 |
| pGVar1 | (register, 0x4040, 8) | ? | — | 117 | 126 | 9 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 9 | 115 | 106 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 36 | 115 | 79 |
| GVar2 | (register, 0x4048, 2) | ? | — | 34 | 115 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Base | GxtChar * | 1 |
| Tail | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Base | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x7cbf38 | INT_ADD@0x7cbf3c, INT_ADD@0x7cbf40, INT_ADD@0x7cbf44 |
| pGVar4 | (register, 0x4050, 8) | 0x7cbf50 | STORE@0x7cbf50 |
| pGVar1 | (unique, 0x10000021, 8) | 0x7cbf1c | COPY@0x7cbf1c |
| GVar2 | (register, 0x4048, 2) | 0x7cbf38 | STORE@0x7cbf3c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbf18 | — |
| block_1 | BlockNode | B1 | 0x7cbf1c | — |
| block_2 | BlockNode | B2 | 0x7cbf28 | — |
| block_3 | BlockNode | B3 | 0x7cbf30 | — |
| block_4 | BlockNode | B4 | 0x7cbf38 | — |
| block_5 | BlockNode | B5 | 0x7cbf4c | — |
| block_6 | BlockNode | B6 | 0x7cbf50 | — |
| stmt_0 | StmtNode | assignment | 0x7cbf18 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbf1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cbf1c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000021, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7cbf20 | 3 |
| expr_7 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbf20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbf24 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x7cbf24 | 6 |
| expr_13 | ExprNode | None (ram, 0x7cbf1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cbf24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7cbf28 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbf2c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7cbf2c | 10 |
| expr_21 | ExprNode | None (ram, 0x7cbf50, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbf34 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbf38 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cbf38 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbf3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7cbf3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cbf3c | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbf3c | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbf40 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (unique, 0x10000009, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7cbf40 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cbf40 | 20 |
| expr_41 | ExprNode | (unique, 0x10000009, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cbf40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cbf40 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000041, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cbf44 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cbf48 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x7cbf48 | 25 |
| expr_51 | ExprNode | None (ram, 0x7cbf38, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cbf4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cbf4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cbf4c | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7cbf50 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cbf50 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7cbf54 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbf18 | (unique, 0x10000011, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x7cbf1c | (unique, 0x10000021, 8) = phi((unique, 0x10000011, 8), (unique, 0x10000019, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (unique, 0x10000019, 8) | inferred |
| 2 | 0x7cbf1c | (register, 0x4040, 8) = copy((unique, 0x10000021, 8)) | (register, 0x4040, 8) | (unique, 0x10000021, 8) | inferred |
| 3 | 0x7cbf20 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x7cbf20 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7cbf24 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 6 | 0x7cbf24 | if ((unique, 0x31300, 1)) goto (ram, 0x7cbf1c, 1) |  | (ram, 0x7cbf1c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x7cbf24 | (unique, 0x10000019, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7cbf28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x7cbf2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x7cbf2c | if ((unique, 0x31500, 1)) goto (ram, 0x7cbf50, 1) |  | (ram, 0x7cbf50, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7cbf34 | (register, 0x4050, 8) = copy((const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (const, 0xfffffffffffffffe, 8) | inferred |
| 12 | 0x7cbf38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7cbf38 | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 14 | 0x7cbf3c | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (register, 0x4050, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (register, 0x4050, 8) | exact |
| 15 | 0x7cbf3c | *((unique, 0xe300, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 2) | exact |
| 16 | 0x7cbf3c | (unique, 0x10000029, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x7cbf3c | (unique, 0xe300, 8) = cast((unique, 0x10000031, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8) | inferred |
| 18 | 0x7cbf40 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (unique, 0x10000009, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (unique, 0x10000009, 8) | exact |
| 19 | 0x7cbf40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7cbf40 | (unique, 0x10000009, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x10000009, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 21 | 0x7cbf40 | (unique, 0x10000039, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x7cbf40 | (unique, 0xbe00, 8) = cast((unique, 0x10000041, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000041, 8) | inferred |
| 23 | 0x7cbf44 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 24 | 0x7cbf48 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 25 | 0x7cbf48 | if ((unique, 0x31300, 1)) goto (ram, 0x7cbf38, 1) |  | (ram, 0x7cbf38, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x7cbf4c | (unique, 0x10000051, 8) = (unique, 0x10000049, 8) + (unique, 0x23700, 8) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (unique, 0x23700, 8) | exact |
| 27 | 0x7cbf4c | (unique, 0x10000049, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000049, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x7cbf4c | (unique, 0x24100, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8) | inferred |
| 29 | 0x7cbf50 | *((register, 0x4050, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2) | exact |
| 30 | 0x7cbf50 | (register, 0x4050, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x7cbf54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf18\n0x7cbf18"]
    BB1["Block 1\n0x7cbf1c\n0x7cbf24"]
    BB2["Block 2\n0x7cbf28\n0x7cbf2c"]
    BB3["Block 3\n0x7cbf30\n0x7cbf34"]
    BB4["Block 4\n0x7cbf38\n0x7cbf48"]
    BB5["Block 5\n0x7cbf4c\n0x7cbf4c"]
    BB6["Block 6\n0x7cbf50\n0x7cbf54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbf18 | 0x7cbf18 | 0 | 1 |
| 1 | 0x7cbf1c | 0x7cbf24 | 2 | 2 |
| 2 | 0x7cbf28 | 0x7cbf2c | 1 | 2 |
| 3 | 0x7cbf30 | 0x7cbf34 | 1 | 1 |
| 4 | 0x7cbf38 | 0x7cbf48 | 2 | 2 |
| 5 | 0x7cbf4c | 0x7cbf4c | 1 | 1 |
| 6 | 0x7cbf50 | 0x7cbf54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbf18\n0x7cbf1b"]
    BB1["Block 1\n0x7cbf1c\n0x7cbf27"]
    BB2["Block 2\n0x7cbf28\n0x7cbf2f"]
    BB3["Block 3\n0x7cbf30\n0x7cbf37"]
    BB4["Block 4\n0x7cbf38\n0x7cbf4b"]
    BB5["Block 5\n0x7cbf4c\n0x7cbf4f"]
    BB6["Block 6\n0x7cbf50\n0x7cbf57"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbf18 | 0x7cbf1b | 1 |
| 1 | 0x7cbf1c | 0x7cbf27 | 3 |
| 2 | 0x7cbf28 | 0x7cbf2f | 2 |
| 3 | 0x7cbf30 | 0x7cbf37 | 2 |
| 4 | 0x7cbf38 | 0x7cbf4b | 5 |
| 5 | 0x7cbf4c | 0x7cbf4f | 1 |
| 6 | 0x7cbf50 | 0x7cbf57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Base | GxtChar * |
| parameter | Tail | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharStrcat["GxtCharStrcat"]
    GxtCharStrcat_caller["GxtCharStrcat"]
    GxtCharStrcat_caller --> GxtCharStrcat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtCharStrcat` | `—` | `0x31dd00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff30` | — | — | DATA | No | Yes |
| `0x31dd0c` | GxtCharStrcat | — | COMPUTED_CALL | Yes | Yes |
| `0x8863b0` | — | — | INDIRECTION | No | Yes |
| `0x909dc8` | — | — | DATA | No | Yes |
