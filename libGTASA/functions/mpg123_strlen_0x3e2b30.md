# Function: `mpg123_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2b30` |
| **Signature** | `size_t mpg123_strlen(mpg123_string * sb, int utf8)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3e2b30` .. `0x3e2c0b` |

## Function Metadata

**Comment:**

stringbuf.c:133
DWARF DIE: 1f7891
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2b30
 * Signature: size_t mpg123_strlen(mpg123_string * sb, int utf8)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: int | int
 */

/* stringbuf.c:133
   DWARF DIE: 1f7891
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

size_t mpg123_strlen(mpg123_string *sb,int utf8)

{
  byte *pbVar1;
  size_t sVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
                    /* Unresolved local var: size_t i@[???]
                       Unresolved local var: size_t bytelen@[???] */
  uVar4 = sb->fill - 2;
  if (sb->fill < 2) {
    return 0;
  }
  pbVar3 = (byte *)sb->p;
  if (*pbVar3 != 0) {
    for (; (uVar4 != 0 && (pbVar3[uVar4] == 0)); uVar4 = uVar4 - 1) {
    }
    sVar2 = uVar4 + 1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: size_t len@[???] */
    if (((utf8 != 0) && (sVar2 != 0)) && (sVar2 = (size_t)((*pbVar3 & 0xc0) != 0x80), uVar4 != 0)) {
      if ((uVar4 == 1) || (uVar6 = uVar4 & 0xfffffffffffffffe, uVar6 == 0)) {
        uVar5 = 1;
      }
      else {
        lVar7 = 0;
        uVar5 = uVar4 | 1;
        uVar8 = uVar6;
        pbVar1 = pbVar3;
        do {
          uVar8 = uVar8 - 2;
          if ((pbVar1[1] & 0xc0) != 0x80) {
            sVar2 = sVar2 + 1;
          }
          if ((pbVar1[2] & 0xc0) != 0x80) {
            lVar7 = lVar7 + 1;
          }
          pbVar1 = pbVar1 + 2;
        } while (uVar8 != 0);
        sVar2 = lVar7 + sVar2;
        if (uVar4 == uVar6) {
          return sVar2;
        }
      }
      lVar7 = (uVar4 + 1) - uVar5;
      pbVar3 = pbVar3 + uVar5;
      do {
        lVar7 = lVar7 + -1;
        if ((*pbVar3 & 0xc0) != 0x80) {
          sVar2 = sVar2 + 1;
        }
        pbVar3 = pbVar3 + 1;
      } while (lVar7 != 0);
    }
    return sVar2;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e2b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e2b34` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 3 | `0x3e2b34` | **INT_SUB** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 4 | `0x3e2b38` | **CBRANCH** | `` | `(ram, 0x3e2b44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3e2b3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3e2b40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x3e2b44` | **LOAD** | `(unique, 0x1000009c, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 8 | `0x3e2b44` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e2b44` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 10 | `0x3e2b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 11 | `0x3e2b4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3e2b4c` | **CBRANCH** | `` | `(ram, 0x3e2bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3e2b50` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3e2b50` | **CBRANCH** | `` | `(ram, 0x3e2b64, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3e2b50` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(register, 0x4048, 8), (unique, 0x7b000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3e2b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e2b54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3e2b58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x3e2b58` | **CBRANCH** | `` | `(ram, 0x3e2b64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3e2b5c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Integer subtraction |
| 21 | `0x3e2b64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x3e2b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3e2b68` | **CBRANCH** | `` | `(ram, 0x3e2c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3e2b6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3e2b6c` | **CBRANCH** | `` | `(ram, 0x3e2c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3e2b70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 27 | `0x3e2b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3e2b78` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3e2b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3e2b7c` | **CBRANCH** | `` | `(ram, 0x3e2c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3e2b80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 32 | `0x3e2b84` | **CBRANCH** | `` | `(ram, 0x3e2be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3e2b88` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x10000059, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 34 | `0x3e2b8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x3e2b8c` | **CBRANCH** | `` | `(ram, 0x3e2be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3e2b90` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3e2b94` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Bitwise OR |
| 38 | `0x3e2b98` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3e2b9c` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 40 | `0x3e2b9c` | **COPY** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 41 | `0x3e2ba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e2ba0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x3e2ba0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3e2ba0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3e2ba0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000084, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3e2ba0` | **MULTIEQUAL** | `(unique, 0x10000048, 8)` | `(unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3e2ba4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 48 | `0x3e2ba8` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 49 | `0x3e2bac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4d400, 1), (const, 0xc0, 1)` | Bitwise AND |
| 50 | `0x3e2bb0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xc0, 1)` | Bitwise AND |
| 51 | `0x3e2bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3e2bb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3e2bb8` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x3e2bb8` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3e2bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 56 | `0x3e2bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3e2bc0` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x3e2bc0` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4060, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e2bc4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3e2bc4` | **CBRANCH** | `` | `(ram, 0x3e2ba0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3e2bc4` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 62 | `0x3e2bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000059, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 63 | `0x3e2bcc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | Integer addition |
| 64 | `0x3e2bd0` | **CBRANCH** | `` | `(ram, 0x3e2be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3e2bd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x3e2bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x3e2be0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 68 | `0x3e2be4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x3e2be4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3e2be4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3e2be8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 72 | `0x3e2bec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e2bec` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 74 | `0x3e2bf0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e2bf0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 76 | `0x3e2bf0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3e2bf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3e2bf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3e2bf4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 80 | `0x3e2bf8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xc0, 1)` | Bitwise AND |
| 81 | `0x3e2bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 82 | `0x3e2c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3e2c00` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x3e2c00` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(register, 0x4000, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3e2c04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x3e2c04` | **CBRANCH** | `` | `(ram, 0x3e2bf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3e2c04` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 88 | `0x3e2c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x3e2c08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3e2c08` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 91 | `0x3e2c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 8) | ? | — | 162 | 329 | 167 |
| uVar5 | (register, 0x4050, 8) | ? | — | 79 | 329 | 250 |
| uVar5 | (register, 0x4050, 8) | ? | — | 195 | 329 | 134 |
| uVar6 | (register, 0x4058, 8) | ? | — | 75 | 403 | 328 |
| lVar7 | (unique, 0x34c00, 8) | ? | — | 146 | 336 | 190 |
| lVar7 | (unique, 0x34c00, 8) | ? | — | 130 | 242 | 112 |
| lVar7 | (register, 0x4048, 8) | ? | — | 174 | 315 | 141 |
| lVar7 | (register, 0x4048, 8) | ? | — | 162 | 315 | 153 |
| lVar7 | (register, 0x4048, 8) | ? | — | 174 | 315 | 141 |
| lVar7 | (register, 0x4060, 8) | ? | — | 130 | 336 | 206 |
| lVar7 | (register, 0x4060, 8) | ? | — | 78 | 336 | 258 |
| uVar8 | (unique, 0x10000084, 8) | ? | — | 344 | 403 | 59 |
| uVar8 | (register, 0x4070, 8) | ? | — | 95 | 344 | 249 |
| uVar8 | (register, 0x4070, 8) | ? | — | 95 | 344 | 249 |
| pbVar1 | (unique, 0x10000048, 8) | ? | — | 83 | 375 | 292 |
| pbVar1 | (unique, 0x1000008c, 8) | ? | — | 375 | 404 | 29 |
| pbVar1 | (unique, 0x10000094, 8) | ? | — | 375 | 405 | 30 |
| sVar2 | (unique, 0x23700, 8) | ? | — | 40 | 307 | 267 |
| sVar2 | (unique, 0x24100, 8) | ? | — | 146 | 398 | 252 |
| sVar2 | (unique, 0x34c00, 8) | ? | — | 146 | 308 | 162 |
| sVar2 | (unique, 0x34c00, 8) | ? | — | 114 | 246 | 132 |
| sVar2 | (unique, 0x34c00, 8) | ? | — | 247 | 309 | 62 |
| sVar2 | (unique, 0x34c00, 8) | ? | — | 191 | 247 | 56 |
| sVar2 | (register, 0x4000, 8) | ? | — | 114 | 308 | 194 |
| sVar2 | (register, 0x4000, 8) | ? | — | 154 | 307 | 153 |
| sVar2 | (register, 0x4000, 8) | ? | — | 306 | 309 | 3 |
| sVar2 | (register, 0x4000, 8) | ? | — | 61 | 308 | 247 |
| sVar2 | (register, 0x4000, 8) | ? | — | 191 | 309 | 118 |
| pbVar3 | (unique, 0x10000074, 8) | ? | — | 313 | 401 | 88 |
| pbVar3 | (unique, 0x1000007c, 8) | ? | — | 313 | 402 | 89 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 20 | 406 | 386 |
| pbVar3 | (register, 0x4040, 8) | ? | — | 171 | 313 | 142 |
| uVar4 | (unique, 0x7b000, 8) | ? | — | 5 | 393 | 388 |
| uVar4 | (unique, 0x10000059, 8) | ? | — | 24 | 393 | 369 |
| uVar4 | (register, 0x4048, 8) | ? | — | 34 | 393 | 359 |
| sb | (register, 0x4000, 8) | ? | — | 396 | 397 | 1 |
| utf8 | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| utf8 | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sb | mpg123_string * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4050, 8) | 0x3e2be4 | INT_SUB@0x3e2be8, PTRADD@0x3e2bec |
| lVar7 | (unique, 0x34c00, 8) | 0x3e2bc0 | MULTIEQUAL@0x3e2ba0, INT_ADD@0x3e2bcc |
| lVar7 | (register, 0x4048, 8) | 0x3e2bf0 | INT_ADD@0x3e2bf4 |
| lVar7 | (register, 0x4060, 8) | 0x3e2ba0 | INT_ADD@0x3e2bc0, MULTIEQUAL@0x3e2bc0 |
| uVar8 | (register, 0x4070, 8) | 0x3e2ba0 | INT_SUB@0x3e2ba8 |
| pbVar1 | (unique, 0x10000048, 8) | 0x3e2ba0 | PTRADD@0x3e2b98, PTRADD@0x3e2ba0 |
| sVar2 | (unique, 0x34c00, 8) | 0x3e2bb8 | MULTIEQUAL@0x3e2ba0, INT_ADD@0x3e2bcc |
| sVar2 | (unique, 0x34c00, 8) | 0x3e2c00 | MULTIEQUAL@0x3e2bf0, MULTIEQUAL@0x3e2c08 |
| sVar2 | (register, 0x4000, 8) | 0x3e2ba0 | INT_ADD@0x3e2bb8, MULTIEQUAL@0x3e2bb8 |
| sVar2 | (register, 0x4000, 8) | 0x3e2c08 | RETURN@0x3e2c08 |
| sVar2 | (register, 0x4000, 8) | 0x3e2be4 | MULTIEQUAL@0x3e2bf0 |
| sVar2 | (register, 0x4000, 8) | 0x3e2bf0 | INT_ADD@0x3e2c00, MULTIEQUAL@0x3e2c00 |
| pbVar3 | (register, 0x4040, 8) | 0x3e2bf0 | PTRADD@0x3e2bf0, LOAD@0x3e2bf0 |
| uVar4 | (unique, 0x10000059, 8) | 0x3e2b50 | INT_NOTEQUAL@0x3e2b50, PTRADD@0x3e2b54, INT_SUB@0x3e2b5c, INT_ADD@0x3e2b64, INT_NOTEQUA... |

### SSA Def-Use Graph

Nodes: 37 | Edges: 103

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2b30 | — |
| block_1 | BlockNode | B1 | 0x3e2b3c | — |
| block_2 | BlockNode | B2 | 0x3e2b44 | — |
| block_3 | BlockNode | B3 | 0x3e2bd8 | — |
| block_4 | BlockNode | B4 | 0x3e2b50 | — |
| block_5 | BlockNode | B5 | 0x3e2b54 | — |
| block_6 | BlockNode | B6 | 0x3e2b5c | — |
| block_7 | BlockNode | B7 | 0x3e2b64 | — |
| block_8 | BlockNode | B8 | 0x3e2b6c | — |
| block_9 | BlockNode | B9 | 0x3e2b70 | — |
| block_10 | BlockNode | B10 | 0x3e2b80 | — |
| block_11 | BlockNode | B11 | 0x3e2b88 | — |
| block_12 | BlockNode | B12 | 0x3e2be0 | — |
| block_13 | BlockNode | B13 | 0x3e2b90 | — |
| block_14 | BlockNode | B14 | 0x3e2ba0 | — |
| block_15 | BlockNode | B15 | 0x3e2bb8 | — |
| block_16 | BlockNode | B16 | 0x3e2bb8 | — |
| block_17 | BlockNode | B17 | 0x3e2bc0 | — |
| block_18 | BlockNode | B18 | 0x3e2bc0 | — |
| block_19 | BlockNode | B19 | 0x3e2bc8 | — |
| block_20 | BlockNode | B20 | 0x3e2c08 | — |
| block_21 | BlockNode | B21 | 0x3e2be4 | — |
| block_22 | BlockNode | B22 | 0x3e2bf0 | — |
| block_23 | BlockNode | B23 | 0x3e2c00 | — |
| block_24 | BlockNode | B24 | 0x3e2c00 | — |
| block_25 | BlockNode | B25 | 0x3e2c08 | — |
| stmt_0 | StmtNode | load | 0x3e2b30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e2b30 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e2b34 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e2b34 | 3 |
| expr_7 | ExprNode | (unique, 0x7b000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3e2b38 | 4 |
| expr_9 | ExprNode | None (ram, 0x3e2b44, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e2b3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3e2b40 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e2b44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e2b44 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2b44 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3e2b48 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e2b4c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3e2b4c | 12 |
| expr_25 | ExprNode | None (ram, 0x3e2bd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e2b50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3e2b50 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e2b64, 1), (unique, 0x10000061, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e2b50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4048, 8), (unique, 0x7b000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e2b54 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x10000059, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x3e2b54 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e2b58 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3e2b58 | 19 |
| expr_39 | ExprNode | None (ram, 0x3e2b64, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e2b5c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e2b64 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e2b68 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3e2b68 | 23 |
| expr_47 | ExprNode | None (ram, 0x3e2c08, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e2b6c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3e2b6c | 25 |
| expr_51 | ExprNode | None (ram, 0x3e2c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e2b70 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e2b74 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x80, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e2b78 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e2b7c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3e2b7c | 30 |
| expr_61 | ExprNode | None (ram, 0x3e2c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e2b80 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3e2b84 | 32 |
| expr_65 | ExprNode | None (ram, 0x3e2be0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e2b88 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (unique, 0x10000059, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e2b8c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3e2b8c | 35 |
| expr_71 | ExprNode | None (ram, 0x3e2be0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e2b90 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e2b94 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e2b98 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e2b9c | 39 |
| expr_79 | ExprNode | (unique, 0x10000084, 8) (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e2b9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e2ba0 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3e2ba0 | 42 |
| expr_85 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e2ba0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e2ba0 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x34c00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e2ba0 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (unique, 0x10000084, 8), (register, 0x4070, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e2ba0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000048, 8) (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3e2ba4 | 47 |
| expr_95 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e2ba8 | 48 |
| expr_97 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e2bac | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x4d400, 1), (const, 0xc0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e2bb0 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (unique, 0x49f00, 1), (const, 0xc0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e2bb4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x80, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3e2bb8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e2bb8 | 53 |
| expr_107 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e2bb8 | 54 |
| expr_109 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e2bbc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x80, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3e2bc0 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e2bc0 | 57 |
| expr_115 | ExprNode | (unique, 0x34c00, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e2bc0 | 58 |
| expr_117 | ExprNode | (unique, 0x34c00, 8) (register, 0x4060, 8), (unique, 0x34c00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e2bc4 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3e2bc4 | 60 |
| expr_121 | ExprNode | None (ram, 0x3e2ba0, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e2bc4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000094, 8) (register, 0x4068, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e2bc8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x10000059, 8), (register, 0x4058, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e2bcc | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3e2bd0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3e2be4, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e2bd8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3e2bdc | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e2be0 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e2be4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e2be4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e2be4 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e2be8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e2bec | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x3e2bec | 73 |
| expr_147 | ExprNode | (unique, 0x10000074, 8) (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e2bf0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3e2bf0 | 75 |
| expr_151 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e2bf0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e2bf0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e2bf0 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e2bf4 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e2bf8 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 1) (unique, 0x49f00, 1), (const, 0xc0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e2bfc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x80, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3e2c00 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e2c00 | 83 |
| expr_167 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e2c00 | 84 |
| expr_169 | ExprNode | (unique, 0x34c00, 8) (register, 0x4000, 8), (unique, 0x34c00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e2c04 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3e2c04 | 86 |
| expr_173 | ExprNode | None (ram, 0x3e2bf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e2c04 | 87 |
| expr_175 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | return | 0x3e2c08 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e2c08 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_180 | StmtNode | assignment | 0x3e2c08 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | return | 0x3e2c08 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e2b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e2b34 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 3 | 0x3e2b34 | (unique, 0x7b000, 8) = (register, 0x4040, 8) - (const, 0x2, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 4 | 0x3e2b38 | if ((register, 0x105, 1)) goto (ram, 0x3e2b44, 1) |  | (ram, 0x3e2b44, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3e2b3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3e2b40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3e2b44 | (unique, 0x1000009c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 8 | 0x3e2b44 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3e2b44 | (register, 0x4040, 8) = cast((unique, 0x1000009c, 8)) | (register, 0x4040, 8) | (unique, 0x1000009c, 8) | inferred |
| 10 | 0x3e2b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 11 | 0x3e2b4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3e2b4c | if ((unique, 0x31500, 1)) goto (ram, 0x3e2bd8, 1) |  | (ram, 0x3e2bd8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3e2b50 | (unique, 0x10000061, 1) = int_notequal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3e2b50 | if ((unique, 0x10000061, 1)) goto (ram, 0x3e2b64, 1) |  | (ram, 0x3e2b64, 1), (unique, 0x10000061, 1) | inferred |
| 15 | 0x3e2b50 | (unique, 0x10000059, 8) = phi((register, 0x4048, 8), (unique, 0x7b000, 8)) | (unique, 0x10000059, 8) | (register, 0x4048, 8), (unique, 0x7b000, 8) | inferred |
| 16 | 0x3e2b54 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e2b54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3e2b58 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 19 | 0x3e2b58 | if ((unique, 0x31300, 1)) goto (ram, 0x3e2b64, 1) |  | (ram, 0x3e2b64, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x3e2b5c | (register, 0x4048, 8) = (unique, 0x10000059, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | exact |
| 21 | 0x3e2b64 | (unique, 0x23700, 8) = (unique, 0x10000059, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | exact |
| 22 | 0x3e2b68 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3e2b68 | if ((unique, 0x31500, 1)) goto (ram, 0x3e2c08, 1) |  | (ram, 0x3e2c08, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3e2b6c | (unique, 0x31600, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3e2b6c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2c08, 1) |  | (ram, 0x3e2c08, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3e2b70 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 27 | 0x3e2b74 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x80, 1) | inferred |
| 28 | 0x3e2b78 | (register, 0x4000, 8) = int_zext((register, 0x108, 1)) | (register, 0x4000, 8) | (register, 0x108, 1) | inferred |
| 29 | 0x3e2b7c | (unique, 0x31600, 1) = int_notequal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3e2b7c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2c08, 1) |  | (ram, 0x3e2c08, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3e2b80 | (register, 0x108, 1) = int_equal((unique, 0x10000059, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3e2b84 | if ((register, 0x108, 1)) goto (ram, 0x3e2be0, 1) |  | (ram, 0x3e2be0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x3e2b88 | (register, 0x4058, 8) = int_and((unique, 0x10000059, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4058, 8) | (unique, 0x10000059, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 34 | 0x3e2b8c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3e2b8c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2be0, 1) |  | (ram, 0x3e2be0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3e2b90 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3e2b94 | (register, 0x4050, 8) = int_or((unique, 0x10000059, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e2b98 | (register, 0x4068, 8) = ptradd((unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x10000048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x3e2b9c | (unique, 0x10000084, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000084, 8) | (register, 0x4058, 8) | inferred |
| 40 | 0x3e2b9c | (unique, 0x1000008c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8) | inferred |
| 41 | 0x3e2ba0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e2ba0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x3e2ba0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 44 | 0x3e2ba0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x34c00, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x34c00, 8) | inferred |
| 45 | 0x3e2ba0 | (register, 0x4070, 8) = phi((unique, 0x10000084, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x10000084, 8), (register, 0x4070, 8) | inferred |
| 46 | 0x3e2ba0 | (unique, 0x10000048, 8) = phi((unique, 0x1000008c, 8), (unique, 0x10000094, 8)) | (unique, 0x10000048, 8) | (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | inferred |
| 47 | 0x3e2ba4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 48 | 0x3e2ba8 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 49 | 0x3e2bac | (unique, 0x24300, 1) = int_and((unique, 0x4d400, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4d400, 1), (const, 0xc0, 1) | inferred |
| 50 | 0x3e2bb0 | (unique, 0x24300, 1) = int_and((unique, 0x49f00, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x49f00, 1), (const, 0xc0, 1) | inferred |
| 51 | 0x3e2bb4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x80, 1) | inferred |
| 52 | 0x3e2bb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3e2bb8 | (unique, 0x34c00, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 54 | 0x3e2bb8 | (unique, 0x34c00, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 55 | 0x3e2bbc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x80, 1) | inferred |
| 56 | 0x3e2bc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3e2bc0 | (unique, 0x34c00, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 58 | 0x3e2bc0 | (unique, 0x34c00, 8) = phi((register, 0x4060, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4060, 8), (unique, 0x34c00, 8) | inferred |
| 59 | 0x3e2bc4 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3e2bc4 | if ((unique, 0x31400, 1)) goto (ram, 0x3e2ba0, 1) |  | (ram, 0x3e2ba0, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x3e2bc4 | (unique, 0x10000094, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000094, 8) | (register, 0x4068, 8) | inferred |
| 62 | 0x3e2bc8 | (register, 0x108, 1) = int_equal((unique, 0x10000059, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (unique, 0x10000059, 8), (register, 0x4058, 8) | inferred |
| 63 | 0x3e2bcc | (unique, 0x24100, 8) = (unique, 0x34c00, 8) + (unique, 0x34c00, 8) | (unique, 0x24100, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8) | exact |
| 64 | 0x3e2bd0 | if ((register, 0x108, 1)) goto (ram, 0x3e2be4, 1) |  | (ram, 0x3e2be4, 1), (register, 0x108, 1) | inferred |
| 65 | 0x3e2bd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x3e2bdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3e2be0 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 68 | 0x3e2be4 | (unique, 0x23700, 8) = (unique, 0x10000059, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | exact |
| 69 | 0x3e2be4 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3e2be4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 71 | 0x3e2be8 | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 72 | 0x3e2bec | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e2bec | (unique, 0x10000074, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000074, 8) | (unique, 0x24100, 8) | inferred |
| 74 | 0x3e2bf0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e2bf0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 76 | 0x3e2bf0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 77 | 0x3e2bf0 | (register, 0x4040, 8) = phi((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) | (register, 0x4040, 8) | (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 78 | 0x3e2bf0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 79 | 0x3e2bf4 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 80 | 0x3e2bf8 | (unique, 0x24300, 1) = int_and((unique, 0x49f00, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x49f00, 1), (const, 0xc0, 1) | inferred |
| 81 | 0x3e2bfc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x80, 1) | inferred |
| 82 | 0x3e2c00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3e2c00 | (unique, 0x34c00, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 84 | 0x3e2c00 | (unique, 0x34c00, 8) = phi((register, 0x4000, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (register, 0x4000, 8), (unique, 0x34c00, 8) | inferred |
| 85 | 0x3e2c04 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3e2c04 | if ((unique, 0x31400, 1)) goto (ram, 0x3e2bf0, 1) |  | (ram, 0x3e2bf0, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x3e2c04 | (unique, 0x1000007c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 88 | 0x3e2c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3e2c08 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x34c00, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), ... | inferred |
| 90 | 0x3e2c08 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 91 | 0x3e2c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2b30\n0x3e2b38"]
    BB1["Block 1\n0x3e2b3c\n0x3e2b40"]
    BB2["Block 2\n0x3e2b44\n0x3e2b4c"]
    BB3["Block 3\n0x3e2bd8\n0x3e2bdc"]
    BB4["Block 4\n0x3e2b50\n0x3e2b50"]
    BB5["Block 5\n0x3e2b54\n0x3e2b58"]
    BB6["Block 6\n0x3e2b5c\n0x3e2b60"]
    BB7["Block 7\n0x3e2b64\n0x3e2b68"]
    BB8["Block 8\n0x3e2b6c\n0x3e2b6c"]
    BB9["Block 9\n0x3e2b70\n0x3e2b7c"]
    BB10["Block 10\n0x3e2b80\n0x3e2b84"]
    BB11["Block 11\n0x3e2b88\n0x3e2b8c"]
    BB12["Block 12\n0x3e2be0\n0x3e2be0"]
    BB13["Block 13\n0x3e2b90\n0x3e2b9c"]
    BB14["Block 14\n0x3e2ba0\n0x3e2bb8"]
    BB15["Block 15\n0x3e2bb8\n0x3e2bb8"]
    BB16["Block 16\n0x3e2bb8\n0x3e2bc0"]
    BB17["Block 17\n0x3e2bc0\n0x3e2bc0"]
    BB18["Block 18\n0x3e2bc0\n0x3e2bc4"]
    BB19["Block 19\n0x3e2bc8\n0x3e2bd0"]
    BB20["Block 20\n0x3e2c08\n0x3e2c08"]
    BB21["Block 21\n0x3e2be4\n0x3e2bec"]
    BB22["Block 22\n0x3e2bf0\n0x3e2c00"]
    BB23["Block 23\n0x3e2c00\n0x3e2c00"]
    BB24["Block 24\n0x3e2c00\n0x3e2c04"]
    BB25["Block 25\n0x3e2c08\n0x3e2c08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB25
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2b30 | 0x3e2b38 | 0 | 2 |
| 1 | 0x3e2b3c | 0x3e2b40 | 1 | 0 |
| 2 | 0x3e2b44 | 0x3e2b4c | 1 | 2 |
| 3 | 0x3e2bd8 | 0x3e2bdc | 1 | 0 |
| 4 | 0x3e2b50 | 0x3e2b50 | 2 | 2 |
| 5 | 0x3e2b54 | 0x3e2b58 | 1 | 2 |
| 6 | 0x3e2b5c | 0x3e2b60 | 1 | 1 |
| 7 | 0x3e2b64 | 0x3e2b68 | 2 | 2 |
| 8 | 0x3e2b6c | 0x3e2b6c | 1 | 2 |
| 9 | 0x3e2b70 | 0x3e2b7c | 1 | 2 |
| 10 | 0x3e2b80 | 0x3e2b84 | 1 | 2 |
| 11 | 0x3e2b88 | 0x3e2b8c | 1 | 2 |
| 12 | 0x3e2be0 | 0x3e2be0 | 2 | 1 |
| 13 | 0x3e2b90 | 0x3e2b9c | 1 | 1 |
| 14 | 0x3e2ba0 | 0x3e2bb8 | 2 | 2 |
| 15 | 0x3e2bb8 | 0x3e2bb8 | 1 | 1 |
| 16 | 0x3e2bb8 | 0x3e2bc0 | 2 | 2 |
| 17 | 0x3e2bc0 | 0x3e2bc0 | 1 | 1 |
| 18 | 0x3e2bc0 | 0x3e2bc4 | 2 | 2 |
| 19 | 0x3e2bc8 | 0x3e2bd0 | 1 | 2 |
| 20 | 0x3e2c08 | 0x3e2c08 | 1 | 0 |
| 21 | 0x3e2be4 | 0x3e2bec | 2 | 1 |
| 22 | 0x3e2bf0 | 0x3e2c00 | 2 | 2 |
| 23 | 0x3e2c00 | 0x3e2c00 | 1 | 1 |
| 24 | 0x3e2c00 | 0x3e2c04 | 2 | 2 |
| 25 | 0x3e2c08 | 0x3e2c08 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2b30\n0x3e2b3b"]
    BB1["Block 1\n0x3e2b3c\n0x3e2b43"]
    BB2["Block 2\n0x3e2b44\n0x3e2b4f"]
    BB3["Block 3\n0x3e2b50\n0x3e2b53"]
    BB4["Block 4\n0x3e2b54\n0x3e2b5b"]
    BB5["Block 5\n0x3e2b5c\n0x3e2b63"]
    BB6["Block 6\n0x3e2b64\n0x3e2b6b"]
    BB7["Block 7\n0x3e2b6c\n0x3e2b6f"]
    BB8["Block 8\n0x3e2b70\n0x3e2b7f"]
    BB9["Block 9\n0x3e2b80\n0x3e2b87"]
    BB10["Block 10\n0x3e2b88\n0x3e2b8f"]
    BB11["Block 11\n0x3e2b90\n0x3e2b9f"]
    BB12["Block 12\n0x3e2ba0\n0x3e2bc7"]
    BB13["Block 13\n0x3e2bc8\n0x3e2bd3"]
    BB14["Block 14\n0x3e2bd4\n0x3e2bd7"]
    BB15["Block 15\n0x3e2bd8\n0x3e2bdf"]
    BB16["Block 16\n0x3e2be0\n0x3e2be3"]
    BB17["Block 17\n0x3e2be4\n0x3e2bef"]
    BB18["Block 18\n0x3e2bf0\n0x3e2c07"]
    BB19["Block 19\n0x3e2c08\n0x3e2c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2b30 | 0x3e2b3b | 3 |
| 1 | 0x3e2b3c | 0x3e2b43 | 2 |
| 2 | 0x3e2b44 | 0x3e2b4f | 3 |
| 3 | 0x3e2b50 | 0x3e2b53 | 1 |
| 4 | 0x3e2b54 | 0x3e2b5b | 2 |
| 5 | 0x3e2b5c | 0x3e2b63 | 2 |
| 6 | 0x3e2b64 | 0x3e2b6b | 2 |
| 7 | 0x3e2b6c | 0x3e2b6f | 1 |
| 8 | 0x3e2b70 | 0x3e2b7f | 4 |
| 9 | 0x3e2b80 | 0x3e2b87 | 2 |
| 10 | 0x3e2b88 | 0x3e2b8f | 2 |
| 11 | 0x3e2b90 | 0x3e2b9f | 4 |
| 12 | 0x3e2ba0 | 0x3e2bc7 | 10 |
| 13 | 0x3e2bc8 | 0x3e2bd3 | 3 |
| 14 | 0x3e2bd4 | 0x3e2bd7 | 1 |
| 15 | 0x3e2bd8 | 0x3e2bdf | 2 |
| 16 | 0x3e2be0 | 0x3e2be3 | 1 |
| 17 | 0x3e2be4 | 0x3e2bef | 3 |
| 18 | 0x3e2bf0 | 0x3e2c07 | 6 |
| 19 | 0x3e2c08 | 0x3e2c0b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | utf8 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| `0x86be18` | — | — | INDIRECTION | No | Yes |
| `0x89c2d8` | — | — | DATA | No | Yes |
