# Function: `Initialise`

> **Qualified Name:** `CShotInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80020c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x80020c` .. `0x80028f` |

## Function Metadata

**Comment:**

ShotInfo.cpp:39
DWARF DIE: 130e91f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80020c
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* ShotInfo.cpp:39
   DWARF DIE: 130e91f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShotInfo::Initialise(void)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: float fRandValue@[???] */
  lVar1 = 100;
  lVar2 = 0xe29d35;
  do {
    *(undefined2 *)(lVar2 + -1) = 0;
    *(undefined4 *)(lVar2 + -0x2d) = 0x16;
    *(undefined8 *)(lVar2 + -0x19) = 0;
    *(undefined8 *)(lVar2 + -0x21) = 0;
    *(undefined8 *)(lVar2 + -0x29) = 0;
    *(undefined4 *)(lVar2 + -0x11) = 0x3f800000;
    *(undefined8 *)(lVar2 + -0xd) = 0;
    *(undefined4 *)(lVar2 + -5) = 0;
    lVar1 = lVar1 + -1;
    lVar2 = lVar2 + 0x30;
  } while (lVar1 != 0);
  ms_afRandTable[2] = -0.040000003;
  ms_afRandTable[3] = -0.035000004;
  ms_afRandTable[0] = -0.05;
  ms_afRandTable[1] = -0.045;
  ms_afRandTable[6] = -0.020000007;
  ms_afRandTable[7] = -0.015000007;
  ms_afRandTable[4] = -0.030000005;
  ms_afRandTable[5] = -0.025000006;
  ms_afRandTable[10] = -7.450581e-09;
  ms_afRandTable[0xb] = 0.0049999924;
  ms_afRandTable[8] = -0.010000007;
  ms_afRandTable[9] = -0.0050000073;
  ms_afRandTable[0xe] = 0.019999992;
  ms_afRandTable[0xf] = 0.024999991;
  ms_afRandTable[0xc] = 0.009999992;
  ms_afRandTable[0xd] = 0.014999992;
  ms_afRandTable[0x12] = 0.039999988;
  ms_afRandTable[0x13] = 0.044999987;
  ms_afRandTable[0x10] = 0.02999999;
  ms_afRandTable[0x11] = 0.03499999;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800214` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x64, 8)` | Direct copy/assignment of a value |
| 1 | `0x80021c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xe29d35, 8)` | Direct copy/assignment of a value |
| 2 | `0x800224` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3 | `0x800224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x800224` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x800224` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x800224` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 7 | `0x800228` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd3, 8)` | Integer addition |
| 8 | `0x800228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x16, 4)` | Store value to memory address |
| 9 | `0x800228` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 10 | `0x80022c` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8)` | Integer addition |
| 11 | `0x80022c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x80022c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 13 | `0x800230` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdf, 8)` | Integer addition |
| 14 | `0x800230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x800230` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 16 | `0x800234` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd7, 8)` | Integer addition |
| 17 | `0x800234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x800234` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 19 | `0x800238` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8)` | Integer addition |
| 20 | `0x800238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x800238` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 22 | `0x80023c` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 23 | `0x80023c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x80023c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 25 | `0x800240` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 26 | `0x800240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x800240` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 28 | `0x800244` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 29 | `0x800248` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 30 | `0x80024c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x80024c` | **CBRANCH** | `` | `(ram, 0x800224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x800280` | **PIECE** | `(ram, 0xe2afd0, 8)` | `(ram, 0xe2afd4, 4), (ram, 0xe2afd0, 4)` | Concatenate two values into a larger one |
| 33 | `0x800280` | **COPY** | `(ram, 0xe2afd0, 4)` | `(const, 0xbd23d70b, 4)` | Direct copy/assignment of a value |
| 34 | `0x800280` | **COPY** | `(ram, 0xe2afd4, 4)` | `(const, 0xbd0f5c2a, 4)` | Direct copy/assignment of a value |
| 35 | `0x800280` | **PIECE** | `(ram, 0xe2afc8, 8)` | `(ram, 0xe2afcc, 4), (ram, 0xe2afc8, 4)` | Concatenate two values into a larger one |
| 36 | `0x800280` | **COPY** | `(ram, 0xe2afc8, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 37 | `0x800280` | **COPY** | `(ram, 0xe2afcc, 4)` | `(const, 0xbd3851ec, 4)` | Direct copy/assignment of a value |
| 38 | `0x800280` | **PIECE** | `(ram, 0xe2afe0, 8)` | `(ram, 0xe2afe4, 4), (ram, 0xe2afe0, 4)` | Concatenate two values into a larger one |
| 39 | `0x800280` | **COPY** | `(ram, 0xe2afe0, 4)` | `(const, 0xbca3d70e, 4)` | Direct copy/assignment of a value |
| 40 | `0x800280` | **COPY** | `(ram, 0xe2afe4, 4)` | `(const, 0xbc75c297, 4)` | Direct copy/assignment of a value |
| 41 | `0x800280` | **PIECE** | `(ram, 0xe2afd8, 8)` | `(ram, 0xe2afdc, 4), (ram, 0xe2afd8, 4)` | Concatenate two values into a larger one |
| 42 | `0x800280` | **COPY** | `(ram, 0xe2afd8, 4)` | `(const, 0xbcf5c292, 4)` | Direct copy/assignment of a value |
| 43 | `0x800280` | **COPY** | `(ram, 0xe2afdc, 4)` | `(const, 0xbcccccd0, 4)` | Direct copy/assignment of a value |
| 44 | `0x800284` | **PIECE** | `(ram, 0xe2aff0, 8)` | `(ram, 0xe2aff4, 4), (ram, 0xe2aff0, 4)` | Concatenate two values into a larger one |
| 45 | `0x800284` | **COPY** | `(ram, 0xe2aff0, 4)` | `(const, 0xb2000000, 4)` | Direct copy/assignment of a value |
| 46 | `0x800284` | **COPY** | `(ram, 0xe2aff4, 4)` | `(const, 0x3ba3d6fa, 4)` | Direct copy/assignment of a value |
| 47 | `0x800284` | **PIECE** | `(ram, 0xe2afe8, 8)` | `(ram, 0xe2afec, 4), (ram, 0xe2afe8, 4)` | Concatenate two values into a larger one |
| 48 | `0x800284` | **COPY** | `(ram, 0xe2afe8, 4)` | `(const, 0xbc23d712, 4)` | Direct copy/assignment of a value |
| 49 | `0x800284` | **COPY** | `(ram, 0xe2afec, 4)` | `(const, 0xbba3d71a, 4)` | Direct copy/assignment of a value |
| 50 | `0x800284` | **PIECE** | `(ram, 0xe2b000, 8)` | `(ram, 0xe2b004, 4), (ram, 0xe2b000, 4)` | Concatenate two values into a larger one |
| 51 | `0x800284` | **COPY** | `(ram, 0xe2b000, 4)` | `(const, 0x3ca3d706, 4)` | Direct copy/assignment of a value |
| 52 | `0x800284` | **COPY** | `(ram, 0xe2b004, 4)` | `(const, 0x3cccccc8, 4)` | Direct copy/assignment of a value |
| 53 | `0x800284` | **PIECE** | `(ram, 0xe2aff8, 8)` | `(ram, 0xe2affc, 4), (ram, 0xe2aff8, 4)` | Concatenate two values into a larger one |
| 54 | `0x800284` | **COPY** | `(ram, 0xe2aff8, 4)` | `(const, 0x3c23d702, 4)` | Direct copy/assignment of a value |
| 55 | `0x800284` | **COPY** | `(ram, 0xe2affc, 4)` | `(const, 0x3c75c287, 4)` | Direct copy/assignment of a value |
| 56 | `0x800288` | **PIECE** | `(ram, 0xe2b010, 8)` | `(ram, 0xe2b014, 4), (ram, 0xe2b010, 4)` | Concatenate two values into a larger one |
| 57 | `0x800288` | **COPY** | `(ram, 0xe2b010, 4)` | `(const, 0x3d23d707, 4)` | Direct copy/assignment of a value |
| 58 | `0x800288` | **COPY** | `(ram, 0xe2b014, 4)` | `(const, 0x3d3851e8, 4)` | Direct copy/assignment of a value |
| 59 | `0x800288` | **PIECE** | `(ram, 0xe2b008, 8)` | `(ram, 0xe2b00c, 4), (ram, 0xe2b008, 4)` | Concatenate two values into a larger one |
| 60 | `0x800288` | **COPY** | `(ram, 0xe2b008, 4)` | `(const, 0x3cf5c28a, 4)` | Direct copy/assignment of a value |
| 61 | `0x800288` | **COPY** | `(ram, 0xe2b00c, 4)` | `(const, 0x3d0f5c26, 4)` | Direct copy/assignment of a value |
| 62 | `0x80028c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x80028c` | **COPY** | `(ram, 0xe2afc8, 8)` | `(ram, 0xe2afc8, 8)` | Direct copy/assignment of a value |
| 64 | `0x80028c` | **COPY** | `(ram, 0xe2afd0, 8)` | `(ram, 0xe2afd0, 8)` | Direct copy/assignment of a value |
| 65 | `0x80028c` | **COPY** | `(ram, 0xe2afd8, 8)` | `(ram, 0xe2afd8, 8)` | Direct copy/assignment of a value |
| 66 | `0x80028c` | **COPY** | `(ram, 0xe2afe0, 8)` | `(ram, 0xe2afe0, 8)` | Direct copy/assignment of a value |
| 67 | `0x80028c` | **COPY** | `(ram, 0xe2afe8, 8)` | `(ram, 0xe2afe8, 8)` | Direct copy/assignment of a value |
| 68 | `0x80028c` | **COPY** | `(ram, 0xe2aff0, 8)` | `(ram, 0xe2aff0, 8)` | Direct copy/assignment of a value |
| 69 | `0x80028c` | **COPY** | `(ram, 0xe2aff8, 8)` | `(ram, 0xe2aff8, 8)` | Direct copy/assignment of a value |
| 70 | `0x80028c` | **COPY** | `(ram, 0xe2b000, 8)` | `(ram, 0xe2b000, 8)` | Direct copy/assignment of a value |
| 71 | `0x80028c` | **COPY** | `(ram, 0xe2b008, 8)` | `(ram, 0xe2b008, 8)` | Direct copy/assignment of a value |
| 72 | `0x80028c` | **COPY** | `(ram, 0xe2b010, 8)` | `(ram, 0xe2b010, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 50 | 144 | 94 |
| lVar1 | (register, 0x4040, 8) | ? | — | 8 | 144 | 136 |
| lVar1 | (register, 0x4040, 8) | ? | — | 50 | 144 | 94 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 13 | 146 | 133 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 54 | 146 | 92 |
| lVar2 | (register, 0x4050, 8) | ? | — | 22 | 146 | 124 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x800224 | INT_ADD@0x800244 |
| lVar2 | (register, 0x4050, 8) | 0x800224 | INT_ADD@0x800224, INT_ADD@0x800228, INT_ADD@0x80022c, INT_ADD@0x800230, INT_ADD@0x80023... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80020c | — |
| block_1 | BlockNode | B1 | 0x800224 | — |
| block_2 | BlockNode | B2 | 0x800250 | — |
| stmt_0 | StmtNode | assignment | 0x800214 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x64, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80021c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xe29d35, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x800224 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | store | 0x800224 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x800224 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x800224 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x800224 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x800228 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8), (const, 0xffffffffffffffd3, 8) | — | — |
| stmt_16 | StmtNode | store | 0x800228 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x16, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x800228 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000060, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x80022c | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4050, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_22 | StmtNode | store | 0x80022c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x80022c | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x800230 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4050, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_28 | StmtNode | store | 0x800230 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x800230 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x800234 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (register, 0x4050, 8), (const, 0xffffffffffffffd7, 8) | — | — |
| stmt_34 | StmtNode | store | 0x800234 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800234 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000078, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x800238 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (register, 0x4050, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_40 | StmtNode | store | 0x800238 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x800238 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000080, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x80023c | 22 |
| expr_45 | ExprNode | (unique, 0x10000088, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x80023c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80023c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000088, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x800240 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_52 | StmtNode | store | 0x800240 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x800240 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000090, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x800244 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x800248 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x80024c | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x80024c | 31 |
| expr_63 | ExprNode | None (ram, 0x800224, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x800280 | 32 |
| expr_65 | ExprNode | (ram, 0xe2afd0, 8) (ram, 0xe2afd4, 4), (ram, 0xe2afd0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x800280 | 33 |
| expr_67 | ExprNode | (ram, 0xe2afd0, 4) (const, 0xbd23d70b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x800280 | 34 |
| expr_69 | ExprNode | (ram, 0xe2afd4, 4) (const, 0xbd0f5c2a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x800280 | 35 |
| expr_71 | ExprNode | (ram, 0xe2afc8, 8) (ram, 0xe2afcc, 4), (ram, 0xe2afc8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x800280 | 36 |
| expr_73 | ExprNode | (ram, 0xe2afc8, 4) (const, 0xbd4ccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x800280 | 37 |
| expr_75 | ExprNode | (ram, 0xe2afcc, 4) (const, 0xbd3851ec, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x800280 | 38 |
| expr_77 | ExprNode | (ram, 0xe2afe0, 8) (ram, 0xe2afe4, 4), (ram, 0xe2afe0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x800280 | 39 |
| expr_79 | ExprNode | (ram, 0xe2afe0, 4) (const, 0xbca3d70e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x800280 | 40 |
| expr_81 | ExprNode | (ram, 0xe2afe4, 4) (const, 0xbc75c297, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x800280 | 41 |
| expr_83 | ExprNode | (ram, 0xe2afd8, 8) (ram, 0xe2afdc, 4), (ram, 0xe2afd8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x800280 | 42 |
| expr_85 | ExprNode | (ram, 0xe2afd8, 4) (const, 0xbcf5c292, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x800280 | 43 |
| expr_87 | ExprNode | (ram, 0xe2afdc, 4) (const, 0xbcccccd0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x800284 | 44 |
| expr_89 | ExprNode | (ram, 0xe2aff0, 8) (ram, 0xe2aff4, 4), (ram, 0xe2aff0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x800284 | 45 |
| expr_91 | ExprNode | (ram, 0xe2aff0, 4) (const, 0xb2000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x800284 | 46 |
| expr_93 | ExprNode | (ram, 0xe2aff4, 4) (const, 0x3ba3d6fa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x800284 | 47 |
| expr_95 | ExprNode | (ram, 0xe2afe8, 8) (ram, 0xe2afec, 4), (ram, 0xe2afe8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x800284 | 48 |
| expr_97 | ExprNode | (ram, 0xe2afe8, 4) (const, 0xbc23d712, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x800284 | 49 |
| expr_99 | ExprNode | (ram, 0xe2afec, 4) (const, 0xbba3d71a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x800284 | 50 |
| expr_101 | ExprNode | (ram, 0xe2b000, 8) (ram, 0xe2b004, 4), (ram, 0xe2b000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x800284 | 51 |
| expr_103 | ExprNode | (ram, 0xe2b000, 4) (const, 0x3ca3d706, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x800284 | 52 |
| expr_105 | ExprNode | (ram, 0xe2b004, 4) (const, 0x3cccccc8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x800284 | 53 |
| expr_107 | ExprNode | (ram, 0xe2aff8, 8) (ram, 0xe2affc, 4), (ram, 0xe2aff8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x800284 | 54 |
| expr_109 | ExprNode | (ram, 0xe2aff8, 4) (const, 0x3c23d702, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x800284 | 55 |
| expr_111 | ExprNode | (ram, 0xe2affc, 4) (const, 0x3c75c287, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x800288 | 56 |
| expr_113 | ExprNode | (ram, 0xe2b010, 8) (ram, 0xe2b014, 4), (ram, 0xe2b010, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x800288 | 57 |
| expr_115 | ExprNode | (ram, 0xe2b010, 4) (const, 0x3d23d707, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x800288 | 58 |
| expr_117 | ExprNode | (ram, 0xe2b014, 4) (const, 0x3d3851e8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x800288 | 59 |
| expr_119 | ExprNode | (ram, 0xe2b008, 8) (ram, 0xe2b00c, 4), (ram, 0xe2b008, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x800288 | 60 |
| expr_121 | ExprNode | (ram, 0xe2b008, 4) (const, 0x3cf5c28a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x800288 | 61 |
| expr_123 | ExprNode | (ram, 0xe2b00c, 4) (const, 0x3d0f5c26, 4) | — | — |
| stmt_124 | StmtNode | return | 0x80028c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x80028c | 63 |
| expr_127 | ExprNode | (ram, 0xe2afc8, 8) (ram, 0xe2afc8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x80028c | 64 |
| expr_129 | ExprNode | (ram, 0xe2afd0, 8) (ram, 0xe2afd0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x80028c | 65 |
| expr_131 | ExprNode | (ram, 0xe2afd8, 8) (ram, 0xe2afd8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x80028c | 66 |
| expr_133 | ExprNode | (ram, 0xe2afe0, 8) (ram, 0xe2afe0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x80028c | 67 |
| expr_135 | ExprNode | (ram, 0xe2afe8, 8) (ram, 0xe2afe8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x80028c | 68 |
| expr_137 | ExprNode | (ram, 0xe2aff0, 8) (ram, 0xe2aff0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x80028c | 69 |
| expr_139 | ExprNode | (ram, 0xe2aff8, 8) (ram, 0xe2aff8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x80028c | 70 |
| expr_141 | ExprNode | (ram, 0xe2b000, 8) (ram, 0xe2b000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x80028c | 71 |
| expr_143 | ExprNode | (ram, 0xe2b008, 8) (ram, 0xe2b008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x80028c | 72 |
| expr_145 | ExprNode | (ram, 0xe2b010, 8) (ram, 0xe2b010, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800214 | (register, 0x4040, 8) = copy((const, 0x64, 8)) | (register, 0x4040, 8) | (const, 0x64, 8) | inferred |
| 1 | 0x80021c | (unique, 0x23700, 8) = copy((const, 0xe29d35, 8)) | (unique, 0x23700, 8) | (const, 0xe29d35, 8) | inferred |
| 2 | 0x800224 | (unique, 0x10000058, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000058, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 3 | 0x800224 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 4 | 0x800224 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x800224 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x800224 | (unique, 0xcb00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000058, 8) | inferred |
| 7 | 0x800228 | (unique, 0x10000060, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffd3, 8) | (unique, 0x10000060, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd3, 8) | exact |
| 8 | 0x800228 | *((unique, 0xcb00, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x16, 4) | exact |
| 9 | 0x800228 | (unique, 0xcb00, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000060, 8) | inferred |
| 10 | 0x80022c | (unique, 0x10000068, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffe7, 8) | (unique, 0x10000068, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe7, 8) | exact |
| 11 | 0x80022c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 12 | 0x80022c | (unique, 0xcb00, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000068, 8) | inferred |
| 13 | 0x800230 | (unique, 0x10000070, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffdf, 8) | (unique, 0x10000070, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffdf, 8) | exact |
| 14 | 0x800230 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 15 | 0x800230 | (unique, 0xcb00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000070, 8) | inferred |
| 16 | 0x800234 | (unique, 0x10000078, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffd7, 8) | (unique, 0x10000078, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd7, 8) | exact |
| 17 | 0x800234 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 18 | 0x800234 | (unique, 0xcb00, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000078, 8) | inferred |
| 19 | 0x800238 | (unique, 0x10000080, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffef, 8) | (unique, 0x10000080, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffef, 8) | exact |
| 20 | 0x800238 | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x800238 | (unique, 0xcb00, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000080, 8) | inferred |
| 22 | 0x80023c | (unique, 0x10000088, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x10000088, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 23 | 0x80023c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 24 | 0x80023c | (unique, 0xcb00, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000088, 8) | inferred |
| 25 | 0x800240 | (unique, 0x10000090, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffb, 8) | (unique, 0x10000090, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 26 | 0x800240 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 27 | 0x800240 | (unique, 0xcb00, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000090, 8) | inferred |
| 28 | 0x800244 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 29 | 0x800248 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 30 | 0x80024c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x80024c | if ((unique, 0x31400, 1)) goto (ram, 0x800224, 1) |  | (ram, 0x800224, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x800280 | (ram, 0xe2afd0, 8) = piece((ram, 0xe2afd4, 4), (ram, 0xe2afd0, 4)) | (ram, 0xe2afd0, 8) | (ram, 0xe2afd4, 4), (ram, 0xe2afd0, 4) | inferred |
| 33 | 0x800280 | (ram, 0xe2afd0, 4) = copy((const, 0xbd23d70b, 4)) | (ram, 0xe2afd0, 4) | (const, 0xbd23d70b, 4) | inferred |
| 34 | 0x800280 | (ram, 0xe2afd4, 4) = copy((const, 0xbd0f5c2a, 4)) | (ram, 0xe2afd4, 4) | (const, 0xbd0f5c2a, 4) | inferred |
| 35 | 0x800280 | (ram, 0xe2afc8, 8) = piece((ram, 0xe2afcc, 4), (ram, 0xe2afc8, 4)) | (ram, 0xe2afc8, 8) | (ram, 0xe2afcc, 4), (ram, 0xe2afc8, 4) | inferred |
| 36 | 0x800280 | (ram, 0xe2afc8, 4) = copy((const, 0xbd4ccccd, 4)) | (ram, 0xe2afc8, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 37 | 0x800280 | (ram, 0xe2afcc, 4) = copy((const, 0xbd3851ec, 4)) | (ram, 0xe2afcc, 4) | (const, 0xbd3851ec, 4) | inferred |
| 38 | 0x800280 | (ram, 0xe2afe0, 8) = piece((ram, 0xe2afe4, 4), (ram, 0xe2afe0, 4)) | (ram, 0xe2afe0, 8) | (ram, 0xe2afe4, 4), (ram, 0xe2afe0, 4) | inferred |
| 39 | 0x800280 | (ram, 0xe2afe0, 4) = copy((const, 0xbca3d70e, 4)) | (ram, 0xe2afe0, 4) | (const, 0xbca3d70e, 4) | inferred |
| 40 | 0x800280 | (ram, 0xe2afe4, 4) = copy((const, 0xbc75c297, 4)) | (ram, 0xe2afe4, 4) | (const, 0xbc75c297, 4) | inferred |
| 41 | 0x800280 | (ram, 0xe2afd8, 8) = piece((ram, 0xe2afdc, 4), (ram, 0xe2afd8, 4)) | (ram, 0xe2afd8, 8) | (ram, 0xe2afdc, 4), (ram, 0xe2afd8, 4) | inferred |
| 42 | 0x800280 | (ram, 0xe2afd8, 4) = copy((const, 0xbcf5c292, 4)) | (ram, 0xe2afd8, 4) | (const, 0xbcf5c292, 4) | inferred |
| 43 | 0x800280 | (ram, 0xe2afdc, 4) = copy((const, 0xbcccccd0, 4)) | (ram, 0xe2afdc, 4) | (const, 0xbcccccd0, 4) | inferred |
| 44 | 0x800284 | (ram, 0xe2aff0, 8) = piece((ram, 0xe2aff4, 4), (ram, 0xe2aff0, 4)) | (ram, 0xe2aff0, 8) | (ram, 0xe2aff4, 4), (ram, 0xe2aff0, 4) | inferred |
| 45 | 0x800284 | (ram, 0xe2aff0, 4) = copy((const, 0xb2000000, 4)) | (ram, 0xe2aff0, 4) | (const, 0xb2000000, 4) | inferred |
| 46 | 0x800284 | (ram, 0xe2aff4, 4) = copy((const, 0x3ba3d6fa, 4)) | (ram, 0xe2aff4, 4) | (const, 0x3ba3d6fa, 4) | inferred |
| 47 | 0x800284 | (ram, 0xe2afe8, 8) = piece((ram, 0xe2afec, 4), (ram, 0xe2afe8, 4)) | (ram, 0xe2afe8, 8) | (ram, 0xe2afec, 4), (ram, 0xe2afe8, 4) | inferred |
| 48 | 0x800284 | (ram, 0xe2afe8, 4) = copy((const, 0xbc23d712, 4)) | (ram, 0xe2afe8, 4) | (const, 0xbc23d712, 4) | inferred |
| 49 | 0x800284 | (ram, 0xe2afec, 4) = copy((const, 0xbba3d71a, 4)) | (ram, 0xe2afec, 4) | (const, 0xbba3d71a, 4) | inferred |
| 50 | 0x800284 | (ram, 0xe2b000, 8) = piece((ram, 0xe2b004, 4), (ram, 0xe2b000, 4)) | (ram, 0xe2b000, 8) | (ram, 0xe2b004, 4), (ram, 0xe2b000, 4) | inferred |
| 51 | 0x800284 | (ram, 0xe2b000, 4) = copy((const, 0x3ca3d706, 4)) | (ram, 0xe2b000, 4) | (const, 0x3ca3d706, 4) | inferred |
| 52 | 0x800284 | (ram, 0xe2b004, 4) = copy((const, 0x3cccccc8, 4)) | (ram, 0xe2b004, 4) | (const, 0x3cccccc8, 4) | inferred |
| 53 | 0x800284 | (ram, 0xe2aff8, 8) = piece((ram, 0xe2affc, 4), (ram, 0xe2aff8, 4)) | (ram, 0xe2aff8, 8) | (ram, 0xe2affc, 4), (ram, 0xe2aff8, 4) | inferred |
| 54 | 0x800284 | (ram, 0xe2aff8, 4) = copy((const, 0x3c23d702, 4)) | (ram, 0xe2aff8, 4) | (const, 0x3c23d702, 4) | inferred |
| 55 | 0x800284 | (ram, 0xe2affc, 4) = copy((const, 0x3c75c287, 4)) | (ram, 0xe2affc, 4) | (const, 0x3c75c287, 4) | inferred |
| 56 | 0x800288 | (ram, 0xe2b010, 8) = piece((ram, 0xe2b014, 4), (ram, 0xe2b010, 4)) | (ram, 0xe2b010, 8) | (ram, 0xe2b014, 4), (ram, 0xe2b010, 4) | inferred |
| 57 | 0x800288 | (ram, 0xe2b010, 4) = copy((const, 0x3d23d707, 4)) | (ram, 0xe2b010, 4) | (const, 0x3d23d707, 4) | inferred |
| 58 | 0x800288 | (ram, 0xe2b014, 4) = copy((const, 0x3d3851e8, 4)) | (ram, 0xe2b014, 4) | (const, 0x3d3851e8, 4) | inferred |
| 59 | 0x800288 | (ram, 0xe2b008, 8) = piece((ram, 0xe2b00c, 4), (ram, 0xe2b008, 4)) | (ram, 0xe2b008, 8) | (ram, 0xe2b00c, 4), (ram, 0xe2b008, 4) | inferred |
| 60 | 0x800288 | (ram, 0xe2b008, 4) = copy((const, 0x3cf5c28a, 4)) | (ram, 0xe2b008, 4) | (const, 0x3cf5c28a, 4) | inferred |
| 61 | 0x800288 | (ram, 0xe2b00c, 4) = copy((const, 0x3d0f5c26, 4)) | (ram, 0xe2b00c, 4) | (const, 0x3d0f5c26, 4) | inferred |
| 62 | 0x80028c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x80028c | (ram, 0xe2afc8, 8) = copy((ram, 0xe2afc8, 8)) | (ram, 0xe2afc8, 8) | (ram, 0xe2afc8, 8) | inferred |
| 64 | 0x80028c | (ram, 0xe2afd0, 8) = copy((ram, 0xe2afd0, 8)) | (ram, 0xe2afd0, 8) | (ram, 0xe2afd0, 8) | inferred |
| 65 | 0x80028c | (ram, 0xe2afd8, 8) = copy((ram, 0xe2afd8, 8)) | (ram, 0xe2afd8, 8) | (ram, 0xe2afd8, 8) | inferred |
| 66 | 0x80028c | (ram, 0xe2afe0, 8) = copy((ram, 0xe2afe0, 8)) | (ram, 0xe2afe0, 8) | (ram, 0xe2afe0, 8) | inferred |
| 67 | 0x80028c | (ram, 0xe2afe8, 8) = copy((ram, 0xe2afe8, 8)) | (ram, 0xe2afe8, 8) | (ram, 0xe2afe8, 8) | inferred |
| 68 | 0x80028c | (ram, 0xe2aff0, 8) = copy((ram, 0xe2aff0, 8)) | (ram, 0xe2aff0, 8) | (ram, 0xe2aff0, 8) | inferred |
| 69 | 0x80028c | (ram, 0xe2aff8, 8) = copy((ram, 0xe2aff8, 8)) | (ram, 0xe2aff8, 8) | (ram, 0xe2aff8, 8) | inferred |
| 70 | 0x80028c | (ram, 0xe2b000, 8) = copy((ram, 0xe2b000, 8)) | (ram, 0xe2b000, 8) | (ram, 0xe2b000, 8) | inferred |
| 71 | 0x80028c | (ram, 0xe2b008, 8) = copy((ram, 0xe2b008, 8)) | (ram, 0xe2b008, 8) | (ram, 0xe2b008, 8) | inferred |
| 72 | 0x80028c | (ram, 0xe2b010, 8) = copy((ram, 0xe2b010, 8)) | (ram, 0xe2b010, 8) | (ram, 0xe2b010, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x80020c\n0x800220"]
    BB1["Block 1\n0x800224\n0x80024c"]
    BB2["Block 2\n0x800250\n0x80028c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80020c | 0x800220 | 0 | 1 |
| 1 | 0x800224 | 0x80024c | 2 | 2 |
| 2 | 0x800250 | 0x80028c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x80020c\n0x800223"]
    BB1["Block 1\n0x800224\n0x80024f"]
    BB2["Block 2\n0x800250\n0x80028f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80020c | 0x800223 | 6 |
| 1 | 0x800224 | 0x80024f | 11 |
| 2 | 0x800250 | 0x80028f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CShotInfo` | `0x31bee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f020` | — | — | DATA | No | Yes |
| `0x31beec` | CShotInfo::Initialise | CShotInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a70` | — | — | INDIRECTION | No | Yes |
| `0x90fdf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe29000` | — | CShotInfo::Initialise | CShotInfo | DATA | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

