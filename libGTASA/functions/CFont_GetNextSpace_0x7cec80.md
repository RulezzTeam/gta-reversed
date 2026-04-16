# Function: `GetNextSpace`

> **Qualified Name:** `CFont::GetNextSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cec80` |
| **Signature** | `GxtChar * GetNextSpace(GxtChar * pCharacters)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x7cec80` .. `0x7cee0b` |

## Function Metadata

**Comment:**

font.cpp:1947
DWARF DIE: 12307a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cec80
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar * GetNextSpace(GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort * | ushort
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: long | long
 * TYPE: short * | short
 * TYPE: GxtChar * | GxtChar
 * TYPE: uint | uint
 */

/* font.cpp:1947
   DWARF DIE: 12307a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * CFont::GetNextSpace(GxtChar *pCharacters)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  GxtChar *pGVar4;
  GxtChar GVar5;
  ushort *puVar6;
  long lVar7;
  
                    /* Unresolved local var: bool isAscii@[???]
                       Unresolved local var: GxtChar * pTemp@[???] */
  if (Details.Style != '\x02') goto LAB_007cedc8;
  if ((UsingKoreanLanguage == '\0' && UsingJapaneseLanguage == '\0') && UsingRussianLanguage == '\0'
     ) goto LAB_007cedc8;
                    /* Begin: inline bool containsNonAscii(GxtChar * pCharacters, int length)
                       Unresolved local var: int len@[???] */
  if (UsingJapaneseLanguage == '\0') {
    if (UsingRussianLanguage == '\0' && UsingKoreanLanguage == '\0') {
      GVar5 = *pCharacters;
      uVar2 = GVar5;
      puVar6 = pCharacters;
      while (uVar2 != 0) {
        puVar6 = puVar6 + 1;
        if (0x7f < uVar2) goto LAB_007ceccc;
        uVar2 = *puVar6;
      }
    }
    IsJapanese = false;
    GVar5 = *pCharacters;
    while (((GVar5 != 0 && (GVar5 != 0x20)) && (GVar5 != 0x7e))) {
      pCharacters = pCharacters + 1;
LAB_007cedc8:
      GVar5 = *pCharacters;
    }
  }
  else {
    GVar5 = *pCharacters;
LAB_007ceccc:
    IsJapanese = true;
    if ((0x7f < GVar5) && (UsingJapaneseLanguage != '\0')) {
LAB_007ced0c:
      pCharacters = pCharacters + 1;
                    /* Begin: inline bool IsPunctuation(GxtChar chr) */
      uVar3 = *pCharacters - 0x21;
      if (uVar3 < 0x3c) goto code_r0x007ced1c;
      goto LAB_007ced28;
    }
    while (GVar5 == 0x7e) {
                    /* Begin: inline GxtChar * skipToken(GxtChar * c) */
      pGVar4 = pCharacters + 1;
      do {
        pCharacters = pGVar4 + 1;
        GVar5 = *pGVar4;
        pGVar4 = pCharacters;
      } while (GVar5 != 0x7e);
      GVar5 = *pCharacters;
    }
    while ((((GVar5 | 0x20) != 0x20 && (GVar5 < 0x80)) && (GVar5 != 0x7e))) {
      pCharacters = pCharacters + 1;
      GVar5 = *pCharacters;
    }
  }
  return pCharacters;
code_r0x007ced1c:
  if ((1L << ((ulong)uVar3 & 0x3f) & 0x800000042006809U) == 0) {
LAB_007ced28:
    if (numOfPunctIndexes < 1) {
      IsJapanese = true;
      return pCharacters;
    }
    lVar7 = 0;
                    /* Begin: inline bool isJapanesePunctuation(GxtChar c) */
    while (psVar1 = JPNIndexPunct + lVar7, lVar7 = lVar7 + 1,
          (int)*psVar1 != (*pCharacters - 0x20 & 0xffff)) {
      if (numOfPunctIndexes <= lVar7) {
        IsJapanese = true;
        return pCharacters;
      }
    }
  }
  goto LAB_007ced0c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cec8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc358, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7cec90` | **CBRANCH** | `` | `(ram, 0x7cedc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cecc0` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000004d, 1), (unique, 0x1000004e, 1)` | Boolean AND |
| 3 | `0x7cecc0` | **CBRANCH** | `` | `(ram, 0x7cedc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7cecc0` | **BOOL_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000050, 1)` | Boolean AND |
| 5 | `0x7cecc0` | **INT_EQUAL** | `(unique, 0x1000004e, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x7cecc0` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7cecc0` | **INT_EQUAL** | `(unique, 0x10000050, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x7cecc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x7cecc4` | **CBRANCH** | `` | `(ram, 0x7ceda4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cecc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 11 | `0x7ceccc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7cecd8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 2), (register, 0x4040, 2)` | Unsigned integer less-than (<) |
| 13 | `0x7cecdc` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x7cece0` | **CBRANCH** | `` | `(ram, 0x7ced5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7cece4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7cece4` | **CBRANCH** | `` | `(ram, 0x7ced5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7cecfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7ced0c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 19 | `0x7ced0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7ced0c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7ced10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x21, 4)` | Integer subtraction |
| 22 | `0x7ced10` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7ced10` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7ced18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 25 | `0x7ced18` | **CBRANCH** | `` | `(ram, 0x7ced28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7ced1c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 27 | `0x7ced1c` | **INT_LEFT** | `(register, 0x4060, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 28 | `0x7ced20` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x800000042006809, 8)` | Bitwise AND |
| 29 | `0x7ced24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x7ced24` | **CBRANCH** | `` | `(ram, 0x7ced0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7ced2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xdcc5cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 32 | `0x7ced2c` | **CBRANCH** | `` | `(ram, 0x7cede0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7ced30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x20, 4)` | Integer subtraction |
| 34 | `0x7ced34` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7ced38` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 36 | `0x7ced3c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x7ced3c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ced3c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ced3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7ced40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x7ced44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7ced44` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7ced48` | **CBRANCH** | `` | `(ram, 0x7ced0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7ced50` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x7ced50` | **CBRANCH** | `` | `(ram, 0x7ced3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7ced58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 47 | `0x7ced5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 48 | `0x7ced5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ced5c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7ced60` | **CBRANCH** | `` | `(ram, 0x7ced7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7ced64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7ced64` | **COPY** | `(unique, 0x100000ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x7ced68` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 54 | `0x7ced68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000ba, 8), (unique, 0x100000c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7ced68` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7ced6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 57 | `0x7ced70` | **CBRANCH** | `` | `(ram, 0x7ced68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7ced70` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x7ced78` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 60 | `0x7ced78` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7ced7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7ced7c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7ced7c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4040, 2), (const, 0x20, 2)` | Bitwise OR |
| 64 | `0x7ced84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| 65 | `0x7ced88` | **CBRANCH** | `` | `(ram, 0x7cede0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7ced94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| 67 | `0x7ced94` | **CBRANCH** | `` | `(ram, 0x7cede0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7ced98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 69 | `0x7ced9c` | **CBRANCH** | `` | `(ram, 0x7ced78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7ceda8` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000004b, 1), (unique, 0x1000004c, 1)` | Boolean AND |
| 71 | `0x7ceda8` | **CBRANCH** | `` | `(ram, 0x7cede4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7ceda8` | **INT_EQUAL** | `(unique, 0x1000004b, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x7ceda8` | **INT_EQUAL** | `(unique, 0x1000004c, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x7cedb4` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x7cedb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 76 | `0x7cedbc` | **INT_NOTEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a7, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 77 | `0x7cedbc` | **CBRANCH** | `` | `(ram, 0x7cedd0, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7cedbc` | **MULTIEQUAL** | `(unique, 0x100000a7, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7cedbc` | **MULTIEQUAL** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7cedbc` | **MULTIEQUAL** | `(unique, 0x100000b2, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7cedc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7cedc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 83 | `0x7cedc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7cedc8` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7cedd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a7, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| 86 | `0x7cedd4` | **CBRANCH** | `` | `(ram, 0x7cede0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7cedd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a7, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 88 | `0x7ceddc` | **CBRANCH** | `` | `(ram, 0x7cedc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7cede0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x7cede0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7cede0` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 92 | `0x7cede0` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 93 | `0x7cede0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1)` | Direct copy/assignment of a value |
| 94 | `0x7cede0` | **MULTIEQUAL** | `(ram, 0xdcc5e8, 1)` | `(ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7cede0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 96 | `0x7cede0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 97 | `0x7cede0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 98 | `0x7cede0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x7cede0` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 100 | `0x7cede0` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 101 | `0x7cede0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x7cede0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 103 | `0x7cede0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 104 | `0x7cede0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 105 | `0x7cede0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x7cede0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x7cede0` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 108 | `0x7cede0` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 109 | `0x7cede0` | **COPY** | `(ram, 0xdcc5e8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x7cede0` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 111 | `0x7cede0` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 112 | `0x7cede0` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 113 | `0x7cede0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x7cede4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 115 | `0x7cede8` | **INT_NOTEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 116 | `0x7cede8` | **CBRANCH** | `` | `(ram, 0x7cedac, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7cede8` | **MULTIEQUAL** | `(unique, 0x1000009c, 2)` | `(unique, 0x100000ca, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7cede8` | **MULTIEQUAL** | `(unique, 0x1000009f, 8)` | `(unique, 0x100000cc, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7cede8` | **COPY** | `(unique, 0x100000ca, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 120 | `0x7cede8` | **COPY** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x7cedec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7cedfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7f, 2), (unique, 0x1000009c, 2)` | Unsigned integer less-than (<) |
| 123 | `0x7cedfc` | **CBRANCH** | `` | `(ram, 0x7ceccc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7cee00` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar6 | (unique, 0x1000009f, 8) | ? | — | 774 | 777 | 3 |
| puVar6 | (unique, 0x100000cc, 8) | ? | — | 777 | 810 | 33 |
| puVar6 | (register, 0x4050, 8) | ? | — | 327 | 777 | 450 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 45 | 757 | 712 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 298 | 809 | 511 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 197 | 758 | 561 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 257 | 778 | 521 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 293 | 778 | 485 |
| GVar5 | (unique, 0x4a700, 2) | ? | — | 243 | 759 | 516 |
| GVar5 | (unique, 0x4a700, 2) | ? | — | 181 | 188 | 7 |
| GVar5 | (unique, 0x100000a7, 2) | ? | — | 259 | 778 | 519 |
| GVar5 | (register, 0x4040, 2) | ? | — | 227 | 760 | 533 |
| GVar5 | (register, 0x4040, 2) | ? | — | 165 | 759 | 594 |
| GVar5 | (register, 0x4040, 2) | ? | — | 52 | 758 | 706 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 132 | 671 | 539 |
| lVar7 | (register, 0x4060, 8) | ? | — | 132 | 769 | 637 |
| lVar7 | (register, 0x4060, 8) | ? | — | 120 | 671 | 551 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 327 | 775 | 448 |
| uVar2 | (unique, 0x1000009c, 2) | ? | — | 300 | 775 | 475 |
| uVar2 | (unique, 0x100000ca, 2) | ? | — | 775 | 809 | 34 |
| psVar1 | (unique, 0xe300, 8) | ? | — | 127 | 769 | 642 |
| pGVar4 | (unique, 0x100000ba, 8) | ? | — | 584 | 807 | 223 |
| pGVar4 | (unique, 0x100000c2, 8) | ? | — | 584 | 808 | 224 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 181 | 771 | 590 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 86 | 99 | 13 |
| pCharacters | (unique, 0x23700, 8) | ? | — | 588 | 773 | 185 |
| pCharacters | (unique, 0x100000aa, 8) | ? | — | 587 | 780 | 193 |
| pCharacters | (register, 0x4000, 8) | ? | — | 293 | 780 | 487 |
| pCharacters | (register, 0x4000, 8) | ? | — | 159 | 587 | 428 |
| pCharacters | (register, 0x4000, 8) | ? | — | 586 | 768 | 182 |
| pCharacters | (register, 0x4000, 8) | ? | — | 583 | 772 | 189 |
| pCharacters | (register, 0x4000, 8) | ? | — | 583 | 770 | 187 |
| pCharacters | (register, 0x4000, 8) | ? | — | 243 | 772 | 529 |
| pCharacters | (register, 0x4000, 8) | ? | — | 45 | 810 | 765 |
| pCharacters | (register, 0x4000, 8) | ? | — | 197 | 808 | 611 |
| pCharacters | (register, 0x4000, 8) | ? | — | 84 | 798 | 714 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCharacters | GxtChar * | 11 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar4 | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |
| pCharacters | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (unique, 0x1000009f, 8) | 0x7cede8 | PTRADD@0x7cedec |
| GVar5 | (unique, 0x100000a7, 2) | 0x7cedbc | INT_NOTEQUAL@0x7cedbc, INT_NOTEQUAL@0x7cedd0, INT_NOTEQUAL@0x7cedd8 |
| GVar5 | (register, 0x4040, 2) | 0x7ced7c | INT_OR@0x7ced7c, INT_LESS@0x7ced94, INT_NOTEQUAL@0x7ced98 |
| GVar5 | (register, 0x4040, 2) | 0x7ced5c | INT_EQUAL@0x7ced5c, MULTIEQUAL@0x7ced7c |
| GVar5 | (register, 0x4040, 2) | 0x7ceccc | INT_LESS@0x7cecd8, MULTIEQUAL@0x7ced5c, MULTIEQUAL@0x7ced5c |
| lVar7 | (register, 0x4060, 8) | 0x7ced3c | PTRADD@0x7ced3c, INT_ADD@0x7ced40 |
| uVar2 | (unique, 0x1000009c, 2) | 0x7cede8 | INT_NOTEQUAL@0x7cede8, INT_LESS@0x7cedfc |
| pGVar4 | (register, 0x4000, 8) | 0x7ced68 | PTRADD@0x7ced68, LOAD@0x7ced68 |
| pCharacters | (unique, 0x100000aa, 8) | 0x7cedbc | PTRADD@0x7cedc4, MULTIEQUAL@0x7cede0, MULTIEQUAL@0x7cede0, MULTIEQUAL@0x7cede0 |
| pCharacters | (register, 0x4000, 8) | 0x7cedc8 | MULTIEQUAL@0x7cedbc, LOAD@0x7cedc8 |
| pCharacters | (register, 0x4000, 8) | 0x7cede0 | RETURN@0x7cede0 |
| pCharacters | (register, 0x4000, 8) | 0x7ced0c | PTRADD@0x7ced0c |
| pCharacters | (register, 0x4000, 8) | 0x7ced7c | PTRADD@0x7ced78, MULTIEQUAL@0x7cede0, MULTIEQUAL@0x7cede0, MULTIEQUAL@0x7cede0 |
| pCharacters | (register, 0x4000, 8) | 0x7ced5c | PTRADD@0x7ced64, MULTIEQUAL@0x7ced7c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 109

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cec80 | — |
| block_1 | BlockNode | B1 | 0x7cec94 | — |
| block_2 | BlockNode | B2 | 0x7cecc4 | — |
| block_3 | BlockNode | B3 | 0x7ceda4 | — |
| block_4 | BlockNode | B4 | 0x7cede4 | — |
| block_5 | BlockNode | B5 | 0x7cede8 | — |
| block_6 | BlockNode | B6 | 0x7cedf4 | — |
| block_7 | BlockNode | B7 | 0x7cee00 | — |
| block_8 | BlockNode | B8 | 0x7cedac | — |
| block_9 | BlockNode | B9 | 0x7cedbc | — |
| block_10 | BlockNode | B10 | 0x7cedd0 | — |
| block_11 | BlockNode | B11 | 0x7cedd8 | — |
| block_12 | BlockNode | B12 | 0x7cedc4 | — |
| block_13 | BlockNode | B13 | 0x7cedc8 | — |
| block_14 | BlockNode | B14 | 0x7cecc8 | — |
| block_15 | BlockNode | B15 | 0x7ceccc | — |
| block_16 | BlockNode | B16 | 0x7cece4 | — |
| block_17 | BlockNode | B17 | 0x7cece8 | — |
| block_18 | BlockNode | B18 | 0x7ced0c | — |
| block_19 | BlockNode | B19 | 0x7ced1c | — |
| block_20 | BlockNode | B20 | 0x7ced28 | — |
| block_21 | BlockNode | B21 | 0x7ced30 | — |
| block_22 | BlockNode | B22 | 0x7ced3c | — |
| block_23 | BlockNode | B23 | 0x7ced4c | — |
| block_24 | BlockNode | B24 | 0x7cede0 | — |
| block_25 | BlockNode | B25 | 0x7cede0 | — |
| block_26 | BlockNode | B26 | 0x7ced5c | — |
| block_27 | BlockNode | B27 | 0x7ced64 | — |
| block_28 | BlockNode | B28 | 0x7ced68 | — |
| block_29 | BlockNode | B29 | 0x7ced58 | — |
| block_30 | BlockNode | B30 | 0x7ced7c | — |
| block_31 | BlockNode | B31 | 0x7ced8c | — |
| block_32 | BlockNode | B32 | 0x7ced98 | — |
| block_33 | BlockNode | B33 | 0x7ced78 | — |
| block_34 | BlockNode | B34 | 0x7cede0 | — |
| stmt_0 | StmtNode | assignment | 0x7cec8c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdcc358, 1), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cec90 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cedc8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cecc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7cecc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7cedc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cecc0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cecc0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cecc0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cecc0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cecc4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7cecc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ceda4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7cecc8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ceccc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cecd8 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x7f, 2), (register, 0x4040, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cecdc | 13 |
| expr_27 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7cece0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7ced5c, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cece4 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7cece4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7ced5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cecfc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (ram, 0xdcc5cc, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7ced0c | 18 |
| expr_37 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ced0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x7ced0c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ced10 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ced10 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ced10 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 4) (unique, 0x4a700, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ced18 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7ced18 | 25 |
| expr_51 | ExprNode | None (ram, 0x7ced28, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ced1c | 26 |
| expr_53 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ced1c | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ced20 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x800000042006809, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ced24 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7ced24 | 30 |
| expr_61 | ExprNode | None (ram, 0x7ced0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ced2c | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (ram, 0xdcc5cc, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7ced2c | 32 |
| expr_65 | ExprNode | None (ram, 0x7cede0, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ced30 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ced34 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ced38 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7ced3c | 36 |
| expr_73 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ced3c | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ced3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xdcc5d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ced3c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ced40 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ced44 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ced44 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 4) (unique, 0x4c700, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x7ced48 | 43 |
| expr_87 | ExprNode | None (ram, 0x7ced0c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ced50 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7ced50 | 45 |
| expr_91 | ExprNode | None (ram, 0x7ced3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7ced58 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ced5c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x7e, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ced5c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x7ced5c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (unique, ... | — | — |
| stmt_100 | StmtNode | branch | 0x7ced60 | 50 |
| expr_101 | ExprNode | None (ram, 0x7ced7c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ced64 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ced64 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7ced68 | 53 |
| expr_107 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ced68 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ba, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ced68 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ced6c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a700, 2), (const, 0x7e, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x7ced70 | 57 |
| expr_115 | ExprNode | None (ram, 0x7ced68, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ced70 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7ced78 | 59 |
| expr_119 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ced78 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ced7c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ced7c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x4a700, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ced7c | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 2) (register, 0x4040, 2), (const, 0x20, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ced84 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x20, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x7ced88 | 65 |
| expr_131 | ExprNode | None (ram, 0x7cede0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ced94 | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 2), (const, 0x80, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x7ced94 | 67 |
| expr_135 | ExprNode | None (ram, 0x7cede0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ced98 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x7e, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x7ced9c | 69 |
| expr_139 | ExprNode | None (ram, 0x7ced78, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ceda8 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000004b, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x7ceda8 | 71 |
| expr_143 | ExprNode | None (ram, 0x7cede4, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ceda8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000004b, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ceda8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000004c, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cedb4 | 74 |
| expr_149 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7cedb8 | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cedbc | 76 |
| expr_153 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000a7, 2), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7cedbc | 77 |
| expr_155 | ExprNode | None (ram, 0x7cedd0, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cedbc | 78 |
| expr_157 | ExprNode | (unique, 0x100000a7, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cedbc | 79 |
| expr_159 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cedbc | 80 |
| expr_161 | ExprNode | (unique, 0x100000b2, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cedc4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7cedc8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cedc8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x7cedc8 | 84 |
| expr_169 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b... | — | — |
| stmt_170 | StmtNode | assignment | 0x7cedd0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x100000a7, 2), (const, 0x20, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7cedd4 | 86 |
| expr_173 | ExprNode | None (ram, 0x7cede0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cedd8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x100000a7, 2), (const, 0x7e, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x7ceddc | 88 |
| expr_177 | ExprNode | None (ram, 0x7cedc4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | return | 0x7cede0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cede0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x7cede0 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7cede0 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cede0 | 93 |
| expr_187 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cede0 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc5e8, 1) (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b... | — | — |
| stmt_190 | StmtNode | assignment | 0x7cede0 | 95 |
| expr_191 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cede0 | 96 |
| expr_193 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cede0 | 97 |
| expr_195 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cede0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cede0 | 99 |
| expr_199 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cede0 | 100 |
| expr_201 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cede0 | 101 |
| expr_203 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cede0 | 102 |
| expr_205 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cede0 | 103 |
| expr_207 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cede0 | 104 |
| expr_209 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_210 | StmtNode | return | 0x7cede0 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cede0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cede0 | 107 |
| expr_215 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cede0 | 108 |
| expr_217 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cede0 | 109 |
| expr_219 | ExprNode | (ram, 0xdcc5e8, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cede0 | 110 |
| expr_221 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cede0 | 111 |
| expr_223 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cede0 | 112 |
| expr_225 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_226 | StmtNode | return | 0x7cede0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7cede4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cede8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x1000009c, 2), (const, 0x0, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x7cede8 | 116 |
| expr_233 | ExprNode | None (ram, 0x7cedac, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cede8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000009c, 2) (unique, 0x100000ca, 2), (unique, 0x4a700, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cede8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100000cc, 8), (register, 0x4050, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cede8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000ca, 2) (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cede8 | 120 |
| expr_241 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cedec | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cedfc | 122 |
| expr_245 | ExprNode | (unique, 0x1d00, 1) (const, 0x7f, 2), (unique, 0x1000009c, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x7cedfc | 123 |
| expr_247 | ExprNode | None (ram, 0x7ceccc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7cee00 | 124 |
| expr_249 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cec8c | (register, 0x108, 1) = int_notequal((ram, 0xdcc358, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xdcc358, 1), (const, 0x2, 1) | inferred |
| 1 | 0x7cec90 | if ((register, 0x108, 1)) goto (ram, 0x7cedc8, 1) |  | (ram, 0x7cedc8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7cecc0 | (unique, 0x31500, 1) = bool_and((unique, 0x1000004d, 1), (unique, 0x1000004e, 1)) | (unique, 0x31500, 1) | (unique, 0x1000004d, 1), (unique, 0x1000004e, 1) | inferred |
| 3 | 0x7cecc0 | if ((unique, 0x31500, 1)) goto (ram, 0x7cedc8, 1) |  | (ram, 0x7cedc8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7cecc0 | (unique, 0x1000004d, 1) = bool_and((unique, 0x1000004f, 1), (unique, 0x10000050, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | inferred |
| 5 | 0x7cecc0 | (unique, 0x1000004e, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x1000004e, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7cecc0 | (unique, 0x1000004f, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x1000004f, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7cecc0 | (unique, 0x10000050, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x10000050, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7cecc4 | (unique, 0x31500, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7cecc4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ceda4, 1) |  | (ram, 0x7ceda4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7cecc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 11 | 0x7ceccc | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 12 | 0x7cecd8 | (register, 0x105, 1) = int_less((const, 0x7f, 2), (register, 0x4040, 2)) | (register, 0x105, 1) | (const, 0x7f, 2), (register, 0x4040, 2) | inferred |
| 13 | 0x7cecdc | (ram, 0xdcc5e8, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x7cece0 | if ((register, 0x105, 1)) goto (ram, 0x7ced5c, 1) |  | (ram, 0x7ced5c, 1), (register, 0x105, 1) | inferred |
| 15 | 0x7cece4 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 16 | 0x7cece4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ced5c, 1) |  | (ram, 0x7ced5c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7cecfc | (register, 0x4040, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4040, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 18 | 0x7ced0c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 19 | 0x7ced0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7ced0c | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 21 | 0x7ced10 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x21, 4) | exact |
| 22 | 0x7ced10 | (register, 0x4060, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4060, 8) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x7ced10 | (register, 0x4068, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4068, 4) | (unique, 0x4a700, 2) | inferred |
| 24 | 0x7ced18 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x7ced18 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ced28, 1) |  | (ram, 0x7ced28, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x7ced1c | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 27 | 0x7ced1c | (register, 0x4060, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4060, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 28 | 0x7ced20 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0x800000042006809, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x800000042006809, 8) | inferred |
| 29 | 0x7ced24 | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ced24 | if ((unique, 0x31400, 1)) goto (ram, 0x7ced0c, 1) |  | (ram, 0x7ced0c, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x7ced2c | (unique, 0x2400, 1) = int_sless((ram, 0xdcc5cc, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xdcc5cc, 4), (const, 0x1, 4) | inferred |
| 32 | 0x7ced2c | if ((unique, 0x2400, 1)) goto (ram, 0x7cede0, 1) |  | (ram, 0x7cede0, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x7ced30 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x20, 4) | exact |
| 34 | 0x7ced34 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x7ced38 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 36 | 0x7ced3c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x7ced3c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7ced3c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 39 | 0x7ced3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 40 | 0x7ced40 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 41 | 0x7ced44 | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (unique, 0x24300, 4) | inferred |
| 42 | 0x7ced44 | (register, 0x4070, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4070, 4) | (unique, 0x4c700, 2) | inferred |
| 43 | 0x7ced48 | if ((register, 0x108, 1)) goto (ram, 0x7ced0c, 1) |  | (ram, 0x7ced0c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7ced50 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x7ced50 | if ((unique, 0x2400, 1)) goto (ram, 0x7ced3c, 1) |  | (ram, 0x7ced3c, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x7ced58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 47 | 0x7ced5c | (register, 0x108, 1) = int_equal((register, 0x4040, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x7e, 2) | inferred |
| 48 | 0x7ced5c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7ced5c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2) | inferred |
| 50 | 0x7ced60 | if ((register, 0x108, 1)) goto (ram, 0x7ced7c, 1) |  | (ram, 0x7ced7c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7ced64 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 52 | 0x7ced64 | (unique, 0x100000ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ba, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x7ced68 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 54 | 0x7ced68 | (register, 0x4000, 8) = phi((unique, 0x100000ba, 8), (unique, 0x100000c2, 8)) | (register, 0x4000, 8) | (unique, 0x100000ba, 8), (unique, 0x100000c2, 8) | inferred |
| 55 | 0x7ced68 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7ced6c | (register, 0x108, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a700, 2), (const, 0x7e, 2) | inferred |
| 57 | 0x7ced70 | if ((register, 0x108, 1)) goto (ram, 0x7ced68, 1) |  | (ram, 0x7ced68, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7ced70 | (unique, 0x100000c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x7ced78 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 60 | 0x7ced78 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 61 | 0x7ced7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x7ced7c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x4a700, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x4a700, 2) | inferred |
| 63 | 0x7ced7c | (unique, 0x59b00, 2) = int_or((register, 0x4040, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (register, 0x4040, 2), (const, 0x20, 2) | inferred |
| 64 | 0x7ced84 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x20, 2) | inferred |
| 65 | 0x7ced88 | if ((register, 0x108, 1)) goto (ram, 0x7cede0, 1) |  | (ram, 0x7cede0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7ced94 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 2), (const, 0x80, 2)) | (unique, 0x1d00, 1) | (register, 0x4040, 2), (const, 0x80, 2) | inferred |
| 67 | 0x7ced94 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cede0, 1) |  | (ram, 0x7cede0, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x7ced98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x7e, 2) | inferred |
| 69 | 0x7ced9c | if ((register, 0x108, 1)) goto (ram, 0x7ced78, 1) |  | (ram, 0x7ced78, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7ceda8 | (unique, 0x31500, 1) = bool_and((unique, 0x1000004b, 1), (unique, 0x1000004c, 1)) | (unique, 0x31500, 1) | (unique, 0x1000004b, 1), (unique, 0x1000004c, 1) | inferred |
| 71 | 0x7ceda8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cede4, 1) |  | (ram, 0x7cede4, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x7ceda8 | (unique, 0x1000004b, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x1000004b, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 73 | 0x7ceda8 | (unique, 0x1000004c, 1) = int_equal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x1000004c, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 74 | 0x7cedb4 | (ram, 0xdcc5e8, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x7cedb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 76 | 0x7cedbc | (unique, 0x100000a9, 1) = int_notequal((unique, 0x100000a7, 2), (const, 0x0, 2)) | (unique, 0x100000a9, 1) | (unique, 0x100000a7, 2), (const, 0x0, 2) | inferred |
| 77 | 0x7cedbc | if ((unique, 0x100000a9, 1)) goto (ram, 0x7cedd0, 1) |  | (ram, 0x7cedd0, 1), (unique, 0x100000a9, 1) | inferred |
| 78 | 0x7cedbc | (unique, 0x100000a7, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x100000a7, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 79 | 0x7cedbc | (unique, 0x100000aa, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x7cedbc | (unique, 0x100000b2, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1)) | (unique, 0x100000b2, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1) | inferred |
| 81 | 0x7cedc4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 82 | 0x7cedc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 83 | 0x7cedc8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x7cedc8 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1) | inferred |
| 85 | 0x7cedd0 | (register, 0x108, 1) = int_notequal((unique, 0x100000a7, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x100000a7, 2), (const, 0x20, 2) | inferred |
| 86 | 0x7cedd4 | if ((register, 0x108, 1)) goto (ram, 0x7cede0, 1) |  | (ram, 0x7cede0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7cedd8 | (register, 0x108, 1) = int_notequal((unique, 0x100000a7, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x100000a7, 2), (const, 0x7e, 2) | inferred |
| 88 | 0x7ceddc | if ((register, 0x108, 1)) goto (ram, 0x7cedc4, 1) |  | (ram, 0x7cedc4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7cede0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x7cede0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8), (unique, 0x100000aa, 8), (unique, 0x100000aa, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000aa, ... | inferred |
| 91 | 0x7cede0 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 92 | 0x7cede0 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 93 | 0x7cede0 | (ram, 0xdcc5e8, 1) = copy((ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1) | inferred |
| 94 | 0x7cede0 | (ram, 0xdcc5e8, 1) = phi((ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1), (unique, 0x100000b2, 1), (unique, 0x100000b2, 1), (ram, 0xdcc5e8, 1)) | (ram, 0xdcc5e8, 1) | (ram, 0xdcc5e8, 1), (ram, 0xdcc5e8, 1), (unique, 0x100000b2, 1), (u... | inferred |
| 95 | 0x7cede0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 96 | 0x7cede0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 97 | 0x7cede0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 98 | 0x7cede0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x7cede0 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 100 | 0x7cede0 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 101 | 0x7cede0 | (ram, 0xdcc5e8, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x7cede0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 103 | 0x7cede0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 104 | 0x7cede0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 105 | 0x7cede0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x7cede0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x7cede0 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 108 | 0x7cede0 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 109 | 0x7cede0 | (ram, 0xdcc5e8, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc5e8, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x7cede0 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 111 | 0x7cede0 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 112 | 0x7cede0 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 113 | 0x7cede0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x7cede4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 115 | 0x7cede8 | (unique, 0x1000009e, 1) = int_notequal((unique, 0x1000009c, 2), (const, 0x0, 2)) | (unique, 0x1000009e, 1) | (unique, 0x1000009c, 2), (const, 0x0, 2) | inferred |
| 116 | 0x7cede8 | if ((unique, 0x1000009e, 1)) goto (ram, 0x7cedac, 1) |  | (ram, 0x7cedac, 1), (unique, 0x1000009e, 1) | inferred |
| 117 | 0x7cede8 | (unique, 0x1000009c, 2) = phi((unique, 0x100000ca, 2), (unique, 0x4a700, 2)) | (unique, 0x1000009c, 2) | (unique, 0x100000ca, 2), (unique, 0x4a700, 2) | inferred |
| 118 | 0x7cede8 | (unique, 0x1000009f, 8) = phi((unique, 0x100000cc, 8), (register, 0x4050, 8)) | (unique, 0x1000009f, 8) | (unique, 0x100000cc, 8), (register, 0x4050, 8) | inferred |
| 119 | 0x7cede8 | (unique, 0x100000ca, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x100000ca, 2) | (unique, 0x4a500, 2) | inferred |
| 120 | 0x7cede8 | (unique, 0x100000cc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x7cedec | (register, 0x4050, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 122 | 0x7cedfc | (unique, 0x1d00, 1) = int_less((const, 0x7f, 2), (unique, 0x1000009c, 2)) | (unique, 0x1d00, 1) | (const, 0x7f, 2), (unique, 0x1000009c, 2) | inferred |
| 123 | 0x7cedfc | if ((unique, 0x1d00, 1)) goto (ram, 0x7ceccc, 1) |  | (ram, 0x7ceccc, 1), (unique, 0x1d00, 1) | inferred |
| 124 | 0x7cee00 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x7cec80\n0x7cec90"]
    BB1["Block 1\n0x7cec94\n0x7cecc0"]
    BB2["Block 2\n0x7cecc4\n0x7cecc4"]
    BB3["Block 3\n0x7ceda4\n0x7ceda8"]
    BB4["Block 4\n0x7cede4\n0x7cede8"]
    BB5["Block 5\n0x7cede8\n0x7cede8"]
    BB6["Block 6\n0x7cedf4\n0x7cedfc"]
    BB7["Block 7\n0x7cee00\n0x7cee04"]
    BB8["Block 8\n0x7cedac\n0x7cedbc"]
    BB9["Block 9\n0x7cedbc\n0x7cedbc"]
    BB10["Block 10\n0x7cedd0\n0x7cedd4"]
    BB11["Block 11\n0x7cedd8\n0x7ceddc"]
    BB12["Block 12\n0x7cedc4\n0x7cedc4"]
    BB13["Block 13\n0x7cedc8\n0x7cedcc"]
    BB14["Block 14\n0x7cecc8\n0x7cecc8"]
    BB15["Block 15\n0x7ceccc\n0x7cece0"]
    BB16["Block 16\n0x7cece4\n0x7cece4"]
    BB17["Block 17\n0x7cece8\n0x7ced08"]
    BB18["Block 18\n0x7ced0c\n0x7ced18"]
    BB19["Block 19\n0x7ced1c\n0x7ced24"]
    BB20["Block 20\n0x7ced28\n0x7ced2c"]
    BB21["Block 21\n0x7ced30\n0x7ced38"]
    BB22["Block 22\n0x7ced3c\n0x7ced48"]
    BB23["Block 23\n0x7ced4c\n0x7ced50"]
    BB24["Block 24\n0x7cede0\n0x7cede0"]
    BB25["Block 25\n0x7cede0\n0x7cede0"]
    BB26["Block 26\n0x7ced5c\n0x7ced60"]
    BB27["Block 27\n0x7ced64\n0x7ced64"]
    BB28["Block 28\n0x7ced68\n0x7ced70"]
    BB29["Block 29\n0x7ced58\n0x7ced74"]
    BB30["Block 30\n0x7ced7c\n0x7ced88"]
    BB31["Block 31\n0x7ced8c\n0x7ced94"]
    BB32["Block 32\n0x7ced98\n0x7ced9c"]
    BB33["Block 33\n0x7ced78\n0x7ced78"]
    BB34["Block 34\n0x7cede0\n0x7cede0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB34
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB18
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB34
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB18
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB34
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB26
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cec80 | 0x7cec90 | 0 | 2 |
| 1 | 0x7cec94 | 0x7cecc0 | 1 | 2 |
| 2 | 0x7cecc4 | 0x7cecc4 | 1 | 2 |
| 3 | 0x7ceda4 | 0x7ceda8 | 1 | 2 |
| 4 | 0x7cede4 | 0x7cede8 | 1 | 1 |
| 5 | 0x7cede8 | 0x7cede8 | 2 | 2 |
| 6 | 0x7cedf4 | 0x7cedfc | 1 | 2 |
| 7 | 0x7cee00 | 0x7cee04 | 1 | 1 |
| 8 | 0x7cedac | 0x7cedbc | 2 | 1 |
| 9 | 0x7cedbc | 0x7cedbc | 2 | 2 |
| 10 | 0x7cedd0 | 0x7cedd4 | 1 | 2 |
| 11 | 0x7cedd8 | 0x7ceddc | 1 | 2 |
| 12 | 0x7cedc4 | 0x7cedc4 | 1 | 1 |
| 13 | 0x7cedc8 | 0x7cedcc | 3 | 1 |
| 14 | 0x7cecc8 | 0x7cecc8 | 1 | 1 |
| 15 | 0x7ceccc | 0x7cece0 | 2 | 2 |
| 16 | 0x7cece4 | 0x7cece4 | 1 | 2 |
| 17 | 0x7cece8 | 0x7ced08 | 1 | 1 |
| 18 | 0x7ced0c | 0x7ced18 | 3 | 2 |
| 19 | 0x7ced1c | 0x7ced24 | 1 | 2 |
| 20 | 0x7ced28 | 0x7ced2c | 2 | 2 |
| 21 | 0x7ced30 | 0x7ced38 | 1 | 1 |
| 22 | 0x7ced3c | 0x7ced48 | 2 | 2 |
| 23 | 0x7ced4c | 0x7ced50 | 1 | 2 |
| 24 | 0x7cede0 | 0x7cede0 | 1 | 0 |
| 25 | 0x7cede0 | 0x7cede0 | 1 | 0 |
| 26 | 0x7ced5c | 0x7ced60 | 3 | 2 |
| 27 | 0x7ced64 | 0x7ced64 | 1 | 1 |
| 28 | 0x7ced68 | 0x7ced70 | 2 | 2 |
| 29 | 0x7ced58 | 0x7ced74 | 1 | 1 |
| 30 | 0x7ced7c | 0x7ced88 | 2 | 2 |
| 31 | 0x7ced8c | 0x7ced94 | 1 | 2 |
| 32 | 0x7ced98 | 0x7ced9c | 1 | 2 |
| 33 | 0x7ced78 | 0x7ced78 | 1 | 1 |
| 34 | 0x7cede0 | 0x7cede0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7cec80\n0x7cec93"]
    BB1["Block 1\n0x7cec94\n0x7cecc3"]
    BB2["Block 2\n0x7cecc4\n0x7cecc7"]
    BB3["Block 3\n0x7cecc8\n0x7ceccb"]
    BB4["Block 4\n0x7ceccc\n0x7cece3"]
    BB5["Block 5\n0x7cece4\n0x7cece7"]
    BB6["Block 6\n0x7cece8\n0x7ced0b"]
    BB7["Block 7\n0x7ced0c\n0x7ced1b"]
    BB8["Block 8\n0x7ced1c\n0x7ced27"]
    BB9["Block 9\n0x7ced28\n0x7ced2f"]
    BB10["Block 10\n0x7ced30\n0x7ced3b"]
    BB11["Block 11\n0x7ced3c\n0x7ced4b"]
    BB12["Block 12\n0x7ced4c\n0x7ced53"]
    BB13["Block 13\n0x7ced54\n0x7ced57"]
    BB14["Block 14\n0x7ced58\n0x7ced5b"]
    BB15["Block 15\n0x7ced5c\n0x7ced63"]
    BB16["Block 16\n0x7ced64\n0x7ced67"]
    BB17["Block 17\n0x7ced68\n0x7ced73"]
    BB18["Block 18\n0x7ced74\n0x7ced77"]
    BB19["Block 19\n0x7ced78\n0x7ced7b"]
    BB20["Block 20\n0x7ced7c\n0x7ced8b"]
    BB21["Block 21\n0x7ced8c\n0x7ced97"]
    BB22["Block 22\n0x7ced98\n0x7ced9f"]
    BB23["Block 23\n0x7ceda0\n0x7ceda3"]
    BB24["Block 24\n0x7ceda4\n0x7cedab"]
    BB25["Block 25\n0x7cedac\n0x7cedbf"]
    BB26["Block 26\n0x7cedc0\n0x7cedc3"]
    BB27["Block 27\n0x7cedc4\n0x7cedc7"]
    BB28["Block 28\n0x7cedc8\n0x7cedcf"]
    BB29["Block 29\n0x7cedd0\n0x7cedd7"]
    BB30["Block 30\n0x7cedd8\n0x7ceddf"]
    BB31["Block 31\n0x7cede0\n0x7cede3"]
    BB32["Block 32\n0x7cede4\n0x7cedeb"]
    BB33["Block 33\n0x7cedec\n0x7cedf3"]
    BB34["Block 34\n0x7cedf4\n0x7cedff"]
    BB35["Block 35\n0x7cee00\n0x7cee07"]
    BB36["Block 36\n0x7cee08\n0x7cee0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB4
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cec80 | 0x7cec93 | 5 |
| 1 | 0x7cec94 | 0x7cecc3 | 12 |
| 2 | 0x7cecc4 | 0x7cecc7 | 1 |
| 3 | 0x7cecc8 | 0x7ceccb | 1 |
| 4 | 0x7ceccc | 0x7cece3 | 6 |
| 5 | 0x7cece4 | 0x7cece7 | 1 |
| 6 | 0x7cece8 | 0x7ced0b | 9 |
| 7 | 0x7ced0c | 0x7ced1b | 4 |
| 8 | 0x7ced1c | 0x7ced27 | 3 |
| 9 | 0x7ced28 | 0x7ced2f | 2 |
| 10 | 0x7ced30 | 0x7ced3b | 3 |
| 11 | 0x7ced3c | 0x7ced4b | 4 |
| 12 | 0x7ced4c | 0x7ced53 | 2 |
| 13 | 0x7ced54 | 0x7ced57 | 1 |
| 14 | 0x7ced58 | 0x7ced5b | 1 |
| 15 | 0x7ced5c | 0x7ced63 | 2 |
| 16 | 0x7ced64 | 0x7ced67 | 1 |
| 17 | 0x7ced68 | 0x7ced73 | 3 |
| 18 | 0x7ced74 | 0x7ced77 | 1 |
| 19 | 0x7ced78 | 0x7ced7b | 1 |
| 20 | 0x7ced7c | 0x7ced8b | 4 |
| 21 | 0x7ced8c | 0x7ced97 | 3 |
| 22 | 0x7ced98 | 0x7ced9f | 2 |
| 23 | 0x7ceda0 | 0x7ceda3 | 1 |
| 24 | 0x7ceda4 | 0x7cedab | 2 |
| 25 | 0x7cedac | 0x7cedbf | 5 |
| 26 | 0x7cedc0 | 0x7cedc3 | 1 |
| 27 | 0x7cedc4 | 0x7cedc7 | 1 |
| 28 | 0x7cedc8 | 0x7cedcf | 2 |
| 29 | 0x7cedd0 | 0x7cedd7 | 2 |
| 30 | 0x7cedd8 | 0x7ceddf | 2 |
| 31 | 0x7cede0 | 0x7cede3 | 1 |
| 32 | 0x7cede4 | 0x7cedeb | 2 |
| 33 | 0x7cedec | 0x7cedf3 | 2 |
| 34 | 0x7cedf4 | 0x7cedff | 3 |
| 35 | 0x7cee00 | 0x7cee07 | 2 |
| 36 | 0x7cee08 | 0x7cee0b | 1 |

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
| 3 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 2 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 15 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNextSpace["GetNextSpace"]
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> GetNextSpace
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetNextSpace
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetNextSpace
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |
| `GetStringWidth` | `CFont` | `0x7cee60` |
| `GetStringWidth` | `CFont` | `0x7ce760` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886488` | — | — | INDIRECTION | No | Yes |
| `0x90a170` | — | — | DATA | No | Yes |
| `0x7ce44c` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce7ec` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cee7c` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::GetNextSpace | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

