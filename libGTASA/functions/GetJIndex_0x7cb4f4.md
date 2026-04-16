# Function: `GetJIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb4f4` |
| **Signature** | `int GetJIndex(uint16 C)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x7cb4f4` .. `0x7cb603` |

## Function Metadata

**Comment:**

font.cpp:144
DWARF DIE: 122ef4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb4f4
 * Signature: int GetJIndex(uint16 C)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: uint | uint
 * TYPE: uint16 * | uint16
 * TYPE: int | int
 * TYPE: long | long
 */

/* font.cpp:144
   DWARF DIE: 122ef4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GetJIndex(uint16 C)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint16 *puVar4;
  
  if ((CFont::UsingKoreanLanguage != '\0' || CFont::UsingJapaneseLanguage != '\0') ||
      CFont::UsingRussianLanguage != '\0') {
    if ((ushort)(C + 0x7f4c) < 3) {
      return (uint)C + jCount + -0x80b7;
    }
    uVar3 = (uint)C;
    if (-1 < (short)C) {
      iVar1 = uVar3 - 0x20;
      if (jCount + 0x20U == (uint)C || (int)(jCount + 0x20U) < (int)uVar3) {
        iVar1 = 0x20;
      }
      return iVar1;
    }
    return uVar3 & 0x7fff;
  }
  if (CFont::UsingRussianLanguage != '\0') {
    iVar1 = C - 0x20;
    if (jCount + 0x20U == (uint)C || (int)(jCount + 0x20U) < (int)(uint)C) {
      iVar1 = 0x20;
    }
    return iVar1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < jCount) {
    lVar2 = 0;
    puVar4 = &JMet[0].unicode;
    do {
      if (*puVar4 == C) goto LAB_007cb600;
      lVar2 = lVar2 + 1;
      puVar4 = puVar4 + 0x18;
    } while (lVar2 < jCount);
  }
  lVar2 = 0x1f;
LAB_007cb600:
  return (int)lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb528` | **CBRANCH** | `` | `(ram, 0x7cb560, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7cb528` | **INT_NOTEQUAL** | `(unique, 0x1000002b, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x7cb528` | **INT_NOTEQUAL** | `(unique, 0x1000002c, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7cb528` | **INT_NOTEQUAL** | `(unique, 0x1000002d, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7cb528` | **BOOL_OR** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 1), (unique, 0x1000002b, 1)` | Boolean OR |
| 5 | `0x7cb528` | **BOOL_OR** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean OR |
| 6 | `0x7cb530` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(register, 0x4000, 2), (const, 0x7f4c, 2)` | Integer addition |
| 7 | `0x7cb540` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000005d, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 8 | `0x7cb540` | **CBRANCH** | `` | `(ram, 0x7cb58c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7cb540` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7cb540` | **CAST** | `(unique, 0x1000005d, 2)` | `(unique, 0x23d00, 2)` | Type cast without changing bit representation |
| 11 | `0x7cb550` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (ram, 0xde176c, 4)` | Integer addition |
| 12 | `0x7cb558` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0xffff7f49, 4)` | Integer addition |
| 13 | `0x7cb55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x7cb55c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 15 | `0x7cb55c` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 16 | `0x7cb55c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 17 | `0x7cb55c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 18 | `0x7cb55c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 19 | `0x7cb560` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7cb560` | **CBRANCH** | `` | `(ram, 0x7cb5bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7cb570` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer subtraction |
| 22 | `0x7cb570` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7cb578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde176c, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x7cb57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 25 | `0x7cb57c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7cb584` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000055, 4), (unique, 0x10000059, 4)` | Signed integer less-than (<) |
| 27 | `0x7cb584` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7cb584` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 29 | `0x7cb584` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7cb584` | **BOOL_OR** | `(unique, 0x10000035, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 31 | `0x7cb584` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 32 | `0x7cb584` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 33 | `0x7cb588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x7cb588` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 35 | `0x7cb588` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 36 | `0x7cb588` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 37 | `0x7cb588` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 38 | `0x7cb588` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 39 | `0x7cb58c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x1000005f, 2)` | Signed integer less-than (<) |
| 40 | `0x7cb58c` | **CBRANCH** | `` | `(ram, 0x7cb5b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7cb58c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7cb58c` | **CAST** | `(unique, 0x1000005f, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 43 | `0x7cb598` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer subtraction |
| 44 | `0x7cb5a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde176c, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x7cb5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 46 | `0x7cb5ac` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | Signed integer less-than (<) |
| 47 | `0x7cb5ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7cb5ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 49 | `0x7cb5ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7cb5ac` | **BOOL_OR** | `(unique, 0x10000039, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 51 | `0x7cb5ac` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 52 | `0x7cb5ac` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 53 | `0x7cb5b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x7cb5b0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 55 | `0x7cb5b0` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 56 | `0x7cb5b0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 57 | `0x7cb5b0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 58 | `0x7cb5b0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 59 | `0x7cb5b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 60 | `0x7cb5b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x7cb5b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 62 | `0x7cb5b8` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 63 | `0x7cb5b8` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 64 | `0x7cb5b8` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 65 | `0x7cb5b8` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 66 | `0x7cb5c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xde176c, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x7cb5cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde176c, 4)` | Signed integer less-than (<) |
| 68 | `0x7cb5cc` | **CBRANCH** | `` | `(ram, 0x7cb5fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7cb5d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x7cb5dc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7cb5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7cb5e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 73 | `0x7cb5e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7cb5e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7cb5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 76 | `0x7cb5e8` | **CBRANCH** | `` | `(ram, 0x7cb600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7cb5ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x7cb5f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7cb5f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 80 | `0x7cb5f8` | **CBRANCH** | `` | `(ram, 0x7cb5e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7cb5fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 82 | `0x7cb600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x7cb600` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7cb600` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7cb600` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 86 | `0x7cb600` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 87 | `0x7cb600` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 88 | `0x7cb600` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| C | (register, 0x4000, 2) | ? | — | 196 | 459 | 263 |
| uVar3 | (register, 0x4040, 4) | ? | — | 83 | 461 | 378 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 360 | 454 | 94 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 360 | 455 | 95 |
| puVar4 | (register, 0x4050, 8) | ? | — | 186 | 455 | 269 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 265 | 299 | 34 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 152 | 265 | 113 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 264 | 297 | 33 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 110 | 264 | 154 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 125 | 265 | 140 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 83 | 264 | 181 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 205 | 302 | 97 |
| lVar2 | (register, 0x4000, 8) | ? | — | 300 | 303 | 3 |
| lVar2 | (register, 0x4000, 8) | ? | — | 205 | 303 | 98 |
| lVar2 | (register, 0x4000, 8) | ? | — | 177 | 302 | 125 |
| lVar2 | (register, 0x4000, 8) | ? | — | 229 | 303 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| C | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (register, 0x4050, 8) | 0x7cb5e0 | LOAD@0x7cb5e0, PTRADD@0x7cb5f4 |
| iVar1 | (unique, 0x3b200, 4) | 0x7cb584 | COPY@0x7cb588 |
| iVar1 | (unique, 0x3b200, 4) | 0x7cb5ac | COPY@0x7cb5b0 |
| lVar2 | (register, 0x4000, 8) | 0x7cb600 | SUBPIECE@0x7cb600 |
| lVar2 | (register, 0x4000, 8) | 0x7cb5e0 | INT_ADD@0x7cb5ec, MULTIEQUAL@0x7cb600 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb4f4 | — |
| block_1 | BlockNode | B1 | 0x7cb560 | — |
| block_2 | BlockNode | B2 | 0x7cb5bc | — |
| block_3 | BlockNode | B3 | 0x7cb5d0 | — |
| block_4 | BlockNode | B4 | 0x7cb5e0 | — |
| block_5 | BlockNode | B5 | 0x7cb5ec | — |
| block_6 | BlockNode | B6 | 0x7cb5fc | — |
| block_7 | BlockNode | B7 | 0x7cb600 | — |
| block_8 | BlockNode | B8 | 0x7cb564 | — |
| block_9 | BlockNode | B9 | 0x7cb584 | — |
| block_10 | BlockNode | B10 | 0x7cb584 | — |
| block_11 | BlockNode | B11 | 0x7cb52c | — |
| block_12 | BlockNode | B12 | 0x7cb58c | — |
| block_13 | BlockNode | B13 | 0x7cb5b4 | — |
| block_14 | BlockNode | B14 | 0x7cb590 | — |
| block_15 | BlockNode | B15 | 0x7cb5ac | — |
| block_16 | BlockNode | B16 | 0x7cb5ac | — |
| block_17 | BlockNode | B17 | 0x7cb544 | — |
| stmt_0 | StmtNode | branch | 0x7cb528 | 0 |
| expr_1 | ExprNode | None (ram, 0x7cb560, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cb528 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cb528 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb528 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cb528 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002f, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb528 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb530 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 2) (register, 0x4000, 2), (const, 0x7f4c, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cb540 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000005d, 2), (const, 0x3, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7cb540 | 8 |
| expr_17 | ExprNode | None (ram, 0x7cb58c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb540 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb540 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 2) (unique, 0x23d00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cb550 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (ram, 0xde176c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb558 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (const, 0xffff7f49, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7cb55c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cb55c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cb55c | 15 |
| expr_31 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cb55c | 16 |
| expr_33 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb55c | 17 |
| expr_35 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cb55c | 18 |
| expr_37 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb560 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7cb560 | 20 |
| expr_41 | ExprNode | None (ram, 0x7cb5bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb570 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb570 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb578 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde176c, 4), (const, 0x20, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cb57c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cb57c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cb584 | 26 |
| expr_53 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000055, 4), (unique, 0x10000059, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7cb584 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x10000035, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cb584 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cb584 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cb584 | 30 |
| expr_61 | ExprNode | (unique, 0x10000035, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cb584 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 4) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cb584 | 32 |
| expr_65 | ExprNode | (unique, 0x10000059, 4) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | return | 0x7cb588 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cb588 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cb588 | 35 |
| expr_71 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cb588 | 36 |
| expr_73 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cb588 | 37 |
| expr_75 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cb588 | 38 |
| expr_77 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cb58c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x1000005f, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x7cb58c | 40 |
| expr_81 | ExprNode | None (ram, 0x7cb5b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cb58c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cb58c | 42 |
| expr_85 | ExprNode | (unique, 0x1000005f, 2) (register, 0x4000, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cb598 | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cb5a0 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde176c, 4), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cb5a4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cb5ac | 46 |
| expr_93 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000061, 4), (unique, 0x10000065, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7cb5ac | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x10000039, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cb5ac | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cb5ac | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cb5ac | 50 |
| expr_101 | ExprNode | (unique, 0x10000039, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cb5ac | 51 |
| expr_103 | ExprNode | (unique, 0x10000061, 4) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cb5ac | 52 |
| expr_105 | ExprNode | (unique, 0x10000065, 4) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | return | 0x7cb5b0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cb5b0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cb5b0 | 55 |
| expr_111 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cb5b0 | 56 |
| expr_113 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cb5b0 | 57 |
| expr_115 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cb5b0 | 58 |
| expr_117 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cb5b4 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fff, 4) | — | — |
| stmt_120 | StmtNode | return | 0x7cb5b8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cb5b8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x24300, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cb5b8 | 62 |
| expr_125 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cb5b8 | 63 |
| expr_127 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cb5b8 | 64 |
| expr_129 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cb5b8 | 65 |
| expr_131 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cb5c4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (ram, 0xde176c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cb5cc | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde176c, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7cb5cc | 68 |
| expr_137 | ExprNode | None (ram, 0x7cb5fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cb5d8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cb5dc | 70 |
| expr_141 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cb5dc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7cb5e0 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cb5e0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cb5e0 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cb5e4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x7cb5e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x7cb600, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cb5ec | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cb5f4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cb5f8 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7cb5f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7cb5e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cb5fc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1f, 8) | — | — |
| stmt_164 | StmtNode | return | 0x7cb600 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cb600 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cb600 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cb600 | 85 |
| expr_171 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cb600 | 86 |
| expr_173 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cb600 | 87 |
| expr_175 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cb600 | 88 |
| expr_177 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb528 | if ((unique, 0x1000002e, 1)) goto (ram, 0x7cb560, 1) |  | (ram, 0x7cb560, 1), (unique, 0x1000002e, 1) | inferred |
| 1 | 0x7cb528 | (unique, 0x1000002b, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x1000002b, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7cb528 | (unique, 0x1000002c, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x1000002c, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7cb528 | (unique, 0x1000002d, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x1000002d, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7cb528 | (unique, 0x1000002e, 1) = bool_or((unique, 0x1000002f, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002f, 1), (unique, 0x1000002b, 1) | inferred |
| 5 | 0x7cb528 | (unique, 0x1000002f, 1) = bool_or((unique, 0x1000002c, 1), (unique, 0x1000002d, 1)) | (unique, 0x1000002f, 1) | (unique, 0x1000002c, 1), (unique, 0x1000002d, 1) | inferred |
| 6 | 0x7cb530 | (unique, 0x23d00, 2) = (register, 0x4000, 2) + (const, 0x7f4c, 2) | (unique, 0x23d00, 2) | (register, 0x4000, 2), (const, 0x7f4c, 2) | exact |
| 7 | 0x7cb540 | (unique, 0x1d00, 1) = int_less((unique, 0x1000005d, 2), (const, 0x3, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000005d, 2), (const, 0x3, 2) | inferred |
| 8 | 0x7cb540 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cb58c, 1) |  | (ram, 0x7cb58c, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x7cb540 | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 10 | 0x7cb540 | (unique, 0x1000005d, 2) = cast((unique, 0x23d00, 2)) | (unique, 0x1000005d, 2) | (unique, 0x23d00, 2) | inferred |
| 11 | 0x7cb550 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (ram, 0xde176c, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (ram, 0xde176c, 4) | exact |
| 12 | 0x7cb558 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0xffff7f49, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0xffff7f49, 4) | exact |
| 13 | 0x7cb55c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x7cb55c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 15 | 0x7cb55c | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 16 | 0x7cb55c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 17 | 0x7cb55c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 18 | 0x7cb55c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 19 | 0x7cb560 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7cb560 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb5bc, 1) |  | (ram, 0x7cb5bc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x7cb570 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x20, 4) | exact |
| 22 | 0x7cb570 | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 23 | 0x7cb578 | (unique, 0x22f00, 4) = (ram, 0xde176c, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xde176c, 4), (const, 0x20, 4) | exact |
| 24 | 0x7cb57c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x7cb57c | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 26 | 0x7cb584 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000055, 4), (unique, 0x10000059, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000055, 4), (unique, 0x10000059, 4) | inferred |
| 27 | 0x7cb584 | if ((unique, 0x10000035, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000035, 1) | inferred |
| 28 | 0x7cb584 | (unique, 0x3b200, 4) = copy((const, 0x20, 4)) | (unique, 0x3b200, 4) | (const, 0x20, 4) | inferred |
| 29 | 0x7cb584 | (unique, 0x3b200, 4) = phi((unique, 0x78c00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4) | inferred |
| 30 | 0x7cb584 | (unique, 0x10000035, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000035, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 31 | 0x7cb584 | (unique, 0x10000055, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x7cb584 | (unique, 0x10000059, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000059, 4) | (register, 0x4040, 4) | inferred |
| 33 | 0x7cb588 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x7cb588 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x7cb588 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 36 | 0x7cb588 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 37 | 0x7cb588 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 38 | 0x7cb588 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 39 | 0x7cb58c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x1000005f, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x1000005f, 2) | inferred |
| 40 | 0x7cb58c | if ((unique, 0x30c00, 1)) goto (ram, 0x7cb5b4, 1) |  | (ram, 0x7cb5b4, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x7cb58c | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 42 | 0x7cb58c | (unique, 0x1000005f, 2) = cast((register, 0x4000, 2)) | (unique, 0x1000005f, 2) | (register, 0x4000, 2) | inferred |
| 43 | 0x7cb598 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x20, 4) | exact |
| 44 | 0x7cb5a0 | (unique, 0x22f00, 4) = (ram, 0xde176c, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xde176c, 4), (const, 0x20, 4) | exact |
| 45 | 0x7cb5a4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x7cb5ac | (unique, 0x3f00, 1) = int_sless((unique, 0x10000061, 4), (unique, 0x10000065, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000061, 4), (unique, 0x10000065, 4) | inferred |
| 47 | 0x7cb5ac | if ((unique, 0x10000039, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000039, 1) | inferred |
| 48 | 0x7cb5ac | (unique, 0x3b200, 4) = copy((const, 0x20, 4)) | (unique, 0x3b200, 4) | (const, 0x20, 4) | inferred |
| 49 | 0x7cb5ac | (unique, 0x3b200, 4) = phi((unique, 0x78c00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x7cb5ac | (unique, 0x10000039, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000039, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 51 | 0x7cb5ac | (unique, 0x10000061, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000061, 4) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x7cb5ac | (unique, 0x10000065, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000065, 4) | (register, 0x4040, 4) | inferred |
| 53 | 0x7cb5b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x7cb5b0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x7cb5b0 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 56 | 0x7cb5b0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 57 | 0x7cb5b0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 58 | 0x7cb5b0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 59 | 0x7cb5b4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fff, 4) | inferred |
| 60 | 0x7cb5b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x7cb5b8 | (register, 0x4000, 4) = copy((unique, 0x24300, 4)) | (register, 0x4000, 4) | (unique, 0x24300, 4) | inferred |
| 62 | 0x7cb5b8 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 63 | 0x7cb5b8 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 64 | 0x7cb5b8 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 65 | 0x7cb5b8 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 66 | 0x7cb5c4 | (register, 0x4048, 8) = int_sext((ram, 0xde176c, 4)) | (register, 0x4048, 8) | (ram, 0xde176c, 4) | inferred |
| 67 | 0x7cb5cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde176c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde176c, 4) | inferred |
| 68 | 0x7cb5cc | if ((unique, 0x2400, 1)) goto (ram, 0x7cb5fc, 1) |  | (ram, 0x7cb5fc, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x7cb5d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x7cb5dc | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 71 | 0x7cb5dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7cb5e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 73 | 0x7cb5e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x7cb5e0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x7cb5e4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 76 | 0x7cb5e8 | if ((register, 0x108, 1)) goto (ram, 0x7cb600, 1) |  | (ram, 0x7cb600, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7cb5ec | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 78 | 0x7cb5f4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 79 | 0x7cb5f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 80 | 0x7cb5f8 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb5e0, 1) |  | (ram, 0x7cb5e0, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x7cb5fc | (register, 0x4000, 8) = copy((const, 0x1f, 8)) | (register, 0x4000, 8) | (const, 0x1f, 8) | inferred |
| 82 | 0x7cb600 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x7cb600 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x7cb600 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x7cb600 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 86 | 0x7cb600 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 87 | 0x7cb600 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 88 | 0x7cb600 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb4f4\n0x7cb528"]
    BB1["Block 1\n0x7cb560\n0x7cb560"]
    BB2["Block 2\n0x7cb5bc\n0x7cb5cc"]
    BB3["Block 3\n0x7cb5d0\n0x7cb5dc"]
    BB4["Block 4\n0x7cb5e0\n0x7cb5e8"]
    BB5["Block 5\n0x7cb5ec\n0x7cb5f8"]
    BB6["Block 6\n0x7cb5fc\n0x7cb5fc"]
    BB7["Block 7\n0x7cb600\n0x7cb600"]
    BB8["Block 8\n0x7cb564\n0x7cb584"]
    BB9["Block 9\n0x7cb584\n0x7cb584"]
    BB10["Block 10\n0x7cb584\n0x7cb588"]
    BB11["Block 11\n0x7cb52c\n0x7cb540"]
    BB12["Block 12\n0x7cb58c\n0x7cb58c"]
    BB13["Block 13\n0x7cb5b4\n0x7cb5b8"]
    BB14["Block 14\n0x7cb590\n0x7cb5ac"]
    BB15["Block 15\n0x7cb5ac\n0x7cb5ac"]
    BB16["Block 16\n0x7cb5ac\n0x7cb5b0"]
    BB17["Block 17\n0x7cb544\n0x7cb55c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb4f4 | 0x7cb528 | 0 | 2 |
| 1 | 0x7cb560 | 0x7cb560 | 1 | 2 |
| 2 | 0x7cb5bc | 0x7cb5cc | 1 | 2 |
| 3 | 0x7cb5d0 | 0x7cb5dc | 1 | 1 |
| 4 | 0x7cb5e0 | 0x7cb5e8 | 2 | 2 |
| 5 | 0x7cb5ec | 0x7cb5f8 | 1 | 2 |
| 6 | 0x7cb5fc | 0x7cb5fc | 2 | 1 |
| 7 | 0x7cb600 | 0x7cb600 | 2 | 0 |
| 8 | 0x7cb564 | 0x7cb584 | 1 | 2 |
| 9 | 0x7cb584 | 0x7cb584 | 1 | 1 |
| 10 | 0x7cb584 | 0x7cb588 | 2 | 0 |
| 11 | 0x7cb52c | 0x7cb540 | 1 | 2 |
| 12 | 0x7cb58c | 0x7cb58c | 1 | 2 |
| 13 | 0x7cb5b4 | 0x7cb5b8 | 1 | 0 |
| 14 | 0x7cb590 | 0x7cb5ac | 1 | 2 |
| 15 | 0x7cb5ac | 0x7cb5ac | 1 | 1 |
| 16 | 0x7cb5ac | 0x7cb5b0 | 2 | 0 |
| 17 | 0x7cb544 | 0x7cb55c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb4f4\n0x7cb52b"]
    BB1["Block 1\n0x7cb52c\n0x7cb543"]
    BB2["Block 2\n0x7cb544\n0x7cb55f"]
    BB3["Block 3\n0x7cb560\n0x7cb563"]
    BB4["Block 4\n0x7cb564\n0x7cb58b"]
    BB5["Block 5\n0x7cb58c\n0x7cb58f"]
    BB6["Block 6\n0x7cb590\n0x7cb5b3"]
    BB7["Block 7\n0x7cb5b4\n0x7cb5bb"]
    BB8["Block 8\n0x7cb5bc\n0x7cb5cf"]
    BB9["Block 9\n0x7cb5d0\n0x7cb5df"]
    BB10["Block 10\n0x7cb5e0\n0x7cb5eb"]
    BB11["Block 11\n0x7cb5ec\n0x7cb5fb"]
    BB12["Block 12\n0x7cb5fc\n0x7cb5ff"]
    BB13["Block 13\n0x7cb600\n0x7cb603"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb4f4 | 0x7cb52b | 14 |
| 1 | 0x7cb52c | 0x7cb543 | 6 |
| 2 | 0x7cb544 | 0x7cb55f | 7 |
| 3 | 0x7cb560 | 0x7cb563 | 1 |
| 4 | 0x7cb564 | 0x7cb58b | 10 |
| 5 | 0x7cb58c | 0x7cb58f | 1 |
| 6 | 0x7cb590 | 0x7cb5b3 | 9 |
| 7 | 0x7cb5b4 | 0x7cb5bb | 2 |
| 8 | 0x7cb5bc | 0x7cb5cf | 5 |
| 9 | 0x7cb5d0 | 0x7cb5df | 4 |
| 10 | 0x7cb5e0 | 0x7cb5eb | 3 |
| 11 | 0x7cb5ec | 0x7cb5fb | 4 |
| 12 | 0x7cb5fc | 0x7cb5ff | 1 |
| 13 | 0x7cb600 | 0x7cb603 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | C | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886350` | — | — | INDIRECTION | No | Yes |
| `0x909c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | GetJIndex | — | DATA | Yes | Yes |
