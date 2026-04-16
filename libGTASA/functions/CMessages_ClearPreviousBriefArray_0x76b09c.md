# Function: `ClearPreviousBriefArray`

> **Qualified Name:** `CMessages::ClearPreviousBriefArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b09c` |
| **Signature** | `void ClearPreviousBriefArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x76b09c` .. `0x76b0d7` |

## Function Metadata

**Comment:**

messages.cpp:641
DWARF DIE: 10ad970
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b09c
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearPreviousBriefArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* messages.cpp:641
   DWARF DIE: 10ad970
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::ClearPreviousBriefArray(void)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  
                    /* Unresolved local var: Int16 C@[???] */
  bVar3 = SkipBriefsClear;
  lVar4 = 0;
  do {
    if (!bVar3) {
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b09c` | **COPY** | `(unique, 0x100000f1, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |
| 1 | `0x76b0a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x76b0b0` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3 | `0x76b0b4` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(unique, 0x100000f1, 1)` | Boolean NOT (logical negation) |
| 4 | `0x76b0b4` | **CBRANCH** | `` | `(ram, 0x76b0bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76b0b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76b0b4` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x76b0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x76b0b8` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x76b0b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76b0b8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76b0b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x76b0bc` | **MULTIEQUAL** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (ram, 0xd9b316, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x76b0c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 14 | `0x76b0c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x76b0c8` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x76b0c8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76b0c8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x76b0c8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76b0c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76b0c8` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76b0c8` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76b0c8` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x76b0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x76b0cc` | **INDIRECT** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76b0cc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76b0cc` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 40 | `0x76b0cc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76b0cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000049, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x76b0cc` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x76b0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x76b0d0` | **CBRANCH** | `` | `(ram, 0x76b0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x76b0d0` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x76b0d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x76b0d4` | **COPY** | `(ram, 0xd9b316, 1)` | `(ram, 0xd9b316, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 29 | 138 | 109 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 103 | 113 | 10 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 105 | 128 | 23 |
| lVar4 | (unique, 0x100000f2, 8) | ? | — | 82 | 137 | 55 |
| lVar4 | (unique, 0x100000fa, 8) | ? | — | 82 | 138 | 56 |
| lVar4 | (register, 0x4040, 8) | ? | — | 29 | 101 | 72 |
| bVar3 | (unique, 0x100000f1, 1) | ? | — | 10 | 136 | 126 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x76b0b4 | PTRADD@0x76b0b8, INT_ADD@0x76b0c0, INT_ADD@0x76b0c8, INT_ADD@0x76b0cc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b09c | — |
| block_1 | BlockNode | B1 | 0x76b0b4 | — |
| block_2 | BlockNode | B2 | 0x76b0b8 | — |
| block_3 | BlockNode | B3 | 0x76b0bc | — |
| block_4 | BlockNode | B4 | 0x76b0d4 | — |
| stmt_0 | StmtNode | assignment | 0x76b09c | 0 |
| expr_1 | ExprNode | (unique, 0x100000f1, 1) (ram, 0xd9b316, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b0a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76b0b0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b0b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f1, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x76b0b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x76b0bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b0b4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b0b4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_14 | StmtNode | store | 0x76b0b8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b0b8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b0b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b0b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76b0b8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x76b0bc | 12 |
| expr_25 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b0c0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b0c4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x76b0c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x76b0c8 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76b0c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b0c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b0c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b0c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (unique, 0x10000041, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x76b0c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76b0c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76b0c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b0c8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000089, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76b0c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76b0c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76b0c8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76b0c8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76b0c8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x76b0c8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x76b0c8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x76b0c8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x76b0c8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x76b0c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x76b0c8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x76b0cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b0cc | 37 |
| expr_75 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1), (const, 0x30, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76b0cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76b0cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000049, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b0cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76b0cc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (unique, 0x10000049, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x76b0cc | 42 |
| expr_85 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76b0cc | 43 |
| expr_87 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76b0cc | 44 |
| expr_89 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b0cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b0cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76b0cc | 47 |
| expr_95 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76b0cc | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76b0cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | store | 0x76b0cc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x76b0cc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x76b0cc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x76b0cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x76b0cc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x76b0cc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x76b0cc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x76b0d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x76b0b4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x76b0d0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | return | 0x76b0d4 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76b0d4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b316, 1) (ram, 0xd9b316, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b09c | (unique, 0x100000f1, 1) = copy((ram, 0xd9b316, 1)) | (unique, 0x100000f1, 1) | (ram, 0xd9b316, 1) | inferred |
| 1 | 0x76b0a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x76b0b0 | (unique, 0x100000f2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x76b0b4 | (unique, 0x31300, 1) = bool_negate((unique, 0x100000f1, 1)) | (unique, 0x31300, 1) | (unique, 0x100000f1, 1) | inferred |
| 4 | 0x76b0b4 | if ((unique, 0x31300, 1)) goto (ram, 0x76b0bc, 1) |  | (ram, 0x76b0bc, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x76b0b4 | (register, 0x4040, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4040, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 6 | 0x76b0b4 | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 7 | 0x76b0b8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 8 | 0x76b0b8 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x12, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x12, 4) | inferred |
| 9 | 0x76b0b8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 10 | 0x76b0b8 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76b0b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x76b0bc | (ram, 0xd9b316, 1) = phi((ram, 0xd9b316, 1), (ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (ram, 0xd9b316, 1) | inferred |
| 13 | 0x76b0c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 14 | 0x76b0c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 15 | 0x76b0c8 | *((unique, 0x10000071, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | exact |
| 16 | 0x76b0c8 | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x2d, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x2d, 4) | inferred |
| 17 | 0x76b0c8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 18 | 0x76b0c8 | (unique, 0x10000041, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 19 | 0x76b0c8 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76b0c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (unique, 0x10000041, 8), (const, 0x1, 8) | inferred |
| 21 | 0x76b0c8 | (unique, 0x10000071, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000071, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 22 | 0x76b0c8 | (unique, 0x10000079, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000079, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 23 | 0x76b0c8 | (unique, 0x10000081, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 24 | 0x76b0c8 | (unique, 0x10000089, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000089, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x76b0c8 | (unique, 0x10000091, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x76b0c8 | (unique, 0x10000099, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000099, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 27 | 0x76b0c8 | (unique, 0x100000a1, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 28 | 0x76b0c8 | (unique, 0x100000a9, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 29 | 0x76b0c8 | *((unique, 0x10000079, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 1) | exact |
| 30 | 0x76b0c8 | *((unique, 0x10000081, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | exact |
| 31 | 0x76b0c8 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 32 | 0x76b0c8 | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 33 | 0x76b0c8 | *((unique, 0x10000099, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | exact |
| 34 | 0x76b0c8 | *((unique, 0x100000a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | exact |
| 35 | 0x76b0c8 | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 36 | 0x76b0cc | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 37 | 0x76b0cc | (ram, 0xd9b316, 1) = indirect((ram, 0xd9b316, 1), (const, 0x30, 4)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1), (const, 0x30, 4) | inferred |
| 38 | 0x76b0cc | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 39 | 0x76b0cc | (unique, 0x10000049, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000049, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 40 | 0x76b0cc | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 41 | 0x76b0cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000061, 8), (unique, 0x10000049, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (unique, 0x10000049, 8), (const, 0x1, 8) | inferred |
| 42 | 0x76b0cc | (unique, 0x100000b1, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 43 | 0x76b0cc | (unique, 0x100000b9, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000b9, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x76b0cc | (unique, 0x100000c1, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000c1, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 45 | 0x76b0cc | (unique, 0x100000c9, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 46 | 0x76b0cc | (unique, 0x100000d1, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 47 | 0x76b0cc | (unique, 0x100000d9, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 48 | 0x76b0cc | (unique, 0x100000e1, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 49 | 0x76b0cc | (unique, 0x100000e9, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 50 | 0x76b0cc | *((unique, 0x100000b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | exact |
| 51 | 0x76b0cc | *((unique, 0x100000c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | exact |
| 52 | 0x76b0cc | *((unique, 0x100000c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | exact |
| 53 | 0x76b0cc | *((unique, 0x100000d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | exact |
| 54 | 0x76b0cc | *((unique, 0x100000d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | exact |
| 55 | 0x76b0cc | *((unique, 0x100000e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 1) | exact |
| 56 | 0x76b0cc | *((unique, 0x100000e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 1) | exact |
| 57 | 0x76b0d0 | if ((register, 0x108, 1)) goto (ram, 0x76b0b4, 1) |  | (ram, 0x76b0b4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x76b0d0 | (unique, 0x100000fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x76b0d4 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x76b0d4 | (ram, 0xd9b316, 1) = copy((ram, 0xd9b316, 1)) | (ram, 0xd9b316, 1) | (ram, 0xd9b316, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76b09c\n0x76b0b0"]
    BB1["Block 1\n0x76b0b4\n0x76b0b4"]
    BB2["Block 2\n0x76b0b8\n0x76b0b8"]
    BB3["Block 3\n0x76b0bc\n0x76b0d0"]
    BB4["Block 4\n0x76b0d4\n0x76b0d4"]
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
| 0 | 0x76b09c | 0x76b0b0 | 0 | 1 |
| 1 | 0x76b0b4 | 0x76b0b4 | 2 | 2 |
| 2 | 0x76b0b8 | 0x76b0b8 | 1 | 1 |
| 3 | 0x76b0bc | 0x76b0d0 | 2 | 2 |
| 4 | 0x76b0d4 | 0x76b0d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76b09c\n0x76b0b3"]
    BB1["Block 1\n0x76b0b4\n0x76b0b7"]
    BB2["Block 2\n0x76b0b8\n0x76b0bb"]
    BB3["Block 3\n0x76b0bc\n0x76b0d3"]
    BB4["Block 4\n0x76b0d4\n0x76b0d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b09c | 0x76b0b3 | 6 |
| 1 | 0x76b0b4 | 0x76b0b7 | 1 |
| 2 | 0x76b0b8 | 0x76b0bb | 1 |
| 3 | 0x76b0bc | 0x76b0d3 | 6 |
| 4 | 0x76b0d4 | 0x76b0d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8846e0` | — | — | INDIRECTION | No | Yes |
| `0x901ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CMessages::ClearPreviousBriefArray | CMessages | DATA | Yes | Yes |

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

