# Function: `RLEDecompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x383030` |
| **Signature** | `void RLEDecompress(uchar * dest, uint destSize, uchar * source, uint segSize, uint token)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x383030` .. `0x3830f7` |

## Function Metadata

**Comment:**

batexdb.cpp:92
DWARF DIE: 14cde6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x383030
 * Signature: void RLEDecompress(uchar * dest, uint destSize, uchar * source, uint segSize, uint token)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 */

/* batexdb.cpp:92
   DWARF DIE: 14cde6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RLEDecompress(uchar *dest,uint destSize,uchar *source,uint segSize,uint token)

{
  uchar *puVar1;
  byte bVar2;
  ulong uVar3;
  ulong __n;
  uchar *__dest;
  uint uVar4;
  
                    /* Unresolved local var: uchar * end@[???] */
  if (destSize != 0) {
    puVar1 = dest + destSize;
    __n = (ulong)segSize;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uchar tokenChar@[???] */
      if (*source == token) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint runs@[???] */
        bVar2 = source[1];
        uVar4 = (uint)bVar2;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: uint i@[???] */
        uVar3 = (ulong)(segSize + 2);
        if (bVar2 != 0) {
          __dest = dest;
          do {
            memcpy(__dest,source + 2,__n);
            uVar4 = uVar4 - 1;
            __dest = __dest + __n;
          } while (uVar4 != 0);
          dest = dest + ((ulong)(bVar2 - 1) + 1) * __n;
        }
      }
      else {
        memcpy(dest,source,__n);
        dest = dest + __n;
        uVar3 = __n;
      }
      source = source + uVar3;
    } while (dest < puVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x383058` | **CBRANCH** | `` | `(ram, 0x3830dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38305c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x38305c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x383060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer addition |
| 5 | `0x383060` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x383064` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x383068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x383068` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x383068` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x38306c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 11 | `0x38306c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x383070` | **CBRANCH** | `` | `(ram, 0x3830b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x383074` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x383074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x383074` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x383078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x383078` | **CBRANCH** | `` | `(ram, 0x3830b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x383078` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x383078` | **COPY** | `(unique, 0x10000028, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 20 | `0x38307c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x38307c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x383080` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x383084` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x383088` | **INT_MULT** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer multiplication |
| 25 | `0x38308c` | **COPY** | `(unique, 0x10000038, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 26 | `0x383090` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000038, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x383090` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x38309c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 29 | `0x3830a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x3830a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3830a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x3830a8` | **CBRANCH** | `` | `(ram, 0x383090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3830ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3830c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 35 | `0x3830c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3830cc` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3830d0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 38 | `0x3830d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000028, 8), (unique, 0x10000028...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3830d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3830d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3830d8` | **CBRANCH** | `` | `(ram, 0x383068, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3830f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x24100, 8) | ? | — | 113 | 388 | 275 |
| __dest | (unique, 0x10000038, 8) | ? | — | 388 | 511 | 123 |
| __dest | (register, 0x40c0, 8) | ? | — | 107 | 388 | 281 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 108 | 421 | 313 |
| uVar4 | (register, 0x40d8, 4) | ? | — | 108 | 421 | 313 |
| uVar4 | (register, 0x40d8, 4) | ? | — | 82 | 421 | 339 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 54 | 128 | 74 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 81 | 395 | 314 |
| dest | (unique, 0x24100, 8) | ? | — | 193 | 380 | 187 |
| dest | (unique, 0x24100, 8) | ? | — | 122 | 380 | 258 |
| dest | (register, 0x4000, 8) | ? | — | 54 | 382 | 328 |
| dest | (register, 0x40a8, 8) | ? | — | 128 | 382 | 254 |
| dest | (register, 0x40a8, 8) | ? | — | 122 | 511 | 389 |
| uVar3 | (unique, 0x10000020, 8) | ? | — | 371 | 508 | 137 |
| uVar3 | (unique, 0x10000028, 8) | ? | — | 371 | 509 | 138 |
| uVar3 | (register, 0x4040, 8) | ? | — | 140 | 371 | 231 |
| __n | (register, 0x40b0, 8) | ? | — | 65 | 508 | 443 |
| destSize | (register, 0x4008, 4) | ? | — | 46 | 48 | 2 |
| source | (unique, 0x24100, 8) | ? | — | 140 | 378 | 238 |
| source | (register, 0x4010, 8) | ? | — | 378 | 378 | 0 |
| source | (register, 0x40a0, 8) | ? | — | 67 | 378 | 311 |
| segSize | (register, 0x4018, 4) | ? | — | 61 | 65 | 4 |
| token | (register, 0x4020, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest | uchar * | 5 |
| destSize | uint | 1 |
| source | uchar * | 3 |
| segSize | uint | 1 |
| token | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40c0, 8) | 0x383090 | CALL@0x38309c, PTRADD@0x3830a4 |
| uVar4 | (register, 0x40d8, 4) | 0x383090 | INT_SUB@0x3830a0 |
| dest | (register, 0x40a8, 8) | 0x3830d0 | MULTIEQUAL@0x383068, INT_LESS@0x3830d0 |
| dest | (register, 0x40a8, 8) | 0x383068 | CALL@0x3830c4, PTRADD@0x3830c8, COPY@0x38308c, PTRADD@0x3830ac, MULTIEQUAL@0x3830d0 |
| uVar3 | (register, 0x4040, 8) | 0x3830d0 | PTRADD@0x3830d4 |
| source | (register, 0x40a0, 8) | 0x383068 | LOAD@0x383068, CALL@0x3830c4, PTRADD@0x383074, PTRADD@0x383084, PTRADD@0x3830d4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x383030 | — |
| block_1 | BlockNode | B1 | 0x38305c | — |
| block_2 | BlockNode | B2 | 0x383068 | — |
| block_3 | BlockNode | B3 | 0x3830b8 | — |
| block_4 | BlockNode | B4 | 0x383074 | — |
| block_5 | BlockNode | B5 | 0x38307c | — |
| block_6 | BlockNode | B6 | 0x383090 | — |
| block_7 | BlockNode | B7 | 0x3830ac | — |
| block_8 | BlockNode | B8 | 0x3830d0 | — |
| block_9 | BlockNode | B9 | 0x3830dc | — |
| stmt_0 | StmtNode | assignment | 0x383058 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x383058 | 1 |
| expr_3 | ExprNode | None (ram, 0x3830dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38305c | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38305c | 3 |
| expr_7 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x383060 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x383060 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x383064 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | load | 0x383068 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x383068 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x383068 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38306c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38306c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x383070 | 12 |
| expr_25 | ExprNode | None (ram, 0x3830b8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x383074 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x383074 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x383074 | 15 |
| expr_31 | ExprNode | (register, 0x40d8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x383078 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x383078 | 17 |
| expr_35 | ExprNode | None (ram, 0x3830b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x383078 | 18 |
| expr_37 | ExprNode | (register, 0x40d8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x383078 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (register, 0x40d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38307c | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38307c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x383080 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x383084 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x383088 | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38308c | 25 |
| expr_51 | ExprNode | (unique, 0x10000038, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x383090 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000038, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x383090 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x38309c | 28 |
| expr_57 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x3830a0 | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3830a4 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3830a8 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3830a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x383090, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3830ac | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | call | 0x3830c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_70 | StmtNode | assignment | 0x3830c8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x3830cc | 36 |
| expr_73 | ExprNode | (unique, 0x10000020, 8) (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3830d0 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 8), (unique, 0x22800, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3830d0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x10000020, 8), (unique, 0x10000028, 8), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x3830d0 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (register, 0x40a8, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x3830d4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | branch | 0x3830d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x383068, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | return | 0x3830f4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383058 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x383058 | if ((unique, 0x31500, 1)) goto (ram, 0x3830dc, 1) |  | (ram, 0x3830dc, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x38305c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x38305c | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 4 | 0x383060 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | exact |
| 5 | 0x383060 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x383064 | (register, 0x40b0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x383068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x383068 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x383068 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x38306c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4020, 4) | inferred |
| 11 | 0x38306c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x383070 | if ((register, 0x108, 1)) goto (ram, 0x3830b8, 1) |  | (ram, 0x3830b8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x383074 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x383074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x383074 | (register, 0x40d8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d8, 4) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x383078 | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 17 | 0x383078 | if ((unique, 0x31500, 1)) goto (ram, 0x3830b0, 1) |  | (ram, 0x3830b0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x383078 | (register, 0x40d8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d8, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x383078 | (unique, 0x10000028, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000028, 8) | (register, 0x40d0, 8) | inferred |
| 20 | 0x38307c | (unique, 0x78c00, 4) = (register, 0x40d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 21 | 0x38307c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x383080 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x383084 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 24 | 0x383088 | (register, 0x40e0, 8) = int_mult((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 25 | 0x38308c | (unique, 0x10000038, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000038, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x383090 | (register, 0x40c0, 8) = phi((unique, 0x10000038, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (unique, 0x10000038, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x383090 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x78c00, 4) | inferred |
| 28 | 0x38309c | (ram, 0x31bd80, 8)((register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (r... | inferred |
| 29 | 0x3830a0 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 30 | 0x3830a4 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3830a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3830a8 | if ((unique, 0x31300, 1)) goto (ram, 0x383090, 1) |  | (ram, 0x383090, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x3830ac | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3830c4 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (... | inferred |
| 35 | 0x3830c8 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3830cc | (unique, 0x10000020, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000020, 8) | (register, 0x40b0, 8) | inferred |
| 37 | 0x3830d0 | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (unique, 0x22800, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (unique, 0x22800, 8) | inferred |
| 38 | 0x3830d0 | (register, 0x4040, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000028, 8), (unique, 0x10000028, 8)) | (register, 0x4040, 8) | (unique, 0x10000020, 8), (unique, 0x10000028, 8), (unique, 0x100000... | inferred |
| 39 | 0x3830d0 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x3830d4 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3830d8 | if ((register, 0x105, 1)) goto (ram, 0x383068, 1) |  | (ram, 0x383068, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3830f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x383030\n0x383058"]
    BB1["Block 1\n0x38305c\n0x383064"]
    BB2["Block 2\n0x383068\n0x383070"]
    BB3["Block 3\n0x3830b8\n0x3830cc"]
    BB4["Block 4\n0x383074\n0x383078"]
    BB5["Block 5\n0x38307c\n0x38308c"]
    BB6["Block 6\n0x383090\n0x3830a8"]
    BB7["Block 7\n0x3830ac\n0x3830ac"]
    BB8["Block 8\n0x3830d0\n0x3830d8"]
    BB9["Block 9\n0x3830dc\n0x3830f4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x383030 | 0x383058 | 0 | 2 |
| 1 | 0x38305c | 0x383064 | 1 | 1 |
| 2 | 0x383068 | 0x383070 | 2 | 2 |
| 3 | 0x3830b8 | 0x3830cc | 1 | 1 |
| 4 | 0x383074 | 0x383078 | 1 | 2 |
| 5 | 0x38307c | 0x38308c | 1 | 1 |
| 6 | 0x383090 | 0x3830a8 | 2 | 2 |
| 7 | 0x3830ac | 0x3830ac | 1 | 1 |
| 8 | 0x3830d0 | 0x3830d8 | 3 | 2 |
| 9 | 0x3830dc | 0x3830f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x383030\n0x38305b"]
    BB1["Block 1\n0x38305c\n0x383067"]
    BB2["Block 2\n0x383068\n0x383073"]
    BB3["Block 3\n0x383074\n0x38307b"]
    BB4["Block 4\n0x38307c\n0x38308f"]
    BB5["Block 5\n0x383090\n0x3830ab"]
    BB6["Block 6\n0x3830ac\n0x3830af"]
    BB7["Block 7\n0x3830b0\n0x3830b7"]
    BB8["Block 8\n0x3830b8\n0x3830cf"]
    BB9["Block 9\n0x3830d0\n0x3830db"]
    BB10["Block 10\n0x3830dc\n0x3830f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x383030 | 0x38305b | 11 |
| 1 | 0x38305c | 0x383067 | 3 |
| 2 | 0x383068 | 0x383073 | 3 |
| 3 | 0x383074 | 0x38307b | 2 |
| 4 | 0x38307c | 0x38308f | 5 |
| 5 | 0x383090 | 0x3830ab | 7 |
| 6 | 0x3830ac | 0x3830af | 1 |
| 7 | 0x3830b0 | 0x3830b7 | 2 |
| 8 | 0x3830b8 | 0x3830cf | 6 |
| 9 | 0x3830d0 | 0x3830db | 3 |
| 10 | 0x3830dc | 0x3830f7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest | uchar * |
| parameter | destSize | uint |
| parameter | source | uchar * |
| parameter | segSize | uint |
| parameter | token | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RLEDecompress["RLEDecompress"]
    RLEDecompress_caller["RLEDecompress"]
    RLEDecompress_caller --> RLEDecompress
    memcpy_callee["memcpy"]
    RLEDecompress -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    RLEDecompress -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RLEDecompress` | `—` | `0x31ecb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x38309c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3830c4` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940708` | — | — | DATA | No | Yes |
| `0x31ecbc` | RLEDecompress | — | COMPUTED_CALL | Yes | Yes |
| `0x869798` | — | — | INDIRECTION | No | Yes |
| `0x8926d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RLEDecompress | — | WRITE | Yes | Yes |
