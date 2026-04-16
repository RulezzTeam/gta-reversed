# Function: `ClearAllMessagesDisplayedByGame`

> **Qualified Name:** `CMessages::ClearAllMessagesDisplayedByGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cf50` |
| **Signature** | `void ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x76cf50` .. `0x76cfab` |

## Function Metadata

**Comment:**

messages.cpp:1387
DWARF DIE: 10aea39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76cf50
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearMessages @ 0x76bfa4 | CMessages
 * CALLEE: GetRidOfAllHudMessages @ 0x31ac90 | CHud
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* messages.cpp:1387
   DWARF DIE: 10aea39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::ClearAllMessagesDisplayedByGame(bool8 bIgnoreMissionTitle)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  
  ClearMessages(bIgnoreMissionTitle);
  bVar3 = SkipBriefsClear;
  lVar4 = 0;
  do {
                    /* Begin: inline void ClearPreviousBriefArray(void)
                       Unresolved local var: Int16 C@[???] */
    if (bVar3 == false) {
      PreviousBriefs[0].TextLabel[lVar4] = '\0';
    }
    lVar2 = lVar4 + 0x30;
    pcVar1 = PreviousBriefs[0].TextLabel + lVar4 + 8;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    pcVar1 = PreviousBriefs[0].TextLabel + lVar4 + 0x28;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    lVar4 = lVar2;
  } while (lVar2 != 0x3c0);
  CHud::GetRidOfAllHudMessages(bIgnoreMissionTitle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76cf60` | **CALL** | `` | `(ram, 0x76bfa4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x76cf60` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x76cf60` | **COPY** | `(unique, 0x10000103, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |
| 3 | `0x76cf70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x76cf78` | **COPY** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x76cf7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000103, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x76cf7c` | **CBRANCH** | `` | `(ram, 0x76cf84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x76cf7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000010c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x76cf7c` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x76cf80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x76cf80` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x76cf80` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76cf80` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76cf80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x76cf84` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76cf88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 16 | `0x76cf8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x76cf90` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x76cf90` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76cf90` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x76cf90` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76cf90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (unique, 0x10000053, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76cf90` | **PTRADD** | `(unique, 0x10000083, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76cf90` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76cf90` | **PTRADD** | `(unique, 0x10000093, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76cf90` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76cf90` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76cf90` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76cf90` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76cf90` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x76cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x76cf94` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76cf94` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76cf94` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 42 | `0x76cf94` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76cf94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76cf94` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x76cf94` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76cf94` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x76cf94` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x76cf94` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x76cf94` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x76cf94` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x76cf94` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x76cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x76cf98` | **CBRANCH** | `` | `(ram, 0x76cf7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x76cf98` | **COPY** | `(unique, 0x1000010c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x76cfa8` | **CALL** | `` | `(ram, 0x31ac90, 8), (register, 0x4000, 1)` | Direct function call |
| 62 | `0x76cfa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x76cfa8` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76cfa8` | **COPY** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x10000104, 8) | ? | — | 140 | 215 | 75 |
| lVar4 | (unique, 0x1000010c, 8) | ? | — | 140 | 216 | 76 |
| lVar4 | (register, 0x4040, 8) | ? | — | 48 | 179 | 131 |
| bVar3 | (unique, 0x10000103, 1) | ? | — | 29 | 214 | 185 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 48 | 216 | 168 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 181 | 191 | 10 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 183 | 206 | 23 |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 18 | 80 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x76cf7c | PTRADD@0x76cf80, INT_ADD@0x76cf88, INT_ADD@0x76cf90, INT_ADD@0x76cf94 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76cf50 | — |
| block_1 | BlockNode | B1 | 0x76cf7c | — |
| block_2 | BlockNode | B2 | 0x76cf80 | — |
| block_3 | BlockNode | B3 | 0x76cf84 | — |
| block_4 | BlockNode | B4 | 0x76cf9c | — |
| stmt_0 | StmtNode | call | 0x76cf60 | 0 |
| expr_1 | ExprNode | None (ram, 0x76bfa4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76cf60 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76cf60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000103, 1) (ram, 0xd9b316, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76cf70 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76cf78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76cf7c | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000103, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x76cf7c | 6 |
| expr_13 | ExprNode | None (ram, 0x76cf84, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x76cf7c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76cf7c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_18 | StmtNode | store | 0x76cf80 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x76cf80 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76cf80 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76cf80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76cf80 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x76cf84 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x76cf88 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76cf8c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x76cf90 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76cf90 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76cf90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76cf90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76cf90 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76cf90 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (unique, 0x10000053, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x76cf90 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76cf90 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76cf90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76cf90 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76cf90 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76cf90 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76cf90 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76cf90 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x76cf90 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x76cf90 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x76cf90 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x76cf90 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x76cf90 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x76cf90 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x76cf90 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x76cf94 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76cf94 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76cf94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76cf94 | 41 |
| expr_83 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76cf94 | 42 |
| expr_85 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76cf94 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (unique, 0x1000005b, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x76cf94 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76cf94 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76cf94 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76cf94 | 47 |
| expr_95 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76cf94 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76cf94 | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76cf94 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76cf94 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x76cf94 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x76cf94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x76cf94 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x76cf94 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x76cf94 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x76cf94 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x76cf94 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x76cf98 | 59 |
| expr_119 | ExprNode | None (ram, 0x76cf7c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x76cf98 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | call | 0x76cfa8 | 61 |
| expr_123 | ExprNode | None (ram, 0x31ac90, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | return | 0x76cfa8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76cfa8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76cfa8 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76cf60 | (ram, 0x76bfa4, 8)((register, 0x4000, 1)) |  | (ram, 0x76bfa4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x76cf60 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x12, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x12, 4) | inferred |
| 2 | 0x76cf60 | (unique, 0x10000103, 1) = copy((ram, 0xd9b316, 1)) | (unique, 0x10000103, 1) | (ram, 0xd9b316, 1) | inferred |
| 3 | 0x76cf70 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x76cf78 | (unique, 0x10000104, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x76cf7c | (unique, 0x31300, 1) = int_equal((unique, 0x10000103, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000103, 1), (const, 0x0, 1) | inferred |
| 6 | 0x76cf7c | if ((unique, 0x31300, 1)) goto (ram, 0x76cf84, 1) |  | (ram, 0x76cf84, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x76cf7c | (register, 0x4040, 8) = phi((unique, 0x10000104, 8), (unique, 0x1000010c, 8)) | (register, 0x4040, 8) | (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | inferred |
| 8 | 0x76cf7c | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 9 | 0x76cf80 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 10 | 0x76cf80 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x25, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x25, 4) | inferred |
| 11 | 0x76cf80 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 12 | 0x76cf80 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76cf80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x76cf84 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 15 | 0x76cf88 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 16 | 0x76cf8c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 17 | 0x76cf90 | *((unique, 0x10000083, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 1) | exact |
| 18 | 0x76cf90 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x40, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x40, 4) | inferred |
| 19 | 0x76cf90 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 20 | 0x76cf90 | (unique, 0x10000053, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000053, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 21 | 0x76cf90 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76cf90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000063, 8), (unique, 0x10000053, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (unique, 0x10000053, 8), (const, 0x1, 8) | inferred |
| 23 | 0x76cf90 | (unique, 0x10000083, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000083, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x76cf90 | (unique, 0x1000008b, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x76cf90 | (unique, 0x10000093, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000093, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x76cf90 | (unique, 0x1000009b, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x76cf90 | (unique, 0x100000a3, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000a3, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 28 | 0x76cf90 | (unique, 0x100000ab, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 29 | 0x76cf90 | (unique, 0x100000b3, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000b3, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 30 | 0x76cf90 | (unique, 0x100000bb, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000bb, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 31 | 0x76cf90 | *((unique, 0x1000008b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | exact |
| 32 | 0x76cf90 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 33 | 0x76cf90 | *((unique, 0x1000009b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 1) | exact |
| 34 | 0x76cf90 | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 35 | 0x76cf90 | *((unique, 0x100000ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | exact |
| 36 | 0x76cf90 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 37 | 0x76cf90 | *((unique, 0x100000bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 1) | exact |
| 38 | 0x76cf94 | *((unique, 0x100000c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 1) | exact |
| 39 | 0x76cf94 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x43, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x43, 4) | inferred |
| 40 | 0x76cf94 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 41 | 0x76cf94 | (unique, 0x1000005b, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 42 | 0x76cf94 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 43 | 0x76cf94 | (unique, 0xc200, 8) = ptradd((unique, 0x10000073, 8), (unique, 0x1000005b, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (unique, 0x1000005b, 8), (const, 0x1, 8) | inferred |
| 44 | 0x76cf94 | (unique, 0x100000c3, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000c3, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 45 | 0x76cf94 | (unique, 0x100000cb, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x76cf94 | (unique, 0x100000d3, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 47 | 0x76cf94 | (unique, 0x100000db, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000db, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 48 | 0x76cf94 | (unique, 0x100000e3, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 49 | 0x76cf94 | (unique, 0x100000eb, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 50 | 0x76cf94 | (unique, 0x100000f3, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 51 | 0x76cf94 | (unique, 0x100000fb, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 52 | 0x76cf94 | *((unique, 0x100000cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | exact |
| 53 | 0x76cf94 | *((unique, 0x100000d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 1) | exact |
| 54 | 0x76cf94 | *((unique, 0x100000db, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 1) | exact |
| 55 | 0x76cf94 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 56 | 0x76cf94 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 57 | 0x76cf94 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 58 | 0x76cf94 | *((unique, 0x100000fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 1) | exact |
| 59 | 0x76cf98 | if ((register, 0x108, 1)) goto (ram, 0x76cf7c, 1) |  | (ram, 0x76cf7c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x76cf98 | (unique, 0x1000010c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010c, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x76cfa8 | (ram, 0x31ac90, 8)((register, 0x4000, 1)) |  | (ram, 0x31ac90, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x76cfa8 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x76cfa8 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x50, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x50, 4) | inferred |
| 64 | 0x76cfa8 | (ram, 0xd9b316, 1) = copy((ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76cf50\n0x76cf78"]
    BB1["Block 1\n0x76cf7c\n0x76cf7c"]
    BB2["Block 2\n0x76cf80\n0x76cf80"]
    BB3["Block 3\n0x76cf84\n0x76cf98"]
    BB4["Block 4\n0x76cf9c\n0x76cfa8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cf50 | 0x76cf78 | 0 | 1 |
| 1 | 0x76cf7c | 0x76cf7c | 2 | 2 |
| 2 | 0x76cf80 | 0x76cf80 | 1 | 1 |
| 3 | 0x76cf84 | 0x76cf98 | 2 | 2 |
| 4 | 0x76cf9c | 0x76cfa8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76cf50\n0x76cf7b"]
    BB1["Block 1\n0x76cf7c\n0x76cf7f"]
    BB2["Block 2\n0x76cf80\n0x76cf83"]
    BB3["Block 3\n0x76cf84\n0x76cf9b"]
    BB4["Block 4\n0x76cf9c\n0x76cfab"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76cf50 | 0x76cf7b | 11 |
| 1 | 0x76cf7c | 0x76cf7f | 1 |
| 2 | 0x76cf80 | 0x76cf83 | 1 |
| 3 | 0x76cf84 | 0x76cf9b | 6 |
| 4 | 0x76cf9c | 0x76cfab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76bfa4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| call_arg | callee: (ram, 0x31ac90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllMessagesDisplayedByGame["ClearAllMessagesDisplayedByGame"]
    ClearAllMessagesDisplayedByGame_caller["ClearAllMessagesDisplayedByGame"]
    ClearAllMessagesDisplayedByGame_caller --> ClearAllMessagesDisplayedByGame
    ClearMessages_callee["ClearMessages"]
    ClearAllMessagesDisplayedByGame -->|"call"| ClearMessages_callee
    GetRidOfAllHudMessages_callee["GetRidOfAllHudMessages"]
    ClearAllMessagesDisplayedByGame -->|"call"| GetRidOfAllHudMessages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x331170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearMessages` | `CMessages` | `0x76bfa4` | `0x76cf60` | No | No |  |
| `GetRidOfAllHudMessages` | `CHud` | `0x31ac90` | `0x76cfa8` | No | Yes | GetRidOfAllHudMessages |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949968` | — | — | DATA | No | Yes |
| `0x33117c` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8847b0` | — | — | INDIRECTION | No | Yes |
| `0x902298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMessages::ClearAllMessagesDisplayedByGame | CMessages | WRITE | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

