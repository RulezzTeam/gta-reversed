# Function: `AddToQuadsAndTrianglesList`

> **Qualified Name:** `CWaterLevel::AddToQuadsAndTrianglesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9664` |
| **Signature** | `void AddToQuadsAndTrianglesList(Int32 BlockX, Int32 BlockY, Int32 Element, UInt32 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7b9664` .. `0x7b9713` |

## Function Metadata

**Comment:**

WaterLevel.cpp:789
DWARF DIE: 11e4547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b9664
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void AddToQuadsAndTrianglesList(Int32 BlockX, Int32 BlockY, Int32 Element, UInt32 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt16 * | UInt16
 * TYPE: ushort | ushort
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 */

/* WaterLevel.cpp:789
   DWARF DIE: 11e4547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::AddToQuadsAndTrianglesList(Int32 BlockX,Int32 BlockY,Int32 Element,UInt32 Type)

{
  UInt16 *pUVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  pUVar1 = m_QuadsAndTrianglesInEachBlock[BlockX] + BlockY;
  uVar2 = *pUVar1 >> 0xe;
  uVar3 = (ushort)Element;
  if (uVar2 - 1 < 2) {
    m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = *pUVar1;
    m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 1] = uVar3 | (ushort)(Type << 0xe);
    m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 2] = 0;
    *pUVar1 = (ushort)m_ElementsOnQuadsAndTrianglesList | 0xc000;
    iVar4 = 3;
  }
  else {
    if (uVar2 == 0) {
      *pUVar1 = uVar3 | (ushort)(Type << 0xe);
      return;
    }
    m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + -1] = uVar3 | (ushort)(Type << 0xe);
    iVar4 = 1;
    m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = 0;
  }
  m_ElementsOnQuadsAndTrianglesList = m_ElementsOnQuadsAndTrianglesList + iVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9670` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7b9670` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b9674` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7b9674` | **PTRADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7b9674` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b9674` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b9678` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 7 | `0x7b967c` | **INT_RIGHT** | `(unique, 0x10000018, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7b9680` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000000c, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x7b9680` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000018, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7b9684` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7b9688` | **CBRANCH** | `` | `(ram, 0x7b96c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b9688` | **SUBPIECE** | `(unique, 0x1000001c, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7b9698` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0xe, 4)` | Left bit shift |
| 14 | `0x7b9698` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x1000001c, 2), (unique, 0x1000001e, 2)` | Bitwise OR |
| 15 | `0x7b969c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7b96a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x7b96a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 18 | `0x7b96a8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b96a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7b96ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x7b96b0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000020, 2), (const, 0xc000, 2)` | Bitwise OR |
| 22 | `0x7b96b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x7b96b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 24 | `0x7b96b4` | **SUBPIECE** | `(unique, 0x1000001e, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7b96b4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b96b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b96b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7b96b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x7b96b8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b96b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b96bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 32 | `0x7b96bc` | **SUBPIECE** | `(unique, 0x10000020, 2)` | `(ram, 0xdbcbd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7b96c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b96c4` | **BRANCH** | `` | `(ram, 0x7b9700, 1)` | Unconditional jump to target address |
| 35 | `0x7b96c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000018, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 36 | `0x7b96c8` | **CBRANCH** | `` | `(ram, 0x7b96d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7b96cc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0xe, 4)` | Left bit shift |
| 38 | `0x7b96cc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001c, 2), (unique, 0x10000026, 2)` | Bitwise OR |
| 39 | `0x7b96d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 40 | `0x7b96d0` | **SUBPIECE** | `(unique, 0x10000026, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7b96d0` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b96d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x7b96d4` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4)` | Direct copy/assignment of a value |
| 44 | `0x7b96e4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0xe, 4)` | Left bit shift |
| 45 | `0x7b96e4` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x1000001c, 2), (unique, 0x1000002a, 2)` | Bitwise OR |
| 46 | `0x7b96e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7b96f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x7b96f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7b96f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 50 | `0x7b96f4` | **SUBPIECE** | `(unique, 0x1000002a, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x7b96f4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b96f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7b96f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 54 | `0x7b96fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x7b96fc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b96fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7b9700` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xdbcbd4, 4), (register, 0x4048, 4)` | Integer addition |
| 58 | `0x7b9700` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7b970c` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b9710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x7b9710` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlockX | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| Element | (register, 0x4010, 4) | ? | — | 262 | 262 | 0 |
| pUVar1 | (unique, 0x22800, 8) | ? | — | 21 | 289 | 268 |
| BlockY | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| uVar2 | (unique, 0x10000018, 2) | ? | — | 106 | 252 | 146 |
| uVar3 | (unique, 0x1000001c, 2) | ? | — | 43 | 262 | 219 |
| Type | (register, 0x4018, 4) | ? | — | 42 | 120 | 78 |
| iVar4 | (register, 0x4048, 4) | ? | — | 95 | 242 | 147 |
| iVar4 | (register, 0x4048, 4) | ? | — | 241 | 242 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 242 | 243 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| Element | typedef Int32 sdword | 1 |
| BlockY | typedef Int32 sdword | 1 |
| Type | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 4) | 0x7b9700 | INT_ADD@0x7b9700 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b9664 | — |
| block_1 | BlockNode | B1 | 0x7b96c8 | — |
| block_2 | BlockNode | B2 | 0x7b96d8 | — |
| block_3 | BlockNode | B3 | 0x7b96cc | — |
| block_4 | BlockNode | B4 | 0x7b968c | — |
| block_5 | BlockNode | B5 | 0x7b9700 | — |
| stmt_0 | StmtNode | assignment | 0x7b9670 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b9670 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b9674 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b9674 | 3 |
| expr_7 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x7b9674 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b9674 | 5 |
| expr_11 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x7b9678 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b967c | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 2) (unique, 0x4a500, 2), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b9680 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000000c, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b9680 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000018, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b9684 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b9688 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b96c8, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b9688 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b9698 | 13 |
| expr_27 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0xe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b9698 | 14 |
| expr_29 | ExprNode | (unique, 0x74c00, 2) (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b969c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (ram, 0xdbcbd4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b96a4 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbcbd4, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7b96a8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b96a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b96a8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7b96ac | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbcbd4, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b96b0 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000020, 2), (const, 0xc000, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b96b4 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7b96b4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b96b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b96b4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b96b4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x7b96b8 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7b96b8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b96b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b96b8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_62 | StmtNode | store | 0x7b96bc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b96bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000020, 2) (ram, 0xdbcbd4, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b96c0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7b96c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x7b9700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b96c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000018, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x7b96c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x7b96d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b96cc | 37 |
| expr_75 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0xe, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b96cc | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001c, 2), (unique, 0x10000026, 2) | — | — |
| stmt_78 | StmtNode | store | 0x7b96d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b96d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000026, 2) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b96d0 | 41 |
| expr_83 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | return | 0x7b96d4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b96d4 | 43 |
| expr_87 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b96e4 | 44 |
| expr_89 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0xe, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b96e4 | 45 |
| expr_91 | ExprNode | (unique, 0x74c00, 2) (unique, 0x1000001c, 2), (unique, 0x1000002a, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b96e8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (ram, 0xdbcbd4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b96f0 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdbcbd4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b96f4 | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_98 | StmtNode | store | 0x7b96f4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b96f4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000002a, 2) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b96f4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b96f4 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | assignment | 0x7b96f8 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7b96fc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b96fc | 55 |
| expr_111 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b96fc | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x7b9700 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (ram, 0xdbcbd4, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b9700 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b970c | 59 |
| expr_119 | ExprNode | (ram, 0xdbcbd4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7b9710 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b9710 | 61 |
| expr_123 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b9670 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7b9670 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 2 | 0x7b9674 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7b9674 | (unique, 0x10000065, 8) = ptradd((unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000002d, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7b9674 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b9674 | (unique, 0x22800, 8) = ptradd((unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7b9678 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 7 | 0x7b967c | (unique, 0x10000018, 2) = int_right((unique, 0x4a500, 2), (const, 0xe, 4)) | (unique, 0x10000018, 2) | (unique, 0x4a500, 2), (const, 0xe, 4) | inferred |
| 8 | 0x7b9680 | (unique, 0x78c00, 4) = (unique, 0x1000000c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000000c, 4), (const, 0x1, 4) | exact |
| 9 | 0x7b9680 | (unique, 0x1000000c, 4) = int_zext((unique, 0x10000018, 2)) | (unique, 0x1000000c, 4) | (unique, 0x10000018, 2) | inferred |
| 10 | 0x7b9684 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x7b9688 | if ((register, 0x105, 1)) goto (ram, 0x7b96c8, 1) |  | (ram, 0x7b96c8, 1), (register, 0x105, 1) | inferred |
| 12 | 0x7b9688 | (unique, 0x1000001c, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7b9698 | (unique, 0x7d00, 4) = int_left((register, 0x4018, 4), (const, 0xe, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0xe, 4) | inferred |
| 14 | 0x7b9698 | (unique, 0x74c00, 2) = int_or((unique, 0x1000001c, 2), (unique, 0x1000001e, 2)) | (unique, 0x74c00, 2) | (unique, 0x1000001c, 2), (unique, 0x1000001e, 2) | inferred |
| 15 | 0x7b969c | (register, 0x4040, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4040, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 16 | 0x7b96a4 | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x2, 4) | exact |
| 17 | 0x7b96a8 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 18 | 0x7b96a8 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 19 | 0x7b96a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 20 | 0x7b96ac | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x1, 4) | exact |
| 21 | 0x7b96b0 | (unique, 0x74a00, 2) = int_or((unique, 0x10000020, 2), (const, 0xc000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000020, 2), (const, 0xc000, 2) | inferred |
| 22 | 0x7b96b4 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 23 | 0x7b96b4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 24 | 0x7b96b4 | (unique, 0x1000001e, 2) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000001e, 2) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7b96b4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 26 | 0x7b96b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7b96b8 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 28 | 0x7b96b8 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 29 | 0x7b96b8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 30 | 0x7b96b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 31 | 0x7b96bc | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 32 | 0x7b96bc | (unique, 0x10000020, 2) = subpiece((ram, 0xdbcbd4, 4), (const, 0x0, 4)) | (unique, 0x10000020, 2) | (ram, 0xdbcbd4, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7b96c0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x7b96c4 | branch((ram, 0x7b9700, 1)) |  | (ram, 0x7b9700, 1) | inferred |
| 35 | 0x7b96c8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000018, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000018, 2), (const, 0x0, 2) | inferred |
| 36 | 0x7b96c8 | if ((unique, 0x31300, 1)) goto (ram, 0x7b96d8, 1) |  | (ram, 0x7b96d8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x7b96cc | (unique, 0x7d00, 4) = int_left((register, 0x4018, 4), (const, 0xe, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0xe, 4) | inferred |
| 38 | 0x7b96cc | (unique, 0x74a00, 2) = int_or((unique, 0x1000001c, 2), (unique, 0x10000026, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001c, 2), (unique, 0x10000026, 2) | inferred |
| 39 | 0x7b96d0 | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 40 | 0x7b96d0 | (unique, 0x10000026, 2) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x10000026, 2) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7b96d0 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x71, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x71, 4) | inferred |
| 42 | 0x7b96d4 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x7b96d4 | (ram, 0xdbcbd4, 4) = copy((ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4) | inferred |
| 44 | 0x7b96e4 | (unique, 0x7d00, 4) = int_left((register, 0x4018, 4), (const, 0xe, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0xe, 4) | inferred |
| 45 | 0x7b96e4 | (unique, 0x74c00, 2) = int_or((unique, 0x1000001c, 2), (unique, 0x1000002a, 2)) | (unique, 0x74c00, 2) | (unique, 0x1000001c, 2), (unique, 0x1000002a, 2) | inferred |
| 46 | 0x7b96e8 | (register, 0x4040, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4040, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 47 | 0x7b96f0 | (unique, 0x78c00, 4) = (ram, 0xdbcbd4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdbcbd4, 4), (const, 0xffffffff, 4) | exact |
| 48 | 0x7b96f4 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 49 | 0x7b96f4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 50 | 0x7b96f4 | (unique, 0x1000002a, 2) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000002a, 2) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7b96f4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 52 | 0x7b96f4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 53 | 0x7b96f8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 54 | 0x7b96fc | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 55 | 0x7b96fc | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 56 | 0x7b96fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 57 | 0x7b9700 | (unique, 0x23d00, 4) = (ram, 0xdbcbd4, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xdbcbd4, 4), (register, 0x4048, 4) | exact |
| 58 | 0x7b9700 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 59 | 0x7b970c | (ram, 0xdbcbd4, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xdbcbd4, 4) | (unique, 0x23d00, 4) | inferred |
| 60 | 0x7b9710 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x7b9710 | (ram, 0xdbcbd4, 4) = copy((ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9664\n0x7b9688"]
    BB1["Block 1\n0x7b96c8\n0x7b96c8"]
    BB2["Block 2\n0x7b96d8\n0x7b96fc"]
    BB3["Block 3\n0x7b96cc\n0x7b96d4"]
    BB4["Block 4\n0x7b968c\n0x7b96c4"]
    BB5["Block 5\n0x7b9700\n0x7b9710"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9664 | 0x7b9688 | 0 | 2 |
| 1 | 0x7b96c8 | 0x7b96c8 | 1 | 2 |
| 2 | 0x7b96d8 | 0x7b96fc | 1 | 1 |
| 3 | 0x7b96cc | 0x7b96d4 | 1 | 0 |
| 4 | 0x7b968c | 0x7b96c4 | 1 | 1 |
| 5 | 0x7b9700 | 0x7b9710 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9664\n0x7b968b"]
    BB1["Block 1\n0x7b968c\n0x7b96c7"]
    BB2["Block 2\n0x7b96c8\n0x7b96cb"]
    BB3["Block 3\n0x7b96cc\n0x7b96d7"]
    BB4["Block 4\n0x7b96d8\n0x7b96ff"]
    BB5["Block 5\n0x7b9700\n0x7b9713"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b9664 | 0x7b968b | 10 |
| 1 | 0x7b968c | 0x7b96c7 | 15 |
| 2 | 0x7b96c8 | 0x7b96cb | 1 |
| 3 | 0x7b96cc | 0x7b96d7 | 3 |
| 4 | 0x7b96d8 | 0x7b96ff | 10 |
| 5 | 0x7b9700 | 0x7b9713 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | Element | typedef Int32 sdword |
| parameter | BlockY | typedef Int32 sdword |
| parameter | Type | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d90` | — | — | INDIRECTION | No | Yes |
| `0x908148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

