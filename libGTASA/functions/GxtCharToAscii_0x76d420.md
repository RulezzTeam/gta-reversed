# Function: `GxtCharToAscii`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d420` |
| **Signature** | `Char * GxtCharToAscii(GxtChar * pInString, UInt8 amount_to_shift)` |
| **Return Type** | `Char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x76d420` .. `0x76d527` |

## Function Metadata

**Comment:**

text.cpp:700
DWARF DIE: 10b0c24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d420
 * Signature: Char * GxtCharToAscii(GxtChar * pInString, UInt8 amount_to_shift)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* text.cpp:700
   DWARF DIE: 10b0c24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Char * GxtCharToAscii(GxtChar *pInString,UInt8 amount_to_shift)

{
  bool bVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  
                    /* Unresolved local var: GxtChar * pU@[DW_OP_reg0(x0)]
                       Unresolved local var: Int32 I@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt8 shifta@[???] */
  if (amount_to_shift != '\0') {
    pInString = pInString + (ulong)(byte)(amount_to_shift - 1) + 1;
  }
  if (pInString == (GxtChar *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar3 = 0;
    do {
      uVar2 = pInString[lVar3];
      uVar5 = (uint)uVar2;
      lVar4 = lVar3;
      if (uVar2 == 0) break;
      if (0x7f < uVar2) {
        uVar6 = (uint)uVar2;
        if (uVar2 < 0x84) {
          uVar5 = uVar6 + 0x40;
        }
        else if (uVar2 < 0x8e) {
          uVar5 = uVar6 + 0x42;
        }
        else if (uVar5 < 0x92) {
          uVar5 = uVar6 + 0x44;
        }
        else if (uVar5 < 0x96) {
          uVar5 = uVar6 + 0x47;
        }
        else if (uVar5 < 0x9b) {
          uVar5 = uVar6 + 0x49;
        }
        else if (uVar5 < 0xa5) {
          uVar5 = uVar6 + 0x4b;
        }
        else if (uVar6 < 0xa9) {
          uVar5 = uVar6 + 0x4d;
        }
        else if (uVar6 < 0xcd) {
          uVar5 = uVar6 + 0x50;
        }
        else if (uVar6 - 0xcd < 3) {
          uVar5 = 0xbff1d1 >> (ulong)((uVar6 - 0xcd & 3) << 3);
        }
        else {
          uVar5 = 0x23;
        }
      }
      GxtCharToAscii::aStr[lVar3] = (Char)uVar5;
      lVar4 = lVar3 + 1;
      bVar1 = lVar3 < 0xfe;
      lVar3 = lVar4;
    } while (bVar1);
  }
  GxtCharToAscii::aStr[(int)lVar4] = '\0';
  return GxtCharToAscii::aStr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x76d424` | **CBRANCH** | `` | `(ram, 0x76d434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76d428` | **INT_SUB** | `(unique, 0xa400, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer subtraction |
| 3 | `0x76d42c` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x10000088, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x76d42c` | **CAST** | `(unique, 0x10000088, 1)` | `(unique, 0xa400, 1)` | Type cast without changing bit representation |
| 5 | `0x76d430` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0xa600, 8), (const, 0x1, 8)` | Integer addition |
| 6 | `0x76d430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x76d434` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x76d434` | **CBRANCH** | `` | `(ram, 0x76d510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x76d434` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x76d440` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x76d448` | **COPY** | `(unique, 0x10000070, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 12 | `0x76d44c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x76d44c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x76d44c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76d44c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x76d450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x76d450` | **CBRANCH** | `` | `(ram, 0x76d518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x76d450` | **COPY** | `(unique, 0x10000080, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19 | `0x76d454` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 20 | `0x76d458` | **CBRANCH** | `` | `(ram, 0x76d4fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76d460` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0x84, 2)` | Unsigned integer less-than (<) |
| 22 | `0x76d460` | **CBRANCH** | `` | `(ram, 0x76d46c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76d460` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x76d464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x40, 4)` | Integer addition |
| 25 | `0x76d468` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 26 | `0x76d470` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a900, 2), (const, 0x8e, 2)` | Unsigned integer less-than (<) |
| 27 | `0x76d470` | **CBRANCH** | `` | `(ram, 0x76d47c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76d474` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x42, 4)` | Integer addition |
| 29 | `0x76d478` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 30 | `0x76d480` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x92, 4)` | Unsigned integer less-than (<) |
| 31 | `0x76d480` | **CBRANCH** | `` | `(ram, 0x76d48c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76d484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x44, 4)` | Integer addition |
| 33 | `0x76d488` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 34 | `0x76d490` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x96, 4)` | Unsigned integer less-than (<) |
| 35 | `0x76d490` | **CBRANCH** | `` | `(ram, 0x76d49c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x76d494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x47, 4)` | Integer addition |
| 37 | `0x76d498` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 38 | `0x76d4a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0x9b, 4)` | Unsigned integer less-than (<) |
| 39 | `0x76d4a0` | **CBRANCH** | `` | `(ram, 0x76d4ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76d4a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x49, 4)` | Integer addition |
| 41 | `0x76d4a8` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 42 | `0x76d4b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xa5, 4)` | Unsigned integer less-than (<) |
| 43 | `0x76d4b0` | **CBRANCH** | `` | `(ram, 0x76d4bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x76d4b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4b, 4)` | Integer addition |
| 45 | `0x76d4b8` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 46 | `0x76d4c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xa9, 4)` | Unsigned integer less-than (<) |
| 47 | `0x76d4c0` | **CBRANCH** | `` | `(ram, 0x76d4cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x76d4c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x4d, 4)` | Integer addition |
| 49 | `0x76d4c8` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 50 | `0x76d4d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 4), (const, 0xcd, 4)` | Unsigned integer less-than (<) |
| 51 | `0x76d4d0` | **CBRANCH** | `` | `(ram, 0x76d4dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x76d4d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x50, 4)` | Integer addition |
| 53 | `0x76d4d8` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 54 | `0x76d4dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xcd, 4)` | Integer subtraction |
| 55 | `0x76d4e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 56 | `0x76d4e4` | **CBRANCH** | `` | `(ram, 0x76d4f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x76d4f0` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x10000038, 4), (const, 0x3, 8)` | Left bit shift |
| 58 | `0x76d4f0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x76d4f0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xbff1d1, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x76d4f0` | **INT_AND** | `(unique, 0x10000038, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 61 | `0x76d4f4` | **BRANCH** | `` | `(ram, 0x76d4fc, 1)` | Unconditional jump to target address |
| 62 | `0x76d4f8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 63 | `0x76d4fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x76d4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 65 | `0x76d4fc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x76d4fc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x76d4fc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76d504` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x76d508` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0xfe, 8)` | Signed integer less-than (<) |
| 70 | `0x76d508` | **CBRANCH** | `` | `(ram, 0x76d44c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x76d508` | **COPY** | `(unique, 0x10000078, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x76d510` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x76d514` | **BRANCH** | `` | `(ram, 0x76d518, 1)` | Unconditional jump to target address |
| 74 | `0x76d518` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x76d51c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76d520` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x76d520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x76d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x76d520` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x76d520` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xda1c02, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76d524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 75 | 481 | 406 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 139 | 481 | 342 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 160 | 481 | 321 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 181 | 481 | 300 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 202 | 481 | 279 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 223 | 481 | 258 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 244 | 481 | 237 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 265 | 481 | 216 |
| uVar5 | (unique, 0x50400, 4) | ? | — | 288 | 481 | 193 |
| uVar5 | (register, 0x4058, 4) | ? | — | 358 | 481 | 123 |
| uVar5 | (register, 0x4058, 4) | ? | — | 44 | 481 | 437 |
| uVar5 | (register, 0x4058, 4) | ? | — | 481 | 482 | 1 |
| uVar6 | (register, 0x4058, 4) | ? | — | 75 | 478 | 403 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 103 | 104 | 1 |
| pInString | (unique, 0x23700, 8) | ? | — | 394 | 514 | 120 |
| pInString | (register, 0x4000, 8) | ? | — | 24 | 515 | 491 |
| pInString | (register, 0x4000, 8) | ? | — | 394 | 514 | 120 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 43 | 478 | 435 |
| lVar3 | (unique, 0x10000070, 8) | ? | — | 406 | 516 | 110 |
| lVar3 | (unique, 0x10000078, 8) | ? | — | 406 | 517 | 111 |
| lVar3 | (register, 0x4050, 8) | ? | — | 84 | 518 | 434 |
| amount_to_shift | (register, 0x4008, 1) | ? | — | 2 | 4 | 2 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 99 | 517 | 418 |
| lVar4 | (unique, 0x10000080, 8) | ? | — | 407 | 518 | 111 |
| lVar4 | (register, 0x4050, 8) | ? | — | 405 | 407 | 2 |
| lVar4 | (register, 0x4050, 8) | ? | — | 293 | 407 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInString | GxtChar * | 3 |
| amount_to_shift | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pInString | GxtChar * | (register, 0x4000, 8) |
| pInString | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4058, 4) | 0x76d4fc | SUBPIECE@0x76d4fc |
| pInString | (register, 0x4000, 8) | 0x76d434 | INT_EQUAL@0x76d434, PTRADD@0x76d44c |
| lVar3 | (register, 0x4050, 8) | 0x76d44c | PTRADD@0x76d44c, COPY@0x76d450, PTRADD@0x76d4fc, INT_ADD@0x76d504, INT_SLESS@0x76d508 |
| lVar4 | (register, 0x4050, 8) | 0x76d518 | SUBPIECE@0x76d520 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 77

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d420 | — |
| block_1 | BlockNode | B1 | 0x76d428 | — |
| block_2 | BlockNode | B2 | 0x76d434 | — |
| block_3 | BlockNode | B3 | 0x76d510 | — |
| block_4 | BlockNode | B4 | 0x76d438 | — |
| block_5 | BlockNode | B5 | 0x76d44c | — |
| block_6 | BlockNode | B6 | 0x76d454 | — |
| block_7 | BlockNode | B7 | 0x76d45c | — |
| block_8 | BlockNode | B8 | 0x76d46c | — |
| block_9 | BlockNode | B9 | 0x76d47c | — |
| block_10 | BlockNode | B10 | 0x76d48c | — |
| block_11 | BlockNode | B11 | 0x76d49c | — |
| block_12 | BlockNode | B12 | 0x76d4ac | — |
| block_13 | BlockNode | B13 | 0x76d4bc | — |
| block_14 | BlockNode | B14 | 0x76d4cc | — |
| block_15 | BlockNode | B15 | 0x76d4dc | — |
| block_16 | BlockNode | B16 | 0x76d4f8 | — |
| block_17 | BlockNode | B17 | 0x76d4e8 | — |
| block_18 | BlockNode | B18 | 0x76d4d4 | — |
| block_19 | BlockNode | B19 | 0x76d4c4 | — |
| block_20 | BlockNode | B20 | 0x76d4b4 | — |
| block_21 | BlockNode | B21 | 0x76d4a4 | — |
| block_22 | BlockNode | B22 | 0x76d494 | — |
| block_23 | BlockNode | B23 | 0x76d484 | — |
| block_24 | BlockNode | B24 | 0x76d474 | — |
| block_25 | BlockNode | B25 | 0x76d464 | — |
| block_26 | BlockNode | B26 | 0x76d4fc | — |
| block_27 | BlockNode | B27 | 0x76d518 | — |
| stmt_0 | StmtNode | assignment | 0x76d424 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x76d424 | 1 |
| expr_3 | ExprNode | None (ram, 0x76d434, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76d428 | 2 |
| expr_5 | ExprNode | (unique, 0xa400, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d42c | 3 |
| expr_7 | ExprNode | (unique, 0xa600, 8) (unique, 0x10000088, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d42c | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 1) (unique, 0xa400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d430 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0xa600, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d430 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10000058, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x76d434 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x76d434 | 8 |
| expr_17 | ExprNode | None (ram, 0x76d510, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76d434 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d440 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d448 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | load | 0x76d44c | 12 |
| expr_25 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d44c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d44c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d44c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x76d450 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x76d450 | 17 |
| expr_35 | ExprNode | None (ram, 0x76d518, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d450 | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d454 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x7f, 2), (unique, 0x4a900, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x76d458 | 20 |
| expr_41 | ExprNode | None (ram, 0x76d4fc, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d460 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a900, 2), (const, 0x84, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x76d460 | 22 |
| expr_45 | ExprNode | None (ram, 0x76d46c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d460 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d464 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x76d468 | 25 |
| expr_51 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76d470 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a900, 2), (const, 0x8e, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x76d470 | 27 |
| expr_55 | ExprNode | None (ram, 0x76d47c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d474 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x76d478 | 29 |
| expr_59 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d480 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0x92, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x76d480 | 31 |
| expr_63 | ExprNode | None (ram, 0x76d48c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d484 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x76d488 | 33 |
| expr_67 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x76d490 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0x96, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x76d490 | 35 |
| expr_71 | ExprNode | None (ram, 0x76d49c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d494 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x76d498 | 37 |
| expr_75 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d4a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0x9b, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x76d4a0 | 39 |
| expr_79 | ExprNode | None (ram, 0x76d4ac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d4a4 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x76d4a8 | 41 |
| expr_83 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x76d4b0 | 42 |
| expr_85 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0xa5, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x76d4b0 | 43 |
| expr_87 | ExprNode | None (ram, 0x76d4bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x76d4b4 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x76d4b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x76d4c0 | 46 |
| expr_93 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0xa9, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x76d4c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x76d4cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x76d4c4 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x76d4c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x76d4d0 | 50 |
| expr_101 | ExprNode | (unique, 0x1d00, 1) (register, 0x4058, 4), (const, 0xcd, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x76d4d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x76d4dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x76d4d4 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x50, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x76d4d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x76d4dc | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xcd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76d4e0 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x76d4e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x76d4f8, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x76d4f0 | 57 |
| expr_115 | ExprNode | (unique, 0x50000, 4) (unique, 0x10000038, 4), (const, 0x3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76d4f0 | 58 |
| expr_117 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76d4f0 | 59 |
| expr_119 | ExprNode | (unique, 0x50400, 4) (const, 0xbff1d1, 4), (unique, 0x50200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76d4f0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000038, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x76d4f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x76d4fc, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76d4f8 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 4) (const, 0x23, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76d4fc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | store | 0x76d4fc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x76d4fc | 65 |
| expr_131 | ExprNode | (unique, 0x74900, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76d4fc | 66 |
| expr_133 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x76d4fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xda1c02, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76d504 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76d508 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (const, 0xfe, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x76d508 | 70 |
| expr_141 | ExprNode | None (ram, 0x76d44c, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x76d508 | 71 |
| expr_143 | ExprNode | (unique, 0x10000078, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76d510 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x76d514 | 73 |
| expr_147 | ExprNode | None (ram, 0x76d518, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x76d518 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x10000080, 8), (register, 0x4050, 8), (unique... | — | — |
| stmt_150 | StmtNode | assignment | 0x76d51c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xda1c02, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76d520 | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76d520 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | store | 0x76d520 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x76d520 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76d520 | 80 |
| expr_161 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xda1c02, 8) | — | — |
| stmt_162 | StmtNode | return | 0x76d524 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d424 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x76d424 | if ((unique, 0x31500, 1)) goto (ram, 0x76d434, 1) |  | (ram, 0x76d434, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x76d428 | (unique, 0xa400, 1) = (register, 0x4008, 1) - (const, 0x1, 1) | (unique, 0xa400, 1) | (register, 0x4008, 1), (const, 0x1, 1) | exact |
| 3 | 0x76d42c | (unique, 0xa600, 8) = int_zext((unique, 0x10000088, 1)) | (unique, 0xa600, 8) | (unique, 0x10000088, 1) | inferred |
| 4 | 0x76d42c | (unique, 0x10000088, 1) = cast((unique, 0xa400, 1)) | (unique, 0x10000088, 1) | (unique, 0xa400, 1) | inferred |
| 5 | 0x76d430 | (unique, 0x10000058, 8) = (unique, 0xa600, 8) + (const, 0x1, 8) | (unique, 0x10000058, 8) | (unique, 0xa600, 8), (const, 0x1, 8) | exact |
| 6 | 0x76d430 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000058, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10000058, 8), (const, 0x2, 8) | inferred |
| 7 | 0x76d434 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76d434 | if ((unique, 0x31600, 1)) goto (ram, 0x76d510, 1) |  | (ram, 0x76d510, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x76d434 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x76d440 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x76d448 | (unique, 0x10000070, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000070, 8) | (register, 0x4050, 8) | inferred |
| 12 | 0x76d44c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x76d44c | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 14 | 0x76d44c | (register, 0x4050, 8) = phi((unique, 0x10000070, 8), (unique, 0x10000078, 8)) | (register, 0x4050, 8) | (unique, 0x10000070, 8), (unique, 0x10000078, 8) | inferred |
| 15 | 0x76d44c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 16 | 0x76d450 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 17 | 0x76d450 | if ((unique, 0x31500, 1)) goto (ram, 0x76d518, 1) |  | (ram, 0x76d518, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x76d450 | (unique, 0x10000080, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000080, 8) | (register, 0x4050, 8) | inferred |
| 19 | 0x76d454 | (register, 0x105, 1) = int_less((const, 0x7f, 2), (unique, 0x4a900, 2)) | (register, 0x105, 1) | (const, 0x7f, 2), (unique, 0x4a900, 2) | inferred |
| 20 | 0x76d458 | if ((register, 0x105, 1)) goto (ram, 0x76d4fc, 1) |  | (ram, 0x76d4fc, 1), (register, 0x105, 1) | inferred |
| 21 | 0x76d460 | (unique, 0x1d00, 1) = int_less((unique, 0x4a900, 2), (const, 0x84, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a900, 2), (const, 0x84, 2) | inferred |
| 22 | 0x76d460 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d46c, 1) |  | (ram, 0x76d46c, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x76d460 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 24 | 0x76d464 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x40, 4) | exact |
| 25 | 0x76d468 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 26 | 0x76d470 | (unique, 0x1d00, 1) = int_less((unique, 0x4a900, 2), (const, 0x8e, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a900, 2), (const, 0x8e, 2) | inferred |
| 27 | 0x76d470 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d47c, 1) |  | (ram, 0x76d47c, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x76d474 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x42, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x42, 4) | exact |
| 29 | 0x76d478 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 30 | 0x76d480 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0x92, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0x92, 4) | inferred |
| 31 | 0x76d480 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d48c, 1) |  | (ram, 0x76d48c, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x76d484 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x44, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x44, 4) | exact |
| 33 | 0x76d488 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 34 | 0x76d490 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0x96, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0x96, 4) | inferred |
| 35 | 0x76d490 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d49c, 1) |  | (ram, 0x76d49c, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x76d494 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x47, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x47, 4) | exact |
| 37 | 0x76d498 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 38 | 0x76d4a0 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0x9b, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0x9b, 4) | inferred |
| 39 | 0x76d4a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d4ac, 1) |  | (ram, 0x76d4ac, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x76d4a4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x49, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x49, 4) | exact |
| 41 | 0x76d4a8 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 42 | 0x76d4b0 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0xa5, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0xa5, 4) | inferred |
| 43 | 0x76d4b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d4bc, 1) |  | (ram, 0x76d4bc, 1), (unique, 0x1d00, 1) | inferred |
| 44 | 0x76d4b4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x4b, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x4b, 4) | exact |
| 45 | 0x76d4b8 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 46 | 0x76d4c0 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0xa9, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0xa9, 4) | inferred |
| 47 | 0x76d4c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d4cc, 1) |  | (ram, 0x76d4cc, 1), (unique, 0x1d00, 1) | inferred |
| 48 | 0x76d4c4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x4d, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x4d, 4) | exact |
| 49 | 0x76d4c8 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 50 | 0x76d4d0 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 4), (const, 0xcd, 4)) | (unique, 0x1d00, 1) | (register, 0x4058, 4), (const, 0xcd, 4) | inferred |
| 51 | 0x76d4d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d4dc, 1) |  | (ram, 0x76d4dc, 1), (unique, 0x1d00, 1) | inferred |
| 52 | 0x76d4d4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x50, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x50, 4) | exact |
| 53 | 0x76d4d8 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 54 | 0x76d4dc | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0xcd, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xcd, 4) | exact |
| 55 | 0x76d4e0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 56 | 0x76d4e4 | if ((register, 0x105, 1)) goto (ram, 0x76d4f8, 1) |  | (ram, 0x76d4f8, 1), (register, 0x105, 1) | inferred |
| 57 | 0x76d4f0 | (unique, 0x50000, 4) = int_left((unique, 0x10000038, 4), (const, 0x3, 8)) | (unique, 0x50000, 4) | (unique, 0x10000038, 4), (const, 0x3, 8) | inferred |
| 58 | 0x76d4f0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 59 | 0x76d4f0 | (unique, 0x50400, 4) = int_right((const, 0xbff1d1, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xbff1d1, 4), (unique, 0x50200, 8) | inferred |
| 60 | 0x76d4f0 | (unique, 0x10000038, 4) = int_and((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x10000038, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 61 | 0x76d4f4 | branch((ram, 0x76d4fc, 1)) |  | (ram, 0x76d4fc, 1) | inferred |
| 62 | 0x76d4f8 | (register, 0x4058, 4) = copy((const, 0x23, 4)) | (register, 0x4058, 4) | (const, 0x23, 4) | inferred |
| 63 | 0x76d4fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 64 | 0x76d4fc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 65 | 0x76d4fc | (unique, 0x74900, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 66 | 0x76d4fc | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x50400, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), ... | inferred |
| 67 | 0x76d4fc | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xda1c02, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xda1c02, 8) | inferred |
| 68 | 0x76d504 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 69 | 0x76d508 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0xfe, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0xfe, 8) | inferred |
| 70 | 0x76d508 | if ((unique, 0x2400, 1)) goto (ram, 0x76d44c, 1) |  | (ram, 0x76d44c, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x76d508 | (unique, 0x10000078, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000078, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x76d510 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x76d514 | branch((ram, 0x76d518, 1)) |  | (ram, 0x76d518, 1) | inferred |
| 74 | 0x76d518 | (register, 0x4050, 8) = phi((unique, 0x10000080, 8), (register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x76d51c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xda1c02, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xda1c02, 8) | inferred |
| 76 | 0x76d520 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 77 | 0x76d520 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 78 | 0x76d520 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 79 | 0x76d520 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 80 | 0x76d520 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xda1c02, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xda1c02, 8) | inferred |
| 81 | 0x76d524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x76d420\n0x76d424"]
    BB1["Block 1\n0x76d428\n0x76d430"]
    BB2["Block 2\n0x76d434\n0x76d434"]
    BB3["Block 3\n0x76d510\n0x76d514"]
    BB4["Block 4\n0x76d438\n0x76d448"]
    BB5["Block 5\n0x76d44c\n0x76d450"]
    BB6["Block 6\n0x76d454\n0x76d458"]
    BB7["Block 7\n0x76d45c\n0x76d460"]
    BB8["Block 8\n0x76d46c\n0x76d470"]
    BB9["Block 9\n0x76d47c\n0x76d480"]
    BB10["Block 10\n0x76d48c\n0x76d490"]
    BB11["Block 11\n0x76d49c\n0x76d4a0"]
    BB12["Block 12\n0x76d4ac\n0x76d4b0"]
    BB13["Block 13\n0x76d4bc\n0x76d4c0"]
    BB14["Block 14\n0x76d4cc\n0x76d4d0"]
    BB15["Block 15\n0x76d4dc\n0x76d4e4"]
    BB16["Block 16\n0x76d4f8\n0x76d4f8"]
    BB17["Block 17\n0x76d4e8\n0x76d4f4"]
    BB18["Block 18\n0x76d4d4\n0x76d4d8"]
    BB19["Block 19\n0x76d4c4\n0x76d4c8"]
    BB20["Block 20\n0x76d4b4\n0x76d4b8"]
    BB21["Block 21\n0x76d4a4\n0x76d4a8"]
    BB22["Block 22\n0x76d494\n0x76d498"]
    BB23["Block 23\n0x76d484\n0x76d488"]
    BB24["Block 24\n0x76d474\n0x76d478"]
    BB25["Block 25\n0x76d464\n0x76d468"]
    BB26["Block 26\n0x76d4fc\n0x76d508"]
    BB27["Block 27\n0x76d518\n0x76d524"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d420 | 0x76d424 | 0 | 2 |
| 1 | 0x76d428 | 0x76d430 | 1 | 1 |
| 2 | 0x76d434 | 0x76d434 | 2 | 2 |
| 3 | 0x76d510 | 0x76d514 | 1 | 1 |
| 4 | 0x76d438 | 0x76d448 | 1 | 1 |
| 5 | 0x76d44c | 0x76d450 | 2 | 2 |
| 6 | 0x76d454 | 0x76d458 | 1 | 2 |
| 7 | 0x76d45c | 0x76d460 | 1 | 2 |
| 8 | 0x76d46c | 0x76d470 | 1 | 2 |
| 9 | 0x76d47c | 0x76d480 | 1 | 2 |
| 10 | 0x76d48c | 0x76d490 | 1 | 2 |
| 11 | 0x76d49c | 0x76d4a0 | 1 | 2 |
| 12 | 0x76d4ac | 0x76d4b0 | 1 | 2 |
| 13 | 0x76d4bc | 0x76d4c0 | 1 | 2 |
| 14 | 0x76d4cc | 0x76d4d0 | 1 | 2 |
| 15 | 0x76d4dc | 0x76d4e4 | 1 | 2 |
| 16 | 0x76d4f8 | 0x76d4f8 | 1 | 1 |
| 17 | 0x76d4e8 | 0x76d4f4 | 1 | 1 |
| 18 | 0x76d4d4 | 0x76d4d8 | 1 | 1 |
| 19 | 0x76d4c4 | 0x76d4c8 | 1 | 1 |
| 20 | 0x76d4b4 | 0x76d4b8 | 1 | 1 |
| 21 | 0x76d4a4 | 0x76d4a8 | 1 | 1 |
| 22 | 0x76d494 | 0x76d498 | 1 | 1 |
| 23 | 0x76d484 | 0x76d488 | 1 | 1 |
| 24 | 0x76d474 | 0x76d478 | 1 | 1 |
| 25 | 0x76d464 | 0x76d468 | 1 | 1 |
| 26 | 0x76d4fc | 0x76d508 | 11 | 2 |
| 27 | 0x76d518 | 0x76d524 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x76d420\n0x76d427"]
    BB1["Block 1\n0x76d428\n0x76d433"]
    BB2["Block 2\n0x76d434\n0x76d437"]
    BB3["Block 3\n0x76d438\n0x76d44b"]
    BB4["Block 4\n0x76d44c\n0x76d453"]
    BB5["Block 5\n0x76d454\n0x76d45b"]
    BB6["Block 6\n0x76d45c\n0x76d463"]
    BB7["Block 7\n0x76d464\n0x76d46b"]
    BB8["Block 8\n0x76d46c\n0x76d473"]
    BB9["Block 9\n0x76d474\n0x76d47b"]
    BB10["Block 10\n0x76d47c\n0x76d483"]
    BB11["Block 11\n0x76d484\n0x76d48b"]
    BB12["Block 12\n0x76d48c\n0x76d493"]
    BB13["Block 13\n0x76d494\n0x76d49b"]
    BB14["Block 14\n0x76d49c\n0x76d4a3"]
    BB15["Block 15\n0x76d4a4\n0x76d4ab"]
    BB16["Block 16\n0x76d4ac\n0x76d4b3"]
    BB17["Block 17\n0x76d4b4\n0x76d4bb"]
    BB18["Block 18\n0x76d4bc\n0x76d4c3"]
    BB19["Block 19\n0x76d4c4\n0x76d4cb"]
    BB20["Block 20\n0x76d4cc\n0x76d4d3"]
    BB21["Block 21\n0x76d4d4\n0x76d4db"]
    BB22["Block 22\n0x76d4dc\n0x76d4e7"]
    BB23["Block 23\n0x76d4e8\n0x76d4f7"]
    BB24["Block 24\n0x76d4f8\n0x76d4fb"]
    BB25["Block 25\n0x76d4fc\n0x76d50b"]
    BB26["Block 26\n0x76d50c\n0x76d50f"]
    BB27["Block 27\n0x76d510\n0x76d517"]
    BB28["Block 28\n0x76d518\n0x76d527"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB25
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d420 | 0x76d427 | 2 |
| 1 | 0x76d428 | 0x76d433 | 3 |
| 2 | 0x76d434 | 0x76d437 | 1 |
| 3 | 0x76d438 | 0x76d44b | 5 |
| 4 | 0x76d44c | 0x76d453 | 2 |
| 5 | 0x76d454 | 0x76d45b | 2 |
| 6 | 0x76d45c | 0x76d463 | 2 |
| 7 | 0x76d464 | 0x76d46b | 2 |
| 8 | 0x76d46c | 0x76d473 | 2 |
| 9 | 0x76d474 | 0x76d47b | 2 |
| 10 | 0x76d47c | 0x76d483 | 2 |
| 11 | 0x76d484 | 0x76d48b | 2 |
| 12 | 0x76d48c | 0x76d493 | 2 |
| 13 | 0x76d494 | 0x76d49b | 2 |
| 14 | 0x76d49c | 0x76d4a3 | 2 |
| 15 | 0x76d4a4 | 0x76d4ab | 2 |
| 16 | 0x76d4ac | 0x76d4b3 | 2 |
| 17 | 0x76d4b4 | 0x76d4bb | 2 |
| 18 | 0x76d4bc | 0x76d4c3 | 2 |
| 19 | 0x76d4c4 | 0x76d4cb | 2 |
| 20 | 0x76d4cc | 0x76d4d3 | 2 |
| 21 | 0x76d4d4 | 0x76d4db | 2 |
| 22 | 0x76d4dc | 0x76d4e7 | 3 |
| 23 | 0x76d4e8 | 0x76d4f7 | 4 |
| 24 | 0x76d4f8 | 0x76d4fb | 1 |
| 25 | 0x76d4fc | 0x76d50b | 4 |
| 26 | 0x76d50c | 0x76d50f | 1 |
| 27 | 0x76d510 | 0x76d517 | 2 |
| 28 | 0x76d518 | 0x76d527 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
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
| 15 | 17 |
| 14 | 18 |
| 13 | 19 |
| 12 | 20 |
| 11 | 21 |
| 10 | 22 |
| 9 | 23 |
| 8 | 24 |
| 7 | 25 |
| 6 | 26 |
| 2 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInString | GxtChar * |
| parameter | amount_to_shift | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharToAscii["GxtCharToAscii"]
    GxtCharToAscii_caller["GxtCharToAscii"]
    GxtCharToAscii_caller --> GxtCharToAscii
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtCharToAscii` | `—` | `0x31d890` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcf8` | — | — | DATA | No | Yes |
| `0x31d89c` | GxtCharToAscii | — | COMPUTED_CALL | Yes | Yes |
| `0x884800` | — | — | INDIRECTION | No | Yes |
| `0x9023f0` | — | — | DATA | No | Yes |
