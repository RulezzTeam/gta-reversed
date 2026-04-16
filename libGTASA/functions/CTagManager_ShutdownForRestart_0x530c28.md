# Function: `ShutdownForRestart`

> **Qualified Name:** `CTagManager::ShutdownForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530c28` |
| **Signature** | `void ShutdownForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x530c28` .. `0x530cb7` |

## Function Metadata

**Comment:**

tag.cpp:36
DWARF DIE: 758a2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530c28
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void ShutdownForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int32 * | int32
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* tag.cpp:36
   DWARF DIE: 758a2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::ShutdownForRestart(void)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int32 *piVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar4 = (long)(int)ms_numTags;
  if (ms_numTags != 0) {
    uVar1 = (ulong)(ms_numTags - 1) + 1;
    lVar7 = lVar4;
    if (1 < uVar1) {
      uVar2 = ~(ms_numTags - 1) & 1;
      lVar6 = uVar1 - uVar2;
      if (lVar6 != 0) {
        lVar7 = lVar4 - lVar6;
        piVar5 = &CStuntJumpManager::m_iNumCompleted + lVar4 * 4;
        do {
          *(undefined1 *)piVar5 = 0;
          *(undefined1 *)(piVar5 + -4) = 0;
          lVar6 = lVar6 + -2;
          piVar5 = piVar5 + -8;
        } while (lVar6 != 0);
        if (uVar2 == 0) {
          ms_numTagged = 0;
          return;
        }
      }
    }
    iVar3 = -(int)lVar7;
    piVar5 = &CStuntJumpManager::m_iNumCompleted + lVar7 * 4;
    do {
      iVar3 = iVar3 + 1;
      *(undefined1 *)piVar5 = 0;
      piVar5 = piVar5 + -4;
    } while (iVar3 != 0);
  }
  ms_numTagged = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530c30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x530c30` | **CAST** | `(unique, 0x1000009f, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 2 | `0x530c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x530c34` | **CBRANCH** | `` | `(ram, 0x530ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x530c38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb06230, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x530c38` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x530c3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x530c40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 8 | `0x530c44` | **CBRANCH** | `` | `(ram, 0x530c88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x530c44` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x530c48` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 11 | `0x530c4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x530c4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x530c50` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 14 | `0x530c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x530c54` | **CBRANCH** | `` | `(ram, 0x530c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x530c60` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17 | `0x530c68` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x530c68` | **INT_MULT** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x530c68` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000037, 8), (unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x530c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x530c6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x530c6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x530c6c` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x530c6c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x530c6c` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x530c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x530c70` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x530c70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x530c70` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 30 | `0x530c74` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 31 | `0x530c78` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x530c7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x530c7c` | **CBRANCH** | `` | `(ram, 0x530c6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x530c84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x530c84` | **CBRANCH** | `` | `(ram, 0x530ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x530c88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000007f, 8), (unique, 0x1000007f, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x530c88` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x530c94` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x530c94` | **INT_MULT** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 40 | `0x530c94` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000003f, 8), (unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x530c98` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 42 | `0x530c98` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x530c98` | **COPY** | `(unique, 0x1000008f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 44 | `0x530c9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x530c9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x530c9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x530c9c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x530ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x530ca0` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x530ca0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x530ca0` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 52 | `0x530ca4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x530ca4` | **CBRANCH** | `` | `(ram, 0x530c9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x530ca4` | **COPY** | `(unique, 0x10000097, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 55 | `0x530ca8` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x530cb0` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x530cb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x530cb4` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 59 | `0x530cb4` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 60 | `0x530cb4` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 61 | `0x530cb4` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x530cb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x1000007f, 8) | ? | — | 179 | 239 | 60 |
| lVar7 | (register, 0x4040, 8) | ? | — | 173 | 234 | 61 |
| lVar7 | (register, 0x4058, 8) | ? | — | 39 | 179 | 140 |
| lVar6 | (register, 0x4050, 8) | ? | — | 57 | 188 | 131 |
| lVar6 | (register, 0x4050, 8) | ? | — | 33 | 188 | 155 |
| lVar6 | (register, 0x4050, 8) | ? | — | 57 | 188 | 131 |
| piVar5 | (unique, 0x1000008f, 8) | ? | — | 186 | 241 | 55 |
| piVar5 | (unique, 0x10000097, 8) | ? | — | 186 | 242 | 56 |
| piVar5 | (register, 0x4040, 8) | ? | — | 180 | 244 | 64 |
| piVar5 | (register, 0x4040, 8) | ? | — | 180 | 233 | 53 |
| piVar5 | (register, 0x4040, 8) | ? | — | 180 | 237 | 57 |
| piVar5 | (register, 0x4048, 8) | ? | — | 186 | 246 | 60 |
| lVar4 | (register, 0x4040, 8) | ? | — | 5 | 239 | 234 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 81 | 204 | 123 |
| iVar3 | (unique, 0x56900, 4) | ? | — | 76 | 204 | 128 |
| iVar3 | (register, 0x4040, 4) | ? | — | 81 | 204 | 123 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 31 | 62 | 31 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 13 | 33 | 20 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4040, 8) | 0x530c88 | INT_MULT@0x530c94, SUBPIECE@0x530c98 |
| lVar6 | (register, 0x4050, 8) | 0x530c6c | INT_ADD@0x530c74 |
| piVar5 | (register, 0x4040, 8) | 0x530c6c | CAST@0x530c6c, PTRADD@0x530c70, PTRADD@0x530c78 |
| piVar5 | (register, 0x4048, 8) | 0x530c9c | PTRADD@0x530ca0, CAST@0x530ca0 |
| iVar3 | (register, 0x4040, 4) | 0x530c9c | INT_ADD@0x530c9c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530c28 | — |
| block_1 | BlockNode | B1 | 0x530c38 | — |
| block_2 | BlockNode | B2 | 0x530c48 | — |
| block_3 | BlockNode | B3 | 0x530c58 | — |
| block_4 | BlockNode | B4 | 0x530c6c | — |
| block_5 | BlockNode | B5 | 0x530c80 | — |
| block_6 | BlockNode | B6 | 0x530ca8 | — |
| block_7 | BlockNode | B7 | 0x530c88 | — |
| block_8 | BlockNode | B8 | 0x530c9c | — |
| block_9 | BlockNode | B9 | 0x530ca8 | — |
| stmt_0 | StmtNode | assignment | 0x530c30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530c30 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009f, 4) (ram, 0xb06230, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x530c34 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x530c34 | 3 |
| expr_7 | ExprNode | None (ram, 0x530ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x530c38 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb06230, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x530c38 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x530c3c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530c40 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x530c44 | 8 |
| expr_17 | ExprNode | None (ram, 0x530c88, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x530c44 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x530c48 | 10 |
| expr_21 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x530c4c | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x530c4c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x530c50 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x530c54 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x530c54 | 15 |
| expr_31 | ExprNode | None (ram, 0x530c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x530c60 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x530c68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530c68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530c68 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000037, 8), (unique, 0x10000047, 8), (cons... | — | — |
| stmt_40 | StmtNode | store | 0x530c6c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x530c6c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x530c6c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x530c6c | 23 |
| expr_47 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x530c6c | 24 |
| expr_49 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x530c6c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | store | 0x530c70 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x530c70 | 27 |
| expr_55 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x530c70 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_58 | StmtNode | assignment | 0x530c70 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x530c74 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x530c78 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_64 | StmtNode | assignment | 0x530c7c | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x530c7c | 33 |
| expr_67 | ExprNode | None (ram, 0x530c6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x530c84 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x530c84 | 35 |
| expr_71 | ExprNode | None (ram, 0x530ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x530c88 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007f, 8), (unique, 0x1000007f, 8), (regi... | — | — |
| stmt_74 | StmtNode | assignment | 0x530c88 | 37 |
| expr_75 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x530c94 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x530c94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x530c94 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003f, 8), (unique, 0x10000057, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x530c98 | 41 |
| expr_83 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x530c98 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x530c98 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x530c9c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x530c9c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x530c9c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x530c9c | 47 |
| expr_95 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_96 | StmtNode | store | 0x530ca0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x530ca0 | 49 |
| expr_99 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x530ca0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_102 | StmtNode | assignment | 0x530ca0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x530ca4 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x530ca4 | 53 |
| expr_107 | ExprNode | None (ram, 0x530c9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x530ca4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000097, 8) (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x530ca8 | 55 |
| expr_111 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x530cb0 | 56 |
| expr_113 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | return | 0x530cb4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x530cb4 | 58 |
| expr_117 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x530cb4 | 59 |
| expr_119 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x530cb4 | 60 |
| expr_121 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x530cb4 | 61 |
| expr_123 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x530cb4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530c30 | (register, 0x4040, 8) = int_sext((unique, 0x1000009f, 4)) | (register, 0x4040, 8) | (unique, 0x1000009f, 4) | inferred |
| 1 | 0x530c30 | (unique, 0x1000009f, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x1000009f, 4) | (ram, 0xb06230, 4) | inferred |
| 2 | 0x530c34 | (unique, 0x31500, 1) = int_notequal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 3 | 0x530c34 | if ((unique, 0x31500, 1)) goto (ram, 0x530ca8, 1) |  | (ram, 0x530ca8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x530c38 | (unique, 0x78c00, 4) = (ram, 0xb06230, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xb06230, 4), (const, 0x1, 4) | exact |
| 5 | 0x530c38 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x530c3c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 7 | 0x530c40 | (register, 0x105, 1) = int_less((const, 0x1, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x530c44 | if ((register, 0x105, 1)) goto (ram, 0x530c88, 1) |  | (ram, 0x530c88, 1), (register, 0x105, 1) | inferred |
| 9 | 0x530c44 | (unique, 0x1000007f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x530c48 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x530c4c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 12 | 0x530c4c | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x530c50 | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | exact |
| 14 | 0x530c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x530c54 | if ((unique, 0x31600, 1)) goto (ram, 0x530c88, 1) |  | (ram, 0x530c88, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x530c60 | (register, 0x4058, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 17 | 0x530c68 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 18 | 0x530c68 | (unique, 0x10000047, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x530c68 | (register, 0x4040, 8) = ptradd((unique, 0x10000037, 8), (unique, 0x10000047, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000037, 8), (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 20 | 0x530c6c | *((unique, 0x100000a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x0, 1) | exact |
| 21 | 0x530c6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x530c6c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 23 | 0x530c6c | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x34, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x34, 4) | inferred |
| 24 | 0x530c6c | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 25 | 0x530c6c | (unique, 0x100000a3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x530c70 | *((unique, 0x100000ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 1) | exact |
| 27 | 0x530c70 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x38, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x38, 4) | inferred |
| 28 | 0x530c70 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 29 | 0x530c70 | (unique, 0x100000ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ab, 8) | (unique, 0xcb00, 8) | inferred |
| 30 | 0x530c74 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 31 | 0x530c78 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 32 | 0x530c7c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 33 | 0x530c7c | if ((unique, 0x31400, 1)) goto (ram, 0x530c6c, 1) |  | (ram, 0x530c6c, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x530c84 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 35 | 0x530c84 | if ((unique, 0x31500, 1)) goto (ram, 0x530ca8, 1) |  | (ram, 0x530ca8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x530c88 | (register, 0x4040, 8) = phi((unique, 0x1000007f, 8), (unique, 0x1000007f, 8), (register, 0x4058, 8)) | (register, 0x4040, 8) | (unique, 0x1000007f, 8), (unique, 0x1000007f, 8), (register, 0x4058... | inferred |
| 37 | 0x530c88 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 38 | 0x530c94 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 39 | 0x530c94 | (unique, 0x10000057, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 40 | 0x530c94 | (register, 0x4048, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0x10000057, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000003f, 8), (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 41 | 0x530c98 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x530c98 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 43 | 0x530c98 | (unique, 0x1000008f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000008f, 8) | (register, 0x4048, 8) | inferred |
| 44 | 0x530c9c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 45 | 0x530c9c | (register, 0x4048, 8) = phi((unique, 0x1000008f, 8), (unique, 0x10000097, 8)) | (register, 0x4048, 8) | (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | inferred |
| 46 | 0x530c9c | (register, 0x4040, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x530c9c | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 48 | 0x530ca0 | *((unique, 0x100000b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 1) | exact |
| 49 | 0x530ca0 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x59, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x59, 4) | inferred |
| 50 | 0x530ca0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 51 | 0x530ca0 | (unique, 0x100000b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000b3, 8) | (register, 0x4048, 8) | inferred |
| 52 | 0x530ca4 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x530ca4 | if ((unique, 0x31300, 1)) goto (ram, 0x530c9c, 1) |  | (ram, 0x530c9c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x530ca4 | (unique, 0x10000097, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000097, 8) | (register, 0x4048, 8) | inferred |
| 55 | 0x530ca8 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 56 | 0x530cb0 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x530cb4 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x530cb4 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 59 | 0x530cb4 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |
| 60 | 0x530cb4 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 61 | 0x530cb4 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x530cb4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x530c28\n0x530c34"]
    BB1["Block 1\n0x530c38\n0x530c44"]
    BB2["Block 2\n0x530c48\n0x530c54"]
    BB3["Block 3\n0x530c58\n0x530c68"]
    BB4["Block 4\n0x530c6c\n0x530c7c"]
    BB5["Block 5\n0x530c80\n0x530c84"]
    BB6["Block 6\n0x530ca8\n0x530cb4"]
    BB7["Block 7\n0x530c88\n0x530c98"]
    BB8["Block 8\n0x530c9c\n0x530ca4"]
    BB9["Block 9\n0x530ca8\n0x530cb4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530c28 | 0x530c34 | 0 | 2 |
| 1 | 0x530c38 | 0x530c44 | 1 | 2 |
| 2 | 0x530c48 | 0x530c54 | 1 | 2 |
| 3 | 0x530c58 | 0x530c68 | 1 | 1 |
| 4 | 0x530c6c | 0x530c7c | 2 | 2 |
| 5 | 0x530c80 | 0x530c84 | 1 | 2 |
| 6 | 0x530ca8 | 0x530cb4 | 1 | 0 |
| 7 | 0x530c88 | 0x530c98 | 3 | 1 |
| 8 | 0x530c9c | 0x530ca4 | 2 | 2 |
| 9 | 0x530ca8 | 0x530cb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x530c28\n0x530c37"]
    BB1["Block 1\n0x530c38\n0x530c47"]
    BB2["Block 2\n0x530c48\n0x530c57"]
    BB3["Block 3\n0x530c58\n0x530c6b"]
    BB4["Block 4\n0x530c6c\n0x530c7f"]
    BB5["Block 5\n0x530c80\n0x530c87"]
    BB6["Block 6\n0x530c88\n0x530c9b"]
    BB7["Block 7\n0x530c9c\n0x530ca7"]
    BB8["Block 8\n0x530ca8\n0x530cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530c28 | 0x530c37 | 4 |
| 1 | 0x530c38 | 0x530c47 | 4 |
| 2 | 0x530c48 | 0x530c57 | 4 |
| 3 | 0x530c58 | 0x530c6b | 5 |
| 4 | 0x530c6c | 0x530c7f | 5 |
| 5 | 0x530c80 | 0x530c87 | 2 |
| 6 | 0x530c88 | 0x530c9b | 5 |
| 7 | 0x530c9c | 0x530ca7 | 3 |
| 8 | 0x530ca8 | 0x530cb7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownForRestart["ShutdownForRestart"]
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> ShutdownForRestart
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownForRestart` | `CTagManager` | `0x3256d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c18` | — | — | DATA | No | Yes |
| `0x3256dc` | CTagManager::ShutdownForRestart | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873340` | — | — | INDIRECTION | No | Yes |
| `0x8bb400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::ShutdownForRestart | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

