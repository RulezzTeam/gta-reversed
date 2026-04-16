# Function: `GetJapaneseWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb788` |
| **Signature** | `float GetJapaneseWidth(GxtChar Character, bool UseFullSpacePuntuation)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x7cb788` .. `0x7cb987` |

## Function Metadata

**Comment:**

font.cpp:259
DWARF DIE: 122f0a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb788
 * Signature: float GetJapaneseWidth(GxtChar Character, bool UseFullSpacePuntuation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint16 * | uint16
 * TYPE: float | float
 */

/* font.cpp:259
   DWARF DIE: 122f0a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float GetJapaneseWidth(GxtChar Character,bool UseFullSpacePuntuation)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint16 *puVar6;
  float fVar7;
  
                    /* Unresolved local var: int Index@[???]
                       Begin: inline int GetJIndex(uint16 C) */
  uVar1 = (uint)Character;
  if ((CFont::UsingKoreanLanguage == '\0' && CFont::UsingJapaneseLanguage == '\0') &&
      CFont::UsingRussianLanguage == '\0') {
    if (CFont::UsingRussianLanguage == '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
      if (0 < jCount) {
        uVar4 = 0;
        puVar6 = &JMet[0].unicode;
        do {
          if (*puVar6 == uVar1) goto LAB_007cb878;
          uVar4 = uVar4 + 1;
          puVar6 = puVar6 + 0x18;
        } while ((long)uVar4 < (long)jCount);
      }
      uVar4 = 0x1f;
    }
    else {
LAB_007cb810:
      uVar2 = Character - 0x20;
      if (jCount + 0x20 <= (int)(uint)Character) {
        uVar2 = 0x20;
      }
      uVar4 = (ulong)uVar2;
    }
LAB_007cb878:
    iVar3 = (int)uVar4;
    if (uVar1 == 0x20) {
      return 15.0;
    }
  }
  else {
    uVar2 = (uint)Character;
    if (2 < (uVar2 + 0x7f4c & 0xffff)) {
      if (-1 < (short)Character) goto LAB_007cb810;
      uVar4 = (ulong)(uVar2 & 0x7fff);
      goto LAB_007cb878;
    }
    iVar3 = uVar2 + jCount + -0x80b7;
  }
  if (Character - 0x20 == FullWidthSpaceChar) {
    return 15.0;
  }
  if (UseFullSpacePuntuation) {
    uVar2 = uVar1 - 0x21;
    if (uVar2 < 0x3c) {
      if ((1L << ((ulong)uVar2 & 0x3f) & 0x800000040004801U) != 0) {
        return 20.0;
      }
      if ((1L << ((ulong)uVar2 & 0x3f) & 0x2002008U) != 0) goto LAB_007cb8f8;
    }
                    /* Begin: inline bool IsPunctuation(GxtChar chr) */
                    /* Begin: inline bool isJapanesePunctuation(GxtChar c)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int i@[???] */
    if ((CFont::UsingJapaneseLanguage != '\0') && (0 < numOfPunctIndexes)) {
      lVar5 = 0;
      do {
        if ((int)JPNIndexPunct[lVar5] == (uVar1 - 0x20 & 0xffff)) {
          return 20.0;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < numOfPunctIndexes);
    }
  }
LAB_007cb8f8:
  fVar7 = (float)JMet[iVar3].width * 1.5;
  if ((!printingCredits || CFont::UsingRussianLanguage == '\0') || 0x7f < uVar1) {
    fVar7 = (float)JMet[iVar3].width;
  }
  return fVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb7b8` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000005f, 1), (unique, 0x10000060, 1)` | Boolean AND |
| 1 | `0x7cb7b8` | **CBRANCH** | `` | `(ram, 0x7cb7f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cb7b8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7cb7b8` | **BOOL_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000061, 1), (unique, 0x10000062, 1)` | Boolean AND |
| 4 | `0x7cb7b8` | **INT_EQUAL** | `(unique, 0x10000060, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7cb7b8` | **INT_EQUAL** | `(unique, 0x10000061, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x7cb7b8` | **INT_EQUAL** | `(unique, 0x10000062, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7cb7c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x7f4c, 4)` | Integer addition |
| 8 | `0x7cb7c0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7cb7c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x7cb7d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7cb7d0` | **CBRANCH** | `` | `(ram, 0x7cb804, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cb7e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (ram, 0xde176c, 4)` | Integer addition |
| 13 | `0x7cb7e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0xffff7f49, 4)` | Integer addition |
| 14 | `0x7cb7ec` | **BRANCH** | `` | `(ram, 0x7cb88c, 1)` | Unconditional jump to target address |
| 15 | `0x7cb7f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x7cb7f0` | **CBRANCH** | `` | `(ram, 0x7cb834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7cb804` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x100000d6, 2)` | Signed integer less-than (<) |
| 18 | `0x7cb804` | **CBRANCH** | `` | `(ram, 0x7cb82c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7cb804` | **CAST** | `(unique, 0x100000d6, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 20 | `0x7cb810` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7cb814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde176c, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x7cb818` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x20, 4)` | Integer subtraction |
| 23 | `0x7cb824` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000d8, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x7cb824` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7cb824` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 26 | `0x7cb824` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7cb824` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7cb824` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 29 | `0x7cb828` | **BRANCH** | `` | `(ram, 0x7cb878, 1)` | Unconditional jump to target address |
| 30 | `0x7cb82c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 31 | `0x7cb82c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7cb830` | **BRANCH** | `` | `(ram, 0x7cb878, 1)` | Unconditional jump to target address |
| 33 | `0x7cb83c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xde176c, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7cb844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde176c, 4)` | Signed integer less-than (<) |
| 35 | `0x7cb844` | **CBRANCH** | `` | `(ram, 0x7cb874, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7cb850` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7cb854` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7cb854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7cb858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 40 | `0x7cb858` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7cb858` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7cb85c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 43 | `0x7cb85c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7cb860` | **CBRANCH** | `` | `(ram, 0x7cb878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7cb864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x7cb86c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7cb870` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000ce, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 48 | `0x7cb870` | **CBRANCH** | `` | `(ram, 0x7cb858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7cb870` | **CAST** | `(unique, 0x100000ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x7cb874` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 51 | `0x7cb878` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7cb878` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x7cb87c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 54 | `0x7cb880` | **CBRANCH** | `` | `(ram, 0x7cb88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7cb884` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7cb888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 57 | `0x7cb888` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 58 | `0x7cb888` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 59 | `0x7cb888` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 60 | `0x7cb888` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 61 | `0x7cb888` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 62 | `0x7cb888` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 63 | `0x7cb888` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 64 | `0x7cb88c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7cb88c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7cb894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x20, 4)` | Integer subtraction |
| 67 | `0x7cb89c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (ram, 0xdcc5e4, 4)` | Integer equality comparison (==) |
| 68 | `0x7cb8a0` | **CBRANCH** | `` | `(ram, 0x7cb8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7cb8a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 70 | `0x7cb8a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 71 | `0x7cb8a8` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 72 | `0x7cb8a8` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 73 | `0x7cb8a8` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 74 | `0x7cb8a8` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 75 | `0x7cb8a8` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 76 | `0x7cb8a8` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 77 | `0x7cb8a8` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 78 | `0x7cb8ac` | **CBRANCH** | `` | `(ram, 0x7cb8f8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7cb8b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer subtraction |
| 80 | `0x7cb8b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x7cb8c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 82 | `0x7cb8c0` | **CBRANCH** | `` | `(ram, 0x7cb940, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7cb8d0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 84 | `0x7cb8d0` | **INT_LEFT** | `(register, 0x4060, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 85 | `0x7cb8d8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x800000040004801, 8)` | Bitwise AND |
| 86 | `0x7cb8dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x7cb8dc` | **CBRANCH** | `` | `(ram, 0x7cb93c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7cb8e4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 89 | `0x7cb8e4` | **INT_LEFT** | `(register, 0x4058, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 90 | `0x7cb8f0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2002008, 8)` | Bitwise AND |
| 91 | `0x7cb8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7cb8f4` | **CBRANCH** | `` | `(ram, 0x7cb940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7cb908` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7cb914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7cb914` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7cb914` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7cb914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7cb924` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x7cb928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 100 | `0x7cb930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x7cb934` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 102 | `0x7cb938` | **CBRANCH** | `` | `(ram, 0x7cb93c, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7cb938` | **BOOL_OR** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000070, 1), (register, 0x105, 1)` | Boolean OR |
| 104 | `0x7cb938` | **BOOL_OR** | `(unique, 0x10000070, 1)` | `(unique, 0x10000072, 1), (register, 0x108, 1)` | Boolean OR |
| 105 | `0x7cb938` | **BOOL_NEGATE** | `(unique, 0x10000072, 1)` | `(ram, 0xd43668, 1)` | Boolean NOT (logical negation) |
| 106 | `0x7cb938` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 107 | `0x7cb938` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7cb93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 109 | `0x7cb93c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7cb93c` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 111 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 112 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 113 | `0x7cb93c` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 114 | `0x7cb93c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 115 | `0x7cb93c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 116 | `0x7cb93c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 117 | `0x7cb93c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 118 | `0x7cb93c` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 119 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 120 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 121 | `0x7cb93c` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 122 | `0x7cb93c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 123 | `0x7cb93c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 124 | `0x7cb93c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 125 | `0x7cb93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 126 | `0x7cb93c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 127 | `0x7cb93c` | **COPY** | `(ram, 0xd43668, 1)` | `(ram, 0xd43668, 1)` | Direct copy/assignment of a value |
| 128 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 129 | `0x7cb93c` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 130 | `0x7cb93c` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 131 | `0x7cb93c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 132 | `0x7cb93c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 133 | `0x7cb93c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 134 | `0x7cb93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 135 | `0x7cb940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x7cb940` | **CBRANCH** | `` | `(ram, 0x7cb8f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7cb94c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x7cb954` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdcc5cc, 4)` | Signed integer less-than (<) |
| 139 | `0x7cb954` | **CBRANCH** | `` | `(ram, 0x7cb8f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7cb960` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer subtraction |
| 141 | `0x7cb964` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x7cb968` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 143 | `0x7cb96c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x7cb96c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7cb96c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7cb96c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7cb970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 148 | `0x7cb970` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x7cb974` | **CBRANCH** | `` | `(ram, 0x7cb93c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7cb978` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 151 | `0x7cb980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 152 | `0x7cb980` | **CBRANCH** | `` | `(ram, 0x7cb96c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Character | (register, 0x4000, 2) | ? | — | 741 | 1012 | 271 |
| UseFullSpacePuntuation | (register, 0x4008, 1) | ? | — | 103 | 103 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 106 | 932 | 826 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 355 | 621 | 266 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 354 | 621 | 267 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 337 | 621 | 284 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 106 | 124 | 18 |
| uVar2 | (register, 0x4000, 4) | ? | — | 30 | 741 | 711 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 68 | 913 | 845 |
| iVar3 | (register, 0x4050, 4) | ? | — | 158 | 913 | 755 |
| iVar3 | (register, 0x4050, 4) | ? | — | 912 | 913 | 1 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 438 | 1011 | 573 |
| uVar4 | (register, 0x4050, 8) | ? | — | 792 | 912 | 120 |
| uVar4 | (register, 0x4050, 8) | ? | — | 355 | 792 | 437 |
| uVar4 | (register, 0x4050, 8) | ? | — | 379 | 792 | 413 |
| uVar4 | (register, 0x4050, 8) | ? | — | 438 | 792 | 354 |
| uVar4 | (register, 0x4050, 8) | ? | — | 410 | 791 | 381 |
| uVar4 | (register, 0x4050, 8) | ? | — | 462 | 792 | 330 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 303 | 823 | 520 |
| lVar5 | (register, 0x4058, 8) | ? | — | 303 | 988 | 685 |
| lVar5 | (register, 0x4058, 8) | ? | — | 281 | 823 | 542 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 844 | 985 | 141 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 844 | 986 | 142 |
| puVar6 | (register, 0x4060, 8) | ? | — | 419 | 986 | 567 |
| fVar7 | (unique, 0x100000c6, 4) | ? | — | 863 | 1009 | 146 |
| fVar7 | (unique, 0x100000ca, 4) | ? | — | 863 | 1010 | 147 |
| fVar7 | (register, 0x5000, 4) | ? | — | 255 | 863 | 608 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | 1 |
| UseFullSpacePuntuation | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x7cb824 | INT_ZEXT@0x7cb824 |
| iVar3 | (register, 0x4050, 4) | 0x7cb88c | INT_SEXT@0x7cb908 |
| uVar4 | (register, 0x4050, 8) | 0x7cb878 | SUBPIECE@0x7cb878 |
| uVar4 | (register, 0x4050, 8) | 0x7cb858 | INT_ADD@0x7cb864, MULTIEQUAL@0x7cb878 |
| lVar5 | (register, 0x4058, 8) | 0x7cb96c | PTRADD@0x7cb96c, INT_ADD@0x7cb978 |
| puVar6 | (register, 0x4060, 8) | 0x7cb858 | LOAD@0x7cb858, PTRADD@0x7cb86c |
| fVar7 | (register, 0x5000, 4) | 0x7cb93c | RETURN@0x7cb93c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb788 | — |
| block_1 | BlockNode | B1 | 0x7cb7f0 | — |
| block_2 | BlockNode | B2 | 0x7cb834 | — |
| block_3 | BlockNode | B3 | 0x7cb848 | — |
| block_4 | BlockNode | B4 | 0x7cb858 | — |
| block_5 | BlockNode | B5 | 0x7cb864 | — |
| block_6 | BlockNode | B6 | 0x7cb874 | — |
| block_7 | BlockNode | B7 | 0x7cb7bc | — |
| block_8 | BlockNode | B8 | 0x7cb804 | — |
| block_9 | BlockNode | B9 | 0x7cb810 | — |
| block_10 | BlockNode | B10 | 0x7cb824 | — |
| block_11 | BlockNode | B11 | 0x7cb824 | — |
| block_12 | BlockNode | B12 | 0x7cb82c | — |
| block_13 | BlockNode | B13 | 0x7cb878 | — |
| block_14 | BlockNode | B14 | 0x7cb884 | — |
| block_15 | BlockNode | B15 | 0x7cb7d4 | — |
| block_16 | BlockNode | B16 | 0x7cb88c | — |
| block_17 | BlockNode | B17 | 0x7cb8a4 | — |
| block_18 | BlockNode | B18 | 0x7cb8ac | — |
| block_19 | BlockNode | B19 | 0x7cb8b0 | — |
| block_20 | BlockNode | B20 | 0x7cb8c4 | — |
| block_21 | BlockNode | B21 | 0x7cb93c | — |
| block_22 | BlockNode | B22 | 0x7cb8e0 | — |
| block_23 | BlockNode | B23 | 0x7cb940 | — |
| block_24 | BlockNode | B24 | 0x7cb944 | — |
| block_25 | BlockNode | B25 | 0x7cb958 | — |
| block_26 | BlockNode | B26 | 0x7cb96c | — |
| block_27 | BlockNode | B27 | 0x7cb93c | — |
| block_28 | BlockNode | B28 | 0x7cb978 | — |
| block_29 | BlockNode | B29 | 0x7cb8f8 | — |
| block_30 | BlockNode | B30 | 0x7cb938 | — |
| block_31 | BlockNode | B31 | 0x7cb93c | — |
| stmt_0 | StmtNode | assignment | 0x7cb7b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000005f, 1), (unique, 0x10000060, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cb7b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cb7f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cb7b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb7b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x10000061, 1), (unique, 0x10000062, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cb7b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb7b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb7b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cb7c0 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x7f4c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb7c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb7c4 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb7d0 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7cb7d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7cb804, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb7e4 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (ram, 0xde176c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb7e8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (const, 0xffff7f49, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7cb7ec | 14 |
| expr_29 | ExprNode | None (ram, 0x7cb88c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cb7f0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7cb7f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7cb834, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb804 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x100000d6, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7cb804 | 18 |
| expr_37 | ExprNode | None (ram, 0x7cb82c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb804 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 2) (register, 0x4000, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb810 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb814 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde176c, 4), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb818 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x20, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb824 | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (unique, 0x22f00, 4), (unique, 0x100000d8, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7cb824 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cb824 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cb824 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cb824 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cb824 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 4) (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7cb828 | 29 |
| expr_59 | ExprNode | None (ram, 0x7cb878, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cb82c | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7fff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cb82c | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7cb830 | 32 |
| expr_65 | ExprNode | None (ram, 0x7cb878, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cb83c | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (ram, 0xde176c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cb844 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde176c, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7cb844 | 35 |
| expr_71 | ExprNode | None (ram, 0x7cb874, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cb850 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cb854 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cb854 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7cb858 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cb858 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cb858 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cb85c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cb85c | 43 |
| expr_87 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x7cb860 | 44 |
| expr_89 | ExprNode | None (ram, 0x7cb878, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cb864 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cb86c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cb870 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000ce, 8), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7cb870 | 48 |
| expr_97 | ExprNode | None (ram, 0x7cb858, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cb870 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cb874 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cb878 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x7cb878 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cb87c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7cb880 | 54 |
| expr_109 | ExprNode | None (ram, 0x7cb88c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cb884 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x7cb888 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cb888 | 57 |
| expr_115 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cb888 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cb888 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cb888 | 60 |
| expr_121 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cb888 | 61 |
| expr_123 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cb888 | 62 |
| expr_125 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cb888 | 63 |
| expr_127 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cb88c | 64 |
| expr_129 | ExprNode | (register, 0x4058, 4) (register, 0x4000, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cb88c | 65 |
| expr_131 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cb894 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cb89c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (ram, 0xdcc5e4, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7cb8a0 | 68 |
| expr_137 | ExprNode | None (ram, 0x7cb8ac, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cb8a4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x7cb8a8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cb8a8 | 71 |
| expr_143 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cb8a8 | 72 |
| expr_145 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cb8a8 | 73 |
| expr_147 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cb8a8 | 74 |
| expr_149 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cb8a8 | 75 |
| expr_151 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cb8a8 | 76 |
| expr_153 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cb8a8 | 77 |
| expr_155 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7cb8ac | 78 |
| expr_157 | ExprNode | None (ram, 0x7cb8f8, 1), (register, 0x4008, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cb8b4 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cb8b4 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cb8c0 | 81 |
| expr_163 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3c, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7cb8c0 | 82 |
| expr_165 | ExprNode | None (ram, 0x7cb940, 1), (unique, 0x1d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cb8d0 | 83 |
| expr_167 | ExprNode | (unique, 0x4f500, 8) (register, 0x4058, 8), (const, 0x3f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cb8d0 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cb8d8 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x800000040004801, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cb8dc | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7cb8dc | 87 |
| expr_175 | ExprNode | None (ram, 0x7cb93c, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cb8e4 | 88 |
| expr_177 | ExprNode | (unique, 0x4f500, 8) (register, 0x4058, 8), (const, 0x3f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cb8e4 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cb8f0 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2002008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cb8f4 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7cb8f4 | 92 |
| expr_185 | ExprNode | None (ram, 0x7cb940, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cb908 | 93 |
| expr_187 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_188 | StmtNode | load | 0x7cb914 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cb914 | 95 |
| expr_191 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cb914 | 96 |
| expr_193 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000086, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_194 | StmtNode | assignment | 0x7cb914 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cb924 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cb928 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cb930 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cb934 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0x7f, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7cb938 | 102 |
| expr_205 | ExprNode | None (ram, 0x7cb93c, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cb938 | 103 |
| expr_207 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x10000070, 1), (register, 0x105, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cb938 | 104 |
| expr_209 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000072, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cb938 | 105 |
| expr_211 | ExprNode | (unique, 0x10000072, 1) (ram, 0xd43668, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cb938 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c6, 4) (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cb938 | 107 |
| expr_215 | ExprNode | (unique, 0x100000ca, 4) (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | return | 0x7cb93c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cb93c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c6, 4), (unique, 0x100000ca, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cb93c | 110 |
| expr_221 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cb93c | 111 |
| expr_223 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cb93c | 112 |
| expr_225 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cb93c | 113 |
| expr_227 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cb93c | 114 |
| expr_229 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cb93c | 115 |
| expr_231 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cb93c | 116 |
| expr_233 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cb93c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cb93c | 118 |
| expr_237 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cb93c | 119 |
| expr_239 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cb93c | 120 |
| expr_241 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cb93c | 121 |
| expr_243 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cb93c | 122 |
| expr_245 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cb93c | 123 |
| expr_247 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cb93c | 124 |
| expr_249 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_250 | StmtNode | return | 0x7cb93c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cb93c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cb93c | 127 |
| expr_255 | ExprNode | (ram, 0xd43668, 1) (ram, 0xd43668, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cb93c | 128 |
| expr_257 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cb93c | 129 |
| expr_259 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cb93c | 130 |
| expr_261 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cb93c | 131 |
| expr_263 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cb93c | 132 |
| expr_265 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cb93c | 133 |
| expr_267 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_268 | StmtNode | return | 0x7cb93c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cb940 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x7cb940 | 136 |
| expr_273 | ExprNode | None (ram, 0x7cb8f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cb94c | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (ram, 0xdcc5cc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cb954 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdcc5cc, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7cb954 | 139 |
| expr_279 | ExprNode | None (ram, 0x7cb8f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cb960 | 140 |
| expr_281 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cb964 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cb968 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7cb96c | 143 |
| expr_287 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cb96c | 144 |
| expr_289 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cb96c | 145 |
| expr_291 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xdcc5d0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cb96c | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x7cb970 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x24300, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7cb970 | 148 |
| expr_297 | ExprNode | (register, 0x4070, 4) (unique, 0x4c700, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x7cb974 | 149 |
| expr_299 | ExprNode | None (ram, 0x7cb93c, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cb978 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cb980 | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x7cb980 | 152 |
| expr_305 | ExprNode | None (ram, 0x7cb96c, 1), (unique, 0x2400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb7b8 | (unique, 0x31500, 1) = bool_and((unique, 0x1000005f, 1), (unique, 0x10000060, 1)) | (unique, 0x31500, 1) | (unique, 0x1000005f, 1), (unique, 0x10000060, 1) | inferred |
| 1 | 0x7cb7b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb7f0, 1) |  | (ram, 0x7cb7f0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7cb7b8 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 3 | 0x7cb7b8 | (unique, 0x1000005f, 1) = bool_and((unique, 0x10000061, 1), (unique, 0x10000062, 1)) | (unique, 0x1000005f, 1) | (unique, 0x10000061, 1), (unique, 0x10000062, 1) | inferred |
| 4 | 0x7cb7b8 | (unique, 0x10000060, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x10000060, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7cb7b8 | (unique, 0x10000061, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x10000061, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7cb7b8 | (unique, 0x10000062, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x10000062, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7cb7c0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x7f4c, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x7f4c, 4) | exact |
| 8 | 0x7cb7c0 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 9 | 0x7cb7c4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x7cb7d0 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x24300, 4) | inferred |
| 11 | 0x7cb7d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cb804, 1) |  | (ram, 0x7cb804, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x7cb7e4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (ram, 0xde176c, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (ram, 0xde176c, 4) | exact |
| 13 | 0x7cb7e8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0xffff7f49, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0xffff7f49, 4) | exact |
| 14 | 0x7cb7ec | branch((ram, 0x7cb88c, 1)) |  | (ram, 0x7cb88c, 1) | inferred |
| 15 | 0x7cb7f0 | (unique, 0x31500, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 16 | 0x7cb7f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb834, 1) |  | (ram, 0x7cb834, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7cb804 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x100000d6, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x100000d6, 2) | inferred |
| 18 | 0x7cb804 | if ((unique, 0x30c00, 1)) goto (ram, 0x7cb82c, 1) |  | (ram, 0x7cb82c, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x7cb804 | (unique, 0x100000d6, 2) = cast((register, 0x4000, 2)) | (unique, 0x100000d6, 2) | (register, 0x4000, 2) | inferred |
| 20 | 0x7cb810 | (register, 0x4058, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4058, 4) | (register, 0x4000, 2) | inferred |
| 21 | 0x7cb814 | (unique, 0x22f00, 4) = (ram, 0xde176c, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xde176c, 4), (const, 0x20, 4) | exact |
| 22 | 0x7cb818 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x20, 4) | exact |
| 23 | 0x7cb824 | (unique, 0x4100, 1) = int_slessequal((unique, 0x22f00, 4), (unique, 0x100000d8, 4)) | (unique, 0x4100, 1) | (unique, 0x22f00, 4), (unique, 0x100000d8, 4) | inferred |
| 24 | 0x7cb824 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x7cb824 | (unique, 0x3b200, 4) = copy((const, 0x20, 4)) | (unique, 0x3b200, 4) | (const, 0x20, 4) | inferred |
| 26 | 0x7cb824 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 27 | 0x7cb824 | (unique, 0x3b200, 4) = phi((unique, 0x78c00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x7cb824 | (unique, 0x100000d8, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000d8, 4) | (register, 0x4058, 4) | inferred |
| 29 | 0x7cb828 | branch((ram, 0x7cb878, 1)) |  | (ram, 0x7cb878, 1) | inferred |
| 30 | 0x7cb82c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7fff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7fff, 4) | inferred |
| 31 | 0x7cb82c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x7cb830 | branch((ram, 0x7cb878, 1)) |  | (ram, 0x7cb878, 1) | inferred |
| 33 | 0x7cb83c | (register, 0x4058, 8) = int_sext((ram, 0xde176c, 4)) | (register, 0x4058, 8) | (ram, 0xde176c, 4) | inferred |
| 34 | 0x7cb844 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde176c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde176c, 4) | inferred |
| 35 | 0x7cb844 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb874, 1) |  | (ram, 0x7cb874, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x7cb850 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x7cb854 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 38 | 0x7cb854 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7cb858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 40 | 0x7cb858 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x7cb858 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x7cb85c | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 43 | 0x7cb85c | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x7cb860 | if ((register, 0x108, 1)) goto (ram, 0x7cb878, 1) |  | (ram, 0x7cb878, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7cb864 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 46 | 0x7cb86c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 47 | 0x7cb870 | (unique, 0x2400, 1) = int_sless((unique, 0x100000ce, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x100000ce, 8), (register, 0x4058, 8) | inferred |
| 48 | 0x7cb870 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb858, 1) |  | (ram, 0x7cb858, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x7cb870 | (unique, 0x100000ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ce, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7cb874 | (register, 0x4050, 8) = copy((const, 0x1f, 8)) | (register, 0x4050, 8) | (const, 0x1f, 8) | inferred |
| 51 | 0x7cb878 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 52 | 0x7cb878 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 53 | 0x7cb87c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 54 | 0x7cb880 | if ((register, 0x108, 1)) goto (ram, 0x7cb88c, 1) |  | (ram, 0x7cb88c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7cb884 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 56 | 0x7cb888 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 57 | 0x7cb888 | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 58 | 0x7cb888 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 59 | 0x7cb888 | (ram, 0xdcc5e4, 4) = copy((ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 60 | 0x7cb888 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 61 | 0x7cb888 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 62 | 0x7cb888 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 63 | 0x7cb888 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 64 | 0x7cb88c | (register, 0x4058, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4058, 4) | (register, 0x4000, 2) | inferred |
| 65 | 0x7cb88c | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 66 | 0x7cb894 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x20, 4) | exact |
| 67 | 0x7cb89c | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (ram, 0xdcc5e4, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (ram, 0xdcc5e4, 4) | inferred |
| 68 | 0x7cb8a0 | if ((register, 0x108, 1)) goto (ram, 0x7cb8ac, 1) |  | (ram, 0x7cb8ac, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7cb8a4 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 70 | 0x7cb8a8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 71 | 0x7cb8a8 | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 72 | 0x7cb8a8 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 73 | 0x7cb8a8 | (ram, 0xdcc5e4, 4) = copy((ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 74 | 0x7cb8a8 | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 75 | 0x7cb8a8 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 76 | 0x7cb8a8 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 77 | 0x7cb8a8 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 78 | 0x7cb8ac | if ((register, 0x4008, 1)) goto (ram, 0x7cb8f8, 1) |  | (ram, 0x7cb8f8, 1), (register, 0x4008, 1) | inferred |
| 79 | 0x7cb8b4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x21, 4) | exact |
| 80 | 0x7cb8b4 | (register, 0x4058, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4058, 8) | (unique, 0x78c00, 4) | inferred |
| 81 | 0x7cb8c0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3c, 4) | inferred |
| 82 | 0x7cb8c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cb940, 1) |  | (ram, 0x7cb940, 1), (unique, 0x1d00, 1) | inferred |
| 83 | 0x7cb8d0 | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 84 | 0x7cb8d0 | (register, 0x4060, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4060, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 85 | 0x7cb8d8 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0x800000040004801, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x800000040004801, 8) | inferred |
| 86 | 0x7cb8dc | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7cb8dc | if ((unique, 0x31400, 1)) goto (ram, 0x7cb93c, 1) |  | (ram, 0x7cb93c, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x7cb8e4 | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 89 | 0x7cb8e4 | (register, 0x4058, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 90 | 0x7cb8f0 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x2002008, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2002008, 8) | inferred |
| 91 | 0x7cb8f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7cb8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7cb940, 1) |  | (ram, 0x7cb940, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x7cb908 | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 94 | 0x7cb914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7cb914 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 96 | 0x7cb914 | (unique, 0x100000b6, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000086, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 97 | 0x7cb914 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x28, 8) | inferred |
| 98 | 0x7cb924 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7cb928 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 100 | 0x7cb930 | (register, 0x108, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 101 | 0x7cb934 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x7cb938 | if ((unique, 0x1000006f, 1)) goto (ram, 0x7cb93c, 1) |  | (ram, 0x7cb93c, 1), (unique, 0x1000006f, 1) | inferred |
| 103 | 0x7cb938 | (unique, 0x1000006f, 1) = bool_or((unique, 0x10000070, 1), (register, 0x105, 1)) | (unique, 0x1000006f, 1) | (unique, 0x10000070, 1), (register, 0x105, 1) | inferred |
| 104 | 0x7cb938 | (unique, 0x10000070, 1) = bool_or((unique, 0x10000072, 1), (register, 0x108, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000072, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7cb938 | (unique, 0x10000072, 1) = bool_negate((ram, 0xd43668, 1)) | (unique, 0x10000072, 1) | (ram, 0xd43668, 1) | inferred |
| 106 | 0x7cb938 | (unique, 0x100000c6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c6, 4) | (register, 0x5020, 4) | inferred |
| 107 | 0x7cb938 | (unique, 0x100000ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ca, 4) | (register, 0x5000, 4) | inferred |
| 108 | 0x7cb93c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 109 | 0x7cb93c | (register, 0x5000, 4) = phi((unique, 0x100000c6, 4), (unique, 0x100000ca, 4)) | (register, 0x5000, 4) | (unique, 0x100000c6, 4), (unique, 0x100000ca, 4) | inferred |
| 110 | 0x7cb93c | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 111 | 0x7cb93c | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 112 | 0x7cb93c | (ram, 0xdcc5e4, 4) = copy((ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 113 | 0x7cb93c | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 114 | 0x7cb93c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 115 | 0x7cb93c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 116 | 0x7cb93c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 117 | 0x7cb93c | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 118 | 0x7cb93c | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 119 | 0x7cb93c | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 120 | 0x7cb93c | (ram, 0xdcc5e4, 4) = copy((ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 121 | 0x7cb93c | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 122 | 0x7cb93c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 123 | 0x7cb93c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 124 | 0x7cb93c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 125 | 0x7cb93c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 126 | 0x7cb93c | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 127 | 0x7cb93c | (ram, 0xd43668, 1) = copy((ram, 0xd43668, 1)) | (ram, 0xd43668, 1) | (ram, 0xd43668, 1) | inferred |
| 128 | 0x7cb93c | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 129 | 0x7cb93c | (ram, 0xdcc5e4, 4) = copy((ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 130 | 0x7cb93c | (ram, 0xde176c, 4) = copy((ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4) | inferred |
| 131 | 0x7cb93c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 132 | 0x7cb93c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 133 | 0x7cb93c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 134 | 0x7cb93c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 135 | 0x7cb940 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 136 | 0x7cb940 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb8f8, 1) |  | (ram, 0x7cb8f8, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x7cb94c | (register, 0x4048, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4048, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 138 | 0x7cb954 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdcc5cc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdcc5cc, 4) | inferred |
| 139 | 0x7cb954 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb8f8, 1) |  | (ram, 0x7cb8f8, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x7cb960 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20, 4) | exact |
| 141 | 0x7cb964 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x7cb968 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 143 | 0x7cb96c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x7cb96c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x7cb96c | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 146 | 0x7cb96c | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 147 | 0x7cb970 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x24300, 4) | inferred |
| 148 | 0x7cb970 | (register, 0x4070, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4070, 4) | (unique, 0x4c700, 2) | inferred |
| 149 | 0x7cb974 | if ((register, 0x108, 1)) goto (ram, 0x7cb93c, 1) |  | (ram, 0x7cb93c, 1), (register, 0x108, 1) | inferred |
| 150 | 0x7cb978 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 151 | 0x7cb980 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 152 | 0x7cb980 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb96c, 1) |  | (ram, 0x7cb96c, 1), (unique, 0x2400, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb788\n0x7cb7b8"]
    BB1["Block 1\n0x7cb7f0\n0x7cb7f0"]
    BB2["Block 2\n0x7cb834\n0x7cb844"]
    BB3["Block 3\n0x7cb848\n0x7cb854"]
    BB4["Block 4\n0x7cb858\n0x7cb860"]
    BB5["Block 5\n0x7cb864\n0x7cb870"]
    BB6["Block 6\n0x7cb874\n0x7cb874"]
    BB7["Block 7\n0x7cb7bc\n0x7cb7d0"]
    BB8["Block 8\n0x7cb804\n0x7cb804"]
    BB9["Block 9\n0x7cb810\n0x7cb824"]
    BB10["Block 10\n0x7cb824\n0x7cb824"]
    BB11["Block 11\n0x7cb824\n0x7cb828"]
    BB12["Block 12\n0x7cb82c\n0x7cb830"]
    BB13["Block 13\n0x7cb878\n0x7cb880"]
    BB14["Block 14\n0x7cb884\n0x7cb888"]
    BB15["Block 15\n0x7cb7d4\n0x7cb7ec"]
    BB16["Block 16\n0x7cb88c\n0x7cb8a0"]
    BB17["Block 17\n0x7cb8a4\n0x7cb8a8"]
    BB18["Block 18\n0x7cb8ac\n0x7cb8ac"]
    BB19["Block 19\n0x7cb8b0\n0x7cb8c0"]
    BB20["Block 20\n0x7cb8c4\n0x7cb8dc"]
    BB21["Block 21\n0x7cb93c\n0x7cb93c"]
    BB22["Block 22\n0x7cb8e0\n0x7cb8f4"]
    BB23["Block 23\n0x7cb940\n0x7cb940"]
    BB24["Block 24\n0x7cb944\n0x7cb954"]
    BB25["Block 25\n0x7cb958\n0x7cb968"]
    BB26["Block 26\n0x7cb96c\n0x7cb974"]
    BB27["Block 27\n0x7cb93c\n0x7cb93c"]
    BB28["Block 28\n0x7cb978\n0x7cb980"]
    BB29["Block 29\n0x7cb8f8\n0x7cb938"]
    BB30["Block 30\n0x7cb938\n0x7cb938"]
    BB31["Block 31\n0x7cb93c\n0x7cb93c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb788 | 0x7cb7b8 | 0 | 2 |
| 1 | 0x7cb7f0 | 0x7cb7f0 | 1 | 2 |
| 2 | 0x7cb834 | 0x7cb844 | 1 | 2 |
| 3 | 0x7cb848 | 0x7cb854 | 1 | 1 |
| 4 | 0x7cb858 | 0x7cb860 | 2 | 2 |
| 5 | 0x7cb864 | 0x7cb870 | 1 | 2 |
| 6 | 0x7cb874 | 0x7cb874 | 2 | 1 |
| 7 | 0x7cb7bc | 0x7cb7d0 | 1 | 2 |
| 8 | 0x7cb804 | 0x7cb804 | 1 | 2 |
| 9 | 0x7cb810 | 0x7cb824 | 2 | 2 |
| 10 | 0x7cb824 | 0x7cb824 | 1 | 1 |
| 11 | 0x7cb824 | 0x7cb828 | 2 | 1 |
| 12 | 0x7cb82c | 0x7cb830 | 1 | 1 |
| 13 | 0x7cb878 | 0x7cb880 | 4 | 2 |
| 14 | 0x7cb884 | 0x7cb888 | 1 | 0 |
| 15 | 0x7cb7d4 | 0x7cb7ec | 1 | 1 |
| 16 | 0x7cb88c | 0x7cb8a0 | 2 | 2 |
| 17 | 0x7cb8a4 | 0x7cb8a8 | 1 | 0 |
| 18 | 0x7cb8ac | 0x7cb8ac | 1 | 2 |
| 19 | 0x7cb8b0 | 0x7cb8c0 | 1 | 2 |
| 20 | 0x7cb8c4 | 0x7cb8dc | 1 | 2 |
| 21 | 0x7cb93c | 0x7cb93c | 1 | 0 |
| 22 | 0x7cb8e0 | 0x7cb8f4 | 1 | 2 |
| 23 | 0x7cb940 | 0x7cb940 | 2 | 2 |
| 24 | 0x7cb944 | 0x7cb954 | 1 | 2 |
| 25 | 0x7cb958 | 0x7cb968 | 1 | 1 |
| 26 | 0x7cb96c | 0x7cb974 | 2 | 2 |
| 27 | 0x7cb93c | 0x7cb93c | 1 | 0 |
| 28 | 0x7cb978 | 0x7cb980 | 1 | 2 |
| 29 | 0x7cb8f8 | 0x7cb938 | 5 | 2 |
| 30 | 0x7cb938 | 0x7cb938 | 1 | 1 |
| 31 | 0x7cb93c | 0x7cb93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb788\n0x7cb7bb"]
    BB1["Block 1\n0x7cb7bc\n0x7cb7d3"]
    BB2["Block 2\n0x7cb7d4\n0x7cb7ef"]
    BB3["Block 3\n0x7cb7f0\n0x7cb7f3"]
    BB4["Block 4\n0x7cb7f4\n0x7cb803"]
    BB5["Block 5\n0x7cb804\n0x7cb807"]
    BB6["Block 6\n0x7cb808\n0x7cb80f"]
    BB7["Block 7\n0x7cb810\n0x7cb82b"]
    BB8["Block 8\n0x7cb82c\n0x7cb833"]
    BB9["Block 9\n0x7cb834\n0x7cb847"]
    BB10["Block 10\n0x7cb848\n0x7cb857"]
    BB11["Block 11\n0x7cb858\n0x7cb863"]
    BB12["Block 12\n0x7cb864\n0x7cb873"]
    BB13["Block 13\n0x7cb874\n0x7cb877"]
    BB14["Block 14\n0x7cb878\n0x7cb883"]
    BB15["Block 15\n0x7cb884\n0x7cb88b"]
    BB16["Block 16\n0x7cb88c\n0x7cb8a3"]
    BB17["Block 17\n0x7cb8a4\n0x7cb8ab"]
    BB18["Block 18\n0x7cb8ac\n0x7cb8af"]
    BB19["Block 19\n0x7cb8b0\n0x7cb8c3"]
    BB20["Block 20\n0x7cb8c4\n0x7cb8df"]
    BB21["Block 21\n0x7cb8e0\n0x7cb8f7"]
    BB22["Block 22\n0x7cb8f8\n0x7cb93b"]
    BB23["Block 23\n0x7cb93c\n0x7cb93f"]
    BB24["Block 24\n0x7cb940\n0x7cb943"]
    BB25["Block 25\n0x7cb944\n0x7cb957"]
    BB26["Block 26\n0x7cb958\n0x7cb96b"]
    BB27["Block 27\n0x7cb96c\n0x7cb977"]
    BB28["Block 28\n0x7cb978\n0x7cb983"]
    BB29["Block 29\n0x7cb984\n0x7cb987"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB23
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb788 | 0x7cb7bb | 13 |
| 1 | 0x7cb7bc | 0x7cb7d3 | 6 |
| 2 | 0x7cb7d4 | 0x7cb7ef | 7 |
| 3 | 0x7cb7f0 | 0x7cb7f3 | 1 |
| 4 | 0x7cb7f4 | 0x7cb803 | 4 |
| 5 | 0x7cb804 | 0x7cb807 | 1 |
| 6 | 0x7cb808 | 0x7cb80f | 2 |
| 7 | 0x7cb810 | 0x7cb82b | 7 |
| 8 | 0x7cb82c | 0x7cb833 | 2 |
| 9 | 0x7cb834 | 0x7cb847 | 5 |
| 10 | 0x7cb848 | 0x7cb857 | 4 |
| 11 | 0x7cb858 | 0x7cb863 | 3 |
| 12 | 0x7cb864 | 0x7cb873 | 4 |
| 13 | 0x7cb874 | 0x7cb877 | 1 |
| 14 | 0x7cb878 | 0x7cb883 | 3 |
| 15 | 0x7cb884 | 0x7cb88b | 2 |
| 16 | 0x7cb88c | 0x7cb8a3 | 6 |
| 17 | 0x7cb8a4 | 0x7cb8ab | 2 |
| 18 | 0x7cb8ac | 0x7cb8af | 1 |
| 19 | 0x7cb8b0 | 0x7cb8c3 | 5 |
| 20 | 0x7cb8c4 | 0x7cb8df | 7 |
| 21 | 0x7cb8e0 | 0x7cb8f7 | 6 |
| 22 | 0x7cb8f8 | 0x7cb93b | 17 |
| 23 | 0x7cb93c | 0x7cb93f | 1 |
| 24 | 0x7cb940 | 0x7cb943 | 1 |
| 25 | 0x7cb944 | 0x7cb957 | 5 |
| 26 | 0x7cb958 | 0x7cb96b | 5 |
| 27 | 0x7cb96c | 0x7cb977 | 3 |
| 28 | 0x7cb978 | 0x7cb983 | 3 |
| 29 | 0x7cb984 | 0x7cb987 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 12 |
| 13 | 14 |
| 7 | 15 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 28 |
| 18 | 29 |
| 29 | 30 |
| 18 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Character | typedef GxtChar Char16 |
| parameter | UseFullSpacePuntuation | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetJapaneseWidth["GetJapaneseWidth"]
    GetCharacterSize_caller["GetCharacterSize"]
    GetCharacterSize_caller --> GetJapaneseWidth
    PrintChar_caller["PrintChar"]
    PrintChar_caller --> GetJapaneseWidth
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> GetJapaneseWidth
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCharacterSize` | `CFont` | `0x7cc080` |
| `PrintChar` | `CFont` | `0x7cc8fc` |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886370` | — | — | INDIRECTION | No | Yes |
| `0x909cd0` | — | — | DATA | No | Yes |
| `0x7cc0e8` | CFont::GetCharacterSize | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cca18` | CFont::PrintChar | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd3c8` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | GetJapaneseWidth | — | DATA | Yes | Yes |
