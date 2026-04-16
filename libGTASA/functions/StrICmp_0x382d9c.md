# Function: `StrICmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382d9c` |
| **Signature** | `int StrICmp(RwChar * s1, RwChar * s2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x382d9c` .. `0x382df3` |

## Function Metadata

**Comment:**

rwstring.cpp:54
DWARF DIE: 1497af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382d9c
 * Signature: int StrICmp(RwChar * s1, RwChar * s2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: RwChar * | RwChar
 */

/* rwstring.cpp:54
   DWARF DIE: 1497af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int StrICmp(RwChar *s1,RwChar *s2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((s1 != (RwChar *)0x0) && (s2 != (RwChar *)0x0)) {
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwChar c1@[???]
                       Unresolved local var: RwChar c2@[???] */
      bVar1 = *s1;
      bVar2 = *s2;
      uVar4 = bVar1 + 0x20;
      uVar5 = bVar2 + 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (0x19 < bVar2 - 0x41) {
        uVar5 = (uint)bVar2;
      }
      iVar3 = (uVar4 & 0xff) - (uVar5 & 0xff);
      if (iVar3 != 0) {
        return iVar3;
      }
      s1 = s1 + 1;
      s2 = s2 + 1;
    } while ((uVar4 & 0xff) != 0);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382da0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x382da0` | **CBRANCH** | `` | `(ram, 0x382dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x382da4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x382da4` | **CBRANCH** | `` | `(ram, 0x382dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x382da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x382da8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x382da8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x382dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x382db0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Integer subtraction |
| 9 | `0x382db0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x382db4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x382db8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x41, 4)` | Integer subtraction |
| 12 | `0x382db8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x382dbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x382dc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x382dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x382dc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x382dc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x382dc8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x382dcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 20 | `0x382dd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x382dd0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x382dd0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x382dd4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 24 | `0x382dd4` | **INT_SUB** | `(unique, 0x7a100, 4)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer subtraction |
| 25 | `0x382dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x382dd8` | **CBRANCH** | `` | `(ram, 0x382dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x382ddc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x382de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x382de4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x382de4` | **CBRANCH** | `` | `(ram, 0x382da8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x382df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x382df0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x382df0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x7a100, 4)` | Direct copy/assignment of a value |
| 34 | `0x382df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x7a100, 4) | ? | — | 69 | 220 | 151 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 17 | 134 | 117 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 55 | 134 | 79 |
| uVar4 | (register, 0x4040, 4) | ? | — | 134 | 168 | 34 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 7 | 168 | 161 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 10 | 187 | 177 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 36 | 131 | 95 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 63 | 131 | 68 |
| uVar5 | (register, 0x4050, 4) | ? | — | 131 | 187 | 56 |
| s1 | (unique, 0x23700, 8) | ? | — | 82 | 160 | 78 |
| s1 | (register, 0x4000, 8) | ? | — | 7 | 160 | 153 |
| s1 | (register, 0x4000, 8) | ? | — | 2 | 160 | 158 |
| s2 | (unique, 0x23700, 8) | ? | — | 89 | 162 | 73 |
| s2 | (register, 0x4008, 8) | ? | — | 10 | 162 | 152 |
| s2 | (register, 0x4008, 8) | ? | — | 4 | 162 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s1 | RwChar * | 3 |
| s2 | RwChar * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x382dc4 | INT_AND@0x382dcc |
| uVar5 | (unique, 0x3b200, 4) | 0x382dd0 | INT_AND@0x382dd4 |
| s1 | (register, 0x4000, 8) | 0x382da8 | LOAD@0x382da8, PTRADD@0x382ddc |
| s2 | (register, 0x4008, 8) | 0x382da8 | LOAD@0x382dac, PTRADD@0x382de0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382d9c | — |
| block_1 | BlockNode | B1 | 0x382da4 | — |
| block_2 | BlockNode | B2 | 0x382da8 | — |
| block_3 | BlockNode | B3 | 0x382dc4 | — |
| block_4 | BlockNode | B4 | 0x382dc4 | — |
| block_5 | BlockNode | B5 | 0x382dd0 | — |
| block_6 | BlockNode | B6 | 0x382dd0 | — |
| block_7 | BlockNode | B7 | 0x382dec | — |
| block_8 | BlockNode | B8 | 0x382ddc | — |
| block_9 | BlockNode | B9 | 0x382dec | — |
| stmt_0 | StmtNode | assignment | 0x382da0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x382da0 | 1 |
| expr_3 | ExprNode | None (ram, 0x382dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x382da4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x382da4 | 3 |
| expr_7 | ExprNode | None (ram, 0x382dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x382da8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x382da8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x382da8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x382dac | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382db0 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x382db0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x382db4 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x382db8 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x382db8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x382dbc | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x382dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x382dc4 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x382dc4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x382dc4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x382dc8 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x382dcc | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x382dd0 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x382dd0 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x382dd0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x382dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x9400, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382dd4 | 24 |
| expr_49 | ExprNode | (unique, 0x7a100, 4) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x382dd4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x7a100, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x382dd8 | 26 |
| expr_53 | ExprNode | None (ram, 0x382dec, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x382ddc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x382de0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x382de4 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x382de4 | 30 |
| expr_61 | ExprNode | None (ram, 0x382da8, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | return | 0x382df0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x382df0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x382df0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x7a100, 4) | — | — |
| stmt_68 | StmtNode | return | 0x382df0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382da0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x382da0 | if ((unique, 0x31600, 1)) goto (ram, 0x382dec, 1) |  | (ram, 0x382dec, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x382da4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x382da4 | if ((unique, 0x31600, 1)) goto (ram, 0x382dec, 1) |  | (ram, 0x382dec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x382da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x382da8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x382da8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x382dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x382db0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x41, 4) | exact |
| 9 | 0x382db0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x382db4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x20, 4) | exact |
| 11 | 0x382db8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x41, 4) | exact |
| 12 | 0x382db8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x382dbc | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x382dc0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x20, 4) | exact |
| 15 | 0x382dc4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 16 | 0x382dc4 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x382dc4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x382dc8 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x382dcc | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 20 | 0x382dd0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 21 | 0x382dd0 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 22 | 0x382dd0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x382dd4 | (unique, 0x9400, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 24 | 0x382dd4 | (unique, 0x7a100, 4) = (unique, 0x24300, 4) - (unique, 0x9400, 4) | (unique, 0x7a100, 4) | (unique, 0x24300, 4), (unique, 0x9400, 4) | exact |
| 25 | 0x382dd4 | (register, 0x108, 1) = int_notequal((unique, 0x7a100, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a100, 4), (const, 0x0, 4) | inferred |
| 26 | 0x382dd8 | if ((register, 0x108, 1)) goto (ram, 0x382dec, 1) |  | (ram, 0x382dec, 1), (register, 0x108, 1) | inferred |
| 27 | 0x382ddc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 28 | 0x382de0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x382de4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 30 | 0x382de4 | if ((unique, 0x31300, 1)) goto (ram, 0x382da8, 1) |  | (ram, 0x382da8, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x382df0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x382df0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x382df0 | (register, 0x4000, 4) = copy((unique, 0x7a100, 4)) | (register, 0x4000, 4) | (unique, 0x7a100, 4) | inferred |
| 34 | 0x382df0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x382d9c\n0x382da0"]
    BB1["Block 1\n0x382da4\n0x382da4"]
    BB2["Block 2\n0x382da8\n0x382dc4"]
    BB3["Block 3\n0x382dc4\n0x382dc4"]
    BB4["Block 4\n0x382dc4\n0x382dd0"]
    BB5["Block 5\n0x382dd0\n0x382dd0"]
    BB6["Block 6\n0x382dd0\n0x382dd8"]
    BB7["Block 7\n0x382dec\n0x382df0"]
    BB8["Block 8\n0x382ddc\n0x382de4"]
    BB9["Block 9\n0x382dec\n0x382df0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382d9c | 0x382da0 | 0 | 2 |
| 1 | 0x382da4 | 0x382da4 | 1 | 2 |
| 2 | 0x382da8 | 0x382dc4 | 2 | 2 |
| 3 | 0x382dc4 | 0x382dc4 | 1 | 1 |
| 4 | 0x382dc4 | 0x382dd0 | 2 | 2 |
| 5 | 0x382dd0 | 0x382dd0 | 1 | 1 |
| 6 | 0x382dd0 | 0x382dd8 | 2 | 2 |
| 7 | 0x382dec | 0x382df0 | 1 | 0 |
| 8 | 0x382ddc | 0x382de4 | 1 | 2 |
| 9 | 0x382dec | 0x382df0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x382d9c\n0x382da3"]
    BB1["Block 1\n0x382da4\n0x382da7"]
    BB2["Block 2\n0x382da8\n0x382ddb"]
    BB3["Block 3\n0x382ddc\n0x382de7"]
    BB4["Block 4\n0x382de8\n0x382deb"]
    BB5["Block 5\n0x382dec\n0x382df3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382d9c | 0x382da3 | 2 |
| 1 | 0x382da4 | 0x382da7 | 1 |
| 2 | 0x382da8 | 0x382ddb | 13 |
| 3 | 0x382ddc | 0x382de7 | 3 |
| 4 | 0x382de8 | 0x382deb | 1 |
| 5 | 0x382dec | 0x382df3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s1 | RwChar * |
| parameter | s2 | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869750` | — | — | INDIRECTION | No | Yes |
| `0x8925e8` | — | — | DATA | No | Yes |
