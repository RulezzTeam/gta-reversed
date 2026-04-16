# Function: `findDataNextToken`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431b64` |
| **Signature** | `char * findDataNextToken(char * data)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x431b64` .. `0x431c63` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:81
DWARF DIE: 24db54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431b64
 * Signature: char * findDataNextToken(char * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 */

/* nv_syscaps.cpp:81
   DWARF DIE: 24db54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * findDataNextToken(char *data)

{
  char cVar1;
  char *__src;
  long lVar2;
  size_t __n;
  
                    /* Unresolved local var: char * s@[DW_OP_reg0(x0)]
                       Unresolved local var: int len@[???]
                       Unresolved local var: char * outstr@[???] */
  do {
    do {
      do {
        __src = data;
        data = __src + 1;
        cVar1 = *__src;
      } while (separators[0] == cVar1);
    } while (separators[1] == cVar1);
  } while ((((separators[2] == cVar1) || (separators[3] == cVar1)) || (separators[4] == cVar1)) ||
          (separators[5] == cVar1));
  __n = 0;
  if ((((separators[0] != cVar1) && (separators[1] != cVar1)) &&
      ((separators[2] != cVar1 && ((separators[3] != cVar1 && (separators[4] != cVar1)))))) &&
     (separators[5] != cVar1)) {
    lVar2 = 0;
    do {
      cVar1 = data[lVar2];
      lVar2 = lVar2 + 1;
      if ((((separators[0] == cVar1) || (separators[1] == cVar1)) || (separators[2] == cVar1)) ||
         ((separators[3] == cVar1 || (separators[4] == cVar1)))) break;
    } while (separators[5] != cVar1);
    __n = (size_t)(int)lVar2;
  }
  strncpy(foundToken,__src,__n);
  foundToken[__n] = '\0';
  return foundToken;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431b80` | **COPY** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x431b84` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x431b84` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x431b84` | **MULTIEQUAL** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000006f, 8), (unique, 0x10000077, 8), (unique, 0x1000007f...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x431b84` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000a7, 8)` | Direct copy/assignment of a value |
| 5 | `0x431b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 6 | `0x431b8c` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x431b8c` | **COPY** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x431b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 9 | `0x431b94` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x431b94` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x431b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 12 | `0x431b9c` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x431b9c` | **COPY** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x431ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 15 | `0x431ba4` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x431ba4` | **COPY** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x431ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 18 | `0x431bac` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x431bac` | **COPY** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x431bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 21 | `0x431bb4` | **CBRANCH** | `` | `(ram, 0x431b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x431bb4` | **COPY** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x431bc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x431bc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 25 | `0x431bd0` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x431bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 27 | `0x431bd8` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x431bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 29 | `0x431be0` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x431be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 31 | `0x431be8` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x431bec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 33 | `0x431bf0` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x431bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x49f00, 1)` | Integer inequality comparison (!=) |
| 35 | `0x431bf8` | **CBRANCH** | `` | `(ram, 0x431c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x431bfc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x431c00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x431c00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x431c00` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x431c04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x431c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce0, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 42 | `0x431c0c` | **CBRANCH** | `` | `(ram, 0x431c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x431c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce1, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 44 | `0x431c14` | **CBRANCH** | `` | `(ram, 0x431c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x431c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce2, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 46 | `0x431c1c` | **CBRANCH** | `` | `(ram, 0x431c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x431c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce3, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 48 | `0x431c24` | **CBRANCH** | `` | `(ram, 0x431c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x431c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce4, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 50 | `0x431c2c` | **CBRANCH** | `` | `(ram, 0x431c38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x431c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce5, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 52 | `0x431c34` | **CBRANCH** | `` | `(ram, 0x431c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x431c38` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x431c38` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x431c3c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x431c4c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000005f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 57 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x431c4c` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x431c4c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x431c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x431c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x431c54` | **INDIRECT** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x431c54` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x431c58` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9bc4a0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x431c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x431c60` | **COPY** | `(ram, 0x95dce0, 1)` | `(ram, 0x95dce0, 1)` | Direct copy/assignment of a value |
| 76 | `0x431c60` | **COPY** | `(ram, 0x95dce1, 1)` | `(ram, 0x95dce1, 1)` | Direct copy/assignment of a value |
| 77 | `0x431c60` | **COPY** | `(ram, 0x95dce2, 1)` | `(ram, 0x95dce2, 1)` | Direct copy/assignment of a value |
| 78 | `0x431c60` | **COPY** | `(ram, 0x95dce3, 1)` | `(ram, 0x95dce3, 1)` | Direct copy/assignment of a value |
| 79 | `0x431c60` | **COPY** | `(ram, 0x95dce4, 1)` | `(ram, 0x95dce4, 1)` | Direct copy/assignment of a value |
| 80 | `0x431c60` | **COPY** | `(ram, 0x95dce5, 1)` | `(ram, 0x95dce5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (unique, 0x1000006f, 8) | ? | — | 342 | 534 | 192 |
| data | (unique, 0x10000077, 8) | ? | — | 342 | 535 | 193 |
| data | (unique, 0x1000007f, 8) | ? | — | 342 | 536 | 194 |
| data | (unique, 0x10000087, 8) | ? | — | 342 | 537 | 195 |
| data | (unique, 0x1000008f, 8) | ? | — | 342 | 538 | 196 |
| data | (unique, 0x10000097, 8) | ? | — | 342 | 539 | 197 |
| data | (unique, 0x1000009f, 8) | ? | — | 342 | 540 | 198 |
| data | (unique, 0x100000a7, 8) | ? | — | 342 | 541 | 199 |
| data | (register, 0x4000, 8) | ? | — | 534 | 534 | 0 |
| data | (register, 0x4000, 8) | ? | — | 22 | 540 | 518 |
| __src | (register, 0x4000, 8) | ? | — | 22 | 541 | 519 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 23 | 160 | 137 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 171 | 234 | 63 |
| __n | (register, 0x4098, 8) | ? | — | 253 | 467 | 214 |
| __n | (register, 0x4098, 8) | ? | — | 104 | 467 | 363 |
| __n | (register, 0x4098, 8) | ? | — | 241 | 467 | 226 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 176 | 444 | 268 |
| lVar2 | (register, 0x4070, 8) | ? | — | 170 | 444 | 274 |
| lVar2 | (register, 0x4070, 8) | ? | — | 166 | 444 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | char * | 10 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | char * | (register, 0x4000, 8) |
| data | char * | (register, 0x4000, 8) |
| __src | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (unique, 0x100000a7, 8) | 0x431b84 | COPY@0x431b84 |
| __n | (register, 0x4098, 8) | 0x431c3c | CALL@0x431c4c, PTRADD@0x431c54 |
| lVar2 | (register, 0x4070, 8) | 0x431c00 | PTRADD@0x431c00, INT_ADD@0x431c04 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 69

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431b64 | — |
| block_1 | BlockNode | B1 | 0x431b84 | — |
| block_2 | BlockNode | B2 | 0x431b90 | — |
| block_3 | BlockNode | B3 | 0x431b98 | — |
| block_4 | BlockNode | B4 | 0x431ba0 | — |
| block_5 | BlockNode | B5 | 0x431ba8 | — |
| block_6 | BlockNode | B6 | 0x431bb0 | — |
| block_7 | BlockNode | B7 | 0x431bb8 | — |
| block_8 | BlockNode | B8 | 0x431bd4 | — |
| block_9 | BlockNode | B9 | 0x431bdc | — |
| block_10 | BlockNode | B10 | 0x431be4 | — |
| block_11 | BlockNode | B11 | 0x431bec | — |
| block_12 | BlockNode | B12 | 0x431bf4 | — |
| block_13 | BlockNode | B13 | 0x431bfc | — |
| block_14 | BlockNode | B14 | 0x431c00 | — |
| block_15 | BlockNode | B15 | 0x431c10 | — |
| block_16 | BlockNode | B16 | 0x431c18 | — |
| block_17 | BlockNode | B17 | 0x431c20 | — |
| block_18 | BlockNode | B18 | 0x431c28 | — |
| block_19 | BlockNode | B19 | 0x431c30 | — |
| block_20 | BlockNode | B20 | 0x431c38 | — |
| block_21 | BlockNode | B21 | 0x431c3c | — |
| stmt_0 | StmtNode | assignment | 0x431b80 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x431b84 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x431b84 | 2 |
| expr_5 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431b84 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000006f, 8), (unique, 0x10000077, 8), (un... | — | — |
| stmt_8 | StmtNode | assignment | 0x431b84 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x431b88 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0x95dce0, 1), (unique, 0x49f00, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x431b8c | 6 |
| expr_13 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x431b8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x431b90 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0x95dce1, 1), (unique, 0x49f00, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x431b94 | 9 |
| expr_19 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x431b94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x431b98 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x95dce2, 1), (unique, 0x49f00, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x431b9c | 12 |
| expr_25 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x431b9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x431ba0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0x95dce3, 1), (unique, 0x49f00, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x431ba4 | 15 |
| expr_31 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x431ba4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x431ba8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0x95dce4, 1), (unique, 0x49f00, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x431bac | 18 |
| expr_37 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x431bac | 19 |
| expr_39 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x431bb0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0x95dce5, 1), (unique, 0x49f00, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x431bb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x431b84, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x431bb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x431bc4 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x431bc8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0x95dce0, 1), (unique, 0x49f00, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x431bd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x431bd4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0x95dce1, 1), (unique, 0x49f00, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x431bd8 | 27 |
| expr_55 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x431bdc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0x95dce2, 1), (unique, 0x49f00, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x431be0 | 29 |
| expr_59 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x431be4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0x95dce3, 1), (unique, 0x49f00, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x431be8 | 31 |
| expr_63 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x431bec | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0x95dce4, 1), (unique, 0x49f00, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x431bf0 | 33 |
| expr_67 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x431bf4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0x95dce5, 1), (unique, 0x49f00, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x431bf8 | 35 |
| expr_71 | ExprNode | None (ram, 0x431c3c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x431bfc | 36 |
| expr_73 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x431c00 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x431c00 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x431c00 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x431c04 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x431c08 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0x95dce0, 1), (unique, 0x4a300, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x431c0c | 42 |
| expr_85 | ExprNode | None (ram, 0x431c38, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x431c10 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0x95dce1, 1), (unique, 0x4a300, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x431c14 | 44 |
| expr_89 | ExprNode | None (ram, 0x431c38, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x431c18 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0x95dce2, 1), (unique, 0x4a300, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x431c1c | 46 |
| expr_93 | ExprNode | None (ram, 0x431c38, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x431c20 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0x95dce3, 1), (unique, 0x4a300, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x431c24 | 48 |
| expr_97 | ExprNode | None (ram, 0x431c38, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x431c28 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0x95dce4, 1), (unique, 0x4a300, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x431c2c | 50 |
| expr_101 | ExprNode | None (ram, 0x431c38, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x431c30 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0x95dce5, 1), (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x431c34 | 52 |
| expr_105 | ExprNode | None (ram, 0x431c00, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x431c38 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4070, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x431c38 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x431c3c | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_112 | StmtNode | call | 0x431c4c | 56 |
| expr_113 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000005f, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_114 | StmtNode | assignment | 0x431c4c | 57 |
| expr_115 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0xfd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x431c4c | 58 |
| expr_117 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0xfd, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x431c4c | 59 |
| expr_119 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0xfd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x431c4c | 60 |
| expr_121 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0xfd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x431c4c | 61 |
| expr_123 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0xfd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x431c4c | 62 |
| expr_125 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0xfd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x431c4c | 63 |
| expr_127 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9bc4a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x431c54 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x431c54 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x431c54 | 66 |
| expr_133 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1), (const, 0x10a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x431c54 | 67 |
| expr_135 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1), (const, 0x10a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x431c54 | 68 |
| expr_137 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1), (const, 0x10a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x431c54 | 69 |
| expr_139 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1), (const, 0x10a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x431c54 | 70 |
| expr_141 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1), (const, 0x10a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x431c54 | 71 |
| expr_143 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1), (const, 0x10a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x431c54 | 72 |
| expr_145 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x9bc4a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x431c58 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9bc4a0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x431c60 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x431c60 | 75 |
| expr_151 | ExprNode | (ram, 0x95dce0, 1) (ram, 0x95dce0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x431c60 | 76 |
| expr_153 | ExprNode | (ram, 0x95dce1, 1) (ram, 0x95dce1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x431c60 | 77 |
| expr_155 | ExprNode | (ram, 0x95dce2, 1) (ram, 0x95dce2, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x431c60 | 78 |
| expr_157 | ExprNode | (ram, 0x95dce3, 1) (ram, 0x95dce3, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x431c60 | 79 |
| expr_159 | ExprNode | (ram, 0x95dce4, 1) (ram, 0x95dce4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x431c60 | 80 |
| expr_161 | ExprNode | (ram, 0x95dce5, 1) (ram, 0x95dce5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431b80 | (unique, 0x1000006f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x431b84 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 2 | 0x431b84 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x431b84 | (unique, 0x100000a7, 8) = phi((unique, 0x1000006f, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000006f, 8), (unique, 0x10000077, 8), (unique, 0x100000... | inferred |
| 4 | 0x431b84 | (register, 0x4000, 8) = copy((unique, 0x100000a7, 8)) | (register, 0x4000, 8) | (unique, 0x100000a7, 8) | inferred |
| 5 | 0x431b88 | (register, 0x108, 1) = int_equal((ram, 0x95dce0, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x49f00, 1) | inferred |
| 6 | 0x431b8c | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 7 | 0x431b8c | (unique, 0x10000077, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x431b90 | (register, 0x108, 1) = int_equal((ram, 0x95dce1, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x49f00, 1) | inferred |
| 9 | 0x431b94 | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 10 | 0x431b94 | (unique, 0x1000007f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x431b98 | (register, 0x108, 1) = int_equal((ram, 0x95dce2, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x49f00, 1) | inferred |
| 12 | 0x431b9c | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 13 | 0x431b9c | (unique, 0x10000087, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x431ba0 | (register, 0x108, 1) = int_equal((ram, 0x95dce3, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x49f00, 1) | inferred |
| 15 | 0x431ba4 | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 16 | 0x431ba4 | (unique, 0x1000008f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x431ba8 | (register, 0x108, 1) = int_equal((ram, 0x95dce4, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x49f00, 1) | inferred |
| 18 | 0x431bac | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 19 | 0x431bac | (unique, 0x10000097, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x431bb0 | (register, 0x108, 1) = int_equal((ram, 0x95dce5, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x49f00, 1) | inferred |
| 21 | 0x431bb4 | if ((register, 0x108, 1)) goto (ram, 0x431b84, 1) |  | (ram, 0x431b84, 1), (register, 0x108, 1) | inferred |
| 22 | 0x431bb4 | (unique, 0x1000009f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x431bc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x431bc8 | (register, 0x108, 1) = int_notequal((ram, 0x95dce0, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x49f00, 1) | inferred |
| 25 | 0x431bd0 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x431bd4 | (register, 0x108, 1) = int_notequal((ram, 0x95dce1, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x49f00, 1) | inferred |
| 27 | 0x431bd8 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x431bdc | (register, 0x108, 1) = int_notequal((ram, 0x95dce2, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x49f00, 1) | inferred |
| 29 | 0x431be0 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x431be4 | (register, 0x108, 1) = int_notequal((ram, 0x95dce3, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x49f00, 1) | inferred |
| 31 | 0x431be8 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x431bec | (register, 0x108, 1) = int_notequal((ram, 0x95dce4, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x49f00, 1) | inferred |
| 33 | 0x431bf0 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x431bf4 | (register, 0x108, 1) = int_notequal((ram, 0x95dce5, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x49f00, 1) | inferred |
| 35 | 0x431bf8 | if ((register, 0x108, 1)) goto (ram, 0x431c3c, 1) |  | (ram, 0x431c3c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x431bfc | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x431c00 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 38 | 0x431c00 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x431c00 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x431c04 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 41 | 0x431c08 | (register, 0x108, 1) = int_equal((ram, 0x95dce0, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce0, 1), (unique, 0x4a300, 1) | inferred |
| 42 | 0x431c0c | if ((register, 0x108, 1)) goto (ram, 0x431c38, 1) |  | (ram, 0x431c38, 1), (register, 0x108, 1) | inferred |
| 43 | 0x431c10 | (register, 0x108, 1) = int_equal((ram, 0x95dce1, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce1, 1), (unique, 0x4a300, 1) | inferred |
| 44 | 0x431c14 | if ((register, 0x108, 1)) goto (ram, 0x431c38, 1) |  | (ram, 0x431c38, 1), (register, 0x108, 1) | inferred |
| 45 | 0x431c18 | (register, 0x108, 1) = int_equal((ram, 0x95dce2, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce2, 1), (unique, 0x4a300, 1) | inferred |
| 46 | 0x431c1c | if ((register, 0x108, 1)) goto (ram, 0x431c38, 1) |  | (ram, 0x431c38, 1), (register, 0x108, 1) | inferred |
| 47 | 0x431c20 | (register, 0x108, 1) = int_equal((ram, 0x95dce3, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce3, 1), (unique, 0x4a300, 1) | inferred |
| 48 | 0x431c24 | if ((register, 0x108, 1)) goto (ram, 0x431c38, 1) |  | (ram, 0x431c38, 1), (register, 0x108, 1) | inferred |
| 49 | 0x431c28 | (register, 0x108, 1) = int_equal((ram, 0x95dce4, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce4, 1), (unique, 0x4a300, 1) | inferred |
| 50 | 0x431c2c | if ((register, 0x108, 1)) goto (ram, 0x431c38, 1) |  | (ram, 0x431c38, 1), (register, 0x108, 1) | inferred |
| 51 | 0x431c30 | (register, 0x108, 1) = int_notequal((ram, 0x95dce5, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (ram, 0x95dce5, 1), (unique, 0x4a300, 1) | inferred |
| 52 | 0x431c34 | if ((register, 0x108, 1)) goto (ram, 0x431c00, 1) |  | (ram, 0x431c00, 1), (register, 0x108, 1) | inferred |
| 53 | 0x431c38 | (register, 0x4098, 8) = int_sext((register, 0x4070, 4)) | (register, 0x4098, 8) | (register, 0x4070, 4) | inferred |
| 54 | 0x431c38 | (register, 0x4070, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 55 | 0x431c3c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 56 | 0x431c4c | (ram, 0x32f890, 8)((unique, 0x1000005f, 8), (register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000005f, 8), (register, 0x4000, 8),... | inferred |
| 57 | 0x431c4c | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0xfd, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0xfd, 4) | inferred |
| 58 | 0x431c4c | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0xfd, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0xfd, 4) | inferred |
| 59 | 0x431c4c | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0xfd, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0xfd, 4) | inferred |
| 60 | 0x431c4c | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0xfd, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0xfd, 4) | inferred |
| 61 | 0x431c4c | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0xfd, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0xfd, 4) | inferred |
| 62 | 0x431c4c | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0xfd, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0xfd, 4) | inferred |
| 63 | 0x431c4c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc4a0, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9bc4a0, 8) | inferred |
| 64 | 0x431c54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 65 | 0x431c54 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 66 | 0x431c54 | (ram, 0x95dce0, 1) = indirect((ram, 0x95dce0, 1), (const, 0x10a, 4)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1), (const, 0x10a, 4) | inferred |
| 67 | 0x431c54 | (ram, 0x95dce1, 1) = indirect((ram, 0x95dce1, 1), (const, 0x10a, 4)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1), (const, 0x10a, 4) | inferred |
| 68 | 0x431c54 | (ram, 0x95dce2, 1) = indirect((ram, 0x95dce2, 1), (const, 0x10a, 4)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1), (const, 0x10a, 4) | inferred |
| 69 | 0x431c54 | (ram, 0x95dce3, 1) = indirect((ram, 0x95dce3, 1), (const, 0x10a, 4)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1), (const, 0x10a, 4) | inferred |
| 70 | 0x431c54 | (ram, 0x95dce4, 1) = indirect((ram, 0x95dce4, 1), (const, 0x10a, 4)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1), (const, 0x10a, 4) | inferred |
| 71 | 0x431c54 | (ram, 0x95dce5, 1) = indirect((ram, 0x95dce5, 1), (const, 0x10a, 4)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1), (const, 0x10a, 4) | inferred |
| 72 | 0x431c54 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc4a0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x9bc4a0, 8) | inferred |
| 73 | 0x431c58 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9bc4a0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9bc4a0, 8) | inferred |
| 74 | 0x431c60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x431c60 | (ram, 0x95dce0, 1) = copy((ram, 0x95dce0, 1)) | (ram, 0x95dce0, 1) | (ram, 0x95dce0, 1) | inferred |
| 76 | 0x431c60 | (ram, 0x95dce1, 1) = copy((ram, 0x95dce1, 1)) | (ram, 0x95dce1, 1) | (ram, 0x95dce1, 1) | inferred |
| 77 | 0x431c60 | (ram, 0x95dce2, 1) = copy((ram, 0x95dce2, 1)) | (ram, 0x95dce2, 1) | (ram, 0x95dce2, 1) | inferred |
| 78 | 0x431c60 | (ram, 0x95dce3, 1) = copy((ram, 0x95dce3, 1)) | (ram, 0x95dce3, 1) | (ram, 0x95dce3, 1) | inferred |
| 79 | 0x431c60 | (ram, 0x95dce4, 1) = copy((ram, 0x95dce4, 1)) | (ram, 0x95dce4, 1) | (ram, 0x95dce4, 1) | inferred |
| 80 | 0x431c60 | (ram, 0x95dce5, 1) = copy((ram, 0x95dce5, 1)) | (ram, 0x95dce5, 1) | (ram, 0x95dce5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x431b64\n0x431b80"]
    BB1["Block 1\n0x431b84\n0x431b8c"]
    BB2["Block 2\n0x431b90\n0x431b94"]
    BB3["Block 3\n0x431b98\n0x431b9c"]
    BB4["Block 4\n0x431ba0\n0x431ba4"]
    BB5["Block 5\n0x431ba8\n0x431bac"]
    BB6["Block 6\n0x431bb0\n0x431bb4"]
    BB7["Block 7\n0x431bb8\n0x431bd0"]
    BB8["Block 8\n0x431bd4\n0x431bd8"]
    BB9["Block 9\n0x431bdc\n0x431be0"]
    BB10["Block 10\n0x431be4\n0x431be8"]
    BB11["Block 11\n0x431bec\n0x431bf0"]
    BB12["Block 12\n0x431bf4\n0x431bf8"]
    BB13["Block 13\n0x431bfc\n0x431bfc"]
    BB14["Block 14\n0x431c00\n0x431c0c"]
    BB15["Block 15\n0x431c10\n0x431c14"]
    BB16["Block 16\n0x431c18\n0x431c1c"]
    BB17["Block 17\n0x431c20\n0x431c24"]
    BB18["Block 18\n0x431c28\n0x431c2c"]
    BB19["Block 19\n0x431c30\n0x431c34"]
    BB20["Block 20\n0x431c38\n0x431c38"]
    BB21["Block 21\n0x431c3c\n0x431c60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431b64 | 0x431b80 | 0 | 1 |
| 1 | 0x431b84 | 0x431b8c | 7 | 2 |
| 2 | 0x431b90 | 0x431b94 | 1 | 2 |
| 3 | 0x431b98 | 0x431b9c | 1 | 2 |
| 4 | 0x431ba0 | 0x431ba4 | 1 | 2 |
| 5 | 0x431ba8 | 0x431bac | 1 | 2 |
| 6 | 0x431bb0 | 0x431bb4 | 1 | 2 |
| 7 | 0x431bb8 | 0x431bd0 | 1 | 2 |
| 8 | 0x431bd4 | 0x431bd8 | 1 | 2 |
| 9 | 0x431bdc | 0x431be0 | 1 | 2 |
| 10 | 0x431be4 | 0x431be8 | 1 | 2 |
| 11 | 0x431bec | 0x431bf0 | 1 | 2 |
| 12 | 0x431bf4 | 0x431bf8 | 1 | 2 |
| 13 | 0x431bfc | 0x431bfc | 1 | 1 |
| 14 | 0x431c00 | 0x431c0c | 2 | 2 |
| 15 | 0x431c10 | 0x431c14 | 1 | 2 |
| 16 | 0x431c18 | 0x431c1c | 1 | 2 |
| 17 | 0x431c20 | 0x431c24 | 1 | 2 |
| 18 | 0x431c28 | 0x431c2c | 1 | 2 |
| 19 | 0x431c30 | 0x431c34 | 1 | 2 |
| 20 | 0x431c38 | 0x431c38 | 6 | 1 |
| 21 | 0x431c3c | 0x431c60 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x431b64\n0x431b83"]
    BB1["Block 1\n0x431b84\n0x431b8f"]
    BB2["Block 2\n0x431b90\n0x431b97"]
    BB3["Block 3\n0x431b98\n0x431b9f"]
    BB4["Block 4\n0x431ba0\n0x431ba7"]
    BB5["Block 5\n0x431ba8\n0x431baf"]
    BB6["Block 6\n0x431bb0\n0x431bb7"]
    BB7["Block 7\n0x431bb8\n0x431bd3"]
    BB8["Block 8\n0x431bd4\n0x431bdb"]
    BB9["Block 9\n0x431bdc\n0x431be3"]
    BB10["Block 10\n0x431be4\n0x431beb"]
    BB11["Block 11\n0x431bec\n0x431bf3"]
    BB12["Block 12\n0x431bf4\n0x431bfb"]
    BB13["Block 13\n0x431bfc\n0x431bff"]
    BB14["Block 14\n0x431c00\n0x431c0f"]
    BB15["Block 15\n0x431c10\n0x431c17"]
    BB16["Block 16\n0x431c18\n0x431c1f"]
    BB17["Block 17\n0x431c20\n0x431c27"]
    BB18["Block 18\n0x431c28\n0x431c2f"]
    BB19["Block 19\n0x431c30\n0x431c37"]
    BB20["Block 20\n0x431c38\n0x431c3b"]
    BB21["Block 21\n0x431c3c\n0x431c63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431b64 | 0x431b83 | 8 |
| 1 | 0x431b84 | 0x431b8f | 3 |
| 2 | 0x431b90 | 0x431b97 | 2 |
| 3 | 0x431b98 | 0x431b9f | 2 |
| 4 | 0x431ba0 | 0x431ba7 | 2 |
| 5 | 0x431ba8 | 0x431baf | 2 |
| 6 | 0x431bb0 | 0x431bb7 | 2 |
| 7 | 0x431bb8 | 0x431bd3 | 7 |
| 8 | 0x431bd4 | 0x431bdb | 2 |
| 9 | 0x431bdc | 0x431be3 | 2 |
| 10 | 0x431be4 | 0x431beb | 2 |
| 11 | 0x431bec | 0x431bf3 | 2 |
| 12 | 0x431bf4 | 0x431bfb | 2 |
| 13 | 0x431bfc | 0x431bff | 1 |
| 14 | 0x431c00 | 0x431c0f | 4 |
| 15 | 0x431c10 | 0x431c17 | 2 |
| 16 | 0x431c18 | 0x431c1f | 2 |
| 17 | 0x431c20 | 0x431c27 | 2 |
| 18 | 0x431c28 | 0x431c2f | 2 |
| 19 | 0x431c30 | 0x431c37 | 2 |
| 20 | 0x431c38 | 0x431c3b | 1 |
| 21 | 0x431c3c | 0x431c63 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 14 | 20 |
| 7 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    findDataNextToken["findDataNextToken"]
    strncpy_callee["strncpy"]
    findDataNextToken -->|"call"| strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x431c4c` | No | Yes | strncpy |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dce0` |  	  | utf-8 | 5 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db58` | — | — | INDIRECTION | No | Yes |
| `0x8a4010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | findDataNextToken | — | DATA | Yes | Yes |
