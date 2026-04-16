# Function: `_rwResHeapFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382730` |
| **Signature** | `void _rwResHeapFree(void * memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x382730` .. `0x3827bb` |

## Function Metadata

**Comment:**

resmem.cpp:445
DWARF DIE: 143702
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382730
 * Signature: void _rwResHeapFree(void * memory)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: void * | void
 */

/* resmem.cpp:445
   DWARF DIE: 143702
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwResHeapFree(void *memory)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
                    /* Unresolved local var: rwResHeapBlockHeader * block@[???]
                       Unresolved local var: rwResHeapBlockHeader * nextBlock@[???]
                       Unresolved local var: rwResHeapBlockHeader * prevBlock@[???] */
  plVar3 = (long *)((long)memory - 0x30);
  lVar4 = *plVar3;
  *(undefined4 *)((long)memory + -0x14) = 0;
  plVar5 = *(long **)(lVar4 + 8);
  lVar1 = *(long *)((long)memory + -0x28);
  plVar2 = *(long **)((long)memory + -0x20);
  if ((plVar5 == (long *)0x0) || (plVar3 < plVar5)) {
    *(long **)(lVar4 + 8) = plVar3;
  }
  if ((plVar2 != (long *)0x0) && ((*(byte *)((long)plVar2 + 0x1c) & 1) == 0)) {
    plVar2[1] = lVar1;
    if (lVar1 != 0) {
      *(long **)(lVar1 + 0x10) = plVar2;
    }
    *(int *)(plVar2 + 3) = *(int *)((long)memory + -0x18) + (int)plVar2[3] + 0x30;
    plVar3 = plVar2;
  }
  if ((lVar1 != 0) && ((*(byte *)(lVar1 + 0x1c) & 1) == 0)) {
    plVar3[1] = *(long *)(lVar1 + 8);
    if (*(long *)(lVar1 + 8) != 0) {
      *(long **)(*(long *)(lVar1 + 8) + 0x10) = plVar3;
    }
    *(int *)(plVar3 + 3) = *(int *)(lVar1 + 0x18) + (int)plVar3[3] + 0x30;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382734` | **INT_SUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x30, 8)` | Integer subtraction |
| 1 | `0x382734` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x382734` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x382734` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 4 | `0x382738` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 5 | `0x382738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x382738` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x382738` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 8 | `0x38273c` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x38273c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x38273c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 11 | `0x382740` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 12 | `0x382740` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x382740` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 14 | `0x382740` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x382740` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x382740` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 17 | `0x382740` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x382740` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 19 | `0x382744` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x382744` | **CBRANCH** | `` | `(ram, 0x382750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38274c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 22 | `0x38274c` | **CBRANCH** | `` | `(ram, 0x382754, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x382750` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x382750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 25 | `0x382750` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 26 | `0x382754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x382754` | **CBRANCH** | `` | `(ram, 0x382784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x382754` | **COPY** | `(unique, 0x10000061, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 29 | `0x382758` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x1c, 8)` | Integer addition |
| 30 | `0x382758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x382758` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 32 | `0x382758` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 33 | `0x38275c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x38275c` | **CBRANCH** | `` | `(ram, 0x382784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38275c` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x38275c` | **COPY** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x382760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 38 | `0x382760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x382764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x382764` | **CBRANCH** | `` | `(ram, 0x38276c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x382768` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Integer addition |
| 42 | `0x382768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 43 | `0x382768` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 44 | `0x38276c` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 45 | `0x38276c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x38276c` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x38276c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 48 | `0x382770` | **LOAD** | `(unique, 0x10000051, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x382770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x382770` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000051, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x382774` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer addition |
| 52 | `0x382778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x38277c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 54 | `0x38277c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x38277c` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x382780` | **COPY** | `(unique, 0x10000071, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 57 | `0x382784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x382784` | **CBRANCH** | `` | `(ram, 0x3827b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x382784` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000061, 8), (unique, 0x10000069, 8), (unique, 0x10000071...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x382788` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x48400, 8), (const, 0x1c, 8)` | Integer addition |
| 61 | `0x382788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x382788` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 63 | `0x38278c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x38278c` | **CBRANCH** | `` | `(ram, 0x3827b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x38278c` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x382790` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x382790` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x382790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 69 | `0x382794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 70 | `0x382794` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x382798` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 72 | `0x382798` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x382798` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 74 | `0x38279c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x38279c` | **CBRANCH** | `` | `(ram, 0x3827a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3827a0` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 77 | `0x3827a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 78 | `0x3827a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 79 | `0x3827a4` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x48400, 8), (const, 0x18, 8)` | Integer addition |
| 80 | `0x3827a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x3827a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 82 | `0x3827a8` | **LOAD** | `(unique, 0x10000059, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x3827a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3827a8` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000059, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x3827ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 86 | `0x3827b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x3827b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 88 | `0x3827b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3827b4` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x3827b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x48400, 8) | ? | — | 9 | 89 | 80 |
| plVar2 | (unique, 0x48700, 8) | ? | — | 11 | 239 | 228 |
| plVar3 | (unique, 0x10000061, 8) | ? | — | 183 | 226 | 43 |
| plVar3 | (unique, 0x10000069, 8) | ? | — | 183 | 227 | 44 |
| plVar3 | (unique, 0x10000071, 8) | ? | — | 183 | 228 | 45 |
| plVar3 | (register, 0x4040, 8) | ? | — | 88 | 223 | 135 |
| plVar3 | (register, 0x4040, 8) | ? | — | 2 | 230 | 228 |
| lVar4 | (register, 0x4058, 8) | ? | — | 2 | 28 | 26 |
| plVar5 | (register, 0x4060, 8) | ? | — | 7 | 26 | 19 |
| memory | (register, 0x4000, 8) | ? | — | 229 | 242 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memory | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar3 | (register, 0x4040, 8) | 0x382784 | PTRADD@0x382794, STORE@0x3827a0, PTRADD@0x3827a8, PTRADD@0x3827b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 45

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382730 | — |
| block_1 | BlockNode | B1 | 0x382748 | — |
| block_2 | BlockNode | B2 | 0x382750 | — |
| block_3 | BlockNode | B3 | 0x382754 | — |
| block_4 | BlockNode | B4 | 0x382758 | — |
| block_5 | BlockNode | B5 | 0x382760 | — |
| block_6 | BlockNode | B6 | 0x382768 | — |
| block_7 | BlockNode | B7 | 0x38276c | — |
| block_8 | BlockNode | B8 | 0x382784 | — |
| block_9 | BlockNode | B9 | 0x382788 | — |
| block_10 | BlockNode | B10 | 0x382790 | — |
| block_11 | BlockNode | B11 | 0x3827a0 | — |
| block_12 | BlockNode | B12 | 0x3827a4 | — |
| block_13 | BlockNode | B13 | 0x3827b8 | — |
| stmt_0 | StmtNode | assignment | 0x382734 | 0 |
| expr_1 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x382734 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382734 | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x382734 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000081, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382738 | 4 |
| expr_9 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_10 | StmtNode | store | 0x382738 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x382738 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382738 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38273c | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38273c | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38273c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x382740 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x382740 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x382740 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x382740 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x382740 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x382740 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382740 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x382740 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x382744 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x382744 | 20 |
| expr_41 | ExprNode | None (ram, 0x382750, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38274c | 21 |
| expr_43 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x38274c | 22 |
| expr_45 | ExprNode | None (ram, 0x382754, 1), (unique, 0x2000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x382750 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x382750 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x382750 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x382754 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x382754 | 27 |
| expr_55 | ExprNode | None (ram, 0x382784, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x382754 | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x382758 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x382758 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x382758 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x48700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x382758 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38275c | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000018, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x38275c | 34 |
| expr_69 | ExprNode | None (ram, 0x382784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38275c | 35 |
| expr_71 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x38275c | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x382760 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x382760 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x382764 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x382764 | 40 |
| expr_81 | ExprNode | None (ram, 0x38276c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x382768 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | store | 0x382768 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x382768 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38276c | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x38276c | 45 |
| expr_91 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38276c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38276c | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_96 | StmtNode | load | 0x382770 | 48 |
| expr_97 | ExprNode | (unique, 0x10000051, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x382770 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x382770 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000051, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x382774 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x382778 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_106 | StmtNode | store | 0x38277c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38277c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38277c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x382780 | 56 |
| expr_113 | ExprNode | (unique, 0x10000071, 8) (unique, 0x48700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x382784 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x382784 | 58 |
| expr_117 | ExprNode | None (ram, 0x3827b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x382784 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x10000061, 8), (unique, 0x10000069, 8), (uniq... | — | — |
| stmt_120 | StmtNode | assignment | 0x382788 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x48400, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | load | 0x382788 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x382788 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38278c | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x38278c | 64 |
| expr_129 | ExprNode | None (ram, 0x3827b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x38278c | 65 |
| expr_131 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x382790 | 66 |
| expr_133 | ExprNode | (unique, 0x10000101, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x382790 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x382790 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8) | — | — |
| stmt_138 | StmtNode | store | 0x382794 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x382794 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x382798 | 71 |
| expr_143 | ExprNode | (unique, 0x10000109, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x382798 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x382798 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38279c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x38279c | 75 |
| expr_151 | ExprNode | None (ram, 0x3827a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3827a0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000111, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3827a0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3827a0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3827a4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000119, 8) (unique, 0x48400, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3827a4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3827a4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3827a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000059, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3827a8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3827a8 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000059, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3827ac | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3827b0 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3827b4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3827b4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3827b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x3827b8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382734 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) - (const, 0x30, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x30, 8) | exact |
| 1 | 0x382734 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x382734 | (unique, 0x10000079, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x382734 | (register, 0x4040, 8) = cast((unique, 0x10000081, 8)) | (register, 0x4040, 8) | (unique, 0x10000081, 8) | inferred |
| 4 | 0x382738 | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0xffffffffffffffec, 8) | exact |
| 5 | 0x382738 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x382738 | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x382738 | (unique, 0xc000, 8) = cast((unique, 0x10000091, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8) | inferred |
| 8 | 0x38273c | (unique, 0x10000099, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000099, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 9 | 0x38273c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x38273c | (unique, 0xc200, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8) | inferred |
| 11 | 0x382740 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 12 | 0x382740 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x382740 | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 14 | 0x382740 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x382740 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x382740 | (unique, 0xef00, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a9, 8) | inferred |
| 17 | 0x382740 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x382740 | (unique, 0x48500, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b9, 8) | inferred |
| 19 | 0x382744 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 20 | 0x382744 | if ((unique, 0x31600, 1)) goto (ram, 0x382750, 1) |  | (ram, 0x382750, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x38274c | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (register, 0x4060, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (register, 0x4060, 8) | inferred |
| 22 | 0x38274c | if ((unique, 0x2000, 1)) goto (ram, 0x382754, 1) |  | (ram, 0x382754, 1), (unique, 0x2000, 1) | inferred |
| 23 | 0x382750 | (unique, 0x100000c1, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100000c1, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 24 | 0x382750 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 25 | 0x382750 | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 26 | 0x382754 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x382754 | if ((unique, 0x31600, 1)) goto (ram, 0x382784, 1) |  | (ram, 0x382784, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x382754 | (unique, 0x10000061, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000061, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x382758 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (const, 0x1c, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x1c, 8) | exact |
| 30 | 0x382758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x382758 | (unique, 0x100000c9, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x48700, 8) | inferred |
| 32 | 0x382758 | (unique, 0xbc00, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d1, 8) | inferred |
| 33 | 0x38275c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000018, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000018, 1), (const, 0x0, 1) | inferred |
| 34 | 0x38275c | if ((unique, 0x30c00, 1)) goto (ram, 0x382784, 1) |  | (ram, 0x382784, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x38275c | (unique, 0x10000018, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x38275c | (unique, 0x10000069, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x382760 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 38 | 0x382760 | (unique, 0xc200, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x382764 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 40 | 0x382764 | if ((unique, 0x31600, 1)) goto (ram, 0x38276c, 1) |  | (ram, 0x38276c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x382768 | (unique, 0x100000d9, 8) = (unique, 0x48400, 8) + (const, 0x10, 8) | (unique, 0x100000d9, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | exact |
| 42 | 0x382768 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 43 | 0x382768 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 44 | 0x38276c | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 45 | 0x38276c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x38276c | (unique, 0x100000e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x38276c | (unique, 0xcb00, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e9, 8) | inferred |
| 48 | 0x382770 | (unique, 0x10000051, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x382770 | (unique, 0xc000, 8) = ptradd((unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 50 | 0x382770 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000051, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000051, 8), (const, 0x0, 4) | inferred |
| 51 | 0x382774 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | exact |
| 52 | 0x382778 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 53 | 0x38277c | *((unique, 0x100000f1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4) | exact |
| 54 | 0x38277c | (unique, 0xc000, 8) = ptradd((unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x38277c | (unique, 0x100000f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x382780 | (unique, 0x10000071, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000071, 8) | (unique, 0x48700, 8) | inferred |
| 57 | 0x382784 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 58 | 0x382784 | if ((unique, 0x31600, 1)) goto (ram, 0x3827b8, 1) |  | (ram, 0x3827b8, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x382784 | (register, 0x4040, 8) = phi((unique, 0x10000061, 8), (unique, 0x10000069, 8), (unique, 0x10000071, 8)) | (register, 0x4040, 8) | (unique, 0x10000061, 8), (unique, 0x10000069, 8), (unique, 0x100000... | inferred |
| 60 | 0x382788 | (unique, 0x100000f9, 8) = (unique, 0x48400, 8) + (const, 0x1c, 8) | (unique, 0x100000f9, 8) | (unique, 0x48400, 8), (const, 0x1c, 8) | exact |
| 61 | 0x382788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x382788 | (unique, 0xbc00, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8) | inferred |
| 63 | 0x38278c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000019, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 64 | 0x38278c | if ((unique, 0x30c00, 1)) goto (ram, 0x3827b8, 1) |  | (ram, 0x3827b8, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x38278c | (unique, 0x10000019, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 66 | 0x382790 | (unique, 0x10000101, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000101, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 67 | 0x382790 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x382790 | (unique, 0xc200, 8) = cast((unique, 0x10000101, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8) | inferred |
| 69 | 0x382794 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 70 | 0x382794 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x382798 | (unique, 0x10000109, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000109, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 72 | 0x382798 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x382798 | (unique, 0xc200, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8) | inferred |
| 74 | 0x38279c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 75 | 0x38279c | if ((unique, 0x31600, 1)) goto (ram, 0x3827a4, 1) |  | (ram, 0x3827a4, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x3827a0 | (unique, 0x10000111, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x10000111, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 77 | 0x3827a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 78 | 0x3827a0 | (unique, 0xc200, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8) | inferred |
| 79 | 0x3827a4 | (unique, 0x10000119, 8) = (unique, 0x48400, 8) + (const, 0x18, 8) | (unique, 0x10000119, 8) | (unique, 0x48400, 8), (const, 0x18, 8) | exact |
| 80 | 0x3827a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x3827a4 | (unique, 0xc000, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8) | inferred |
| 82 | 0x3827a8 | (unique, 0x10000059, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000059, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x3827a8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3827a8 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000059, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000059, 8), (const, 0x0, 4) | inferred |
| 85 | 0x3827ac | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 86 | 0x3827b0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 87 | 0x3827b4 | *((unique, 0x10000121, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x22f00, 4) | exact |
| 88 | 0x3827b4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3827b4 | (unique, 0x10000121, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000121, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x3827b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x382730\n0x382744"]
    BB1["Block 1\n0x382748\n0x38274c"]
    BB2["Block 2\n0x382750\n0x382750"]
    BB3["Block 3\n0x382754\n0x382754"]
    BB4["Block 4\n0x382758\n0x38275c"]
    BB5["Block 5\n0x382760\n0x382764"]
    BB6["Block 6\n0x382768\n0x382768"]
    BB7["Block 7\n0x38276c\n0x382780"]
    BB8["Block 8\n0x382784\n0x382784"]
    BB9["Block 9\n0x382788\n0x38278c"]
    BB10["Block 10\n0x382790\n0x38279c"]
    BB11["Block 11\n0x3827a0\n0x3827a0"]
    BB12["Block 12\n0x3827a4\n0x3827b4"]
    BB13["Block 13\n0x3827b8\n0x3827b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382730 | 0x382744 | 0 | 2 |
| 1 | 0x382748 | 0x38274c | 1 | 2 |
| 2 | 0x382750 | 0x382750 | 2 | 1 |
| 3 | 0x382754 | 0x382754 | 2 | 2 |
| 4 | 0x382758 | 0x38275c | 1 | 2 |
| 5 | 0x382760 | 0x382764 | 1 | 2 |
| 6 | 0x382768 | 0x382768 | 1 | 1 |
| 7 | 0x38276c | 0x382780 | 2 | 1 |
| 8 | 0x382784 | 0x382784 | 3 | 2 |
| 9 | 0x382788 | 0x38278c | 1 | 2 |
| 10 | 0x382790 | 0x38279c | 1 | 2 |
| 11 | 0x3827a0 | 0x3827a0 | 1 | 1 |
| 12 | 0x3827a4 | 0x3827b4 | 2 | 1 |
| 13 | 0x3827b8 | 0x3827b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x382730\n0x382747"]
    BB1["Block 1\n0x382748\n0x38274f"]
    BB2["Block 2\n0x382750\n0x382753"]
    BB3["Block 3\n0x382754\n0x382757"]
    BB4["Block 4\n0x382758\n0x38275f"]
    BB5["Block 5\n0x382760\n0x382767"]
    BB6["Block 6\n0x382768\n0x38276b"]
    BB7["Block 7\n0x38276c\n0x382783"]
    BB8["Block 8\n0x382784\n0x382787"]
    BB9["Block 9\n0x382788\n0x38278f"]
    BB10["Block 10\n0x382790\n0x38279f"]
    BB11["Block 11\n0x3827a0\n0x3827a3"]
    BB12["Block 12\n0x3827a4\n0x3827b7"]
    BB13["Block 13\n0x3827b8\n0x3827bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382730 | 0x382747 | 6 |
| 1 | 0x382748 | 0x38274f | 2 |
| 2 | 0x382750 | 0x382753 | 1 |
| 3 | 0x382754 | 0x382757 | 1 |
| 4 | 0x382758 | 0x38275f | 2 |
| 5 | 0x382760 | 0x382767 | 2 |
| 6 | 0x382768 | 0x38276b | 1 |
| 7 | 0x38276c | 0x382783 | 6 |
| 8 | 0x382784 | 0x382787 | 1 |
| 9 | 0x382788 | 0x38278f | 2 |
| 10 | 0x382790 | 0x38279f | 4 |
| 11 | 0x3827a0 | 0x3827a3 | 1 |
| 12 | 0x3827a4 | 0x3827b7 | 5 |
| 13 | 0x3827b8 | 0x3827bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869710` | — | — | INDIRECTION | No | Yes |
| `0x892518` | — | — | DATA | No | Yes |
