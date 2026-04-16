# Function: `GxtStringCopy`

> **Qualified Name:** `CMessages::GxtStringCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b104` |
| **Signature** | `void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16 MaxLength)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x76b104` .. `0x76b1d3` |

## Function Metadata

**Comment:**

messages.cpp:99
DWARF DIE: 10ad9b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b104
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void GxtStringCopy(GxtChar * pDest, GxtChar * pSource, UInt16 MaxLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* messages.cpp:99
   DWARF DIE: 10ad9b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMessages::GxtStringCopy(GxtChar *pDest,GxtChar *pSource,UInt16 MaxLength)

{
  GxtChar *pGVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  uVar3 = MaxLength - 1;
  if (pSource == (GxtChar *)0x0) {
    uVar5 = MaxLength - 2;
    if (1 < MaxLength) {
      if (uVar3 < 0x10) {
        uVar6 = 0;
      }
      else {
        uVar2 = MaxLength + 0xf & 0xf;
        uVar4 = uVar3 - uVar2;
        if (uVar4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          if (((~uVar5 & 0xffff) != 0) && (uVar5 >> 0x10 == 0)) {
            uVar5 = 0;
            do {
              uVar6 = uVar5 & 0xfff0;
              uVar5 = uVar5 + 0x10;
              pGVar1 = pDest + uVar6;
              pGVar1[4] = 0;
              pGVar1[5] = 0;
              pGVar1[6] = 0;
              pGVar1[7] = 0;
              pGVar1[0] = 0;
              pGVar1[1] = 0;
              pGVar1[2] = 0;
              pGVar1[3] = 0;
              pGVar1[0xc] = 0;
              pGVar1[0xd] = 0;
              pGVar1[0xe] = 0;
              pGVar1[0xf] = 0;
              pGVar1[8] = 0;
              pGVar1[9] = 0;
              pGVar1[10] = 0;
              pGVar1[0xb] = 0;
            } while (uVar4 != uVar5);
            uVar6 = uVar4;
            if (uVar2 == 0) goto LAB_0076b1c8;
          }
        }
      }
      do {
        uVar4 = uVar6 + 1;
        pDest[uVar6 & 0xffff] = 0;
        uVar6 = uVar4;
      } while ((int)(uVar4 & 0xffff) < (int)uVar3);
      goto LAB_0076b1c8;
    }
  }
  else if (1 < MaxLength) {
    uVar4 = 0;
    do {
      uVar5 = uVar4 & 0xffff;
      if (pSource[uVar5] == 0) break;
      uVar4 = uVar4 + 1;
      pDest[uVar5] = pSource[uVar5];
    } while ((int)(uVar4 & 0xffff) < (int)uVar3);
    goto LAB_0076b1c8;
  }
  uVar4 = 0;
LAB_0076b1c8:
  pDest[uVar4 & 0xffff] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b104` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76b108` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 2 | `0x76b108` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x76b10c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x76b10c` | **CBRANCH** | `` | `(ram, 0x76b13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76b10c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x76b110` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 7 | `0x76b114` | **CBRANCH** | `` | `(ram, 0x76b154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x76b118` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x76b11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x76b11c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x76b11c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x76b11c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x76b120` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x76b120` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x76b124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x76b124` | **CBRANCH** | `` | `(ram, 0x76b1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x76b128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x76b12c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x76b130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 20 | `0x76b130` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x76b134` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | Signed integer less-than (<) |
| 22 | `0x76b134` | **CBRANCH** | `` | `(ram, 0x76b11c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76b134` | **CAST** | `(unique, 0x10000109, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 24 | `0x76b134` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 25 | `0x76b13c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 26 | `0x76b13c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 27 | `0x76b140` | **CBRANCH** | `` | `(ram, 0x76b154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76b144` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 29 | `0x76b148` | **CBRANCH** | `` | `(ram, 0x76b15c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x76b14c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x76b150` | **BRANCH** | `` | `(ram, 0x76b1b4, 1)` | Unconditional jump to target address |
| 32 | `0x76b150` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 33 | `0x76b154` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x76b158` | **BRANCH** | `` | `(ram, 0x76b1c8, 1)` | Unconditional jump to target address |
| 35 | `0x76b15c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Integer addition |
| 36 | `0x76b160` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 37 | `0x76b164` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 38 | `0x76b168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x76b168` | **CBRANCH** | `` | `(ram, 0x76b1b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76b16c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x7a800, 4)` | Bitwise NOT (one's complement) |
| 41 | `0x76b170` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 42 | `0x76b174` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x76b178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x76b178` | **CBRANCH** | `` | `(ram, 0x76b1b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x76b178` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 46 | `0x76b17c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x7a800, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x76b180` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x76b180` | **CBRANCH** | `` | `(ram, 0x76b1b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x76b180` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 50 | `0x76b184` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x76b18c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfff0, 4)` | Bitwise AND |
| 52 | `0x76b18c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x76b190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x76b194` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x76b194` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x76b198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 57 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2)` | Store value to memory address |
| 59 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x76b19c` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x76b19c` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x22800, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x76b19c` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x76b19c` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x22800, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 2)` | Store value to memory address |
| 68 | `0x76b19c` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x76b19c` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x76b19c` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76b19c` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x76b19c` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x76b19c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x22800, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76b19c` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x22800, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x76b19c` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x22800, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x76b19c` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x76b19c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x22800, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x76b19c` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x22800, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x76b19c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x22800, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x76b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 2)` | Store value to memory address |
| 89 | `0x76b1a0` | **CBRANCH** | `` | `(ram, 0x76b18c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x76b1a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x76b1a8` | **CBRANCH** | `` | `(ram, 0x76b1b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x76b1a8` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 93 | `0x76b1b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x76b1b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 95 | `0x76b1b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x76b1b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x76b1bc` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 98 | `0x76b1c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x76b1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 100 | `0x76b1c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x76b1c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | Signed integer less-than (<) |
| 102 | `0x76b1c4` | **CBRANCH** | `` | `(ram, 0x76b1b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 103 | `0x76b1c4` | **COPY** | `(unique, 0x100000f1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x76b1c4` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 105 | `0x76b1c4` | **CAST** | `(unique, 0x10000105, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 106 | `0x76b1c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 107 | `0x76b1c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x76b1cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x76b1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x76b1cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x76b1d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 142 | 202 | 60 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 481 | 513 | 32 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 33 | 447 | 414 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 107 | 518 | 411 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 144 | 521 | 377 |
| uVar4 | (register, 0x4048, 4) | ? | — | 61 | 447 | 386 |
| uVar4 | (register, 0x4048, 4) | ? | — | 20 | 447 | 427 |
| uVar4 | (register, 0x4048, 4) | ? | — | 445 | 446 | 1 |
| uVar4 | (register, 0x4048, 4) | ? | — | 447 | 454 | 7 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 2 | 525 | 523 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 167 | 176 | 9 |
| uVar6 | (unique, 0x100000ed, 4) | ? | — | 449 | 517 | 68 |
| uVar6 | (unique, 0x100000f1, 4) | ? | — | 449 | 518 | 69 |
| uVar6 | (unique, 0x100000f5, 4) | ? | — | 449 | 519 | 70 |
| uVar6 | (unique, 0x100000f9, 4) | ? | — | 449 | 520 | 71 |
| uVar6 | (unique, 0x100000fd, 4) | ? | — | 449 | 521 | 72 |
| uVar6 | (register, 0x4048, 4) | ? | — | 102 | 449 | 347 |
| uVar6 | (register, 0x4048, 4) | ? | — | 449 | 450 | 1 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 172 | 467 | 295 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 20 | 488 | 468 |
| uVar5 | (unique, 0x7a800, 4) | ? | — | 78 | 156 | 78 |
| uVar5 | (register, 0x4048, 4) | ? | — | 167 | 467 | 300 |
| uVar5 | (register, 0x4048, 4) | ? | — | 466 | 467 | 1 |
| pSource | (register, 0x4008, 8) | ? | — | 4 | 479 | 475 |
| pDest | (register, 0x4000, 8) | ? | — | 480 | 486 | 6 |
| MaxLength | (register, 0x4010, 2) | ? | — | 360 | 444 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSource | GxtChar * | 1 |
| pDest | GxtChar * | 1 |
| MaxLength | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 4) | 0x76b1c8 | INT_AND@0x76b1c8 |
| uVar4 | (register, 0x4048, 4) | 0x76b11c | INT_AND@0x76b11c, INT_ADD@0x76b128, MULTIEQUAL@0x76b1c8 |
| uVar6 | (register, 0x4048, 4) | 0x76b1b4 | INT_AND@0x76b1b4, INT_ADD@0x76b1b8 |
| uVar5 | (register, 0x4048, 4) | 0x76b18c | INT_AND@0x76b18c, INT_ADD@0x76b190 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 88

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b104 | — |
| block_1 | BlockNode | B1 | 0x76b13c | — |
| block_2 | BlockNode | B2 | 0x76b144 | — |
| block_3 | BlockNode | B3 | 0x76b15c | — |
| block_4 | BlockNode | B4 | 0x76b1b0 | — |
| block_5 | BlockNode | B5 | 0x76b16c | — |
| block_6 | BlockNode | B6 | 0x76b17c | — |
| block_7 | BlockNode | B7 | 0x76b184 | — |
| block_8 | BlockNode | B8 | 0x76b18c | — |
| block_9 | BlockNode | B9 | 0x76b1a4 | — |
| block_10 | BlockNode | B10 | 0x76b14c | — |
| block_11 | BlockNode | B11 | 0x76b1b4 | — |
| block_12 | BlockNode | B12 | 0x76b110 | — |
| block_13 | BlockNode | B13 | 0x76b118 | — |
| block_14 | BlockNode | B14 | 0x76b11c | — |
| block_15 | BlockNode | B15 | 0x76b128 | — |
| block_16 | BlockNode | B16 | 0x76b154 | — |
| block_17 | BlockNode | B17 | 0x76b1c8 | — |
| stmt_0 | StmtNode | assignment | 0x76b104 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b108 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76b108 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b10c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x76b10c | 4 |
| expr_9 | ExprNode | None (ram, 0x76b13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b10c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b110 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x76b114 | 7 |
| expr_15 | ExprNode | None (ram, 0x76b154, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b118 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b11c | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b11c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76b11c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76b11c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x76b120 | 13 |
| expr_27 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b120 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x76b124 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x76b124 | 16 |
| expr_33 | ExprNode | None (ram, 0x76b1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x76b128 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b12c | 18 |
| expr_37 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x76b130 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b130 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x76b134 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x76b134 | 22 |
| expr_45 | ExprNode | None (ram, 0x76b11c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x76b134 | 23 |
| expr_47 | ExprNode | (unique, 0x10000109, 4) (unique, 0x9700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b134 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76b13c | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76b13c | 26 |
| expr_53 | ExprNode | (unique, 0x7a800, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x76b140 | 27 |
| expr_55 | ExprNode | None (ram, 0x76b154, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x76b144 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x76b148 | 29 |
| expr_59 | ExprNode | None (ram, 0x76b15c, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x76b14c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x76b150 | 31 |
| expr_63 | ExprNode | None (ram, 0x76b1b4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76b150 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76b154 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x76b158 | 34 |
| expr_69 | ExprNode | None (ram, 0x76b1c8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x76b15c | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76b160 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b164 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76b168 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x76b168 | 39 |
| expr_79 | ExprNode | None (ram, 0x76b1b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b16c | 40 |
| expr_81 | ExprNode | (unique, 0x56300, 4) (unique, 0x7a800, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76b170 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b174 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x76b178 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x76b178 | 44 |
| expr_89 | ExprNode | None (ram, 0x76b1b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b178 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f5, 4) (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b17c | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 4) (unique, 0x7a800, 4), (const, 0x10, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76b180 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x76b180 | 48 |
| expr_97 | ExprNode | None (ram, 0x76b1b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76b180 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f9, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x76b184 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76b18c | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xfff0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76b18c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b190 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76b194 | 54 |
| expr_109 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76b194 | 55 |
| expr_111 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76b198 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | store | 0x76b19c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | store | 0x76b19c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | store | 0x76b19c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | store | 0x76b19c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b19c | 61 |
| expr_123 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b19c | 62 |
| expr_125 | ExprNode | (unique, 0x10000075, 8) (unique, 0x22800, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76b19c | 63 |
| expr_127 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b19c | 64 |
| expr_129 | ExprNode | (unique, 0x10000085, 8) (unique, 0x22800, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | store | 0x76b19c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | store | 0x76b19c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | store | 0x76b19c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x76b19c | 68 |
| expr_137 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x22800, 8), (const, 0x0, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76b19c | 69 |
| expr_139 | ExprNode | (unique, 0x10000095, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b19c | 70 |
| expr_141 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76b19c | 71 |
| expr_143 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | store | 0x76b19c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | store | 0x76b19c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | store | 0x76b19c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x76b19c | 75 |
| expr_151 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76b19c | 76 |
| expr_153 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x22800, 8), (const, 0xd, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b19c | 77 |
| expr_155 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x22800, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b19c | 78 |
| expr_157 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x22800, 8), (const, 0xf, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | store | 0x76b19c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | store | 0x76b19c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | store | 0x76b19c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x76b19c | 82 |
| expr_165 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76b19c | 83 |
| expr_167 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x22800, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76b19c | 84 |
| expr_169 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x76b19c | 85 |
| expr_171 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x22800, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | store | 0x76b19c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | store | 0x76b19c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | store | 0x76b19c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x76b1a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x76b18c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x76b1a8 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x76b1a8 | 91 |
| expr_183 | ExprNode | None (ram, 0x76b1b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b1a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x79a00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76b1b0 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b1b4 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b1b4 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (uniq... | — | — |
| stmt_192 | StmtNode | assignment | 0x76b1b8 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b1bc | 97 |
| expr_195 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76b1c0 | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_198 | StmtNode | store | 0x76b1c0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x76b1c0 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76b1c4 | 101 |
| expr_203 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000101, 4), (unique, 0x10000105, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x76b1c4 | 102 |
| expr_205 | ExprNode | None (ram, 0x76b1b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b1c4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76b1c4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000101, 4) (unique, 0x9700, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b1c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000105, 4) (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76b1c8 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76b1c8 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x76b1cc | 108 |
| expr_217 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_218 | StmtNode | store | 0x76b1cc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x76b1cc | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | return | 0x76b1d0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b104 | (register, 0x4010, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4010, 4) | (register, 0x4010, 2) | inferred |
| 1 | 0x76b108 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 2 | 0x76b108 | (register, 0x4048, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 4) | (register, 0x4010, 2) | inferred |
| 3 | 0x76b10c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76b10c | if ((unique, 0x31600, 1)) goto (ram, 0x76b13c, 1) |  | (ram, 0x76b13c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x76b10c | (register, 0x4048, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 4) | (register, 0x4010, 2) | inferred |
| 6 | 0x76b110 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x76b114 | if ((register, 0x105, 1)) goto (ram, 0x76b154, 1) |  | (ram, 0x76b154, 1), (register, 0x105, 1) | inferred |
| 8 | 0x76b118 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x76b11c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x76b11c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x76b11c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x76b11c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x76b120 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x76b120 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 15 | 0x76b124 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 16 | 0x76b124 | if ((unique, 0x31500, 1)) goto (ram, 0x76b1c8, 1) |  | (ram, 0x76b1c8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x76b128 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 18 | 0x76b12c | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x76b130 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 20 | 0x76b130 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 21 | 0x76b134 | (unique, 0x2800, 1) = int_sless((unique, 0x10000109, 4), (unique, 0x1000010d, 4)) | (unique, 0x2800, 1) | (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | inferred |
| 22 | 0x76b134 | if ((unique, 0x2800, 1)) goto (ram, 0x76b11c, 1) |  | (ram, 0x76b11c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x76b134 | (unique, 0x10000109, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000109, 4) | (unique, 0x9700, 4) | inferred |
| 24 | 0x76b134 | (unique, 0x1000010d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x76b13c | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x76b13c | (unique, 0x7a800, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 27 | 0x76b140 | if ((register, 0x105, 1)) goto (ram, 0x76b154, 1) |  | (ram, 0x76b154, 1), (register, 0x105, 1) | inferred |
| 28 | 0x76b144 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 29 | 0x76b148 | if ((register, 0x105, 1)) goto (ram, 0x76b15c, 1) |  | (ram, 0x76b15c, 1), (register, 0x105, 1) | inferred |
| 30 | 0x76b14c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x76b150 | branch((ram, 0x76b1b4, 1)) |  | (ram, 0x76b1b4, 1) | inferred |
| 32 | 0x76b150 | (unique, 0x100000ed, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000ed, 4) | (register, 0x4048, 4) | inferred |
| 33 | 0x76b154 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x76b158 | branch((ram, 0x76b1c8, 1)) |  | (ram, 0x76b1c8, 1) | inferred |
| 35 | 0x76b15c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0xf, 4) | exact |
| 36 | 0x76b160 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 37 | 0x76b164 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x24300, 4) | exact |
| 38 | 0x76b168 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x76b168 | if ((unique, 0x31500, 1)) goto (ram, 0x76b1b0, 1) |  | (ram, 0x76b1b0, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x76b16c | (unique, 0x56300, 4) = int_negate((unique, 0x7a800, 4)) | (unique, 0x56300, 4) | (unique, 0x7a800, 4) | inferred |
| 41 | 0x76b170 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 42 | 0x76b174 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x76b178 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 44 | 0x76b178 | if ((unique, 0x31500, 1)) goto (ram, 0x76b1b4, 1) |  | (ram, 0x76b1b4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x76b178 | (unique, 0x100000f5, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000f5, 4) | (register, 0x4048, 4) | inferred |
| 46 | 0x76b17c | (unique, 0x50c00, 4) = int_right((unique, 0x7a800, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x7a800, 4), (const, 0x10, 4) | inferred |
| 47 | 0x76b180 | (unique, 0x31300, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x76b180 | if ((unique, 0x31300, 1)) goto (ram, 0x76b1b4, 1) |  | (ram, 0x76b1b4, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x76b180 | (unique, 0x100000f9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000f9, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x76b184 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x76b18c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xfff0, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xfff0, 4) | inferred |
| 52 | 0x76b18c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 53 | 0x76b190 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | exact |
| 54 | 0x76b194 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 55 | 0x76b194 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 56 | 0x76b198 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x76b19c | *((unique, 0x1000006d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (const, 0x0, 2) | exact |
| 58 | 0x76b19c | *((unique, 0x1000008d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 2) | exact |
| 59 | 0x76b19c | *((unique, 0x100000ad, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 2) | exact |
| 60 | 0x76b19c | *((unique, 0x100000cd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 2) | exact |
| 61 | 0x76b19c | (unique, 0x1000006d, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000006d, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 62 | 0x76b19c | (unique, 0x10000075, 8) = ptradd((unique, 0x22800, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000075, 8) | (unique, 0x22800, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 63 | 0x76b19c | (unique, 0x1000007d, 8) = ptradd((unique, 0x22800, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x1000007d, 8) | (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 64 | 0x76b19c | (unique, 0x10000085, 8) = ptradd((unique, 0x22800, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000085, 8) | (unique, 0x22800, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 65 | 0x76b19c | *((unique, 0x10000075, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 2) | exact |
| 66 | 0x76b19c | *((unique, 0x1000007d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 2) | exact |
| 67 | 0x76b19c | *((unique, 0x10000085, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (const, 0x0, 2) | exact |
| 68 | 0x76b19c | (unique, 0x1000008d, 8) = ptradd((unique, 0x22800, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000008d, 8) | (unique, 0x22800, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 69 | 0x76b19c | (unique, 0x10000095, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000095, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 70 | 0x76b19c | (unique, 0x1000009d, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000009d, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 71 | 0x76b19c | (unique, 0x100000a5, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100000a5, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 72 | 0x76b19c | *((unique, 0x10000095, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (const, 0x0, 2) | exact |
| 73 | 0x76b19c | *((unique, 0x1000009d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (const, 0x0, 2) | exact |
| 74 | 0x76b19c | *((unique, 0x100000a5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 2) | exact |
| 75 | 0x76b19c | (unique, 0x100000ad, 8) = ptradd((unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x100000ad, 8) | (unique, 0x22800, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 76 | 0x76b19c | (unique, 0x100000b5, 8) = ptradd((unique, 0x22800, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100000b5, 8) | (unique, 0x22800, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 77 | 0x76b19c | (unique, 0x100000bd, 8) = ptradd((unique, 0x22800, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100000bd, 8) | (unique, 0x22800, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 78 | 0x76b19c | (unique, 0x100000c5, 8) = ptradd((unique, 0x22800, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x100000c5, 8) | (unique, 0x22800, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 79 | 0x76b19c | *((unique, 0x100000b5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 2) | exact |
| 80 | 0x76b19c | *((unique, 0x100000bd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 2) | exact |
| 81 | 0x76b19c | *((unique, 0x100000c5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 2) | exact |
| 82 | 0x76b19c | (unique, 0x100000cd, 8) = ptradd((unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100000cd, 8) | (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 83 | 0x76b19c | (unique, 0x100000d5, 8) = ptradd((unique, 0x22800, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x100000d5, 8) | (unique, 0x22800, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 84 | 0x76b19c | (unique, 0x100000dd, 8) = ptradd((unique, 0x22800, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x100000dd, 8) | (unique, 0x22800, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 85 | 0x76b19c | (unique, 0x100000e5, 8) = ptradd((unique, 0x22800, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x100000e5, 8) | (unique, 0x22800, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 86 | 0x76b19c | *((unique, 0x100000d5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 2) | exact |
| 87 | 0x76b19c | *((unique, 0x100000dd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 2) | exact |
| 88 | 0x76b19c | *((unique, 0x100000e5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 2) | exact |
| 89 | 0x76b1a0 | if ((register, 0x108, 1)) goto (ram, 0x76b18c, 1) |  | (ram, 0x76b18c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x76b1a8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 91 | 0x76b1a8 | if ((unique, 0x31300, 1)) goto (ram, 0x76b1b4, 1) |  | (ram, 0x76b1b4, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x76b1a8 | (unique, 0x100000fd, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100000fd, 4) | (unique, 0x79a00, 4) | inferred |
| 93 | 0x76b1b0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x76b1b4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 95 | 0x76b1b4 | (register, 0x4048, 4) = phi((unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000f5, 4), (unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000... | inferred |
| 96 | 0x76b1b8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 97 | 0x76b1bc | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 98 | 0x76b1c0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 99 | 0x76b1c0 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 100 | 0x76b1c0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 101 | 0x76b1c4 | (unique, 0x2800, 1) = int_sless((unique, 0x10000101, 4), (unique, 0x10000105, 4)) | (unique, 0x2800, 1) | (unique, 0x10000101, 4), (unique, 0x10000105, 4) | inferred |
| 102 | 0x76b1c4 | if ((unique, 0x2800, 1)) goto (ram, 0x76b1b4, 1) |  | (ram, 0x76b1b4, 1), (unique, 0x2800, 1) | inferred |
| 103 | 0x76b1c4 | (unique, 0x100000f1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000f1, 4) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x76b1c4 | (unique, 0x10000101, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000101, 4) | (unique, 0x9700, 4) | inferred |
| 105 | 0x76b1c4 | (unique, 0x10000105, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000105, 4) | (unique, 0x78c00, 4) | inferred |
| 106 | 0x76b1c8 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 107 | 0x76b1c8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4), (unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4),... | inferred |
| 108 | 0x76b1cc | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 109 | 0x76b1cc | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 110 | 0x76b1cc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 111 | 0x76b1d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x76b104\n0x76b10c"]
    BB1["Block 1\n0x76b13c\n0x76b140"]
    BB2["Block 2\n0x76b144\n0x76b148"]
    BB3["Block 3\n0x76b15c\n0x76b168"]
    BB4["Block 4\n0x76b1b0\n0x76b1b0"]
    BB5["Block 5\n0x76b16c\n0x76b178"]
    BB6["Block 6\n0x76b17c\n0x76b180"]
    BB7["Block 7\n0x76b184\n0x76b188"]
    BB8["Block 8\n0x76b18c\n0x76b1a0"]
    BB9["Block 9\n0x76b1a4\n0x76b1a8"]
    BB10["Block 10\n0x76b14c\n0x76b150"]
    BB11["Block 11\n0x76b1b4\n0x76b1c4"]
    BB12["Block 12\n0x76b110\n0x76b114"]
    BB13["Block 13\n0x76b118\n0x76b118"]
    BB14["Block 14\n0x76b11c\n0x76b124"]
    BB15["Block 15\n0x76b128\n0x76b134"]
    BB16["Block 16\n0x76b154\n0x76b158"]
    BB17["Block 17\n0x76b1c8\n0x76b1d0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB14
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b104 | 0x76b10c | 0 | 2 |
| 1 | 0x76b13c | 0x76b140 | 1 | 2 |
| 2 | 0x76b144 | 0x76b148 | 1 | 2 |
| 3 | 0x76b15c | 0x76b168 | 1 | 2 |
| 4 | 0x76b1b0 | 0x76b1b0 | 1 | 1 |
| 5 | 0x76b16c | 0x76b178 | 1 | 2 |
| 6 | 0x76b17c | 0x76b180 | 1 | 2 |
| 7 | 0x76b184 | 0x76b188 | 1 | 1 |
| 8 | 0x76b18c | 0x76b1a0 | 2 | 2 |
| 9 | 0x76b1a4 | 0x76b1a8 | 1 | 2 |
| 10 | 0x76b14c | 0x76b150 | 1 | 1 |
| 11 | 0x76b1b4 | 0x76b1c4 | 6 | 2 |
| 12 | 0x76b110 | 0x76b114 | 1 | 2 |
| 13 | 0x76b118 | 0x76b118 | 1 | 1 |
| 14 | 0x76b11c | 0x76b124 | 2 | 2 |
| 15 | 0x76b128 | 0x76b134 | 1 | 2 |
| 16 | 0x76b154 | 0x76b158 | 2 | 1 |
| 17 | 0x76b1c8 | 0x76b1d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x76b104\n0x76b10f"]
    BB1["Block 1\n0x76b110\n0x76b117"]
    BB2["Block 2\n0x76b118\n0x76b11b"]
    BB3["Block 3\n0x76b11c\n0x76b127"]
    BB4["Block 4\n0x76b128\n0x76b137"]
    BB5["Block 5\n0x76b138\n0x76b13b"]
    BB6["Block 6\n0x76b13c\n0x76b143"]
    BB7["Block 7\n0x76b144\n0x76b14b"]
    BB8["Block 8\n0x76b14c\n0x76b153"]
    BB9["Block 9\n0x76b154\n0x76b15b"]
    BB10["Block 10\n0x76b15c\n0x76b16b"]
    BB11["Block 11\n0x76b16c\n0x76b17b"]
    BB12["Block 12\n0x76b17c\n0x76b183"]
    BB13["Block 13\n0x76b184\n0x76b18b"]
    BB14["Block 14\n0x76b18c\n0x76b1a3"]
    BB15["Block 15\n0x76b1a4\n0x76b1ab"]
    BB16["Block 16\n0x76b1ac\n0x76b1af"]
    BB17["Block 17\n0x76b1b0\n0x76b1b3"]
    BB18["Block 18\n0x76b1b4\n0x76b1c7"]
    BB19["Block 19\n0x76b1c8\n0x76b1d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b104 | 0x76b10f | 3 |
| 1 | 0x76b110 | 0x76b117 | 2 |
| 2 | 0x76b118 | 0x76b11b | 1 |
| 3 | 0x76b11c | 0x76b127 | 3 |
| 4 | 0x76b128 | 0x76b137 | 4 |
| 5 | 0x76b138 | 0x76b13b | 1 |
| 6 | 0x76b13c | 0x76b143 | 2 |
| 7 | 0x76b144 | 0x76b14b | 2 |
| 8 | 0x76b14c | 0x76b153 | 2 |
| 9 | 0x76b154 | 0x76b15b | 2 |
| 10 | 0x76b15c | 0x76b16b | 4 |
| 11 | 0x76b16c | 0x76b17b | 4 |
| 12 | 0x76b17c | 0x76b183 | 2 |
| 13 | 0x76b184 | 0x76b18b | 2 |
| 14 | 0x76b18c | 0x76b1a3 | 6 |
| 15 | 0x76b1a4 | 0x76b1ab | 2 |
| 16 | 0x76b1ac | 0x76b1af | 1 |
| 17 | 0x76b1b0 | 0x76b1b3 | 1 |
| 18 | 0x76b1b4 | 0x76b1c7 | 5 |
| 19 | 0x76b1c8 | 0x76b1d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 2 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSource | GxtChar * |
| parameter | pDest | GxtChar * |
| parameter | MaxLength | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GxtStringCopy["GxtStringCopy"]
    GxtStringCopy_caller["GxtStringCopy"]
    GxtStringCopy_caller --> GxtStringCopy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtStringCopy` | `CMessages` | `0x325cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f08` | — | — | DATA | No | Yes |
| `0x325cbc` | CMessages::GxtStringCopy | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8846f0` | — | — | INDIRECTION | No | Yes |
| `0x901f08` | — | — | DATA | No | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

