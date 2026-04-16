# Function: `LoadLine`

> **Qualified Name:** `CFileLoader::LoadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0108` |
| **Signature** | `char * LoadLine(uint8 * * ppData, int32 * size)` |
| **Return Type** | `char *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x5d0108` .. `0x5d01c3` |

## Function Metadata

**Comment:**

FileLoader.cpp:154
DWARF DIE: 9c1f8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d0108
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: char * LoadLine(uint8 * * ppData, int32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uint8 * * | uint8
 * TYPE: int32 * | int32
 */

/* FileLoader.cpp:154
   DWARF DIE: 9c1f8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CFileLoader::LoadLine(uint8 **ppData,int32 *size)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
                    /* Unresolved local var: int32 linePosn@[???]
                       Unresolved local var: uint8 * pData@[???]
                       Unresolved local var: char * pLineStart@[???] */
  if (*size < 1) {
    return (char *)0x0;
  }
  pbVar4 = *ppData;
  bVar3 = *pbVar4;
  if (bVar3 == 0) {
    return (char *)0x0;
  }
  pbVar5 = (byte *)PC_Scratch;
  do {
    pbVar4 = pbVar4 + 1;
    if ((bVar3 == 0) || (bVar3 == 10)) {
      pbVar4 = pbVar4 + -1;
LAB_005d01a0:
      *ppData = pbVar4 + 1;
      pbVar4 = (byte *)0xe2d637;
      *pbVar5 = 0;
      do {
        pbVar4 = pbVar4 + 1;
      } while (*pbVar4 - 1 < 0x20);
      return (char *)pbVar4;
    }
    bVar1 = 0x20;
    if (bVar3 != 0x2c && 0x1f < bVar3) {
      bVar1 = bVar3;
    }
    *pbVar5 = bVar1;
    iVar2 = *size;
    *size = iVar2 + -1;
    if (iVar2 < 2) {
      pbVar5 = pbVar5 + 1;
      goto LAB_005d01a0;
    }
    bVar3 = *pbVar4;
    pbVar5 = pbVar5 + 1;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x5d0110` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x5d0110` | **CBRANCH** | `` | `(ram, 0x5d018c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5d0114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x5d0118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x5d011c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5d011c` | **CBRANCH** | `` | `(ram, 0x5d0194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d0120` | **PTRADD** | `(unique, 0x10000033, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d0128` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d0138` | **INT_EQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5d0138` | **CBRANCH** | `` | `(ram, 0x5d0150, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d0138` | **MULTIEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d0138` | **MULTIEQUAL** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000004f, 8), (unique, 0x10000057, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d0138` | **MULTIEQUAL** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8), (unique, 0x10000033, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d0138` | **COPY** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000005f, 8)` | Direct copy/assignment of a value |
| 15 | `0x5d0138` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x5d0140` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 17 | `0x5d014c` | **COPY** | `(unique, 0x10000057, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 18 | `0x5d0150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000032, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 19 | `0x5d0154` | **CBRANCH** | `` | `(ram, 0x5d019c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5d015c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000032, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5d0160` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 1), (unique, 0x10000032, 1)` | Unsigned integer less-than (<) |
| 22 | `0x5d0160` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 23 | `0x5d0168` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d0168` | **BOOL_AND** | `(unique, 0x1000002e, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean AND |
| 25 | `0x5d0168` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d0168` | **COPY** | `(unique, 0x1000004d, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 27 | `0x5d0168` | **COPY** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000032, 1)` | Direct copy/assignment of a value |
| 28 | `0x5d016c` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d016c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 30 | `0x5d0170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 31 | `0x5d0174` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x5d017c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 33 | `0x5d0180` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 34 | `0x5d0180` | **CBRANCH** | `` | `(ram, 0x5d0140, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d0184` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d0188` | **BRANCH** | `` | `(ram, 0x5d01a0, 1)` | Unconditional jump to target address |
| 37 | `0x5d018c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x5d0190` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x5d0194` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x5d0198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x5d019c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000033, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d01a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d01a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000033, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5d01a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000003b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d01a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 46 | `0x5d01a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xe2d637, 8)` | Direct copy/assignment of a value |
| 47 | `0x5d01ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5d01b0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d01b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x5d01b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d01b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x5d01b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5d01b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 54 | `0x5d01bc` | **CBRANCH** | `` | `(ram, 0x5d01b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d01c0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000067, 8)` | Return from current function |
| 56 | `0x5d01c0` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar4 | (unique, 0x10000033, 8) | ? | — | 25 | 381 | 356 |
| pbVar4 | (unique, 0x10000044, 8) | ? | — | 25 | 381 | 356 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 54 | 287 | 233 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 49 | 287 | 238 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 54 | 388 | 334 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 16 | 381 | 365 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 43 | 298 | 255 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 39 | 298 | 259 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 157 | 377 | 220 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 18 | 377 | 359 |
| bVar3 | (unique, 0x10000032, 1) | ? | — | 36 | 384 | 348 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 129 | 145 | 16 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 127 | 371 | 244 |
| bVar1 | (unique, 0x1000004d, 1) | ? | — | 371 | 383 | 12 |
| bVar1 | (unique, 0x1000004e, 1) | ? | — | 371 | 384 | 13 |
| ppData | (register, 0x4000, 8) | ? | — | 16 | 48 | 32 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 150 | 299 | 149 |
| pbVar5 | (unique, 0x1000003b, 8) | ? | — | 126 | 379 | 253 |
| pbVar5 | (unique, 0x1000004f, 8) | ? | — | 379 | 385 | 6 |
| pbVar5 | (unique, 0x10000057, 8) | ? | — | 379 | 386 | 7 |
| pbVar5 | (register, 0x4050, 8) | ? | — | 53 | 299 | 246 |
| size | (register, 0x4008, 8) | ? | — | 1 | 144 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppData | uint8 * * | 1 |
| size | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pbVar4 | byte * | (register, 0x4000, 8) |
| pbVar4 | byte * | (register, 0x4000, 8) |
| pbVar4 | byte * | (register, 0x4000, 8) |
| ppData | uint8 * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar4 | (unique, 0x10000044, 8) | 0x5d0138 | PTRADD@0x5d0120 |
| pbVar4 | (register, 0x4000, 8) | 0x5d01b0 | PTRADD@0x5d01b0 |
| pbVar4 | (register, 0x4048, 8) | 0x5d01a0 | PTRADD@0x5d01a0 |
| bVar3 | (unique, 0x10000032, 1) | 0x5d0138 | INT_EQUAL@0x5d0138, INT_EQUAL@0x5d0150, INT_NOTEQUAL@0x5d015c, INT_LESS@0x5d0160, COPY@... |
| bVar1 | (unique, 0x3b200, 1) | 0x5d0168 | STORE@0x5d016c |
| pbVar5 | (unique, 0x1000003b, 8) | 0x5d0138 | PTRADD@0x5d016c, STORE@0x5d016c, PTRADD@0x5d0184, MULTIEQUAL@0x5d01a0 |
| pbVar5 | (register, 0x4050, 8) | 0x5d01a0 | STORE@0x5d01ac |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d0108 | — |
| block_1 | BlockNode | B1 | 0x5d018c | — |
| block_2 | BlockNode | B2 | 0x5d0114 | — |
| block_3 | BlockNode | B3 | 0x5d0194 | — |
| block_4 | BlockNode | B4 | 0x5d0120 | — |
| block_5 | BlockNode | B5 | 0x5d0138 | — |
| block_6 | BlockNode | B6 | 0x5d0150 | — |
| block_7 | BlockNode | B7 | 0x5d0158 | — |
| block_8 | BlockNode | B8 | 0x5d0168 | — |
| block_9 | BlockNode | B9 | 0x5d0168 | — |
| block_10 | BlockNode | B10 | 0x5d0184 | — |
| block_11 | BlockNode | B11 | 0x5d0140 | — |
| block_12 | BlockNode | B12 | 0x5d019c | — |
| block_13 | BlockNode | B13 | 0x5d01a0 | — |
| block_14 | BlockNode | B14 | 0x5d01b0 | — |
| block_15 | BlockNode | B15 | 0x5d01c0 | — |
| stmt_0 | StmtNode | load | 0x5d0108 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0110 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5d0110 | 2 |
| expr_5 | ExprNode | None (ram, 0x5d018c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5d0114 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d0118 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d011c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5d011c | 6 |
| expr_13 | ExprNode | None (ram, 0x5d0194, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0120 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0128 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d0138 | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5d0138 | 10 |
| expr_21 | ExprNode | None (ram, 0x5d0150, 1), (unique, 0x10000043, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0138 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d0138 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0138 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8), (unique, 0x10000033, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0138 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0138 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5d0140 | 16 |
| expr_33 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d014c | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (register, 0x4068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d0150 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x10000032, 1), (const, 0xa, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5d0154 | 19 |
| expr_39 | ExprNode | None (ram, 0x5d019c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d015c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x10000032, 1), (const, 0x2c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d0160 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x1f, 1), (unique, 0x10000032, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0160 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 1) (const, 0x20, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5d0168 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d0168 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002e, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d0168 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d0168 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004d, 1) (register, 0x4058, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d0168 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x10000032, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d016c | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5d016c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x3b200, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5d0170 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d0174 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5d017c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d0180 | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5d0180 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d0140, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d0184 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5d0188 | 36 |
| expr_73 | ExprNode | None (ram, 0x5d01a0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d018c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5d0190 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d0194 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x5d0198 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d019c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x10000033, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x5d01a0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d01a0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x10000033, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d01a0 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003b, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5d01a4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d01a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0xe2d637, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5d01ac | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d01b0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5d01b0 | 49 |
| expr_99 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d01b0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d01b4 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d01b4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d01b8 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x20, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5d01bc | 54 |
| expr_109 | ExprNode | None (ram, 0x5d01b0, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | return | 0x5d01c0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x10000067, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d01c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x5d0110 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5d0110 | if ((unique, 0x2400, 1)) goto (ram, 0x5d018c, 1) |  | (ram, 0x5d018c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x5d0114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x5d0118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x5d011c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5d011c | if ((unique, 0x31500, 1)) goto (ram, 0x5d0194, 1) |  | (ram, 0x5d0194, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5d0120 | (unique, 0x10000033, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5d0128 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 9 | 0x5d0138 | (unique, 0x10000043, 1) = int_equal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5d0138 | if ((unique, 0x10000043, 1)) goto (ram, 0x5d0150, 1) |  | (ram, 0x5d0150, 1), (unique, 0x10000043, 1) | inferred |
| 11 | 0x5d0138 | (unique, 0x10000032, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000032, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 12 | 0x5d0138 | (unique, 0x1000003b, 8) = phi((unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | inferred |
| 13 | 0x5d0138 | (unique, 0x10000044, 8) = phi((register, 0x4040, 8), (unique, 0x10000033, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8), (unique, 0x10000033, 8) | inferred |
| 14 | 0x5d0138 | (unique, 0x1000004f, 8) = copy((unique, 0x1000005f, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000005f, 8) | inferred |
| 15 | 0x5d0138 | (unique, 0x1000005f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x5d0140 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 17 | 0x5d014c | (unique, 0x10000057, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000057, 8) | (register, 0x4068, 8) | inferred |
| 18 | 0x5d0150 | (register, 0x108, 1) = int_equal((unique, 0x10000032, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x10000032, 1), (const, 0xa, 1) | inferred |
| 19 | 0x5d0154 | if ((register, 0x108, 1)) goto (ram, 0x5d019c, 1) |  | (ram, 0x5d019c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5d015c | (register, 0x108, 1) = int_notequal((unique, 0x10000032, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x10000032, 1), (const, 0x2c, 1) | inferred |
| 21 | 0x5d0160 | (register, 0x105, 1) = int_less((const, 0x1f, 1), (unique, 0x10000032, 1)) | (register, 0x105, 1) | (const, 0x1f, 1), (unique, 0x10000032, 1) | inferred |
| 22 | 0x5d0160 | (register, 0x4058, 1) = copy((const, 0x20, 1)) | (register, 0x4058, 1) | (const, 0x20, 1) | inferred |
| 23 | 0x5d0168 | if ((unique, 0x1000002e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002e, 1) | inferred |
| 24 | 0x5d0168 | (unique, 0x1000002e, 1) = bool_and((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x1000002e, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 25 | 0x5d0168 | (unique, 0x3b200, 1) = phi((unique, 0x1000004d, 1), (unique, 0x1000004e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | inferred |
| 26 | 0x5d0168 | (unique, 0x1000004d, 1) = copy((register, 0x4058, 1)) | (unique, 0x1000004d, 1) | (register, 0x4058, 1) | inferred |
| 27 | 0x5d0168 | (unique, 0x1000004e, 1) = copy((unique, 0x10000032, 1)) | (unique, 0x1000004e, 1) | (unique, 0x10000032, 1) | inferred |
| 28 | 0x5d016c | (register, 0x4068, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d016c | *((unique, 0x1000003b, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x3b200, 1) | exact |
| 30 | 0x5d0170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 31 | 0x5d0174 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 32 | 0x5d017c | *((register, 0x4008, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x78c00, 4) | exact |
| 33 | 0x5d0180 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 34 | 0x5d0180 | if ((unique, 0x2200, 1)) goto (ram, 0x5d0140, 1) |  | (ram, 0x5d0140, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x5d0184 | (unique, 0x23700, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d0188 | branch((ram, 0x5d01a0, 1)) |  | (ram, 0x5d01a0, 1) | inferred |
| 37 | 0x5d018c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x5d0190 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5d0194 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x5d0198 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x5d019c | (register, 0x4048, 8) = ptradd((unique, 0x10000033, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000033, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 42 | 0x5d01a0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5d01a0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x10000033, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x10000033, 8) | inferred |
| 44 | 0x5d01a0 | (register, 0x4050, 8) = phi((unique, 0x1000003b, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000003b, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x5d01a4 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 46 | 0x5d01a8 | (register, 0x4000, 8) = copy((const, 0xe2d637, 8)) | (register, 0x4000, 8) | (const, 0xe2d637, 8) | inferred |
| 47 | 0x5d01ac | *((register, 0x4050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | exact |
| 48 | 0x5d01b0 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5d01b0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x5d01b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x5d01b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 52 | 0x5d01b4 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 53 | 0x5d01b8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x20, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x20, 4) | inferred |
| 54 | 0x5d01bc | if ((register, 0x105, 1)) goto (ram, 0x5d01b0, 1) |  | (ram, 0x5d01b0, 1), (register, 0x105, 1) | inferred |
| 55 | 0x5d01c0 | return (unique, 0x10000067, 8) |  | (const, 0x0, 8), (unique, 0x10000067, 8) | inferred |
| 56 | 0x5d01c0 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0108\n0x5d0110"]
    BB1["Block 1\n0x5d018c\n0x5d0190"]
    BB2["Block 2\n0x5d0114\n0x5d011c"]
    BB3["Block 3\n0x5d0194\n0x5d0198"]
    BB4["Block 4\n0x5d0120\n0x5d0138"]
    BB5["Block 5\n0x5d0138\n0x5d0138"]
    BB6["Block 6\n0x5d0150\n0x5d0154"]
    BB7["Block 7\n0x5d0158\n0x5d0168"]
    BB8["Block 8\n0x5d0168\n0x5d0168"]
    BB9["Block 9\n0x5d0168\n0x5d0180"]
    BB10["Block 10\n0x5d0184\n0x5d0188"]
    BB11["Block 11\n0x5d0140\n0x5d014c"]
    BB12["Block 12\n0x5d019c\n0x5d019c"]
    BB13["Block 13\n0x5d01a0\n0x5d01ac"]
    BB14["Block 14\n0x5d01b0\n0x5d01bc"]
    BB15["Block 15\n0x5d01c0\n0x5d01c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB5
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0108 | 0x5d0110 | 0 | 2 |
| 1 | 0x5d018c | 0x5d0190 | 1 | 0 |
| 2 | 0x5d0114 | 0x5d011c | 1 | 2 |
| 3 | 0x5d0194 | 0x5d0198 | 1 | 0 |
| 4 | 0x5d0120 | 0x5d0138 | 1 | 1 |
| 5 | 0x5d0138 | 0x5d0138 | 2 | 2 |
| 6 | 0x5d0150 | 0x5d0154 | 1 | 2 |
| 7 | 0x5d0158 | 0x5d0168 | 1 | 2 |
| 8 | 0x5d0168 | 0x5d0168 | 1 | 1 |
| 9 | 0x5d0168 | 0x5d0180 | 2 | 2 |
| 10 | 0x5d0184 | 0x5d0188 | 1 | 1 |
| 11 | 0x5d0140 | 0x5d014c | 1 | 1 |
| 12 | 0x5d019c | 0x5d019c | 2 | 1 |
| 13 | 0x5d01a0 | 0x5d01ac | 2 | 1 |
| 14 | 0x5d01b0 | 0x5d01bc | 2 | 2 |
| 15 | 0x5d01c0 | 0x5d01c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0108\n0x5d0113"]
    BB1["Block 1\n0x5d0114\n0x5d011f"]
    BB2["Block 2\n0x5d0120\n0x5d013b"]
    BB3["Block 3\n0x5d013c\n0x5d013f"]
    BB4["Block 4\n0x5d0140\n0x5d014f"]
    BB5["Block 5\n0x5d0150\n0x5d0157"]
    BB6["Block 6\n0x5d0158\n0x5d0183"]
    BB7["Block 7\n0x5d0184\n0x5d018b"]
    BB8["Block 8\n0x5d018c\n0x5d0193"]
    BB9["Block 9\n0x5d0194\n0x5d019b"]
    BB10["Block 10\n0x5d019c\n0x5d019f"]
    BB11["Block 11\n0x5d01a0\n0x5d01af"]
    BB12["Block 12\n0x5d01b0\n0x5d01bf"]
    BB13["Block 13\n0x5d01c0\n0x5d01c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d0108 | 0x5d0113 | 3 |
| 1 | 0x5d0114 | 0x5d011f | 3 |
| 2 | 0x5d0120 | 0x5d013b | 7 |
| 3 | 0x5d013c | 0x5d013f | 1 |
| 4 | 0x5d0140 | 0x5d014f | 4 |
| 5 | 0x5d0150 | 0x5d0157 | 2 |
| 6 | 0x5d0158 | 0x5d0183 | 11 |
| 7 | 0x5d0184 | 0x5d018b | 2 |
| 8 | 0x5d018c | 0x5d0193 | 2 |
| 9 | 0x5d0194 | 0x5d019b | 2 |
| 10 | 0x5d019c | 0x5d019f | 1 |
| 11 | 0x5d01a0 | 0x5d01af | 4 |
| 12 | 0x5d01b0 | 0x5d01bf | 4 |
| 13 | 0x5d01c0 | 0x5d01c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 13 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppData | uint8 * * |
| parameter | size | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000067 |

## Call Graph

```mermaid
flowchart LR
    LoadLine["LoadLine"]
    LoadLine_caller["LoadLine"]
    LoadLine_caller --> LoadLine
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x3263f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442a8` | — | — | DATA | No | Yes |
| `0x3263fc` | CFileLoader::LoadLine | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x8783f8` | — | — | INDIRECTION | No | Yes |
| `0x8cf100` | — | — | DATA | No | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

