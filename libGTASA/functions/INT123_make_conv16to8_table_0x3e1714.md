# Function: `INT123_make_conv16to8_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1714` |
| **Signature** | `int INT123_make_conv16to8_table(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x3e1714` .. `0x3e1917` |

## Function Metadata

**Comment:**

tabinit.c:239
DWARF DIE: 1f6e04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1714
 * Signature: int INT123_make_conv16to8_table(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: log @ 0x31c5a0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: double | double
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong | ulong
 * TYPE: uchar * | uchar
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* tabinit.c:239
   DWARF DIE: 1f6e04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_make_conv16to8_table(mpg123_handle *fr)

{
  uint uVar1;
  uint param4;
  uchar *puVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  
                    /* Unresolved local var: double mul@[???]
                       Unresolved local var: int mode@[???]
                       Unresolved local var: int i@[???] */
  iVar4 = (fr->af).encoding;
  if (fr->conv16to8_buf == (uchar *)0x0) {
    puVar2 = malloc(0x2000);
    fr->conv16to8_buf = puVar2;
    if (puVar2 == (uchar *)0x0) {
      fr->err = 4;
      if (((byte)(fr->p).flags >> 5 & 1) != 0) {
        return -1;
      }
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/tabinit.c:%i] error: Can\'t allocate 16 to 8 converter table!\n"
              ,0xfd);
      return -1;
    }
    fr->conv16to8 = puVar2 + 0x1000;
  }
  if (iVar4 == 1) {
    uVar3 = 0xfffffffffffff000;
    do {
      fr->conv16to8[uVar3] = (char)(uVar3 >> 5) + 0x80;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1000);
  }
  else if (iVar4 == 0x82) {
    uVar3 = 0xfffffffffffff000;
    do {
      fr->conv16to8[uVar3] = (uchar)(uVar3 >> 5);
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1000);
  }
  else if (iVar4 == 4) {
    lVar5 = -0x1000;
    do {
      iVar4 = (int)lVar5;
      dVar6 = (double)iVar4 * 255.0 * 8.0;
      dVar7 = -(dVar6 * 3.0517578125e-05);
      if (-1 < lVar5) {
        dVar7 = dVar6 * 3.0517578125e-05;
      }
      dVar7 = log(dVar7 + 1.0);
      param4 = ((iVar4 >> 0x1f & 0xffffff80U) + 0xff) - (int)(dVar7 * 22.902783774112294);
      if ((0xff < param4) && (((byte)(fr->p).flags >> 5 & 1) == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int c1@[???]
                       Unresolved local var: double m@[???] */
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/tabinit.c:%i] error: Converror %d %d\n"
                ,0x10d,iVar4,param4);
      }
      uVar1 = 2;
      if (param4 != 0) {
        uVar1 = param4;
      }
      fr->conv16to8[lVar5] = (uchar)uVar1;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x1000);
  }
  else {
    lVar5 = -0x1000;
    do {
      fr->conv16to8[lVar5] = '\0';
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x1000);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1740` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3e1740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4aa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e1744` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 3 | `0x3e1744` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e1744` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e1748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3e1748` | **CBRANCH** | `` | `(ram, 0x3e17a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3e1754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x82, 4)` | Integer equality comparison (==) |
| 8 | `0x3e1758` | **CBRANCH** | `` | `(ram, 0x3e17ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3e175c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x3e1760` | **CBRANCH** | `` | `(ram, 0x3e180c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3e178c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xfffffffffffff000, 8)` | Direct copy/assignment of a value |
| 12 | `0x3e1798` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e1798` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e17a4` | **BRANCH** | `` | `(ram, 0x3e1844, 1)` | Unconditional jump to target address |
| 15 | `0x3e17ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2000, 8)` | Direct function call |
| 16 | `0x3e17ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3e17b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x3e17b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3e17b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4aa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e17b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x3e17b4` | **CBRANCH** | `` | `(ram, 0x3e18d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3e17b8` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x1000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e17bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23a00, 8)` | Store value to memory address |
| 24 | `0x3e17bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3e17bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e17c0` | **INT_EQUAL** | `(unique, 0x10000143, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 27 | `0x3e17c4` | **CBRANCH** | `` | `(ram, 0x3e1754, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3e17c4` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3e17c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffff000, 8)` | Direct copy/assignment of a value |
| 30 | `0x3e17cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3e17cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3e17cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000144, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3e17cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3e17d0` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x3e17d4` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x100000a8, 1), (const, 0x80, 1)` | Integer addition |
| 36 | `0x3e17d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3e17d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 38 | `0x3e17d8` | **SUBPIECE** | `(unique, 0x100000a8, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3e17d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3e17dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x3e17e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 42 | `0x3e17e4` | **CBRANCH** | `` | `(ram, 0x3e17cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3e17ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffff000, 8)` | Direct copy/assignment of a value |
| 44 | `0x3e17f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3e17f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3e17f0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000144, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3e17f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3e17f4` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 49 | `0x3e17f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3e17f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000009e, 1)` | Store value to memory address |
| 51 | `0x3e17f8` | **SUBPIECE** | `(unique, 0x1000009e, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x3e17f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3e17fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x3e1800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3e1804` | **CBRANCH** | `` | `(ram, 0x3e17f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3e180c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffff000, 8)` | Direct copy/assignment of a value |
| 57 | `0x3e1810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3e1810` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e1810` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000144, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3e1810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3e1814` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3e1814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x3e1814` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3e1818` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x3e181c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 66 | `0x3e1820` | **CBRANCH** | `` | `(ram, 0x3e1810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3e183c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b7, 8), (con...` | Direct function call |
| 68 | `0x3e183c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3e183c` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x81e67d, 8)` | Direct copy/assignment of a value |
| 70 | `0x3e1840` | **BRANCH** | `` | `(ram, 0x3e1890, 1)` | Unconditional jump to target address |
| 71 | `0x3e1844` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x40a0, 4)` | P-code operation |
| 72 | `0x3e1844` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x3e1844` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3e1844` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000144, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3e1848` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x406fe00000000000, 8)` | Floating-point multiplication |
| 76 | `0x3e184c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4020000000000000, 8)` | Floating-point multiplication |
| 77 | `0x3e1850` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 78 | `0x3e1854` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 79 | `0x3e1858` | **FLOAT_MULT** | `(unique, 0x19a100, 8)` | `(register, 0x5000, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 80 | `0x3e1858` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(unique, 0x19a100, 8)` | Floating-point negation (unary minus) |
| 81 | `0x3e185c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40a0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 82 | `0x3e1860` | **CBRANCH** | `` | `(ram, 0x3e1864, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3e1860` | **COPY** | `(unique, 0x10000166, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 84 | `0x3e1860` | **COPY** | `(unique, 0x1000016e, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 85 | `0x3e1864` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xffffff80, 4)` | Bitwise AND |
| 86 | `0x3e1864` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000166, 8), (unique, 0x1000016e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3e1868` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ff0000000000000, 8)` | Floating-point addition |
| 88 | `0x3e186c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xff, 4)` | Integer addition |
| 89 | `0x3e1870` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x31c5a0, 8), (register, 0x5000, 8)` | Direct function call |
| 90 | `0x3e1870` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3e1874` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4036e71cd6612bf8, 8)` | Floating-point multiplication |
| 92 | `0x3e1878` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 93 | `0x3e187c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 94 | `0x3e1880` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x3e1884` | **CBRANCH** | `` | `(ram, 0x3e1890, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3e1888` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 97 | `0x3e1888` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x3e188c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x3e188c` | **CBRANCH** | `` | `(ram, 0x3e1828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3e188c` | **INT_RIGHT** | `(unique, 0x100000a0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x3e188c` | **INT_AND** | `(unique, 0x100000a1, 1)` | `(unique, 0x100000a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x3e1890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x3e1890` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3e1890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3e1894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x3e1898` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3e1898` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3e1898` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 109 | `0x3e1898` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 110 | `0x3e1898` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 111 | `0x3e189c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e189c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 113 | `0x3e189c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x3e189c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3e18a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x3e18a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Integer inequality comparison (!=) |
| 117 | `0x3e18a8` | **CBRANCH** | `` | `(ram, 0x3e1844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3e18ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3e18b0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 120 | `0x3e18d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x3e18d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x3e18d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 123 | `0x3e18d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 124 | `0x3e18d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 125 | `0x3e18d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x3e18d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 127 | `0x3e18d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 128 | `0x3e18d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x3e18dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4)` | Store value to memory address |
| 130 | `0x3e18dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3e18dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3e18e4` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x3e18e4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3e18e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e18e4` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3e18e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x3e18e8` | **CBRANCH** | `` | `(ram, 0x3e18f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3e18e8` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3e18e8` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 140 | `0x3e190c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000af, 8), (con...` | Direct function call |
| 141 | `0x3e190c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3e190c` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x81e605, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param4 | (unique, 0x79a00, 4) | ? | — | 203 | 1513 | 1310 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 670 | 680 | 10 |
| uVar1 | (unique, 0x1000015e, 4) | ? | — | 670 | 1512 | 842 |
| uVar1 | (unique, 0x10000162, 4) | ? | — | 670 | 1513 | 843 |
| dVar7 | (unique, 0x10000166, 8) | ? | — | 1018 | 1514 | 496 |
| dVar7 | (unique, 0x1000016e, 8) | ? | — | 1018 | 1515 | 497 |
| dVar7 | (register, 0x5000, 8) | ? | — | 184 | 1018 | 834 |
| dVar7 | (register, 0x5000, 8) | ? | — | 196 | 197 | 1 |
| dVar6 | (register, 0x5000, 8) | ? | — | 146 | 164 | 18 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 346 | 919 | 573 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 250 | 983 | 733 |
| lVar5 | (register, 0x4040, 8) | ? | — | 341 | 919 | 578 |
| lVar5 | (register, 0x4040, 8) | ? | — | 333 | 919 | 586 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 154 | 983 | 829 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 113 | 983 | 870 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 51 | 469 | 418 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 138 | 976 | 838 |
| fr | (register, 0x4000, 8) | ? | — | 1476 | 1488 | 12 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 429 | 922 | 493 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 384 | 921 | 537 |
| uVar3 | (register, 0x4040, 8) | ? | — | 407 | 922 | 515 |
| uVar3 | (register, 0x4040, 8) | ? | — | 403 | 922 | 519 |
| uVar3 | (register, 0x4040, 8) | ? | — | 369 | 921 | 552 |
| uVar3 | (register, 0x4040, 8) | ? | — | 365 | 921 | 556 |
| puVar2 | (register, 0x4000, 8) | ? | — | 449 | 458 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3e1898 | SUBPIECE@0x3e189c |
| dVar7 | (register, 0x5000, 8) | 0x3e1864 | FLOAT_ADD@0x3e1868 |
| lVar5 | (register, 0x4040, 8) | 0x3e1810 | PTRADD@0x3e1814, INT_ADD@0x3e1818 |
| lVar5 | (register, 0x40a0, 8) | 0x3e1844 | SUBPIECE@0x3e1844, INT_SLESS@0x3e1850, PTRADD@0x3e189c, INT_ADD@0x3e18a0 |
| uVar3 | (register, 0x4040, 8) | 0x3e17cc | INT_RIGHT@0x3e17d0, PTRADD@0x3e17d8, INT_ADD@0x3e17dc |
| uVar3 | (register, 0x4040, 8) | 0x3e17f0 | INT_RIGHT@0x3e17f4, PTRADD@0x3e17f8, INT_ADD@0x3e17fc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 81

## Decompiler AST

Nodes: 312 | Edges: 311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1714 | — |
| block_1 | BlockNode | B1 | 0x3e17a8 | — |
| block_2 | BlockNode | B2 | 0x3e18d4 | — |
| block_3 | BlockNode | B3 | 0x3e18b0 | — |
| block_4 | BlockNode | B4 | 0x3e18b0 | — |
| block_5 | BlockNode | B5 | 0x3e17b8 | — |
| block_6 | BlockNode | B6 | 0x3e17c4 | — |
| block_7 | BlockNode | B7 | 0x3e17c8 | — |
| block_8 | BlockNode | B8 | 0x3e17cc | — |
| block_9 | BlockNode | B9 | 0x3e1754 | — |
| block_10 | BlockNode | B10 | 0x3e17ec | — |
| block_11 | BlockNode | B11 | 0x3e17f0 | — |
| block_12 | BlockNode | B12 | 0x3e175c | — |
| block_13 | BlockNode | B13 | 0x3e180c | — |
| block_14 | BlockNode | B14 | 0x3e1810 | — |
| block_15 | BlockNode | B15 | 0x3e1764 | — |
| block_16 | BlockNode | B16 | 0x3e1844 | — |
| block_17 | BlockNode | B17 | 0x3e1860 | — |
| block_18 | BlockNode | B18 | 0x3e1864 | — |
| block_19 | BlockNode | B19 | 0x3e1888 | — |
| block_20 | BlockNode | B20 | 0x3e1828 | — |
| block_21 | BlockNode | B21 | 0x3e1890 | — |
| block_22 | BlockNode | B22 | 0x3e1898 | — |
| block_23 | BlockNode | B23 | 0x3e1898 | — |
| block_24 | BlockNode | B24 | 0x3e18ac | — |
| stmt_0 | StmtNode | load | 0x3e1740 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e1740 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4aa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e1744 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1744 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1744 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1748 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3e1748 | 6 |
| expr_13 | ExprNode | None (ram, 0x3e17a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1754 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x82, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3e1758 | 8 |
| expr_17 | ExprNode | None (ram, 0x3e17ec, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e175c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3e1760 | 10 |
| expr_21 | ExprNode | None (ram, 0x3e180c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e178c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0xfffffffffffff000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1798 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e1798 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3e17a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e1844, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3e17ac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e17ac | 16 |
| expr_33 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1c1, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3e17b0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e17b0 | 18 |
| expr_37 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1c3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e17b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4aa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e17b4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3e17b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3e18d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e17b8 | 22 |
| expr_45 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x1000, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3e17bc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23a00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e17bc | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1cf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e17bc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e17c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000143, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3e17c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x3e1754, 1), (unique, 0x10000143, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e17c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000144, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e17c8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffff000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3e17cc | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e17cc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e17cc | 32 |
| expr_65 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e17cc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e17d0 | 34 |
| expr_69 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e17d4 | 35 |
| expr_71 | ExprNode | (unique, 0x74900, 1) (unique, 0x100000a8, 1), (const, 0x80, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e17d8 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | store | 0x3e17d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e17d8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e17d8 | 39 |
| expr_79 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e17dc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e17e0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3e17e4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3e17cc, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e17ec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffff000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3e17f0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e17f0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e17f0 | 46 |
| expr_93 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e17f0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e17f4 | 48 |
| expr_97 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e17f8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x3e17f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000009e, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e17f8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e17f8 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x17c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e17fc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e1800 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3e1804 | 55 |
| expr_111 | ExprNode | None (ram, 0x3e17f0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e180c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffff000, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3e1810 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e1810 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e1810 | 59 |
| expr_119 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e1810 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e1814 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | store | 0x3e1814 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e1814 | 63 |
| expr_127 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x156, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e1818 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e181c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3e1820 | 66 |
| expr_133 | ExprNode | None (ram, 0x3e1810, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | call | 0x3e183c | 67 |
| expr_135 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b7, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x3e183c | 68 |
| expr_137 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x14a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e183c | 69 |
| expr_139 | ExprNode | (unique, 0x100000b7, 8) (const, 0x81e67d, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3e1840 | 70 |
| expr_141 | ExprNode | None (ram, 0x3e1890, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e1844 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (register, 0x40a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e1844 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e1844 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e1844 | 74 |
| expr_149 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e1848 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e184c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4020000000000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e1850 | 77 |
| expr_155 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e1854 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (const, 0x3f00000000000000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e1858 | 79 |
| expr_159 | ExprNode | (unique, 0x19a100, 8) (register, 0x5000, 8), (const, 0x3f00000000000000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e1858 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 8) (unique, 0x19a100, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e185c | 81 |
| expr_163 | ExprNode | (unique, 0x26500, 4) (register, 0x40a0, 4), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3e1860 | 82 |
| expr_165 | ExprNode | None (ram, 0x3e1864, 1), (register, 0x107, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e1860 | 83 |
| expr_167 | ExprNode | (unique, 0x10000166, 8) (register, 0x5000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e1860 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016e, 8) (register, 0x5020, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e1864 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xffffff80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e1864 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e1868 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ff0000000000000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e186c | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | call | 0x3e1870 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 8) (ram, 0x31c5a0, 8), (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e1870 | 90 |
| expr_181 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e1874 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4036e71cd6612bf8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e1878 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e187c | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e1880 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3e1884 | 95 |
| expr_191 | ExprNode | None (ram, 0x3e1890, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3e1888 | 96 |
| expr_193 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e1888 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e188c | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a1, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x3e188c | 99 |
| expr_199 | ExprNode | None (ram, 0x3e1828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e188c | 100 |
| expr_201 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e188c | 101 |
| expr_203 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x100000a0, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x3e1890 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e1890 | 103 |
| expr_207 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e1890 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e1894 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3e1898 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e1898 | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e1898 | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 4) (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e1898 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015e, 4) (register, 0x40c8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e1898 | 110 |
| expr_221 | ExprNode | (unique, 0x10000162, 4) (unique, 0x79a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e189c | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | store | 0x3e189c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e189c | 113 |
| expr_227 | ExprNode | (unique, 0x74900, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e189c | 114 |
| expr_229 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e18a0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e18a4 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1000, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3e18a8 | 117 |
| expr_235 | ExprNode | None (ram, 0x3e1844, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e18ac | 118 |
| expr_237 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x3e18b0 | 119 |
| expr_239 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3e18d0 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e18d0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e18d0 | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e18d0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e18d0 | 124 |
| expr_249 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_250 | StmtNode | return | 0x3e18d0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e18d0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e18d0 | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3e18d0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3e18dc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e18dc | 130 |
| expr_261 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e18dc | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3e18e4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e18e4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e18e4 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e18e4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000156, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e18e8 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a3, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3e18e8 | 137 |
| expr_275 | ExprNode | None (ram, 0x3e18f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e18e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e18e8 | 139 |
| expr_279 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a2, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | call | 0x3e190c | 140 |
| expr_281 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000af, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x3e190c | 141 |
| expr_283 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x201, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e190c | 142 |
| expr_285 | ExprNode | (unique, 0x100000af, 8) (const, 0x81e605, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1740 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3e1740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4aa8, 8) | inferred |
| 2 | 0x3e1744 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 3 | 0x3e1744 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 4 | 0x3e1744 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e1748 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e1748 | if ((unique, 0x31600, 1)) goto (ram, 0x3e17a8, 1) |  | (ram, 0x3e17a8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3e1754 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x82, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x82, 4) | inferred |
| 8 | 0x3e1758 | if ((register, 0x108, 1)) goto (ram, 0x3e17ec, 1) |  | (ram, 0x3e17ec, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3e175c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x3e1760 | if ((register, 0x108, 1)) goto (ram, 0x3e180c, 1) |  | (ram, 0x3e180c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3e178c | (register, 0x40a0, 8) = copy((const, 0xfffffffffffff000, 8)) | (register, 0x40a0, 8) | (const, 0xfffffffffffff000, 8) | inferred |
| 12 | 0x3e1798 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 13 | 0x3e1798 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3e17a4 | branch((ram, 0x3e1844, 1)) |  | (ram, 0x3e1844, 1) | inferred |
| 15 | 0x3e17ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2000, 8) | inferred |
| 16 | 0x3e17ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c1, 4) | inferred |
| 17 | 0x3e17b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x3e17b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c3, 4) | inferred |
| 19 | 0x3e17b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4aa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4aa8, 8) | inferred |
| 20 | 0x3e17b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3e17b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e18d4, 1) |  | (ram, 0x3e18d4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3e17b8 | (unique, 0x23a00, 8) = ptradd((register, 0x4000, 8), (const, 0x1000, 8), (const, 0x1, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x1000, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3e17bc | *((unique, 0xc200, 8)) = (unique, 0x23a00, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23a00, 8) | exact |
| 24 | 0x3e17bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1cf, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1cf, 4) | inferred |
| 25 | 0x3e17bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 26 | 0x3e17c0 | (unique, 0x10000143, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x10000143, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 27 | 0x3e17c4 | if ((unique, 0x10000143, 1)) goto (ram, 0x3e1754, 1) |  | (ram, 0x3e1754, 1), (unique, 0x10000143, 1) | inferred |
| 28 | 0x3e17c4 | (unique, 0x10000144, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000144, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 29 | 0x3e17c8 | (register, 0x4040, 8) = copy((const, 0xfffffffffffff000, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffff000, 8) | inferred |
| 30 | 0x3e17cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3e17cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x3e17cc | (ram, 0xe3e340, 8) = phi((unique, 0x10000144, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | inferred |
| 33 | 0x3e17cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 34 | 0x3e17d0 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 35 | 0x3e17d4 | (unique, 0x74900, 1) = (unique, 0x100000a8, 1) + (const, 0x80, 1) | (unique, 0x74900, 1) | (unique, 0x100000a8, 1), (const, 0x80, 1) | exact |
| 36 | 0x3e17d8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e17d8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 38 | 0x3e17d8 | (unique, 0x100000a8, 1) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100000a8, 1) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 39 | 0x3e17d8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a9, 4) | inferred |
| 40 | 0x3e17dc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 41 | 0x3e17e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 42 | 0x3e17e4 | if ((register, 0x108, 1)) goto (ram, 0x3e17cc, 1) |  | (ram, 0x3e17cc, 1), (register, 0x108, 1) | inferred |
| 43 | 0x3e17ec | (register, 0x4040, 8) = copy((const, 0xfffffffffffff000, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffff000, 8) | inferred |
| 44 | 0x3e17f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3e17f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x3e17f0 | (ram, 0xe3e340, 8) = phi((unique, 0x10000144, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | inferred |
| 47 | 0x3e17f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 48 | 0x3e17f4 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 49 | 0x3e17f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3e17f8 | *((unique, 0xe300, 8)) = (unique, 0x1000009e, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000009e, 1) | exact |
| 51 | 0x3e17f8 | (unique, 0x1000009e, 1) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x1000009e, 1) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3e17f8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x17c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x17c, 4) | inferred |
| 53 | 0x3e17fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 54 | 0x3e1800 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 55 | 0x3e1804 | if ((register, 0x108, 1)) goto (ram, 0x3e17f0, 1) |  | (ram, 0x3e17f0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3e180c | (register, 0x4040, 8) = copy((const, 0xfffffffffffff000, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffff000, 8) | inferred |
| 57 | 0x3e1810 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3e1810 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x3e1810 | (ram, 0xe3e340, 8) = phi((unique, 0x10000144, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | inferred |
| 60 | 0x3e1810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 61 | 0x3e1814 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3e1814 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 63 | 0x3e1814 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x156, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x156, 4) | inferred |
| 64 | 0x3e1818 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 65 | 0x3e181c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 66 | 0x3e1820 | if ((register, 0x108, 1)) goto (ram, 0x3e1810, 1) |  | (ram, 0x3e1810, 1), (register, 0x108, 1) | inferred |
| 67 | 0x3e183c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000b7, 8), (const, 0x10d, 4), (register, 0x40a0, 4), (unique, 0x79a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b7, 8), (c... | inferred |
| 68 | 0x3e183c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x14a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x14a, 4) | inferred |
| 69 | 0x3e183c | (unique, 0x100000b7, 8) = copy((const, 0x81e67d, 8)) | (unique, 0x100000b7, 8) | (const, 0x81e67d, 8) | inferred |
| 70 | 0x3e1840 | branch((ram, 0x3e1890, 1)) |  | (ram, 0x3e1890, 1) | inferred |
| 71 | 0x3e1844 | (register, 0x5000, 8) = int2float((register, 0x40a0, 4)) | (register, 0x5000, 8) | (register, 0x40a0, 4) | inferred |
| 72 | 0x3e1844 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 73 | 0x3e1844 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x3e1844 | (ram, 0xe3e340, 8) = phi((unique, 0x10000144, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000144, 8), (ram, 0xe3e340, 8) | inferred |
| 75 | 0x3e1848 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x406fe00000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x406fe00000000000, 8) | inferred |
| 76 | 0x3e184c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4020000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4020000000000000, 8) | inferred |
| 77 | 0x3e1850 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x40a0, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x3e1854 | (register, 0x5020, 8) = float_mult((register, 0x5000, 8), (const, 0x3f00000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (const, 0x3f00000000000000, 8) | inferred |
| 79 | 0x3e1858 | (unique, 0x19a100, 8) = float_mult((register, 0x5000, 8), (const, 0x3f00000000000000, 8)) | (unique, 0x19a100, 8) | (register, 0x5000, 8), (const, 0x3f00000000000000, 8) | inferred |
| 80 | 0x3e1858 | (register, 0x5000, 8) = float_neg((unique, 0x19a100, 8)) | (register, 0x5000, 8) | (unique, 0x19a100, 8) | inferred |
| 81 | 0x3e185c | (unique, 0x26500, 4) = int_sright((register, 0x40a0, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x40a0, 4), (const, 0x1f, 4) | inferred |
| 82 | 0x3e1860 | if ((register, 0x107, 1)) goto (ram, 0x3e1864, 1) |  | (ram, 0x3e1864, 1), (register, 0x107, 1) | inferred |
| 83 | 0x3e1860 | (unique, 0x10000166, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000166, 8) | (register, 0x5000, 8) | inferred |
| 84 | 0x3e1860 | (unique, 0x1000016e, 8) = copy((register, 0x5020, 8)) | (unique, 0x1000016e, 8) | (register, 0x5020, 8) | inferred |
| 85 | 0x3e1864 | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xffffff80, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xffffff80, 4) | inferred |
| 86 | 0x3e1864 | (register, 0x5000, 8) = phi((unique, 0x10000166, 8), (unique, 0x1000016e, 8)) | (register, 0x5000, 8) | (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | inferred |
| 87 | 0x3e1868 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ff0000000000000, 8) | inferred |
| 88 | 0x3e186c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0xff, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0xff, 4) | exact |
| 89 | 0x3e1870 | (register, 0x5000, 8) = (ram, 0x31c5a0, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x31c5a0, 8), (register, 0x5000, 8) | inferred |
| 90 | 0x3e1870 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc4, 4) | inferred |
| 91 | 0x3e1874 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4036e71cd6612bf8, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4036e71cd6612bf8, 8) | inferred |
| 92 | 0x3e1878 | (register, 0x4040, 4) = trunc((register, 0x5000, 8)) | (register, 0x4040, 4) | (register, 0x5000, 8) | inferred |
| 93 | 0x3e187c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | exact |
| 94 | 0x3e1880 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x79a00, 4) | inferred |
| 95 | 0x3e1884 | if ((register, 0x105, 1)) goto (ram, 0x3e1890, 1) |  | (ram, 0x3e1890, 1), (register, 0x105, 1) | inferred |
| 96 | 0x3e1888 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 97 | 0x3e1888 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014e, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |
| 98 | 0x3e188c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a1, 1), (const, 0x0, 1) | inferred |
| 99 | 0x3e188c | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1828, 1) |  | (ram, 0x3e1828, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x3e188c | (unique, 0x100000a0, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000a0, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 101 | 0x3e188c | (unique, 0x100000a1, 1) = int_and((unique, 0x100000a0, 1), (const, 0x1, 1)) | (unique, 0x100000a1, 1) | (unique, 0x100000a0, 1), (const, 0x1, 1) | inferred |
| 102 | 0x3e1890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x3e1890 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 104 | 0x3e1890 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 105 | 0x3e1894 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3e1898 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3e1898 | (unique, 0x3b200, 4) = phi((unique, 0x1000015e, 4), (unique, 0x10000162, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | inferred |
| 108 | 0x3e1898 | (register, 0x40c8, 4) = copy((const, 0x2, 4)) | (register, 0x40c8, 4) | (const, 0x2, 4) | inferred |
| 109 | 0x3e1898 | (unique, 0x1000015e, 4) = copy((register, 0x40c8, 4)) | (unique, 0x1000015e, 4) | (register, 0x40c8, 4) | inferred |
| 110 | 0x3e1898 | (unique, 0x10000162, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000162, 4) | (unique, 0x79a00, 4) | inferred |
| 111 | 0x3e189c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3e189c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 113 | 0x3e189c | (unique, 0x74900, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3e189c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf6, 4) | inferred |
| 115 | 0x3e18a0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 116 | 0x3e18a4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1000, 8) | inferred |
| 117 | 0x3e18a8 | if ((register, 0x108, 1)) goto (ram, 0x3e1844, 1) |  | (ram, 0x3e1844, 1), (register, 0x108, 1) | inferred |
| 118 | 0x3e18ac | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 119 | 0x3e18b0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 120 | 0x3e18d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x3e18d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x3e18d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 123 | 0x3e18d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 124 | 0x3e18d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 125 | 0x3e18d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x3e18d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 127 | 0x3e18d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 128 | 0x3e18d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x3e18dc | *((unique, 0xe300, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 4) | exact |
| 130 | 0x3e18dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e3, 4) | inferred |
| 131 | 0x3e18dc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 132 | 0x3e18e4 | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x3e18e4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 134 | 0x3e18e4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3e18e4 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000156, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000156, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3e18e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 137 | 0x3e18e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e18f4, 1) |  | (ram, 0x3e18f4, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x3e18e8 | (unique, 0x100000a2, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x100000a2, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 139 | 0x3e18e8 | (unique, 0x100000a3, 1) = int_and((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 140 | 0x3e190c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000af, 8), (const, 0xfd, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000af, 8), (c... | inferred |
| 141 | 0x3e190c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x201, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x201, 4) | inferred |
| 142 | 0x3e190c | (unique, 0x100000af, 8) = copy((const, 0x81e605, 8)) | (unique, 0x100000af, 8) | (const, 0x81e605, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1714\n0x3e1748"]
    BB1["Block 1\n0x3e17a8\n0x3e17b4"]
    BB2["Block 2\n0x3e18d4\n0x3e18e8"]
    BB3["Block 3\n0x3e18b0\n0x3e1914"]
    BB4["Block 4\n0x3e18b0\n0x3e18f0"]
    BB5["Block 5\n0x3e17b8\n0x3e17c4"]
    BB6["Block 6\n0x3e17c4\n0x3e17c4"]
    BB7["Block 7\n0x3e17c8\n0x3e17c8"]
    BB8["Block 8\n0x3e17cc\n0x3e17e4"]
    BB9["Block 9\n0x3e1754\n0x3e1758"]
    BB10["Block 10\n0x3e17ec\n0x3e17ec"]
    BB11["Block 11\n0x3e17f0\n0x3e1804"]
    BB12["Block 12\n0x3e175c\n0x3e1760"]
    BB13["Block 13\n0x3e180c\n0x3e180c"]
    BB14["Block 14\n0x3e1810\n0x3e1820"]
    BB15["Block 15\n0x3e1764\n0x3e17a4"]
    BB16["Block 16\n0x3e1844\n0x3e1860"]
    BB17["Block 17\n0x3e1860\n0x3e1860"]
    BB18["Block 18\n0x3e1864\n0x3e1884"]
    BB19["Block 19\n0x3e1888\n0x3e188c"]
    BB20["Block 20\n0x3e1828\n0x3e1840"]
    BB21["Block 21\n0x3e1890\n0x3e1898"]
    BB22["Block 22\n0x3e1898\n0x3e1898"]
    BB23["Block 23\n0x3e1898\n0x3e18a8"]
    BB24["Block 24\n0x3e18ac\n0x3e18d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1714 | 0x3e1748 | 0 | 2 |
| 1 | 0x3e17a8 | 0x3e17b4 | 1 | 2 |
| 2 | 0x3e18d4 | 0x3e18e8 | 1 | 2 |
| 3 | 0x3e18b0 | 0x3e1914 | 1 | 0 |
| 4 | 0x3e18b0 | 0x3e18f0 | 1 | 0 |
| 5 | 0x3e17b8 | 0x3e17c4 | 1 | 1 |
| 6 | 0x3e17c4 | 0x3e17c4 | 2 | 2 |
| 7 | 0x3e17c8 | 0x3e17c8 | 1 | 1 |
| 8 | 0x3e17cc | 0x3e17e4 | 2 | 2 |
| 9 | 0x3e1754 | 0x3e1758 | 1 | 2 |
| 10 | 0x3e17ec | 0x3e17ec | 1 | 1 |
| 11 | 0x3e17f0 | 0x3e1804 | 2 | 2 |
| 12 | 0x3e175c | 0x3e1760 | 1 | 2 |
| 13 | 0x3e180c | 0x3e180c | 1 | 1 |
| 14 | 0x3e1810 | 0x3e1820 | 2 | 2 |
| 15 | 0x3e1764 | 0x3e17a4 | 1 | 1 |
| 16 | 0x3e1844 | 0x3e1860 | 2 | 2 |
| 17 | 0x3e1860 | 0x3e1860 | 1 | 1 |
| 18 | 0x3e1864 | 0x3e1884 | 2 | 2 |
| 19 | 0x3e1888 | 0x3e188c | 1 | 2 |
| 20 | 0x3e1828 | 0x3e1840 | 1 | 1 |
| 21 | 0x3e1890 | 0x3e1898 | 3 | 2 |
| 22 | 0x3e1898 | 0x3e1898 | 1 | 1 |
| 23 | 0x3e1898 | 0x3e18a8 | 2 | 2 |
| 24 | 0x3e18ac | 0x3e18d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1714\n0x3e174b"]
    BB1["Block 1\n0x3e174c\n0x3e1753"]
    BB2["Block 2\n0x3e1754\n0x3e175b"]
    BB3["Block 3\n0x3e175c\n0x3e1763"]
    BB4["Block 4\n0x3e1764\n0x3e17a7"]
    BB5["Block 5\n0x3e17a8\n0x3e17b7"]
    BB6["Block 6\n0x3e17b8\n0x3e17c7"]
    BB7["Block 7\n0x3e17c8\n0x3e17cb"]
    BB8["Block 8\n0x3e17cc\n0x3e17e7"]
    BB9["Block 9\n0x3e17e8\n0x3e17eb"]
    BB10["Block 10\n0x3e17ec\n0x3e17ef"]
    BB11["Block 11\n0x3e17f0\n0x3e1807"]
    BB12["Block 12\n0x3e1808\n0x3e180b"]
    BB13["Block 13\n0x3e180c\n0x3e180f"]
    BB14["Block 14\n0x3e1810\n0x3e1823"]
    BB15["Block 15\n0x3e1824\n0x3e1827"]
    BB16["Block 16\n0x3e1828\n0x3e183b"]
    BB17["Block 17\n0x3e183c\n0x3e1843"]
    BB18["Block 18\n0x3e1844\n0x3e1887"]
    BB19["Block 19\n0x3e1888\n0x3e188f"]
    BB20["Block 20\n0x3e1890\n0x3e18ab"]
    BB21["Block 21\n0x3e18ac\n0x3e18af"]
    BB22["Block 22\n0x3e18b0\n0x3e18d3"]
    BB23["Block 23\n0x3e18d4\n0x3e18eb"]
    BB24["Block 24\n0x3e18ec\n0x3e18f3"]
    BB25["Block 25\n0x3e18f4\n0x3e190b"]
    BB26["Block 26\n0x3e190c\n0x3e1917"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1714 | 0x3e174b | 14 |
| 1 | 0x3e174c | 0x3e1753 | 2 |
| 2 | 0x3e1754 | 0x3e175b | 2 |
| 3 | 0x3e175c | 0x3e1763 | 2 |
| 4 | 0x3e1764 | 0x3e17a7 | 17 |
| 5 | 0x3e17a8 | 0x3e17b7 | 4 |
| 6 | 0x3e17b8 | 0x3e17c7 | 4 |
| 7 | 0x3e17c8 | 0x3e17cb | 1 |
| 8 | 0x3e17cc | 0x3e17e7 | 7 |
| 9 | 0x3e17e8 | 0x3e17eb | 1 |
| 10 | 0x3e17ec | 0x3e17ef | 1 |
| 11 | 0x3e17f0 | 0x3e1807 | 6 |
| 12 | 0x3e1808 | 0x3e180b | 1 |
| 13 | 0x3e180c | 0x3e180f | 1 |
| 14 | 0x3e1810 | 0x3e1823 | 5 |
| 15 | 0x3e1824 | 0x3e1827 | 1 |
| 16 | 0x3e1828 | 0x3e183b | 5 |
| 17 | 0x3e183c | 0x3e1843 | 2 |
| 18 | 0x3e1844 | 0x3e1887 | 17 |
| 19 | 0x3e1888 | 0x3e188f | 2 |
| 20 | 0x3e1890 | 0x3e18ab | 7 |
| 21 | 0x3e18ac | 0x3e18af | 1 |
| 22 | 0x3e18b0 | 0x3e18d3 | 9 |
| 23 | 0x3e18d4 | 0x3e18eb | 6 |
| 24 | 0x3e18ec | 0x3e18f3 | 2 |
| 25 | 0x3e18f4 | 0x3e190b | 6 |
| 26 | 0x3e190c | 0x3e1917 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31c5a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_make_conv16to8_table["INT123_make_conv16to8_table"]
    INT123_set_synth_functions_caller["INT123_set_synth_functions"]
    INT123_set_synth_functions_caller --> INT123_make_conv16to8_table
    malloc_callee["malloc"]
    INT123_make_conv16to8_table -->|"call"| malloc_callee
    fprintf_callee["fprintf"]
    INT123_make_conv16to8_table -->|"call"| fprintf_callee
    log_callee["log"]
    INT123_make_conv16to8_table -->|"call"| log_callee
    fprintf_callee["fprintf"]
    INT123_make_conv16to8_table -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_set_synth_functions` | `—` | `0x3dd104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e17ac` | No | Yes | malloc |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e183c` | No | Yes | fprintf |
| `log` | `<EXTERNAL>` | `0x31c5a0` | `0x3e1870` | No | Yes | log |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e190c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd78` | — | — | INDIRECTION | No | Yes |
| `0x89c020` | — | — | DATA | No | Yes |
| `0x3dd378` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | INT123_make_conv16to8_table | — | WRITE | Yes | Yes |
