# Function: `OS_ConvertUTF16toUTF8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4271f8` |
| **Signature** | `int OS_ConvertUTF16toUTF8(unsigned short * utf16, uchar * utf8, int bufferLen)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4271f8` .. `0x4272fb` |

## Function Metadata

**Comment:**

LIBStringUtils.cpp:5
DWARF DIE: 244fbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4271f8
 * Signature: int OS_ConvertUTF16toUTF8(unsigned short * utf16, uchar * utf8, int bufferLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: long | long
 * TYPE: unsigned short * | unsigned short
 * TYPE: uchar * | uchar
 */

/* LIBStringUtils.cpp:5
   DWARF DIE: 244fbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_ConvertUTF16toUTF8(unsigned_short *utf16,uchar *utf8,int bufferLen)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte local_34 [4];
  
                    /* Unresolved local var: int dest@[???]
                       Unresolved local var: int src@[???]
                       Unresolved local var: int charWidth@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool retVal@[???] */
  if ((utf16 == (unsigned_short *)0x0) || (uVar3 = (uint)*utf16, *utf16 == 0)) {
    iVar2 = 0;
    iVar1 = 1;
  }
  else {
    iVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: uchar[3] smallbuf@[DW_OP_breg31(sp): +12] */
    do {
      utf16 = utf16 + 1;
      if (uVar3 < 0x80) {
        lVar5 = 0;
        uVar4 = 1;
      }
      else {
        if (uVar3 < 0x800) {
          local_34[0] = (byte)(uVar3 >> 6) & 0x1f | 0xc0;
          uVar4 = 2;
          lVar5 = 1;
        }
        else {
          local_34[0] = (byte)(uVar3 >> 0xc) | 0xe0;
          uVar4 = 3;
          local_34[1] = (byte)(uVar3 >> 6) & 0x3f | 0x80;
          lVar5 = 2;
        }
        uVar3 = uVar3 & 0x3f | 0xffffff80;
      }
      iVar1 = uVar4 + iVar2;
      local_34[lVar5] = (byte)uVar3;
      if (bufferLen <= iVar1) {
        iVar1 = 0;
        goto LAB_004272e4;
      }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      memcpy(utf8 + iVar2,local_34,(ulong)(uVar4 - 1) + 1);
      uVar3 = (uint)*utf16;
      iVar2 = iVar1;
    } while (uVar3 != 0);
    iVar1 = 1;
  }
LAB_004272e4:
  utf8[iVar2] = '\0';
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x427214` | **CBRANCH** | `` | `(ram, 0x4272d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x427218` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x427218` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x42721c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x42721c` | **CBRANCH** | `` | `(ram, 0x4272d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x427220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x427224` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x427228` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 9 | `0x42722c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x42722c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x42722c` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x42722c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x42722c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x427234` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 15 | `0x427234` | **CBRANCH** | `` | `(ram, 0x427248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x427238` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x42723c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x427244` | **BRANCH** | `` | `(ram, 0x427290, 1)` | Unconditional jump to target address |
| 19 | `0x42724c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| 20 | `0x42724c` | **CBRANCH** | `` | `(ram, 0x427268, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x427254` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x427254` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000039, 1), (const, 0x1f, 1)` | Bitwise AND |
| 23 | `0x427254` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000036, 1), (const, 0xc0, 1)` | Bitwise OR |
| 24 | `0x427258` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 25 | `0x42725c` | **SUBPIECE** | `(unique, 0x10000039, 1)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x427260` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 27 | `0x427264` | **BRANCH** | `` | `(ram, 0x427288, 1)` | Unconditional jump to target address |
| 28 | `0x427268` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x427270` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000003c, 1), (const, 0xe0, 1)` | Bitwise OR |
| 30 | `0x427274` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 31 | `0x427278` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x427278` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x10000042, 1), (const, 0x3f, 1)` | Bitwise AND |
| 33 | `0x427278` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000003f, 1), (const, 0x80, 1)` | Bitwise OR |
| 34 | `0x42727c` | **SUBPIECE** | `(unique, 0x1000003c, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x427280` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 36 | `0x427284` | **SUBPIECE** | `(unique, 0x10000042, 1)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x427288` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x427288` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x427288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x427288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x42728c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(register, 0x4048, 4), (const, 0x3f, 4)` | Bitwise AND |
| 42 | `0x42728c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xffffff80, 4)` | Bitwise OR |
| 43 | `0x427290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 44 | `0x427290` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x427290` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x427290` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4048, 4), (unique, 0x2a700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x427290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x427290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x427298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 50 | `0x427298` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x427298` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x427298` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x427298` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x427298` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x42729c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4010, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x42729c` | **CBRANCH** | `` | `(ram, 0x4272dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4272a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4272a4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4272a8` | **INT_LESS** | `(unique, 0x4100, 1)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 60 | `0x4272a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4272a8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x4272a8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4272ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x4272ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4272b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x4272b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4272b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 68 | `0x4272b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4272b8` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4272bc` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 71 | `0x4272bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4272c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x4272c4` | **CBRANCH** | `` | `(ram, 0x42722c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4272c4` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 75 | `0x4272c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x4272cc` | **BRANCH** | `` | `(ram, 0x4272e4, 1)` | Unconditional jump to target address |
| 77 | `0x4272d0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x4272d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x4272d8` | **BRANCH** | `` | `(ram, 0x4272e4, 1)` | Unconditional jump to target address |
| 80 | `0x4272dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x4272e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4272e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4272e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x4272e4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000007a, 4), (register, 0x4040, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4272e4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4272f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 87 | `0x4272f8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x2a700, 4) | ? | — | 223 | 519 | 296 |
| uVar3 | (unique, 0x1000001d, 4) | ? | — | 369 | 519 | 150 |
| uVar3 | (register, 0x4048, 4) | ? | — | 66 | 519 | 453 |
| uVar3 | (register, 0x4048, 4) | ? | — | 34 | 497 | 463 |
| uVar3 | (register, 0x4048, 4) | ? | — | 145 | 497 | 352 |
| iVar2 | (unique, 0x10000076, 4) | ? | — | 493 | 592 | 99 |
| iVar2 | (unique, 0x1000007a, 4) | ? | — | 493 | 593 | 100 |
| iVar2 | (register, 0x4040, 4) | ? | — | 75 | 516 | 441 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 153 | 516 | 363 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 516 | 517 | 1 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 75 | 593 | 518 |
| iVar1 | (register, 0x4000, 4) | ? | — | 410 | 525 | 115 |
| iVar1 | (register, 0x4000, 4) | ? | — | 525 | 527 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 524 | 525 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 525 | 526 | 1 |
| local_34 | (unique, 0x74700, 1) | ? | — | 206 | 553 | 347 |
| local_34 | (unique, 0x74700, 1) | ? | — | 228 | 553 | 325 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 551 | 551 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 551 | 554 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 553 | 554 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 550 | 554 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 549 | 550 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 549 | 551 | 2 |
| lVar5 | (register, 0x4058, 8) | ? | — | 466 | 590 | 124 |
| lVar5 | (register, 0x4058, 8) | ? | — | 68 | 466 | 398 |
| lVar5 | (register, 0x4058, 8) | ? | — | 465 | 466 | 1 |
| lVar5 | (register, 0x4058, 8) | ? | — | 212 | 465 | 253 |
| lVar5 | (register, 0x4058, 8) | ? | — | 244 | 465 | 221 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 124 | 347 | 223 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 122 | 347 | 225 |
| uVar4 | (register, 0x4050, 4) | ? | — | 75 | 508 | 433 |
| uVar4 | (register, 0x4050, 4) | ? | — | 508 | 509 | 1 |
| uVar4 | (register, 0x4050, 4) | ? | — | 507 | 508 | 1 |
| uVar4 | (register, 0x4050, 4) | ? | — | 507 | 510 | 3 |
| uVar4 | (register, 0x4050, 4) | ? | — | 506 | 507 | 1 |
| utf16 | (unique, 0x1000002d, 8) | ? | — | 528 | 586 | 58 |
| utf16 | (register, 0x4000, 8) | ? | — | 30 | 528 | 498 |
| utf16 | (register, 0x40a8, 8) | ? | — | 144 | 586 | 442 |
| utf8 | (register, 0x4008, 8) | ? | — | 112 | 156 | 44 |
| bufferLen | (register, 0x4010, 4) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| utf16 | unsigned short * | 3 |
| utf8 | uchar * | 1 |
| bufferLen | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x1000001d, 4) | 0x427290 | SUBPIECE@0x427298 |
| uVar3 | (register, 0x4048, 4) | 0x42722c | INT_LESS@0x427234, INT_LESS@0x42724c, INT_RIGHT@0x427268, INT_RIGHT@0x427278, INT_RIGHT... |
| iVar2 | (register, 0x4040, 4) | 0x42722c | INT_ADD@0x427290, INT_SEXT@0x4272a4, MULTIEQUAL@0x4272e4 |
| iVar2 | (register, 0x40b8, 4) | 0x4272e4 | INT_SEXT@0x4272e4 |
| iVar1 | (register, 0x4000, 4) | 0x4272e4 | COPY@0x4272f8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x42722c | MULTIEQUAL@0x427290 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x427288 | MULTIEQUAL@0x427290 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x427290 | INDIRECT@0x427298 |
| lVar5 | (register, 0x4058, 8) | 0x427290 | PTRADD@0x427298 |
| lVar5 | (register, 0x4058, 8) | 0x427288 | MULTIEQUAL@0x427290 |
| uVar4 | (unique, 0x3c500, 4) | 0x4272a8 | INT_SUB@0x4272ac |
| uVar4 | (register, 0x4050, 4) | 0x427290 | INT_ADD@0x427290, INT_LESS@0x4272a8, MULTIEQUAL@0x4272a8 |
| uVar4 | (register, 0x4050, 4) | 0x427288 | MULTIEQUAL@0x427290 |
| utf16 | (unique, 0x1000002d, 8) | 0x42722c | PTRADD@0x427224 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 93

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4271f8 | — |
| block_1 | BlockNode | B1 | 0x427218 | — |
| block_2 | BlockNode | B2 | 0x4272d0 | — |
| block_3 | BlockNode | B3 | 0x427220 | — |
| block_4 | BlockNode | B4 | 0x42722c | — |
| block_5 | BlockNode | B5 | 0x427248 | — |
| block_6 | BlockNode | B6 | 0x427268 | — |
| block_7 | BlockNode | B7 | 0x427250 | — |
| block_8 | BlockNode | B8 | 0x427288 | — |
| block_9 | BlockNode | B9 | 0x427238 | — |
| block_10 | BlockNode | B10 | 0x427290 | — |
| block_11 | BlockNode | B11 | 0x4272dc | — |
| block_12 | BlockNode | B12 | 0x4272a0 | — |
| block_13 | BlockNode | B13 | 0x4272a8 | — |
| block_14 | BlockNode | B14 | 0x4272a8 | — |
| block_15 | BlockNode | B15 | 0x4272c8 | — |
| block_16 | BlockNode | B16 | 0x4272e4 | — |
| stmt_0 | StmtNode | assignment | 0x427214 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x427214 | 1 |
| expr_3 | ExprNode | None (ram, 0x4272d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x427218 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x427218 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x42721c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x42721c | 5 |
| expr_11 | ExprNode | None (ram, 0x4272d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x427220 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427224 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427228 | 8 |
| expr_17 | ExprNode | (unique, 0x10000076, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42722c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42722c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42722c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42722c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x42722c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x427234 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x80, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x427234 | 15 |
| expr_31 | ExprNode | None (ram, 0x427248, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x427238 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42723c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x427244 | 18 |
| expr_37 | ExprNode | None (ram, 0x427290, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x42724c | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x800, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x42724c | 20 |
| expr_41 | ExprNode | None (ram, 0x427268, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x427254 | 21 |
| expr_43 | ExprNode | (unique, 0x2a200, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x427254 | 22 |
| expr_45 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000039, 1), (const, 0x1f, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x427254 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000036, 1), (const, 0xc0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x427258 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42725c | 25 |
| expr_51 | ExprNode | (unique, 0x10000039, 1) (unique, 0x2a200, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x427260 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x427264 | 27 |
| expr_55 | ExprNode | None (ram, 0x427288, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x427268 | 28 |
| expr_57 | ExprNode | (unique, 0x50c00, 4) (register, 0x4048, 4), (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x427270 | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003c, 1), (const, 0xe0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x427274 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x427278 | 31 |
| expr_63 | ExprNode | (unique, 0x2a200, 4) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x427278 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x10000042, 1), (const, 0x3f, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x427278 | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003f, 1), (const, 0x80, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x42727c | 34 |
| expr_69 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x427280 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x427284 | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 1) (unique, 0x2a200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x427288 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x427288 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x427288 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x74700, 1), (unique, 0x74700, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x427288 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (unique, 0x747... | — | — |
| stmt_82 | StmtNode | assignment | 0x42728c | 41 |
| expr_83 | ExprNode | (unique, 0x2a400, 4) (register, 0x4048, 4), (const, 0x3f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42728c | 42 |
| expr_85 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xffffff80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x427290 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x427290 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x427290 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427290 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4048, 4), (unique, 0x2a700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x427290 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x427290 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | store | 0x427298 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x427298 | 50 |
| expr_101 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001d, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x427298 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x427298 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x427298 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005e, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x427298 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x42729c | 55 |
| expr_111 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 4), (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x42729c | 56 |
| expr_113 | ExprNode | None (ram, 0x4272dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4272a4 | 57 |
| expr_115 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4272a4 | 58 |
| expr_117 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4272a8 | 59 |
| expr_119 | ExprNode | (unique, 0x4100, 1) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4272a8 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4272a8 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4272a8 | 62 |
| expr_125 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4272ac | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4272ac | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4272b0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4272b4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4272b8 | 67 |
| expr_135 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_136 | StmtNode | assignment | 0x4272b8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4272b8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4272bc | 70 |
| expr_141 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4272bc | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (unique, 0x4a700, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4272c4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4272c4 | 73 |
| expr_147 | ExprNode | None (ram, 0x42722c, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4272c4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4272c8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4272cc | 76 |
| expr_153 | ExprNode | None (ram, 0x4272e4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4272d0 | 77 |
| expr_155 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4272d4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4272d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x4272e4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4272dc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4272e4 | 81 |
| expr_163 | ExprNode | (unique, 0xb700, 8) (register, 0x40b8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4272e4 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4272e4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4272e4 | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000007a, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_170 | StmtNode | assignment | 0x4272e4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_172 | StmtNode | return | 0x4272f8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4272f8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x427214 | if ((unique, 0x31600, 1)) goto (ram, 0x4272d0, 1) |  | (ram, 0x4272d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x427218 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x427218 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 4 | 0x42721c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x42721c | if ((unique, 0x31500, 1)) goto (ram, 0x4272d0, 1) |  | (ram, 0x4272d0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x427220 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x427224 | (register, 0x40a8, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x427228 | (unique, 0x10000076, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000076, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x42722c | (register, 0x4040, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4)) | (register, 0x4040, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | inferred |
| 10 | 0x42722c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x42722c | (unique, 0x1000002d, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 12 | 0x42722c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 13 | 0x42722c | (stack, 0xffffffffffffffcd, 1) = phi((stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1) | inferred |
| 14 | 0x427234 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x80, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x80, 4) | inferred |
| 15 | 0x427234 | if ((unique, 0x1d00, 1)) goto (ram, 0x427248, 1) |  | (ram, 0x427248, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x427238 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x42723c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x427244 | branch((ram, 0x427290, 1)) |  | (ram, 0x427290, 1) | inferred |
| 19 | 0x42724c | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x800, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x800, 4) | inferred |
| 20 | 0x42724c | if ((unique, 0x1d00, 1)) goto (ram, 0x427268, 1) |  | (ram, 0x427268, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x427254 | (unique, 0x2a200, 4) = int_right((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x2a200, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 22 | 0x427254 | (unique, 0x10000036, 1) = int_and((unique, 0x10000039, 1), (const, 0x1f, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000039, 1), (const, 0x1f, 1) | inferred |
| 23 | 0x427254 | (unique, 0x74700, 1) = int_or((unique, 0x10000036, 1), (const, 0xc0, 1)) | (unique, 0x74700, 1) | (unique, 0x10000036, 1), (const, 0xc0, 1) | inferred |
| 24 | 0x427258 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 25 | 0x42725c | (unique, 0x10000039, 1) = subpiece((unique, 0x2a200, 4), (const, 0x0, 4)) | (unique, 0x10000039, 1) | (unique, 0x2a200, 4), (const, 0x0, 4) | inferred |
| 26 | 0x427260 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 27 | 0x427264 | branch((ram, 0x427288, 1)) |  | (ram, 0x427288, 1) | inferred |
| 28 | 0x427268 | (unique, 0x50c00, 4) = int_right((register, 0x4048, 4), (const, 0xc, 4)) | (unique, 0x50c00, 4) | (register, 0x4048, 4), (const, 0xc, 4) | inferred |
| 29 | 0x427270 | (unique, 0x74700, 1) = int_or((unique, 0x1000003c, 1), (const, 0xe0, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003c, 1), (const, 0xe0, 1) | inferred |
| 30 | 0x427274 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 31 | 0x427278 | (unique, 0x2a200, 4) = int_right((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x2a200, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 32 | 0x427278 | (unique, 0x1000003f, 1) = int_and((unique, 0x10000042, 1), (const, 0x3f, 1)) | (unique, 0x1000003f, 1) | (unique, 0x10000042, 1), (const, 0x3f, 1) | inferred |
| 33 | 0x427278 | (unique, 0x74700, 1) = int_or((unique, 0x1000003f, 1), (const, 0x80, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003f, 1), (const, 0x80, 1) | inferred |
| 34 | 0x42727c | (unique, 0x1000003c, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000003c, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x427280 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 36 | 0x427284 | (unique, 0x10000042, 1) = subpiece((unique, 0x2a200, 4), (const, 0x0, 4)) | (unique, 0x10000042, 1) | (unique, 0x2a200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x427288 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 38 | 0x427288 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x427288 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x74700, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 40 | 0x427288 | (stack, 0xffffffffffffffcd, 1) = phi((stack, 0xffffffffffffffcd, 1), (unique, 0x74700, 1)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (unique, 0x74700, 1) | inferred |
| 41 | 0x42728c | (unique, 0x2a400, 4) = int_and((register, 0x4048, 4), (const, 0x3f, 4)) | (unique, 0x2a400, 4) | (register, 0x4048, 4), (const, 0x3f, 4) | inferred |
| 42 | 0x42728c | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xffffff80, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xffffff80, 4) | inferred |
| 43 | 0x427290 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 44 | 0x427290 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 45 | 0x427290 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 46 | 0x427290 | (unique, 0x1000001d, 4) = phi((register, 0x4048, 4), (unique, 0x2a700, 4)) | (unique, 0x1000001d, 4) | (register, 0x4048, 4), (unique, 0x2a700, 4) | inferred |
| 47 | 0x427290 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 48 | 0x427290 | (stack, 0xffffffffffffffcd, 1) = phi((stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1) | inferred |
| 49 | 0x427298 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 50 | 0x427298 | (unique, 0x74900, 1) = subpiece((unique, 0x1000001d, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x1000001d, 4), (const, 0x0, 4) | inferred |
| 51 | 0x427298 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x5d, 4) | inferred |
| 52 | 0x427298 | (stack, 0xffffffffffffffcd, 1) = indirect((stack, 0xffffffffffffffcd, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (const, 0x5d, 4) | inferred |
| 53 | 0x427298 | (unique, 0x1000005e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x1000005e, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 54 | 0x427298 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 55 | 0x42729c | (unique, 0x2200, 1) = int_slessequal((register, 0x4010, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (register, 0x4010, 4), (unique, 0x23d00, 4) | inferred |
| 56 | 0x42729c | if ((unique, 0x2200, 1)) goto (ram, 0x4272dc, 1) |  | (ram, 0x4272dc, 1), (unique, 0x2200, 1) | inferred |
| 57 | 0x4272a4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 58 | 0x4272a4 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4272a8 | (unique, 0x4100, 1) = int_less((register, 0x4050, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4050, 4), (const, 0x2, 4) | inferred |
| 60 | 0x4272a8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 61 | 0x4272a8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 62 | 0x4272a8 | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 63 | 0x4272ac | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 64 | 0x4272ac | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 65 | 0x4272b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 66 | 0x4272b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 67 | 0x4272b8 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (un... | inferred |
| 68 | 0x4272b8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x8d, 4) | inferred |
| 69 | 0x4272b8 | (stack, 0xffffffffffffffcd, 1) = indirect((stack, 0xffffffffffffffcd, 1), (const, 0x8d, 4)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (const, 0x8d, 4) | inferred |
| 70 | 0x4272bc | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 71 | 0x4272bc | (register, 0x4048, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 4) | (unique, 0x4a700, 2) | inferred |
| 72 | 0x4272c4 | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4272c4 | if ((unique, 0x31300, 1)) goto (ram, 0x42722c, 1) |  | (ram, 0x42722c, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x4272c4 | (unique, 0x1000007a, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007a, 4) | (unique, 0x23d00, 4) | inferred |
| 75 | 0x4272c8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x4272cc | branch((ram, 0x4272e4, 1)) |  | (ram, 0x4272e4, 1) | inferred |
| 77 | 0x4272d0 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x4272d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 79 | 0x4272d8 | branch((ram, 0x4272e4, 1)) |  | (ram, 0x4272e4, 1) | inferred |
| 80 | 0x4272dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x4272e4 | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 82 | 0x4272e4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4272e4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 84 | 0x4272e4 | (register, 0x40b8, 4) = phi((unique, 0x1000007a, 4), (register, 0x4040, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x1000007a, 4), (register, 0x4040, 4), (register, 0x40b8, 4) | inferred |
| 85 | 0x4272e4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 86 | 0x4272f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x4272f8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -51 | local_33 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4271f8\n0x427214"]
    BB1["Block 1\n0x427218\n0x42721c"]
    BB2["Block 2\n0x4272d0\n0x4272d8"]
    BB3["Block 3\n0x427220\n0x427228"]
    BB4["Block 4\n0x42722c\n0x427234"]
    BB5["Block 5\n0x427248\n0x42724c"]
    BB6["Block 6\n0x427268\n0x427284"]
    BB7["Block 7\n0x427250\n0x427264"]
    BB8["Block 8\n0x427288\n0x42728c"]
    BB9["Block 9\n0x427238\n0x427244"]
    BB10["Block 10\n0x427290\n0x42729c"]
    BB11["Block 11\n0x4272dc\n0x4272e0"]
    BB12["Block 12\n0x4272a0\n0x4272a8"]
    BB13["Block 13\n0x4272a8\n0x4272a8"]
    BB14["Block 14\n0x4272a8\n0x4272c4"]
    BB15["Block 15\n0x4272c8\n0x4272cc"]
    BB16["Block 16\n0x4272e4\n0x4272f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB16
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4271f8 | 0x427214 | 0 | 2 |
| 1 | 0x427218 | 0x42721c | 1 | 2 |
| 2 | 0x4272d0 | 0x4272d8 | 2 | 1 |
| 3 | 0x427220 | 0x427228 | 1 | 1 |
| 4 | 0x42722c | 0x427234 | 2 | 2 |
| 5 | 0x427248 | 0x42724c | 1 | 2 |
| 6 | 0x427268 | 0x427284 | 1 | 1 |
| 7 | 0x427250 | 0x427264 | 1 | 1 |
| 8 | 0x427288 | 0x42728c | 2 | 1 |
| 9 | 0x427238 | 0x427244 | 1 | 1 |
| 10 | 0x427290 | 0x42729c | 2 | 2 |
| 11 | 0x4272dc | 0x4272e0 | 1 | 1 |
| 12 | 0x4272a0 | 0x4272a8 | 1 | 2 |
| 13 | 0x4272a8 | 0x4272a8 | 1 | 1 |
| 14 | 0x4272a8 | 0x4272c4 | 2 | 2 |
| 15 | 0x4272c8 | 0x4272cc | 1 | 1 |
| 16 | 0x4272e4 | 0x4272f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4271f8\n0x427217"]
    BB1["Block 1\n0x427218\n0x42721f"]
    BB2["Block 2\n0x427220\n0x42722b"]
    BB3["Block 3\n0x42722c\n0x427237"]
    BB4["Block 4\n0x427238\n0x427247"]
    BB5["Block 5\n0x427248\n0x42724f"]
    BB6["Block 6\n0x427250\n0x427267"]
    BB7["Block 7\n0x427268\n0x427287"]
    BB8["Block 8\n0x427288\n0x42728f"]
    BB9["Block 9\n0x427290\n0x42729f"]
    BB10["Block 10\n0x4272a0\n0x4272c7"]
    BB11["Block 11\n0x4272c8\n0x4272cf"]
    BB12["Block 12\n0x4272d0\n0x4272db"]
    BB13["Block 13\n0x4272dc\n0x4272e3"]
    BB14["Block 14\n0x4272e4\n0x4272fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4271f8 | 0x427217 | 8 |
| 1 | 0x427218 | 0x42721f | 2 |
| 2 | 0x427220 | 0x42722b | 3 |
| 3 | 0x42722c | 0x427237 | 3 |
| 4 | 0x427238 | 0x427247 | 4 |
| 5 | 0x427248 | 0x42724f | 2 |
| 6 | 0x427250 | 0x427267 | 6 |
| 7 | 0x427268 | 0x427287 | 8 |
| 8 | 0x427288 | 0x42728f | 2 |
| 9 | 0x427290 | 0x42729f | 4 |
| 10 | 0x4272a0 | 0x4272c7 | 10 |
| 11 | 0x4272c8 | 0x4272cf | 2 |
| 12 | 0x4272d0 | 0x4272db | 3 |
| 13 | 0x4272dc | 0x4272e3 | 2 |
| 14 | 0x4272e4 | 0x4272fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | utf16 | unsigned short * |
| parameter | utf8 | uchar * |
| parameter | bufferLen | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ConvertUTF16toUTF8["OS_ConvertUTF16toUTF8"]
    memcpy_callee["memcpy"]
    OS_ConvertUTF16toUTF8 -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4272b8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d780` | — | — | INDIRECTION | No | Yes |
| `0x8a2fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OS_ConvertUTF16toUTF8 | — | WRITE | Yes | Yes |
