# Function: `CheckTilesEmpty`

> **Qualified Name:** `Interior_c::CheckTilesEmpty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62d658` |
| **Signature** | `bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y, int32 w, int32 d, bool8 canPlaceOnWindow)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x62d658` .. `0x62d723` |

## Function Metadata

**Comment:**

Interior.cpp:1530
DWARF DIE: b3888f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y, int32 w, int32 d, bool8 canPlaceOnWindow)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62d658
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y, int32 w, int32 d, bool8 canPlaceOnWindow)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1530
   DWARF DIE: b3888f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y, int32 w,
   int32 d, bool8 canPlaceOnWindow) */

bool8 __thiscall
Interior_c::CheckTilesEmpty(Interior_c *this,int32 x,int32 y,int32 w,int32 d,bool8 canPlaceOnWindow)

{
  long lVar1;
  uint8 *puVar2;
  long lVar3;
  
  if ((y | x) < 0) {
    return '\0';
  }
  if ((int)(uint)this->m_box->m_width < w + x) {
    return '\0';
  }
  if ((int)(uint)this->m_box->m_depth < d + y) {
    return '\0';
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < w) {
    lVar1 = 0;
    puVar2 = this->m_tiles[x] + y;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
      if (0 < d) {
        lVar3 = 0;
        do {
          if ((puVar2[lVar3] != '\0') && (canPlaceOnWindow == '\0' || puVar2[lVar3] != '\t')) {
            return '\0';
          }
          lVar3 = lVar3 + 1;
        } while (lVar3 < d);
      }
      lVar1 = lVar1 + 1;
      puVar2 = puVar2 + 0x1e;
      if (w <= lVar1) {
        return '\x01';
      }
    } while( true );
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62d658` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 1 | `0x62d65c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x62d65c` | **CBRANCH** | `` | `(ram, 0x62d67c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62d660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x62d660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62d664` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4008, 4)` | Integer addition |
| 6 | `0x62d668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x62d668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62d66c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x62d670` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000084, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 10 | `0x62d670` | **CBRANCH** | `` | `(ram, 0x62d684, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62d670` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 12 | `0x62d678` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x62d678` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x62d680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x62d680` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x62d684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x62d684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62d688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4010, 4)` | Integer addition |
| 19 | `0x62d68c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x62d690` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000088, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 21 | `0x62d690` | **CBRANCH** | `` | `(ram, 0x62d69c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x62d690` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 23 | `0x62d698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x62d698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x62d6a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 26 | `0x62d6a0` | **CBRANCH** | `` | `(ram, 0x62d71c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x62d6a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x62d6ac` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x62d6b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x62d6b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x62d6bc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x62d6c0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x62d6c0` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000005c, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x62d6c0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62d6c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x62d6c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x62d6c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x62d6cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 39 | `0x62d6cc` | **CBRANCH** | `` | `(ram, 0x62d700, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x62d6d0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x62d6d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x62d6d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x62d6d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x62d6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x62d6e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 46 | `0x62d6e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x62d6e8` | **CBRANCH** | `` | `(ram, 0x62d6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x62d6f0` | **CBRANCH** | `` | `(ram, 0x62d714, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62d6f0` | **BOOL_OR** | `(unique, 0x1000002b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 50 | `0x62d6f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x62d6fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 52 | `0x62d6fc` | **CBRANCH** | `` | `(ram, 0x62d6d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62d700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x62d704` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x62d70c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x62d70c` | **CBRANCH** | `` | `(ram, 0x62d6c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62d710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x62d710` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x62d718` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x62d718` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x62d720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x62d720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x23700, 8) | ? | — | 320 | 384 | 64 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 172 | 320 | 148 |
| puVar2 | (register, 0x4058, 8) | ? | — | 115 | 320 | 205 |
| x | (register, 0x4008, 4) | ? | — | 0 | 77 | 77 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 147 | 322 | 175 |
| lVar3 | (register, 0x4060, 8) | ? | — | 115 | 322 | 207 |
| lVar3 | (register, 0x4060, 8) | ? | — | 111 | 322 | 211 |
| this | (register, 0x4000, 8) | ? | — | 375 | 380 | 5 |
| w | (register, 0x4018, 4) | ? | — | 12 | 90 | 78 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 165 | 309 | 144 |
| lVar1 | (register, 0x4040, 8) | ? | — | 165 | 309 | 144 |
| lVar1 | (register, 0x4040, 8) | ? | — | 88 | 309 | 221 |
| y | (register, 0x4010, 4) | ? | — | 0 | 73 | 73 |
| canPlaceOnWindow | (register, 0x4028, 1) | ? | — | 120 | 120 | 0 |
| d | (register, 0x4020, 4) | ? | — | 41 | 109 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| w | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |
| canPlaceOnWindow | typedef bool8 uchar | 1 |
| d | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4058, 8) | 0x62d6c8 | PTRADD@0x62d6d4, PTRADD@0x62d704 |
| lVar3 | (register, 0x4060, 8) | 0x62d6d4 | PTRADD@0x62d6d4, INT_ADD@0x62d6f4 |
| lVar1 | (register, 0x4040, 8) | 0x62d6c8 | INT_ADD@0x62d700 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62d658 | — |
| block_1 | BlockNode | B1 | 0x62d67c | — |
| block_2 | BlockNode | B2 | 0x62d660 | — |
| block_3 | BlockNode | B3 | 0x62d684 | — |
| block_4 | BlockNode | B4 | 0x62d69c | — |
| block_5 | BlockNode | B5 | 0x62d71c | — |
| block_6 | BlockNode | B6 | 0x62d6a4 | — |
| block_7 | BlockNode | B7 | 0x62d6c8 | — |
| block_8 | BlockNode | B8 | 0x62d6d0 | — |
| block_9 | BlockNode | B9 | 0x62d6d4 | — |
| block_10 | BlockNode | B10 | 0x62d6ec | — |
| block_11 | BlockNode | B11 | 0x62d714 | — |
| block_12 | BlockNode | B12 | 0x62d6f4 | — |
| block_13 | BlockNode | B13 | 0x62d700 | — |
| block_14 | BlockNode | B14 | 0x62d710 | — |
| block_15 | BlockNode | B15 | 0x62d694 | — |
| block_16 | BlockNode | B16 | 0x62d674 | — |
| stmt_0 | StmtNode | assignment | 0x62d658 | 0 |
| expr_1 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62d65c | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x62d65c | 2 |
| expr_5 | ExprNode | None (ram, 0x62d67c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x62d660 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62d660 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62d664 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x62d668 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62d668 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62d66c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62d670 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000084, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62d670 | 10 |
| expr_21 | ExprNode | None (ram, 0x62d684, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62d670 | 11 |
| expr_23 | ExprNode | (unique, 0x10000084, 4) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | return | 0x62d678 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62d678 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x62d680 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x62d680 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x62d684 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62d684 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62d688 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62d68c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62d690 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000088, 4), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x62d690 | 21 |
| expr_43 | ExprNode | None (ram, 0x62d69c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x62d690 | 22 |
| expr_45 | ExprNode | (unique, 0x10000088, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | return | 0x62d698 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62d698 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x62d6a0 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x62d6a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x62d71c, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62d6a4 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62d6ac | 28 |
| expr_57 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62d6b4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62d6b8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62d6bc | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62d6c0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62d6c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000005c, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_68 | StmtNode | assignment | 0x62d6c0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62d6c0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x62d6c8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62d6c8 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62d6cc | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x62d6cc | 39 |
| expr_79 | ExprNode | None (ram, 0x62d700, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x62d6d0 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62d6d4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x62d6d4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62d6d4 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62d6d8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x62d6e0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x9, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62d6e8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x62d6e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x62d6f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x62d6f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x62d714, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x62d6f0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62d6f4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62d6fc | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x62d6fc | 52 |
| expr_105 | ExprNode | None (ram, 0x62d6d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x62d700 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62d704 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62d70c | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x62d70c | 56 |
| expr_113 | ExprNode | None (ram, 0x62d6c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | return | 0x62d710 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x62d710 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | return | 0x62d718 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x62d718 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | return | 0x62d720 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62d720 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62d658 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x62d65c | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 2 | 0x62d65c | if ((unique, 0x30c00, 1)) goto (ram, 0x62d67c, 1) |  | (ram, 0x62d67c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x62d660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x62d660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x62d664 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4008, 4) | exact |
| 6 | 0x62d668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x62d668 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 8 | 0x62d66c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x62d670 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000084, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000084, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x62d670 | if ((unique, 0x2b00, 1)) goto (ram, 0x62d684, 1) |  | (ram, 0x62d684, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x62d670 | (unique, 0x10000084, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000084, 4) | (register, 0x4048, 4) | inferred |
| 12 | 0x62d678 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x62d678 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x62d680 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x62d680 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x62d684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x62d684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 18 | 0x62d688 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4010, 4) | exact |
| 19 | 0x62d68c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x62d690 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000088, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000088, 4), (unique, 0x23d00, 4) | inferred |
| 21 | 0x62d690 | if ((unique, 0x2b00, 1)) goto (ram, 0x62d69c, 1) |  | (ram, 0x62d69c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x62d690 | (unique, 0x10000088, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000088, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x62d698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x62d698 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x62d6a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 26 | 0x62d6a0 | if ((unique, 0x2400, 1)) goto (ram, 0x62d71c, 1) |  | (ram, 0x62d71c, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x62d6a4 | (register, 0x4050, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4050, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x62d6ac | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x62d6b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x62d6b8 | (register, 0x4048, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4048, 8) | (register, 0x4020, 4) | inferred |
| 31 | 0x62d6bc | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 32 | 0x62d6c0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 33 | 0x62d6c0 | (unique, 0x1000006c, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000005c, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 34 | 0x62d6c0 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x62d6c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 36 | 0x62d6c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x62d6c8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x62d6cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 39 | 0x62d6cc | if ((unique, 0x2400, 1)) goto (ram, 0x62d700, 1) |  | (ram, 0x62d700, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x62d6d0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x62d6d4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 42 | 0x62d6d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x62d6d4 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x62d6d8 | (register, 0x108, 1) = int_equal((register, 0x4028, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 45 | 0x62d6e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x9, 1) | inferred |
| 46 | 0x62d6e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 47 | 0x62d6e8 | if ((unique, 0x31500, 1)) goto (ram, 0x62d6f4, 1) |  | (ram, 0x62d6f4, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x62d6f0 | if ((unique, 0x1000002b, 1)) goto (ram, 0x62d714, 1) |  | (ram, 0x62d714, 1), (unique, 0x1000002b, 1) | inferred |
| 49 | 0x62d6f0 | (unique, 0x1000002b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000002b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 50 | 0x62d6f4 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 51 | 0x62d6fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 52 | 0x62d6fc | if ((unique, 0x2400, 1)) goto (ram, 0x62d6d4, 1) |  | (ram, 0x62d6d4, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x62d700 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 54 | 0x62d704 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 55 | 0x62d70c | (unique, 0x2400, 1) = int_slessequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x62d70c | if ((unique, 0x2400, 1)) goto (ram, 0x62d6c8, 1) |  | (ram, 0x62d6c8, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x62d710 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x62d710 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x62d718 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x62d718 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x62d720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x62d720 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x62d658\n0x62d65c"]
    BB1["Block 1\n0x62d67c\n0x62d680"]
    BB2["Block 2\n0x62d660\n0x62d670"]
    BB3["Block 3\n0x62d684\n0x62d690"]
    BB4["Block 4\n0x62d69c\n0x62d6a0"]
    BB5["Block 5\n0x62d71c\n0x62d720"]
    BB6["Block 6\n0x62d6a4\n0x62d6c4"]
    BB7["Block 7\n0x62d6c8\n0x62d6cc"]
    BB8["Block 8\n0x62d6d0\n0x62d6d0"]
    BB9["Block 9\n0x62d6d4\n0x62d6e8"]
    BB10["Block 10\n0x62d6ec\n0x62d6f0"]
    BB11["Block 11\n0x62d714\n0x62d718"]
    BB12["Block 12\n0x62d6f4\n0x62d6fc"]
    BB13["Block 13\n0x62d700\n0x62d70c"]
    BB14["Block 14\n0x62d710\n0x62d710"]
    BB15["Block 15\n0x62d694\n0x62d698"]
    BB16["Block 16\n0x62d674\n0x62d678"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB7
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62d658 | 0x62d65c | 0 | 2 |
| 1 | 0x62d67c | 0x62d680 | 1 | 0 |
| 2 | 0x62d660 | 0x62d670 | 1 | 2 |
| 3 | 0x62d684 | 0x62d690 | 1 | 2 |
| 4 | 0x62d69c | 0x62d6a0 | 1 | 2 |
| 5 | 0x62d71c | 0x62d720 | 1 | 0 |
| 6 | 0x62d6a4 | 0x62d6c4 | 1 | 1 |
| 7 | 0x62d6c8 | 0x62d6cc | 2 | 2 |
| 8 | 0x62d6d0 | 0x62d6d0 | 1 | 1 |
| 9 | 0x62d6d4 | 0x62d6e8 | 2 | 2 |
| 10 | 0x62d6ec | 0x62d6f0 | 1 | 2 |
| 11 | 0x62d714 | 0x62d718 | 1 | 0 |
| 12 | 0x62d6f4 | 0x62d6fc | 2 | 2 |
| 13 | 0x62d700 | 0x62d70c | 2 | 2 |
| 14 | 0x62d710 | 0x62d710 | 1 | 0 |
| 15 | 0x62d694 | 0x62d698 | 1 | 0 |
| 16 | 0x62d674 | 0x62d678 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x62d658\n0x62d65f"]
    BB1["Block 1\n0x62d660\n0x62d673"]
    BB2["Block 2\n0x62d674\n0x62d67b"]
    BB3["Block 3\n0x62d67c\n0x62d683"]
    BB4["Block 4\n0x62d684\n0x62d693"]
    BB5["Block 5\n0x62d694\n0x62d69b"]
    BB6["Block 6\n0x62d69c\n0x62d6a3"]
    BB7["Block 7\n0x62d6a4\n0x62d6c7"]
    BB8["Block 8\n0x62d6c8\n0x62d6cf"]
    BB9["Block 9\n0x62d6d0\n0x62d6d3"]
    BB10["Block 10\n0x62d6d4\n0x62d6eb"]
    BB11["Block 11\n0x62d6ec\n0x62d6f3"]
    BB12["Block 12\n0x62d6f4\n0x62d6ff"]
    BB13["Block 13\n0x62d700\n0x62d70f"]
    BB14["Block 14\n0x62d710\n0x62d713"]
    BB15["Block 15\n0x62d714\n0x62d71b"]
    BB16["Block 16\n0x62d71c\n0x62d723"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62d658 | 0x62d65f | 2 |
| 1 | 0x62d660 | 0x62d673 | 5 |
| 2 | 0x62d674 | 0x62d67b | 2 |
| 3 | 0x62d67c | 0x62d683 | 2 |
| 4 | 0x62d684 | 0x62d693 | 4 |
| 5 | 0x62d694 | 0x62d69b | 2 |
| 6 | 0x62d69c | 0x62d6a3 | 2 |
| 7 | 0x62d6a4 | 0x62d6c7 | 9 |
| 8 | 0x62d6c8 | 0x62d6cf | 2 |
| 9 | 0x62d6d0 | 0x62d6d3 | 1 |
| 10 | 0x62d6d4 | 0x62d6eb | 6 |
| 11 | 0x62d6ec | 0x62d6f3 | 2 |
| 12 | 0x62d6f4 | 0x62d6ff | 3 |
| 13 | 0x62d700 | 0x62d70f | 4 |
| 14 | 0x62d710 | 0x62d713 | 1 |
| 15 | 0x62d714 | 0x62d71b | 2 |
| 16 | 0x62d71c | 0x62d723 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 7 | 13 |
| 13 | 14 |
| 3 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | w | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | canPlaceOnWindow | typedef bool8 uchar |
| parameter | d | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a678` | — | — | INDIRECTION | No | Yes |
| `0x8d8268` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

