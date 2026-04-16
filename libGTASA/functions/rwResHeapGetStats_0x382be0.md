# Function: `_rwResHeapGetStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382be0` |
| **Signature** | `RwBool _rwResHeapGetStats(void * resHeap, RwUInt32 * totalAllocated, RwUInt32 * totalFree, RwUInt32 * largestAllocated, RwUInt32 * largestFree, RwUInt32 * smallestAllocated, RwUInt32 * smallestFree)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x382be0` .. `0x382c93` |

## Function Metadata

**Comment:**

resmem.cpp:833
DWARF DIE: 1439f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382be0
 * Signature: RwBool _rwResHeapGetStats(void * resHeap, RwUInt32 * totalAllocated, RwUInt32 * totalFree, RwUInt32 * largestAllocated, RwUInt32 * largestFree, RwUInt32 * smallestAllocated, RwUInt32 * smallestFree)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: RwUInt32 * | RwUInt32
 */

/* resmem.cpp:833
   DWARF DIE: 1439f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool _rwResHeapGetStats(void *resHeap,RwUInt32 *totalAllocated,RwUInt32 *totalFree,
                         RwUInt32 *largestAllocated,RwUInt32 *largestFree,
                         RwUInt32 *smallestAllocated,RwUInt32 *smallestFree)

{
  long lVar1;
  uint uVar2;
  
                    /* Unresolved local var: rwResHeapHeader * heapInfo@[DW_OP_reg0(x0)]
                       Unresolved local var: rwResHeapBlockHeader * curBlock@[???] */
  *totalAllocated = 0;
  *totalFree = 0;
  *largestAllocated = 0;
  *largestFree = 0;
  *smallestAllocated = 0xffffffff;
  *smallestFree = 0xffffffff;
  lVar1 = *(long *)resHeap;
  do {
    if (lVar1 == 0) {
      return 1;
    }
    while ((*(byte *)(lVar1 + 0x1c) & 1) == 0) {
      *totalFree = *totalFree + *(int *)(lVar1 + 0x18);
      uVar2 = *(uint *)(lVar1 + 0x18);
      if (uVar2 < *smallestFree) {
        *smallestFree = uVar2;
        uVar2 = *(uint *)(lVar1 + 0x18);
      }
      if (uVar2 <= *largestFree) goto LAB_00382c84;
      *largestFree = uVar2;
      lVar1 = *(long *)(lVar1 + 8);
      if (lVar1 == 0) {
        return 1;
      }
    }
    *totalAllocated = *totalAllocated + *(int *)(lVar1 + 0x18);
    uVar2 = *(uint *)(lVar1 + 0x18);
    if (uVar2 < *smallestAllocated) {
      *smallestAllocated = uVar2;
      uVar2 = *(uint *)(lVar1 + 0x18);
    }
    if (*largestAllocated < uVar2) {
      *largestAllocated = uVar2;
    }
LAB_00382c84:
    lVar1 = *(long *)(lVar1 + 8);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382be4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x382be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x382bec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x382bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x382bf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5 | `0x382bf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 6 | `0x382bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 7 | `0x382bfc` | **CAST** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x382c00` | **INT_EQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x382c00` | **CBRANCH** | `` | `(ram, 0x382c8c, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 10 | `0x382c00` | **MULTIEQUAL** | `(unique, 0x10000017, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x382c04` | **INT_ADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer addition |
| 12 | `0x382c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x382c04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x382c04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 15 | `0x382c08` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x382c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x382c08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 18 | `0x382c0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x382c0c` | **CBRANCH** | `` | `(ram, 0x382c50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x382c0c` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x382c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 22 | `0x382c14` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 23 | `0x382c18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 24 | `0x382c1c` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x382c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x382c1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 27 | `0x382c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 28 | `0x382c24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x382c28` | **CBRANCH** | `` | `(ram, 0x382c34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x382c2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x382c30` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 32 | `0x382c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x382c30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 34 | `0x382c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 35 | `0x382c34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x382c3c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 37 | `0x382c3c` | **CBRANCH** | `` | `(ram, 0x382c84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x382c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x382c44` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x382c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x382c44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 42 | `0x382c48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x382c48` | **CBRANCH** | `` | `(ram, 0x382c04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x382c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 45 | `0x382c54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 46 | `0x382c58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 47 | `0x382c5c` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 48 | `0x382c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x382c5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 50 | `0x382c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 51 | `0x382c64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 52 | `0x382c68` | **CBRANCH** | `` | `(ram, 0x382c74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x382c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x382c70` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 55 | `0x382c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x382c70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 57 | `0x382c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 58 | `0x382c74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x382c7c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 60 | `0x382c7c` | **CBRANCH** | `` | `(ram, 0x382c84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 61 | `0x382c80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4)` | Store value to memory address |
| 62 | `0x382c84` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x382c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x382c84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 65 | `0x382c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x382c90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x382c90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x382c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 45 | 271 | 226 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 63 | 271 | 208 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 107 | 279 | 172 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 125 | 279 | 154 |
| uVar2 | (register, 0x4048, 4) | ? | — | 78 | 271 | 193 |
| uVar2 | (register, 0x4048, 4) | ? | — | 140 | 279 | 139 |
| lVar1 | (unique, 0x10000017, 8) | ? | — | 19 | 291 | 272 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 217 | 196 |
| lVar1 | (register, 0x4040, 8) | ? | — | 83 | 217 | 134 |
| lVar1 | (register, 0x4040, 8) | ? | — | 18 | 291 | 273 |
| lVar1 | (register, 0x4040, 8) | ? | — | 91 | 291 | 200 |
| resHeap | (register, 0x4000, 8) | ? | — | 300 | 300 | 0 |
| totalAllocated | (register, 0x4008, 8) | ? | — | 3 | 105 | 102 |
| totalFree | (register, 0x4010, 8) | ? | — | 6 | 43 | 37 |
| largestAllocated | (register, 0x4018, 8) | ? | — | 9 | 143 | 134 |
| largestFree | (register, 0x4020, 8) | ? | — | 12 | 81 | 69 |
| smallestAllocated | (register, 0x4028, 8) | ? | — | 14 | 123 | 109 |
| smallestFree | (register, 0x4030, 8) | ? | — | 16 | 61 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resHeap | void * | 1 |
| totalAllocated | RwUInt32 * | 1 |
| totalFree | RwUInt32 * | 1 |
| largestAllocated | RwUInt32 * | 1 |
| largestFree | RwUInt32 * | 1 |
| smallestAllocated | RwUInt32 * | 1 |
| smallestFree | RwUInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x382c34 | INT_LESSEQUAL@0x382c3c, STORE@0x382c40 |
| uVar2 | (register, 0x4048, 4) | 0x382c74 | INT_LESS@0x382c7c, STORE@0x382c80 |
| lVar1 | (unique, 0x10000017, 8) | 0x382c00 | INT_EQUAL@0x382c00, MULTIEQUAL@0x382c04 |
| lVar1 | (register, 0x4040, 8) | 0x382c04 | INT_ADD@0x382c04, INT_ADD@0x382c08, INT_ADD@0x382c1c, INT_ADD@0x382c30, INT_ADD@0x382c4... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 56

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382be0 | — |
| block_1 | BlockNode | B1 | 0x382c00 | — |
| block_2 | BlockNode | B2 | 0x382c04 | — |
| block_3 | BlockNode | B3 | 0x382c10 | — |
| block_4 | BlockNode | B4 | 0x382c2c | — |
| block_5 | BlockNode | B5 | 0x382c34 | — |
| block_6 | BlockNode | B6 | 0x382c40 | — |
| block_7 | BlockNode | B7 | 0x382c8c | — |
| block_8 | BlockNode | B8 | 0x382c50 | — |
| block_9 | BlockNode | B9 | 0x382c6c | — |
| block_10 | BlockNode | B10 | 0x382c74 | — |
| block_11 | BlockNode | B11 | 0x382c80 | — |
| block_12 | BlockNode | B12 | 0x382c84 | — |
| block_13 | BlockNode | B13 | 0x382c8c | — |
| stmt_0 | StmtNode | store | 0x382be4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x382be8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x382bec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x382bf0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x382bf4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | store | 0x382bf8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | load | 0x382bfc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382bfc | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382c00 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x382c00 | 9 |
| expr_19 | ExprNode | None (ram, 0x382c8c, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x382c00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000017, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382c04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x382c04 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x382c04 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000017, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x382c04 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x382c08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x382c08 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382c08 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382c0c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x382c0c | 19 |
| expr_39 | ExprNode | None (ram, 0x382c50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x382c0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x382c10 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x382c14 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x382c18 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382c1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x382c1c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x382c1c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x382c20 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x382c24 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x382c28 | 29 |
| expr_59 | ExprNode | None (ram, 0x382c34, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | store | 0x382c2c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x382c30 | 31 |
| expr_63 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x382c30 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x382c30 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8) | — | — |
| stmt_68 | StmtNode | load | 0x382c34 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x382c34 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x382c3c | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x382c3c | 37 |
| expr_75 | ExprNode | None (ram, 0x382c84, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | store | 0x382c40 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x382c44 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x382c44 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x382c44 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x382c48 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x382c48 | 43 |
| expr_87 | ExprNode | None (ram, 0x382c04, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x382c50 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x382c54 | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x382c58 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382c5c | 47 |
| expr_95 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x382c5c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x382c5c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_100 | StmtNode | load | 0x382c60 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x382c64 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x382c68 | 52 |
| expr_105 | ExprNode | None (ram, 0x382c74, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | store | 0x382c6c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x382c70 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x382c70 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x382c70 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_114 | StmtNode | load | 0x382c74 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x382c74 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x382c7c | 59 |
| expr_119 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x382c7c | 60 |
| expr_121 | ExprNode | None (ram, 0x382c84, 1), (unique, 0x2000, 1) | — | — |
| stmt_122 | StmtNode | store | 0x382c80 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x382c84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x382c84 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x382c84 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_130 | StmtNode | return | 0x382c90 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x382c90 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x382c90 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | return | 0x382c90 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382be4 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 1 | 0x382be8 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 2 | 0x382bec | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 3 | 0x382bf0 | *((register, 0x4020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | exact |
| 4 | 0x382bf4 | *((register, 0x4028, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0xffffffff, 4) | exact |
| 5 | 0x382bf8 | *((register, 0x4030, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0xffffffff, 4) | exact |
| 6 | 0x382bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 7 | 0x382bfc | (unique, 0x10000025, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x382c00 | (unique, 0x1000001f, 1) = int_equal((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 1) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 9 | 0x382c00 | if ((unique, 0x1000001f, 1)) goto (ram, 0x382c8c, 1) |  | (ram, 0x382c8c, 1), (unique, 0x1000001f, 1) | inferred |
| 10 | 0x382c00 | (unique, 0x10000017, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000017, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x382c04 | (unique, 0x1000002d, 8) = (register, 0x4040, 8) + (const, 0x1c, 8) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | exact |
| 12 | 0x382c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x382c04 | (register, 0x4040, 8) = phi((unique, 0x10000017, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x382c04 | (unique, 0xbc00, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8) | inferred |
| 15 | 0x382c08 | (unique, 0x10000035, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 16 | 0x382c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x382c08 | (unique, 0xc000, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8) | inferred |
| 18 | 0x382c0c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000010, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 1) | inferred |
| 19 | 0x382c0c | if ((unique, 0x30c00, 1)) goto (ram, 0x382c50, 1) |  | (ram, 0x382c50, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x382c0c | (unique, 0x10000010, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x382c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 22 | 0x382c14 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 23 | 0x382c18 | *((register, 0x4010, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | exact |
| 24 | 0x382c1c | (unique, 0x1000003d, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 25 | 0x382c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x382c1c | (unique, 0xc000, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8) | inferred |
| 27 | 0x382c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 28 | 0x382c24 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x382c28 | if ((register, 0x105, 1)) goto (ram, 0x382c34, 1) |  | (ram, 0x382c34, 1), (register, 0x105, 1) | inferred |
| 30 | 0x382c2c | *((register, 0x4030, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x382c30 | (unique, 0x10000045, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 32 | 0x382c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x382c30 | (unique, 0xc000, 8) = cast((unique, 0x10000045, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8) | inferred |
| 34 | 0x382c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 35 | 0x382c34 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x382c3c | (unique, 0x2000, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x382c3c | if ((unique, 0x2000, 1)) goto (ram, 0x382c84, 1) |  | (ram, 0x382c84, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x382c40 | *((register, 0x4020, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4048, 4) | exact |
| 39 | 0x382c44 | (unique, 0x1000004d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000004d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 40 | 0x382c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x382c44 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 42 | 0x382c48 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x382c48 | if ((unique, 0x31400, 1)) goto (ram, 0x382c04, 1) |  | (ram, 0x382c04, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x382c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 45 | 0x382c54 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 46 | 0x382c58 | *((register, 0x4008, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4) | exact |
| 47 | 0x382c5c | (unique, 0x10000055, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 48 | 0x382c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x382c5c | (unique, 0xc000, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8) | inferred |
| 50 | 0x382c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 51 | 0x382c64 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x382c68 | if ((register, 0x105, 1)) goto (ram, 0x382c74, 1) |  | (ram, 0x382c74, 1), (register, 0x105, 1) | inferred |
| 53 | 0x382c6c | *((register, 0x4028, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x382c70 | (unique, 0x1000005d, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 55 | 0x382c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x382c70 | (unique, 0xc000, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8) | inferred |
| 57 | 0x382c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 58 | 0x382c74 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x382c7c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 60 | 0x382c7c | if ((unique, 0x2000, 1)) goto (ram, 0x382c84, 1) |  | (ram, 0x382c84, 1), (unique, 0x2000, 1) | inferred |
| 61 | 0x382c80 | *((register, 0x4018, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | exact |
| 62 | 0x382c84 | (unique, 0x10000065, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 63 | 0x382c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x382c84 | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 65 | 0x382c90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x382c90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x382c90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x382c90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x382be0\n0x382c00"]
    BB1["Block 1\n0x382c00\n0x382c00"]
    BB2["Block 2\n0x382c04\n0x382c0c"]
    BB3["Block 3\n0x382c10\n0x382c28"]
    BB4["Block 4\n0x382c2c\n0x382c30"]
    BB5["Block 5\n0x382c34\n0x382c3c"]
    BB6["Block 6\n0x382c40\n0x382c48"]
    BB7["Block 7\n0x382c8c\n0x382c90"]
    BB8["Block 8\n0x382c50\n0x382c68"]
    BB9["Block 9\n0x382c6c\n0x382c70"]
    BB10["Block 10\n0x382c74\n0x382c7c"]
    BB11["Block 11\n0x382c80\n0x382c80"]
    BB12["Block 12\n0x382c84\n0x382c88"]
    BB13["Block 13\n0x382c8c\n0x382c90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382be0 | 0x382c00 | 0 | 1 |
| 1 | 0x382c00 | 0x382c00 | 2 | 2 |
| 2 | 0x382c04 | 0x382c0c | 2 | 2 |
| 3 | 0x382c10 | 0x382c28 | 1 | 2 |
| 4 | 0x382c2c | 0x382c30 | 1 | 1 |
| 5 | 0x382c34 | 0x382c3c | 2 | 2 |
| 6 | 0x382c40 | 0x382c48 | 1 | 2 |
| 7 | 0x382c8c | 0x382c90 | 1 | 0 |
| 8 | 0x382c50 | 0x382c68 | 1 | 2 |
| 9 | 0x382c6c | 0x382c70 | 1 | 1 |
| 10 | 0x382c74 | 0x382c7c | 2 | 2 |
| 11 | 0x382c80 | 0x382c80 | 1 | 1 |
| 12 | 0x382c84 | 0x382c88 | 3 | 1 |
| 13 | 0x382c8c | 0x382c90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x382be0\n0x382c03"]
    BB1["Block 1\n0x382c04\n0x382c0f"]
    BB2["Block 2\n0x382c10\n0x382c2b"]
    BB3["Block 3\n0x382c2c\n0x382c33"]
    BB4["Block 4\n0x382c34\n0x382c3f"]
    BB5["Block 5\n0x382c40\n0x382c4b"]
    BB6["Block 6\n0x382c4c\n0x382c4f"]
    BB7["Block 7\n0x382c50\n0x382c6b"]
    BB8["Block 8\n0x382c6c\n0x382c73"]
    BB9["Block 9\n0x382c74\n0x382c7f"]
    BB10["Block 10\n0x382c80\n0x382c83"]
    BB11["Block 11\n0x382c84\n0x382c8b"]
    BB12["Block 12\n0x382c8c\n0x382c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382be0 | 0x382c03 | 9 |
| 1 | 0x382c04 | 0x382c0f | 3 |
| 2 | 0x382c10 | 0x382c2b | 7 |
| 3 | 0x382c2c | 0x382c33 | 2 |
| 4 | 0x382c34 | 0x382c3f | 3 |
| 5 | 0x382c40 | 0x382c4b | 3 |
| 6 | 0x382c4c | 0x382c4f | 1 |
| 7 | 0x382c50 | 0x382c6b | 7 |
| 8 | 0x382c6c | 0x382c73 | 2 |
| 9 | 0x382c74 | 0x382c7f | 3 |
| 10 | 0x382c80 | 0x382c83 | 1 |
| 11 | 0x382c84 | 0x382c8b | 2 |
| 12 | 0x382c8c | 0x382c93 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 2 | 12 |
| 1 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resHeap | void * |
| parameter | totalAllocated | RwUInt32 * |
| parameter | totalFree | RwUInt32 * |
| parameter | largestAllocated | RwUInt32 * |
| parameter | largestFree | RwUInt32 * |
| parameter | smallestAllocated | RwUInt32 * |
| parameter | smallestFree | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869730` | — | — | INDIRECTION | No | Yes |
| `0x892588` | — | — | DATA | No | Yes |
