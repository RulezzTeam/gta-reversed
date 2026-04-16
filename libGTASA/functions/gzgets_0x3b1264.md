# Function: `gzgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1264` |
| **Signature** | `char * gzgets(gzFile file, char * buf, int len)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x3b1264` .. `0x3b12ff` |

## Function Metadata

**Comment:**

gzio.c:467
DWARF DIE: 1966e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1264
 * Signature: char * gzgets(gzFile file, char * buf, int len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gzread @ 0x3b066c | (global)
 * TYPE: char | char
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* gzio.c:467
   DWARF DIE: 1966e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * gzgets(gzFile file,char *buf,int len)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *buf_00;
  byte bVar4;
  
                    /* Unresolved local var: char * b@[???] */
  pcVar3 = (char *)0x0;
  if ((buf != (char *)0x0) && (0 < len)) {
    bVar4 = 1;
    buf_00 = buf;
    do {
      if (len < 2) {
        bVar4 = 0;
        goto LAB_003b12d8;
      }
      iVar2 = gzread(file,buf_00,1);
      if (iVar2 != 1) goto LAB_003b12d8;
      pcVar3 = buf_00 + 1;
      cVar1 = *buf_00;
      len = len + -1;
      buf_00 = pcVar3;
    } while (cVar1 != '\n');
    bVar4 = 1;
LAB_003b12d8:
    pcVar3 = (char *)0x0;
    if (!(bool)(bVar4 & buf_00 == buf)) {
      pcVar3 = buf;
    }
    *buf_00 = '\0';
  }
  return pcVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1284` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3b1288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3b1288` | **CBRANCH** | `` | `(ram, 0x3b12ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3b1290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 4 | `0x3b1290` | **CBRANCH** | `` | `(ram, 0x3b12ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b1298` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x3b1298` | **COPY** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x3b129c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3b129c` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3b12a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000011, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 10 | `0x3b12a0` | **CBRANCH** | `` | `(ram, 0x3b12d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b12b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 12 | `0x3b12b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3b12b8` | **CBRANCH** | `` | `(ram, 0x3b12d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b12b8` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b12bc` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3b12bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 17 | `0x3b12c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000011, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x3b12c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 19 | `0x3b12c8` | **CBRANCH** | `` | `(ram, 0x3b129c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3b12c8` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3b12cc` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x3b12d0` | **BRANCH** | `` | `(ram, 0x3b12d8, 1)` | Unconditional jump to target address |
| 23 | `0x3b12d4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x3b12d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 25 | `0x3b12d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000044, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3b12d8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3b12e0` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 28 | `0x3b12e4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x3b12e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3b12e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3b12e4` | **BOOL_NEGATE** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000005c, 1)` | Boolean NOT (logical negation) |
| 32 | `0x3b12e4` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 33 | `0x3b12e4` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 34 | `0x3b12e4` | **CAST** | `(unique, 0x1000005c, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 35 | `0x3b12e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x3b12ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b12fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 79 | 88 | 9 |
| file | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| pcVar3 | (unique, 0x3b500, 8) | ? | — | 174 | 228 | 54 |
| pcVar3 | (unique, 0x1000002c, 8) | ? | — | 174 | 320 | 146 |
| pcVar3 | (unique, 0x10000034, 8) | ? | — | 174 | 321 | 147 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 146 | 228 | 82 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 31 | 228 | 197 |
| pcVar3 | (register, 0x40a0, 8) | ? | — | 78 | 323 | 245 |
| buf | (register, 0x4008, 8) | ? | — | 32 | 322 | 290 |
| iVar2 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 313 | 315 | 2 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 315 | 318 | 3 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 315 | 317 | 2 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 315 | 316 | 1 |
| len | (unique, 0x78c00, 4) | ? | — | 81 | 272 | 191 |
| len | (unique, 0x10000011, 4) | ? | — | 58 | 272 | 214 |
| len | (register, 0x4010, 4) | ? | — | 44 | 272 | 228 |
| buf_00 | (unique, 0x1000003c, 8) | ? | — | 250 | 322 | 72 |
| buf_00 | (unique, 0x10000044, 8) | ? | — | 250 | 323 | 73 |
| buf_00 | (unique, 0x1000004c, 8) | ? | — | 251 | 324 | 73 |
| buf_00 | (register, 0x40a0, 8) | ? | — | 101 | 251 | 150 |
| buf_00 | (register, 0x40a0, 8) | ? | — | 64 | 324 | 260 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| buf | char * | 1 |
| len | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| file | typedef gzFile voidp | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (unique, 0x3b500, 8) | 0x3b12e4 | MULTIEQUAL@0x3b12ec |
| pcVar3 | (register, 0x4000, 8) | 0x3b12ec | RETURN@0x3b12fc |
| bVar4 | (register, 0x40b8, 1) | 0x3b12d8 | INT_AND@0x3b12e0 |
| len | (unique, 0x10000011, 4) | 0x3b129c | INT_SLESS@0x3b12a0, INT_ADD@0x3b12c0 |
| buf_00 | (register, 0x40a0, 8) | 0x3b12d8 | INT_EQUAL@0x3b12d8, STORE@0x3b12e8 |
| buf_00 | (register, 0x40a0, 8) | 0x3b129c | CALL@0x3b12b0, COPY@0x3b12b8, PTRADD@0x3b12bc, LOAD@0x3b12bc, MULTIEQUAL@0x3b12d8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 53

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1264 | — |
| block_1 | BlockNode | B1 | 0x3b128c | — |
| block_2 | BlockNode | B2 | 0x3b1294 | — |
| block_3 | BlockNode | B3 | 0x3b129c | — |
| block_4 | BlockNode | B4 | 0x3b12d4 | — |
| block_5 | BlockNode | B5 | 0x3b12a4 | — |
| block_6 | BlockNode | B6 | 0x3b12bc | — |
| block_7 | BlockNode | B7 | 0x3b12cc | — |
| block_8 | BlockNode | B8 | 0x3b12d8 | — |
| block_9 | BlockNode | B9 | 0x3b12e4 | — |
| block_10 | BlockNode | B10 | 0x3b12e4 | — |
| block_11 | BlockNode | B11 | 0x3b12ec | — |
| stmt_0 | StmtNode | assignment | 0x3b1284 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b1288 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3b1288 | 2 |
| expr_5 | ExprNode | None (ram, 0x3b12ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b1290 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b1290 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b12ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1298 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1298 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b129c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b129c | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b12a0 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000011, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b12a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b12d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3b12b0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b12b4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b12b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b12d8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b12b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b12bc | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3b12bc | 16 |
| expr_33 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b12c0 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000011, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b12c4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3b12c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3b129c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b12c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b12cc | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3b12d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3b12d8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b12d4 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b12d8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b12d8 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000004c, 8), (unique, 0x10000044, 8), (regi... | — | — |
| stmt_52 | StmtNode | assignment | 0x3b12d8 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x3b12e0 | 27 |
| expr_55 | ExprNode | (unique, 0x7e800, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b12e4 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3b12e4 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b12e4 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b12e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000005c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b12e4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b12e4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b12e4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x7e800, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3b12e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b12ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_74 | StmtNode | return | 0x3b12fc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1284 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3b1288 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b1288 | if ((unique, 0x31600, 1)) goto (ram, 0x3b12ec, 1) |  | (ram, 0x3b12ec, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3b1290 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 4 | 0x3b1290 | if ((unique, 0x2400, 1)) goto (ram, 0x3b12ec, 1) |  | (ram, 0x3b12ec, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3b1298 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x3b1298 | (unique, 0x1000003c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x3b129c | (register, 0x40a0, 8) = phi((unique, 0x1000003c, 8), (unique, 0x10000044, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | inferred |
| 8 | 0x3b129c | (unique, 0x10000011, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x3b12a0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000011, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10000011, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3b12a0 | if ((unique, 0x2400, 1)) goto (ram, 0x3b12d4, 1) |  | (ram, 0x3b12d4, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x3b12b0 | (register, 0x4000, 4) = (ram, 0x3b066c, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 12 | 0x3b12b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3b12b8 | if ((register, 0x108, 1)) goto (ram, 0x3b12d8, 1) |  | (ram, 0x3b12d8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3b12b8 | (unique, 0x1000004c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x3b12bc | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3b12bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 17 | 0x3b12c0 | (unique, 0x78c00, 4) = (unique, 0x10000011, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000011, 4), (const, 0xffffffff, 4) | exact |
| 18 | 0x3b12c4 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 19 | 0x3b12c8 | if ((register, 0x108, 1)) goto (ram, 0x3b129c, 1) |  | (ram, 0x3b129c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3b12c8 | (unique, 0x10000044, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x3b12cc | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x3b12d0 | branch((ram, 0x3b12d8, 1)) |  | (ram, 0x3b12d8, 1) | inferred |
| 23 | 0x3b12d4 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x3b12d8 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x3b12d8 | (register, 0x40a0, 8) = phi((unique, 0x1000004c, 8), (unique, 0x10000044, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x1000004c, 8), (unique, 0x10000044, 8), (register, 0x40a0... | inferred |
| 26 | 0x3b12d8 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 27 | 0x3b12e0 | (unique, 0x7e800, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x7e800, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3b12e4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x3b12e4 | if ((unique, 0x1000002b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002b, 1) | inferred |
| 30 | 0x3b12e4 | (unique, 0x3b500, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | inferred |
| 31 | 0x3b12e4 | (unique, 0x1000002b, 1) = bool_negate((unique, 0x1000005c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000005c, 1) | inferred |
| 32 | 0x3b12e4 | (unique, 0x1000002c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000002c, 8) | (unique, 0x3b500, 8) | inferred |
| 33 | 0x3b12e4 | (unique, 0x10000034, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x3b12e4 | (unique, 0x1000005c, 1) = cast((unique, 0x7e800, 1)) | (unique, 0x1000005c, 1) | (unique, 0x7e800, 1) | inferred |
| 35 | 0x3b12e8 | *((register, 0x40a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 1) | exact |
| 36 | 0x3b12ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 37 | 0x3b12fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1264\n0x3b1288"]
    BB1["Block 1\n0x3b128c\n0x3b1290"]
    BB2["Block 2\n0x3b1294\n0x3b1298"]
    BB3["Block 3\n0x3b129c\n0x3b12a0"]
    BB4["Block 4\n0x3b12d4\n0x3b12d4"]
    BB5["Block 5\n0x3b12a4\n0x3b12b8"]
    BB6["Block 6\n0x3b12bc\n0x3b12c8"]
    BB7["Block 7\n0x3b12cc\n0x3b12d0"]
    BB8["Block 8\n0x3b12d8\n0x3b12e4"]
    BB9["Block 9\n0x3b12e4\n0x3b12e4"]
    BB10["Block 10\n0x3b12e4\n0x3b12e8"]
    BB11["Block 11\n0x3b12ec\n0x3b12fc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1264 | 0x3b1288 | 0 | 2 |
| 1 | 0x3b128c | 0x3b1290 | 1 | 2 |
| 2 | 0x3b1294 | 0x3b1298 | 1 | 1 |
| 3 | 0x3b129c | 0x3b12a0 | 2 | 2 |
| 4 | 0x3b12d4 | 0x3b12d4 | 1 | 1 |
| 5 | 0x3b12a4 | 0x3b12b8 | 1 | 2 |
| 6 | 0x3b12bc | 0x3b12c8 | 1 | 2 |
| 7 | 0x3b12cc | 0x3b12d0 | 1 | 1 |
| 8 | 0x3b12d8 | 0x3b12e4 | 3 | 2 |
| 9 | 0x3b12e4 | 0x3b12e4 | 1 | 1 |
| 10 | 0x3b12e4 | 0x3b12e8 | 2 | 1 |
| 11 | 0x3b12ec | 0x3b12fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1264\n0x3b128b"]
    BB1["Block 1\n0x3b128c\n0x3b1293"]
    BB2["Block 2\n0x3b1294\n0x3b129b"]
    BB3["Block 3\n0x3b129c\n0x3b12a3"]
    BB4["Block 4\n0x3b12a4\n0x3b12bb"]
    BB5["Block 5\n0x3b12bc\n0x3b12cb"]
    BB6["Block 6\n0x3b12cc\n0x3b12d3"]
    BB7["Block 7\n0x3b12d4\n0x3b12d7"]
    BB8["Block 8\n0x3b12d8\n0x3b12eb"]
    BB9["Block 9\n0x3b12ec\n0x3b12ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1264 | 0x3b128b | 10 |
| 1 | 0x3b128c | 0x3b1293 | 2 |
| 2 | 0x3b1294 | 0x3b129b | 2 |
| 3 | 0x3b129c | 0x3b12a3 | 2 |
| 4 | 0x3b12a4 | 0x3b12bb | 6 |
| 5 | 0x3b12bc | 0x3b12cb | 4 |
| 6 | 0x3b12cc | 0x3b12d3 | 2 |
| 7 | 0x3b12d4 | 0x3b12d7 | 1 |
| 8 | 0x3b12d8 | 0x3b12eb | 5 |
| 9 | 0x3b12ec | 0x3b12ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | buf | char * |
| parameter | len | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b066c, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzgets["gzgets"]
    gzgets_caller["gzgets"]
    gzgets_caller --> gzgets
    gzread_callee["gzread"]
    gzgets -->|"call"| gzread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzgets` | `—` | `0x32e2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gzread` | `—` | `0x3b066c` | `0x3b12b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948208` | — | — | DATA | No | Yes |
| `0x32e2bc` | gzgets | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa10` | — | — | INDIRECTION | No | Yes |
| `0x8972a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | gzgets | — | WRITE | Yes | Yes |
