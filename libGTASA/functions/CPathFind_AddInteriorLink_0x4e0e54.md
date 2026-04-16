# Function: `AddInteriorLink`

> **Qualified Name:** `CPathFind::AddInteriorLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0e54` |
| **Signature** | `void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4e0e54` .. `0x4e0ecf` |

## Function Metadata

**Comment:**

pathfind.cpp:6437
DWARF DIE: 59c6ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0e54
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: Int8 * | Int8
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pathfind.cpp:6437
   DWARF DIE: 59c6ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddInteriorLink(CPathFind * this, Int32 Node1, Int32 Node2) */

void __thiscall CPathFind::AddInteriorLink(CPathFind *this,Int32 Node1,Int32 Node2)

{
  Int8 *pIVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: Int32 FreeLink@[???] */
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (5 < lVar3) break;
    pIVar1 = ConnectsToGiven[Node1] + lVar3;
    lVar3 = lVar2;
  } while (-1 < *pIVar1);
  DontWanderGiven[(long)Node1 * 6 + lVar2 + 0x3f] = SUB41(Node2,0);
  lVar3 = 0;
  do {
    lVar2 = lVar3 + 1;
    if (5 < lVar3) break;
    pIVar1 = ConnectsToGiven[Node2] + lVar3;
    lVar3 = lVar2;
  } while (-1 < *pIVar1);
  DontWanderGiven[(long)Node2 * 6 + lVar2 + 0x3f] = SUB41(Node1,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0e60` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e0e64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e0e68` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4e0e68` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e0e68` | **COPY** | `(unique, 0x100000a8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 5 | `0x4e0e6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000a8, 8), (unique, 0x100000b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e0e70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x4e0e74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 8 | `0x4e0e74` | **CBRANCH** | `` | `(ram, 0x4e0e84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e0e78` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x4e0e78` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (unique, 0x6db00, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e0e78` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e0e78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e0e80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 14 | `0x4e0e80` | **CBRANCH** | `` | `(ram, 0x4e0e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e0e80` | **COPY** | `(unique, 0x100000b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x4e0e88` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer multiplication |
| 17 | `0x4e0e8c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x23700, 8)` | Integer addition |
| 18 | `0x4e0e90` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4e0e94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4e0e98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000018, 8), (unique, 0x10000068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e0e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 22 | `0x4e0e98` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4e0e98` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xa908d8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e0e98` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x24100, 8), (const, 0x3f, 8)` | Integer addition |
| 25 | `0x4e0ea0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4e0ea0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e0ea0` | **COPY** | `(unique, 0x10000098, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 28 | `0x4e0ea4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4e0ea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x4e0eac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 31 | `0x4e0eac` | **CBRANCH** | `` | `(ram, 0x4e0ebc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e0eb0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x4e0eb0` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000040, 8), (unique, 0x6db00, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e0eb0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e0eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e0eb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4b700, 1)` | Signed integer less-than (<) |
| 37 | `0x4e0eb8` | **CBRANCH** | `` | `(ram, 0x4e0ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4e0eb8` | **COPY** | `(unique, 0x100000a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x4e0ec0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer multiplication |
| 40 | `0x4e0ec4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x23700, 8)` | Integer addition |
| 41 | `0x4e0ec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000090, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e0ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 43 | `0x4e0ec8` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4e0ec8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa908d8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e0ec8` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x24100, 8), (const, 0x3f, 8)` | Integer addition |
| 46 | `0x4e0ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000098, 8) | ? | — | 190 | 231 | 41 |
| lVar3 | (unique, 0x100000a0, 8) | ? | — | 190 | 232 | 42 |
| lVar3 | (unique, 0x100000a8, 8) | ? | — | 192 | 233 | 41 |
| lVar3 | (unique, 0x100000b0, 8) | ? | — | 192 | 234 | 42 |
| lVar3 | (register, 0x4050, 8) | ? | — | 25 | 224 | 199 |
| lVar3 | (register, 0x4050, 8) | ? | — | 79 | 229 | 150 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 25 | 234 | 209 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 79 | 232 | 153 |
| pIVar1 | (unique, 0xe300, 8) | ? | — | 37 | 224 | 187 |
| pIVar1 | (unique, 0xe300, 8) | ? | — | 91 | 229 | 138 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Node1 | (register, 0x4008, 4) | ? | — | 7 | 161 | 154 |
| Node2 | (register, 0x4010, 4) | ? | — | 58 | 160 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | typedef Int32 sdword | 1 |
| Node2 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x4e0e6c | INT_ADD@0x4e0e70, INT_SLESS@0x4e0e74, PTRADD@0x4e0e78 |
| lVar3 | (register, 0x4050, 8) | 0x4e0ea4 | INT_ADD@0x4e0ea8, INT_SLESS@0x4e0eac, PTRADD@0x4e0eb0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0e54 | — |
| block_1 | BlockNode | B1 | 0x4e0e6c | — |
| block_2 | BlockNode | B2 | 0x4e0e78 | — |
| block_3 | BlockNode | B3 | 0x4e0e84 | — |
| block_4 | BlockNode | B4 | 0x4e0ea4 | — |
| block_5 | BlockNode | B5 | 0x4e0eb0 | — |
| block_6 | BlockNode | B6 | 0x4e0ebc | — |
| stmt_0 | StmtNode | assignment | 0x4e0e60 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0e64 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0e68 | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0e68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0e68 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0e6c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a8, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0e70 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0e74 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (const, 0x5, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4e0e74 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e0e84, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4e0e78 | 9 |
| expr_19 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0e78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0e78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0e78 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0e80 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4b700, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4e0e80 | 14 |
| expr_29 | ExprNode | None (ram, 0x4e0e6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0e80 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0e88 | 16 |
| expr_33 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0e8c | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0e90 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0e94 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0e98 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000018, 8), (unique, 0x10000068, 8), (const,... | — | — |
| stmt_42 | StmtNode | store | 0x4e0e98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0e98 | 22 |
| expr_45 | ExprNode | (unique, 0x74e00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0e98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xa908d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e0e98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (unique, 0x24100, 8), (const, 0x3f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0ea0 | 25 |
| expr_51 | ExprNode | (unique, 0x6db00, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0ea0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0ea0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0ea4 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0ea8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0eac | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (const, 0x5, 8), (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4e0eac | 31 |
| expr_63 | ExprNode | None (ram, 0x4e0ebc, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4e0eb0 | 32 |
| expr_65 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0eb0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000040, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0eb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0eb0 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0eb8 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4b700, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4e0eb8 | 37 |
| expr_75 | ExprNode | None (ram, 0x4e0ea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0eb8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0ec0 | 39 |
| expr_79 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (const, 0x6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0ec4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0ec8 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000028, 8), (unique, 0x10000090, 8), (const,... | — | — |
| stmt_84 | StmtNode | store | 0x4e0ec8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0ec8 | 43 |
| expr_87 | ExprNode | (unique, 0x74e00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0ec8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xa908d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0ec8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000090, 8) (unique, 0x24100, 8), (const, 0x3f, 8) | — | — |
| stmt_92 | StmtNode | return | 0x4e0ecc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0e60 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e0e64 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x4e0e68 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x4e0e68 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 4 | 0x4e0e68 | (unique, 0x100000a8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000a8, 8) | (register, 0x4050, 8) | inferred |
| 5 | 0x4e0e6c | (register, 0x4050, 8) = phi((unique, 0x100000a8, 8), (unique, 0x100000b0, 8)) | (register, 0x4050, 8) | (unique, 0x100000a8, 8), (unique, 0x100000b0, 8) | inferred |
| 6 | 0x4e0e70 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 7 | 0x4e0e74 | (unique, 0x2800, 1) = int_sless((const, 0x5, 8), (register, 0x4050, 8)) | (unique, 0x2800, 1) | (const, 0x5, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x4e0e74 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0e84, 1) |  | (ram, 0x4e0e84, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x4e0e78 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x4e0e78 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000038, 8), (unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 11 | 0x4e0e78 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e0e78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4e0e80 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4b700, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4b700, 1) | inferred |
| 14 | 0x4e0e80 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e0e6c, 1) |  | (ram, 0x4e0e6c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x4e0e80 | (unique, 0x100000b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b0, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x4e0e88 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 17 | 0x4e0e8c | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x23700, 8) | exact |
| 18 | 0x4e0e90 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4e0e94 | (register, 0x4058, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4058, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x4e0e98 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x10000068, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000018, 8), (unique, 0x10000068, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4e0e98 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 22 | 0x4e0e98 | (unique, 0x74e00, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4e0e98 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xa908d8, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xa908d8, 8) | inferred |
| 24 | 0x4e0e98 | (unique, 0x10000068, 8) = (unique, 0x24100, 8) + (const, 0x3f, 8) | (unique, 0x10000068, 8) | (unique, 0x24100, 8), (const, 0x3f, 8) | exact |
| 25 | 0x4e0ea0 | (unique, 0x6db00, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x6db00, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x4e0ea0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 27 | 0x4e0ea0 | (unique, 0x10000098, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000098, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x4e0ea4 | (register, 0x4050, 8) = phi((unique, 0x10000098, 8), (unique, 0x100000a0, 8)) | (register, 0x4050, 8) | (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | inferred |
| 29 | 0x4e0ea8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 30 | 0x4e0eac | (unique, 0x2800, 1) = int_sless((const, 0x5, 8), (register, 0x4050, 8)) | (unique, 0x2800, 1) | (const, 0x5, 8), (register, 0x4050, 8) | inferred |
| 31 | 0x4e0eac | if ((unique, 0x2800, 1)) goto (ram, 0x4e0ebc, 1) |  | (ram, 0x4e0ebc, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x4e0eb0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x4e0eb0 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x6db00, 8), (const, 0x6, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000040, 8), (unique, 0x6db00, 8), (const, 0x6, 8) | inferred |
| 34 | 0x4e0eb0 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4e0eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 36 | 0x4e0eb8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4b700, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4b700, 1) | inferred |
| 37 | 0x4e0eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e0ea4, 1) |  | (ram, 0x4e0ea4, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x4e0eb8 | (unique, 0x100000a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000a0, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4e0ec0 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 40 | 0x4e0ec4 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x23700, 8) | exact |
| 41 | 0x4e0ec8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000028, 8), (unique, 0x10000090, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000028, 8), (unique, 0x10000090, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4e0ec8 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 43 | 0x4e0ec8 | (unique, 0x74e00, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4e0ec8 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa908d8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa908d8, 8) | inferred |
| 45 | 0x4e0ec8 | (unique, 0x10000090, 8) = (unique, 0x24100, 8) + (const, 0x3f, 8) | (unique, 0x10000090, 8) | (unique, 0x24100, 8), (const, 0x3f, 8) | exact |
| 46 | 0x4e0ecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0e54\n0x4e0e68"]
    BB1["Block 1\n0x4e0e6c\n0x4e0e74"]
    BB2["Block 2\n0x4e0e78\n0x4e0e80"]
    BB3["Block 3\n0x4e0e84\n0x4e0ea0"]
    BB4["Block 4\n0x4e0ea4\n0x4e0eac"]
    BB5["Block 5\n0x4e0eb0\n0x4e0eb8"]
    BB6["Block 6\n0x4e0ebc\n0x4e0ecc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0e54 | 0x4e0e68 | 0 | 1 |
| 1 | 0x4e0e6c | 0x4e0e74 | 2 | 2 |
| 2 | 0x4e0e78 | 0x4e0e80 | 1 | 2 |
| 3 | 0x4e0e84 | 0x4e0ea0 | 2 | 1 |
| 4 | 0x4e0ea4 | 0x4e0eac | 2 | 2 |
| 5 | 0x4e0eb0 | 0x4e0eb8 | 1 | 2 |
| 6 | 0x4e0ebc | 0x4e0ecc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0e54\n0x4e0e6b"]
    BB1["Block 1\n0x4e0e6c\n0x4e0e77"]
    BB2["Block 2\n0x4e0e78\n0x4e0e83"]
    BB3["Block 3\n0x4e0e84\n0x4e0ea3"]
    BB4["Block 4\n0x4e0ea4\n0x4e0eaf"]
    BB5["Block 5\n0x4e0eb0\n0x4e0ebb"]
    BB6["Block 6\n0x4e0ebc\n0x4e0ecf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0e54 | 0x4e0e6b | 6 |
| 1 | 0x4e0e6c | 0x4e0e77 | 3 |
| 2 | 0x4e0e78 | 0x4e0e83 | 3 |
| 3 | 0x4e0e84 | 0x4e0ea3 | 8 |
| 4 | 0x4e0ea4 | 0x4e0eaf | 3 |
| 5 | 0x4e0eb0 | 0x4e0ebb | 3 |
| 6 | 0x4e0ebc | 0x4e0ecf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Node1 | typedef Int32 sdword |
| parameter | Node2 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddInteriorLink["AddInteriorLink"]
    AddInteriorLink_caller["AddInteriorLink"]
    AddInteriorLink_caller --> AddInteriorLink
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInteriorLink` | `CPathFind` | `0x31cc70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6e8` | — | — | DATA | No | Yes |
| `0x31cc7c` | CPathFind::AddInteriorLink | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872410` | — | — | INDIRECTION | No | Yes |
| `0x8b7088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPathFind::AddInteriorLink | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

