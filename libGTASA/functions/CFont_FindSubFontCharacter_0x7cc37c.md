# Function: `FindSubFontCharacter`

> **Qualified Name:** `CFont::FindSubFontCharacter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc37c` |
| **Signature** | `GxtChar FindSubFontCharacter(GxtChar Character, uint8 subfont_type)` |
| **Return Type** | `typedef GxtChar Char16` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x7cc37c` .. `0x7cc51f` |

## Function Metadata

**Comment:**

font.cpp:2266
DWARF DIE: 122f561
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc37c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar FindSubFontCharacter(GxtChar Character, uint8 subfont_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 */

/* font.cpp:2266
   DWARF DIE: 122f561
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar CFont::FindSubFontCharacter(GxtChar Character,uint8 subfont_type)

{
  bool bVar1;
  GxtChar GVar2;
  GxtChar GVar3;
  
  if (subfont_type == '\x01') {
    if (Character == 0x1a) {
      return 0x9a;
    }
    if ((Character & 0xfffe) == 8) {
      return Character + 0x56;
    }
    GVar2 = 0xce;
    switch(Character) {
    case 1:
      return 0xd0;
    case 2:
    case 3:
    case 5:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
      goto switchD_007cc41c_caseD_2;
    case 4:
      return Character + 0x59;
    case 6:
      goto switchD_007cc41c_caseD_6;
    case 7:
      goto switchD_007cc41c_caseD_7;
    case 0xe:
      return 0xcf;
    case 0x1f:
switchD_007cc41c_caseD_1f:
      return Character + 0x3c;
    case 0x3e:
switchD_007cc41c_caseD_3e:
      GVar3 = 0x3e;
      bVar1 = subfont_type == '\x01';
      GVar2 = 0x20;
      break;
    default:
joined_r0x007cc3e8:
      if (Character == 0x8f) {
        return 0xcd;
      }
switchD_007cc41c_caseD_2:
      if ((ushort)(Character - 0x10) < 10) {
        return Character + 0x80;
      }
      if ((ushort)(Character - 0x21) < 0x1a) {
        return Character + 0x7a;
      }
      if ((ushort)(Character - 0x41) < 0x1a) {
        return Character + 0x5a;
      }
      if (0x16 < (ushort)(Character - 0x60)) {
        if (0x15 < (ushort)(Character - 0x77)) {
          GVar2 = 0xcc;
          if (1 < (ushort)(Character - 0x8d)) {
            GVar2 = Character;
          }
          return GVar2;
        }
        return Character + 0x3e;
      }
      return Character + 0x55;
    }
  }
  else {
    if (0x3d < Character) {
      if (Character != 0x3e) goto joined_r0x007cc3e8;
      goto switchD_007cc41c_caseD_3e;
    }
    if (Character != 6) {
      if (Character == 0x1f) goto switchD_007cc41c_caseD_1f;
      goto switchD_007cc41c_caseD_2;
    }
switchD_007cc41c_caseD_6:
    GVar3 = Character + 4;
    bVar1 = subfont_type == '\x02';
    GVar2 = 0xce;
  }
  if (!bVar1) {
    GVar2 = GVar3;
  }
switchD_007cc41c_caseD_7:
  return GVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x7cc388` | **CBRANCH** | `` | `(ram, 0x7cc3a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cc38c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1a, 2)` | Integer equality comparison (==) |
| 3 | `0x7cc390` | **CBRANCH** | `` | `(ram, 0x7cc3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7cc394` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x9a, 2)` | Direct copy/assignment of a value |
| 5 | `0x7cc39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 6 | `0x7cc3a4` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d, 2), (register, 0x4000, 2)` | Unsigned integer less-than (<) |
| 7 | `0x7cc3a4` | **CBRANCH** | `` | `(ram, 0x7cc3dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7cc3a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| 9 | `0x7cc3ac` | **CBRANCH** | `` | `(ram, 0x7cc42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cc3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1f, 2)` | Integer equality comparison (==) |
| 11 | `0x7cc3b4` | **CBRANCH** | `` | `(ram, 0x7cc464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cc3b8` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x3c, 2)` | Integer addition |
| 13 | `0x7cc3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 14 | `0x7cc3c4` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 15 | `0x7cc3c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 16 | `0x7cc3cc` | **CBRANCH** | `` | `(ram, 0x7cc3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7cc3d0` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x56, 2)` | Integer addition |
| 18 | `0x7cc3d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 19 | `0x7cc3dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x3e, 2)` | Integer inequality comparison (!=) |
| 20 | `0x7cc3e0` | **CBRANCH** | `` | `(ram, 0x7cc440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7cc3e4` | **INT_EQUAL** | `(unique, 0x10000096, 1)` | `(register, 0x4000, 2), (const, 0x8f, 2)` | Integer equality comparison (==) |
| 22 | `0x7cc3e8` | **CBRANCH** | `` | `(ram, 0x7cc464, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7cc3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x7cc3f4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xcd, 2)` | Direct copy/assignment of a value |
| 25 | `0x7cc418` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 26 | `0x7cc41c` | **BRANCHIND** | `` | `(register, 0x4000, 2)` | Indirect (computed) branch; target from register/memory |
| 27 | `0x7cc41c` | **COPY** | `(unique, 0x100000a3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 28 | `0x7cc428` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 29 | `0x7cc428` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xd0, 2)` | Direct copy/assignment of a value |
| 30 | `0x7cc430` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4000, 2), (const, 0x4, 2)` | Integer addition |
| 31 | `0x7cc434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 32 | `0x7cc438` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 33 | `0x7cc43c` | **BRANCH** | `` | `(ram, 0x7cc450, 1)` | Unconditional jump to target address |
| 34 | `0x7cc444` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 35 | `0x7cc448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x7cc44c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 37 | `0x7cc450` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7cc450` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7cc450` | **BOOL_NEGATE** | `(unique, 0x1000008b, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 40 | `0x7cc450` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7cc450` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x22f00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7cc450` | **COPY** | `(unique, 0x100000a5, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 43 | `0x7cc450` | **COPY** | `(unique, 0x100000a7, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 44 | `0x7cc454` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100000a3, 2), (unique, 0x100000a5, 2), (unique, 0x100000a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7cc458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 46 | `0x7cc458` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 47 | `0x7cc468` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x10, 2)` | Integer subtraction |
| 48 | `0x7cc470` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000a9, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 49 | `0x7cc470` | **CBRANCH** | `` | `(ram, 0x7cc480, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7cc470` | **CAST** | `(unique, 0x100000a9, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 51 | `0x7cc474` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x80, 2)` | Integer addition |
| 52 | `0x7cc47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 53 | `0x7cc484` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x21, 2)` | Integer subtraction |
| 54 | `0x7cc48c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ab, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 55 | `0x7cc48c` | **CBRANCH** | `` | `(ram, 0x7cc49c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7cc48c` | **CAST** | `(unique, 0x100000ab, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 57 | `0x7cc490` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x7a, 2)` | Integer addition |
| 58 | `0x7cc498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 59 | `0x7cc4a0` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x41, 2)` | Integer subtraction |
| 60 | `0x7cc4a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ad, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 61 | `0x7cc4a8` | **CBRANCH** | `` | `(ram, 0x7cc4b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7cc4a8` | **CAST** | `(unique, 0x100000ad, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 63 | `0x7cc4ac` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x5a, 2)` | Integer addition |
| 64 | `0x7cc4b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 65 | `0x7cc4bc` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x60, 2)` | Integer subtraction |
| 66 | `0x7cc4c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x16, 2), (unique, 0x100000af, 2)` | Unsigned integer less-than (<) |
| 67 | `0x7cc4c4` | **CBRANCH** | `` | `(ram, 0x7cc4ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7cc4c4` | **CAST** | `(unique, 0x100000af, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 69 | `0x7cc4c8` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x55, 2)` | Integer addition |
| 70 | `0x7cc4d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 71 | `0x7cc4d4` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x59, 2)` | Integer addition |
| 72 | `0x7cc4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 73 | `0x7cc4e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 74 | `0x7cc4e8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xcf, 2)` | Direct copy/assignment of a value |
| 75 | `0x7cc4f0` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x77, 2)` | Integer subtraction |
| 76 | `0x7cc4f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x15, 2), (unique, 0x100000b1, 2)` | Unsigned integer less-than (<) |
| 77 | `0x7cc4f8` | **CBRANCH** | `` | `(ram, 0x7cc508, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7cc4f8` | **CAST** | `(unique, 0x100000b1, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 79 | `0x7cc4fc` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x3e, 2)` | Integer addition |
| 80 | `0x7cc504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 81 | `0x7cc50c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0x8d, 2)` | Integer subtraction |
| 82 | `0x7cc510` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x100000b3, 2)` | Unsigned integer less-than (<) |
| 83 | `0x7cc510` | **CAST** | `(unique, 0x100000b3, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 84 | `0x7cc518` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7cc518` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xcc, 2)` | Direct copy/assignment of a value |
| 86 | `0x7cc518` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000009f, 2), (unique, 0x100000a1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7cc518` | **COPY** | `(unique, 0x1000009f, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 88 | `0x7cc518` | **COPY** | `(unique, 0x100000a1, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 89 | `0x7cc51c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 90 | `0x7cc51c` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Character | (register, 0x4000, 2) | ? | — | 21 | 893 | 872 |
| subfont_type | (register, 0x4008, 1) | ? | — | 7 | 383 | 376 |
| GVar3 | (unique, 0x22f00, 2) | ? | — | 327 | 878 | 551 |
| GVar3 | (register, 0x4048, 2) | ? | — | 878 | 896 | 18 |
| GVar3 | (register, 0x4048, 2) | ? | — | 877 | 878 | 1 |
| bVar1 | (register, 0x101, 1) | ? | — | 557 | 851 | 294 |
| bVar1 | (register, 0x108, 1) | ? | — | 336 | 557 | 221 |
| bVar1 | (register, 0x108, 1) | ? | — | 383 | 557 | 174 |
| GVar2 | (unique, 0x3b200, 2) | ? | — | 608 | 818 | 210 |
| GVar2 | (unique, 0x1000009f, 2) | ? | — | 818 | 892 | 74 |
| GVar2 | (unique, 0x100000a1, 2) | ? | — | 818 | 893 | 75 |
| GVar2 | (unique, 0x100000a3, 2) | ? | — | 854 | 894 | 40 |
| GVar2 | (unique, 0x100000a5, 2) | ? | — | 854 | 895 | 41 |
| GVar2 | (unique, 0x100000a7, 2) | ? | — | 854 | 896 | 42 |
| GVar2 | (register, 0x4040, 2) | ? | — | 611 | 854 | 243 |
| GVar2 | (register, 0x4040, 2) | ? | — | 875 | 895 | 20 |
| GVar2 | (register, 0x4040, 2) | ? | — | 873 | 875 | 2 |
| GVar2 | (register, 0x4040, 2) | ? | — | 874 | 875 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | 1 |
| subfont_type | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Character | typedef GxtChar Char16 | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GVar3 | (register, 0x4048, 2) | 0x7cc450 | COPY@0x7cc450 |
| bVar1 | (register, 0x101, 1) | 0x7cc450 | BOOL_NEGATE@0x7cc450 |
| GVar2 | (unique, 0x3b200, 2) | 0x7cc518 | COPY@0x7cc51c |
| GVar2 | (register, 0x4040, 2) | 0x7cc454 | COPY@0x7cc458 |
| GVar2 | (register, 0x4040, 2) | 0x7cc450 | COPY@0x7cc450 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 59

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc37c | — |
| block_1 | BlockNode | B1 | 0x7cc3a0 | — |
| block_2 | BlockNode | B2 | 0x7cc3dc | — |
| block_3 | BlockNode | B3 | 0x7cc3a8 | — |
| block_4 | BlockNode | B4 | 0x7cc3b0 | — |
| block_5 | BlockNode | B5 | 0x7cc38c | — |
| block_6 | BlockNode | B6 | 0x7cc394 | — |
| block_7 | BlockNode | B7 | 0x7cc3c4 | — |
| block_8 | BlockNode | B8 | 0x7cc3d0 | — |
| block_9 | BlockNode | B9 | 0x7cc3f8 | — |
| block_10 | BlockNode | B10 | 0x7cc45c | — |
| block_11 | BlockNode | B11 | 0x7cc3e8 | — |
| block_12 | BlockNode | B12 | 0x7cc3ec | — |
| block_13 | BlockNode | B13 | 0x7cc440 | — |
| block_14 | BlockNode | B14 | 0x7cc3b8 | — |
| block_15 | BlockNode | B15 | 0x7cc4e0 | — |
| block_16 | BlockNode | B16 | 0x7cc42c | — |
| block_17 | BlockNode | B17 | 0x7cc450 | — |
| block_18 | BlockNode | B18 | 0x7cc450 | — |
| block_19 | BlockNode | B19 | 0x7cc454 | — |
| block_20 | BlockNode | B20 | 0x7cc4d4 | — |
| block_21 | BlockNode | B21 | 0x7cc464 | — |
| block_22 | BlockNode | B22 | 0x7cc474 | — |
| block_23 | BlockNode | B23 | 0x7cc480 | — |
| block_24 | BlockNode | B24 | 0x7cc490 | — |
| block_25 | BlockNode | B25 | 0x7cc49c | — |
| block_26 | BlockNode | B26 | 0x7cc4ac | — |
| block_27 | BlockNode | B27 | 0x7cc4b8 | — |
| block_28 | BlockNode | B28 | 0x7cc4c8 | — |
| block_29 | BlockNode | B29 | 0x7cc4ec | — |
| block_30 | BlockNode | B30 | 0x7cc4fc | — |
| block_31 | BlockNode | B31 | 0x7cc508 | — |
| block_32 | BlockNode | B32 | 0x7cc518 | — |
| block_33 | BlockNode | B33 | 0x7cc518 | — |
| block_34 | BlockNode | B34 | 0x7cc420 | — |
| stmt_0 | StmtNode | assignment | 0x7cc380 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cc388 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cc3a0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cc38c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1a, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x7cc390 | 3 |
| expr_7 | ExprNode | None (ram, 0x7cc3c4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc394 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (const, 0x9a, 2) | — | — |
| stmt_10 | StmtNode | return | 0x7cc39c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc3a4 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (const, 0x3d, 2), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7cc3a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x7cc3dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc3a8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x6, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7cc3ac | 9 |
| expr_19 | ExprNode | None (ram, 0x7cc42c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc3b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1f, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7cc3b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7cc464, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cc3b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x3c, 2) | — | — |
| stmt_26 | StmtNode | return | 0x7cc3c0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc3c4 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0xfffe, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc3c8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x8, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x7cc3cc | 16 |
| expr_33 | ExprNode | None (ram, 0x7cc3f8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc3d0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x56, 2) | — | — |
| stmt_36 | StmtNode | return | 0x7cc3d8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc3dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x3e, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x7cc3e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x7cc440, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc3e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 1) (register, 0x4000, 2), (const, 0x8f, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x7cc3e8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7cc464, 1), (unique, 0x10000096, 1) | — | — |
| stmt_46 | StmtNode | return | 0x7cc3f4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cc3f4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (const, 0xcd, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cc418 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (const, 0xce, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7cc41c | 26 |
| expr_53 | ExprNode | None (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cc41c | 27 |
| expr_55 | ExprNode | (unique, 0x100000a3, 2) (register, 0x4040, 2) | — | — |
| stmt_56 | StmtNode | return | 0x7cc428 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cc428 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (const, 0xd0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cc430 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 2) (register, 0x4000, 2), (const, 0x4, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cc434 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cc438 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 2) (const, 0xce, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x7cc43c | 33 |
| expr_67 | ExprNode | None (ram, 0x7cc450, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cc444 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 2) (const, 0x3e, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cc448 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cc44c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 2) (const, 0x20, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7cc450 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cc450 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cc450 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 1) (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cc450 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cc450 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 2) (unique, 0x22f00, 2), (register, 0x4048, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cc450 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a5, 2) (register, 0x4040, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cc450 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a7, 2) (register, 0x4048, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cc454 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 2) (unique, 0x100000a3, 2), (unique, 0x100000a5, 2), (uniq... | — | — |
| stmt_90 | StmtNode | return | 0x7cc458 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cc458 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 2) (register, 0x4040, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cc468 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x10, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cc470 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000a9, 2), (const, 0xa, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7cc470 | 49 |
| expr_99 | ExprNode | None (ram, 0x7cc480, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cc470 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a9, 2) (unique, 0x24300, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cc474 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x80, 2) | — | — |
| stmt_104 | StmtNode | return | 0x7cc47c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cc484 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x21, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cc48c | 54 |
| expr_109 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ab, 2), (const, 0x1a, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x7cc48c | 55 |
| expr_111 | ExprNode | None (ram, 0x7cc49c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cc48c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ab, 2) (unique, 0x24300, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cc490 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x7a, 2) | — | — |
| stmt_116 | StmtNode | return | 0x7cc498 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cc4a0 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x41, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cc4a8 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ad, 2), (const, 0x1a, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x7cc4a8 | 61 |
| expr_123 | ExprNode | None (ram, 0x7cc4b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cc4a8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ad, 2) (unique, 0x24300, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cc4ac | 63 |
| expr_127 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x5a, 2) | — | — |
| stmt_128 | StmtNode | return | 0x7cc4b4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cc4bc | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x60, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cc4c4 | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (const, 0x16, 2), (unique, 0x100000af, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x7cc4c4 | 67 |
| expr_135 | ExprNode | None (ram, 0x7cc4ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cc4c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000af, 2) (unique, 0x24300, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cc4c8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x55, 2) | — | — |
| stmt_140 | StmtNode | return | 0x7cc4d0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cc4d4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x59, 2) | — | — |
| stmt_144 | StmtNode | return | 0x7cc4dc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_146 | StmtNode | return | 0x7cc4e8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cc4e8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 2) (const, 0xcf, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cc4f0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x77, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cc4f8 | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (const, 0x15, 2), (unique, 0x100000b1, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7cc4f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7cc508, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cc4f8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b1, 2) (unique, 0x24300, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cc4fc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x3e, 2) | — | — |
| stmt_160 | StmtNode | return | 0x7cc504 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cc50c | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0x8d, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cc510 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x100000b3, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cc510 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b3, 2) (unique, 0x24300, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x7cc518 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cc518 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 2) (const, 0xcc, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cc518 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000009f, 2), (unique, 0x100000a1, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cc518 | 87 |
| expr_175 | ExprNode | (unique, 0x1000009f, 2) (register, 0x4040, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cc518 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a1, 2) (register, 0x4000, 2) | — | — |
| stmt_178 | StmtNode | return | 0x7cc51c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cc51c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (unique, 0x3b200, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc380 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 1 | 0x7cc388 | if ((register, 0x108, 1)) goto (ram, 0x7cc3a0, 1) |  | (ram, 0x7cc3a0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7cc38c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1a, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1a, 2) | inferred |
| 3 | 0x7cc390 | if ((register, 0x108, 1)) goto (ram, 0x7cc3c4, 1) |  | (ram, 0x7cc3c4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7cc394 | (register, 0x4000, 2) = copy((const, 0x9a, 2)) | (register, 0x4000, 2) | (const, 0x9a, 2) | inferred |
| 5 | 0x7cc39c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 6 | 0x7cc3a4 | (unique, 0x2800, 1) = int_less((const, 0x3d, 2), (register, 0x4000, 2)) | (unique, 0x2800, 1) | (const, 0x3d, 2), (register, 0x4000, 2) | inferred |
| 7 | 0x7cc3a4 | if ((unique, 0x2800, 1)) goto (ram, 0x7cc3dc, 1) |  | (ram, 0x7cc3dc, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x7cc3a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x6, 2) | inferred |
| 9 | 0x7cc3ac | if ((register, 0x108, 1)) goto (ram, 0x7cc42c, 1) |  | (ram, 0x7cc42c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7cc3b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1f, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1f, 2) | inferred |
| 11 | 0x7cc3b4 | if ((register, 0x108, 1)) goto (ram, 0x7cc464, 1) |  | (ram, 0x7cc464, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7cc3b8 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x3c, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x3c, 2) | exact |
| 13 | 0x7cc3c0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 14 | 0x7cc3c4 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xfffe, 2) | inferred |
| 15 | 0x7cc3c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x8, 2) | inferred |
| 16 | 0x7cc3cc | if ((register, 0x108, 1)) goto (ram, 0x7cc3f8, 1) |  | (ram, 0x7cc3f8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7cc3d0 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x56, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x56, 2) | exact |
| 18 | 0x7cc3d8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 19 | 0x7cc3dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x3e, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x3e, 2) | inferred |
| 20 | 0x7cc3e0 | if ((register, 0x108, 1)) goto (ram, 0x7cc440, 1) |  | (ram, 0x7cc440, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7cc3e4 | (unique, 0x10000096, 1) = int_equal((register, 0x4000, 2), (const, 0x8f, 2)) | (unique, 0x10000096, 1) | (register, 0x4000, 2), (const, 0x8f, 2) | inferred |
| 22 | 0x7cc3e8 | if ((unique, 0x10000096, 1)) goto (ram, 0x7cc464, 1) |  | (ram, 0x7cc464, 1), (unique, 0x10000096, 1) | inferred |
| 23 | 0x7cc3f4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x7cc3f4 | (register, 0x4000, 2) = copy((const, 0xcd, 2)) | (register, 0x4000, 2) | (const, 0xcd, 2) | inferred |
| 25 | 0x7cc418 | (register, 0x4040, 2) = copy((const, 0xce, 2)) | (register, 0x4040, 2) | (const, 0xce, 2) | inferred |
| 26 | 0x7cc41c | goto *((register, 0x4000, 2)) |  | (register, 0x4000, 2) | inferred |
| 27 | 0x7cc41c | (unique, 0x100000a3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000a3, 2) | (register, 0x4040, 2) | inferred |
| 28 | 0x7cc428 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 29 | 0x7cc428 | (register, 0x4000, 2) = copy((const, 0xd0, 2)) | (register, 0x4000, 2) | (const, 0xd0, 2) | inferred |
| 30 | 0x7cc430 | (unique, 0x22f00, 2) = (register, 0x4000, 2) + (const, 0x4, 2) | (unique, 0x22f00, 2) | (register, 0x4000, 2), (const, 0x4, 2) | exact |
| 31 | 0x7cc434 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x2, 1) | inferred |
| 32 | 0x7cc438 | (register, 0x4040, 2) = copy((const, 0xce, 2)) | (register, 0x4040, 2) | (const, 0xce, 2) | inferred |
| 33 | 0x7cc43c | branch((ram, 0x7cc450, 1)) |  | (ram, 0x7cc450, 1) | inferred |
| 34 | 0x7cc444 | (register, 0x4048, 2) = copy((const, 0x3e, 2)) | (register, 0x4048, 2) | (const, 0x3e, 2) | inferred |
| 35 | 0x7cc448 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 36 | 0x7cc44c | (register, 0x4040, 2) = copy((const, 0x20, 2)) | (register, 0x4040, 2) | (const, 0x20, 2) | inferred |
| 37 | 0x7cc450 | if ((unique, 0x1000008b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008b, 1) | inferred |
| 38 | 0x7cc450 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7cc450 | (unique, 0x1000008b, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x1000008b, 1) | (register, 0x101, 1) | inferred |
| 40 | 0x7cc450 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 41 | 0x7cc450 | (register, 0x4048, 2) = phi((unique, 0x22f00, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (unique, 0x22f00, 2), (register, 0x4048, 2) | inferred |
| 42 | 0x7cc450 | (unique, 0x100000a5, 2) = copy((register, 0x4040, 2)) | (unique, 0x100000a5, 2) | (register, 0x4040, 2) | inferred |
| 43 | 0x7cc450 | (unique, 0x100000a7, 2) = copy((register, 0x4048, 2)) | (unique, 0x100000a7, 2) | (register, 0x4048, 2) | inferred |
| 44 | 0x7cc454 | (register, 0x4040, 2) = phi((unique, 0x100000a3, 2), (unique, 0x100000a5, 2), (unique, 0x100000a7, 2)) | (register, 0x4040, 2) | (unique, 0x100000a3, 2), (unique, 0x100000a5, 2), (unique, 0x100000... | inferred |
| 45 | 0x7cc458 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 46 | 0x7cc458 | (register, 0x4000, 2) = copy((register, 0x4040, 2)) | (register, 0x4000, 2) | (register, 0x4040, 2) | inferred |
| 47 | 0x7cc468 | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x10, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x10, 2) | exact |
| 48 | 0x7cc470 | (unique, 0x1d00, 1) = int_less((unique, 0x100000a9, 2), (const, 0xa, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000a9, 2), (const, 0xa, 2) | inferred |
| 49 | 0x7cc470 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc480, 1) |  | (ram, 0x7cc480, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x7cc470 | (unique, 0x100000a9, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000a9, 2) | (unique, 0x24300, 2) | inferred |
| 51 | 0x7cc474 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x80, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x80, 2) | exact |
| 52 | 0x7cc47c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 53 | 0x7cc484 | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x21, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x21, 2) | exact |
| 54 | 0x7cc48c | (unique, 0x1d00, 1) = int_less((unique, 0x100000ab, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000ab, 2), (const, 0x1a, 2) | inferred |
| 55 | 0x7cc48c | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc49c, 1) |  | (ram, 0x7cc49c, 1), (unique, 0x1d00, 1) | inferred |
| 56 | 0x7cc48c | (unique, 0x100000ab, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000ab, 2) | (unique, 0x24300, 2) | inferred |
| 57 | 0x7cc490 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x7a, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x7a, 2) | exact |
| 58 | 0x7cc498 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 59 | 0x7cc4a0 | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x41, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x41, 2) | exact |
| 60 | 0x7cc4a8 | (unique, 0x1d00, 1) = int_less((unique, 0x100000ad, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000ad, 2), (const, 0x1a, 2) | inferred |
| 61 | 0x7cc4a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc4b8, 1) |  | (ram, 0x7cc4b8, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x7cc4a8 | (unique, 0x100000ad, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000ad, 2) | (unique, 0x24300, 2) | inferred |
| 63 | 0x7cc4ac | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x5a, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x5a, 2) | exact |
| 64 | 0x7cc4b4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 65 | 0x7cc4bc | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x60, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x60, 2) | exact |
| 66 | 0x7cc4c4 | (unique, 0x1d00, 1) = int_less((const, 0x16, 2), (unique, 0x100000af, 2)) | (unique, 0x1d00, 1) | (const, 0x16, 2), (unique, 0x100000af, 2) | inferred |
| 67 | 0x7cc4c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc4ec, 1) |  | (ram, 0x7cc4ec, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x7cc4c4 | (unique, 0x100000af, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000af, 2) | (unique, 0x24300, 2) | inferred |
| 69 | 0x7cc4c8 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x55, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x55, 2) | exact |
| 70 | 0x7cc4d0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 71 | 0x7cc4d4 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x59, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x59, 2) | exact |
| 72 | 0x7cc4dc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 73 | 0x7cc4e8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 74 | 0x7cc4e8 | (register, 0x4000, 2) = copy((const, 0xcf, 2)) | (register, 0x4000, 2) | (const, 0xcf, 2) | inferred |
| 75 | 0x7cc4f0 | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x77, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x77, 2) | exact |
| 76 | 0x7cc4f8 | (unique, 0x1d00, 1) = int_less((const, 0x15, 2), (unique, 0x100000b1, 2)) | (unique, 0x1d00, 1) | (const, 0x15, 2), (unique, 0x100000b1, 2) | inferred |
| 77 | 0x7cc4f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc508, 1) |  | (ram, 0x7cc508, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x7cc4f8 | (unique, 0x100000b1, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000b1, 2) | (unique, 0x24300, 2) | inferred |
| 79 | 0x7cc4fc | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x3e, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x3e, 2) | exact |
| 80 | 0x7cc504 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 81 | 0x7cc50c | (unique, 0x24300, 2) = (register, 0x4000, 2) - (const, 0x8d, 2) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0x8d, 2) | exact |
| 82 | 0x7cc510 | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x100000b3, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x100000b3, 2) | inferred |
| 83 | 0x7cc510 | (unique, 0x100000b3, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000b3, 2) | (unique, 0x24300, 2) | inferred |
| 84 | 0x7cc518 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 85 | 0x7cc518 | (register, 0x4040, 2) = copy((const, 0xcc, 2)) | (register, 0x4040, 2) | (const, 0xcc, 2) | inferred |
| 86 | 0x7cc518 | (unique, 0x3b200, 2) = phi((unique, 0x1000009f, 2), (unique, 0x100000a1, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000009f, 2), (unique, 0x100000a1, 2) | inferred |
| 87 | 0x7cc518 | (unique, 0x1000009f, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000009f, 2) | (register, 0x4040, 2) | inferred |
| 88 | 0x7cc518 | (unique, 0x100000a1, 2) = copy((register, 0x4000, 2)) | (unique, 0x100000a1, 2) | (register, 0x4000, 2) | inferred |
| 89 | 0x7cc51c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 90 | 0x7cc51c | (register, 0x4000, 2) = copy((unique, 0x3b200, 2)) | (register, 0x4000, 2) | (unique, 0x3b200, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc37c\n0x7cc388"]
    BB1["Block 1\n0x7cc3a0\n0x7cc3a4"]
    BB2["Block 2\n0x7cc3dc\n0x7cc3e0"]
    BB3["Block 3\n0x7cc3a8\n0x7cc3ac"]
    BB4["Block 4\n0x7cc3b0\n0x7cc3b4"]
    BB5["Block 5\n0x7cc38c\n0x7cc390"]
    BB6["Block 6\n0x7cc394\n0x7cc39c"]
    BB7["Block 7\n0x7cc3c4\n0x7cc3cc"]
    BB8["Block 8\n0x7cc3d0\n0x7cc3d8"]
    BB9["Block 9\n0x7cc3f8\n0x7cc41c"]
    BB10["Block 10\n0x7cc45c\n0x7cc460"]
    BB11["Block 11\n0x7cc3e8\n0x7cc3e8"]
    BB12["Block 12\n0x7cc3ec\n0x7cc3f4"]
    BB13["Block 13\n0x7cc440\n0x7cc44c"]
    BB14["Block 14\n0x7cc3b8\n0x7cc3c0"]
    BB15["Block 15\n0x7cc4e0\n0x7cc4e8"]
    BB16["Block 16\n0x7cc42c\n0x7cc43c"]
    BB17["Block 17\n0x7cc450\n0x7cc450"]
    BB18["Block 18\n0x7cc450\n0x7cc450"]
    BB19["Block 19\n0x7cc454\n0x7cc458"]
    BB20["Block 20\n0x7cc4d4\n0x7cc4dc"]
    BB21["Block 21\n0x7cc464\n0x7cc470"]
    BB22["Block 22\n0x7cc474\n0x7cc47c"]
    BB23["Block 23\n0x7cc480\n0x7cc48c"]
    BB24["Block 24\n0x7cc490\n0x7cc498"]
    BB25["Block 25\n0x7cc49c\n0x7cc4a8"]
    BB26["Block 26\n0x7cc4ac\n0x7cc4b4"]
    BB27["Block 27\n0x7cc4b8\n0x7cc4c4"]
    BB28["Block 28\n0x7cc4c8\n0x7cc4d0"]
    BB29["Block 29\n0x7cc4ec\n0x7cc4f8"]
    BB30["Block 30\n0x7cc4fc\n0x7cc504"]
    BB31["Block 31\n0x7cc508\n0x7cc518"]
    BB32["Block 32\n0x7cc518\n0x7cc518"]
    BB33["Block 33\n0x7cc518\n0x7cc51c"]
    BB34["Block 34\n0x7cc420\n0x7cc428"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"switch case"| BB34
    BB9 -->|"switch case"| BB21
    BB9 -->|"switch case"| BB20
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB19
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc37c | 0x7cc388 | 0 | 2 |
| 1 | 0x7cc3a0 | 0x7cc3a4 | 1 | 2 |
| 2 | 0x7cc3dc | 0x7cc3e0 | 1 | 2 |
| 3 | 0x7cc3a8 | 0x7cc3ac | 1 | 2 |
| 4 | 0x7cc3b0 | 0x7cc3b4 | 1 | 2 |
| 5 | 0x7cc38c | 0x7cc390 | 1 | 2 |
| 6 | 0x7cc394 | 0x7cc39c | 1 | 0 |
| 7 | 0x7cc3c4 | 0x7cc3cc | 1 | 2 |
| 8 | 0x7cc3d0 | 0x7cc3d8 | 1 | 0 |
| 9 | 0x7cc3f8 | 0x7cc41c | 1 | 9 |
| 10 | 0x7cc45c | 0x7cc460 | 1 | 1 |
| 11 | 0x7cc3e8 | 0x7cc3e8 | 2 | 2 |
| 12 | 0x7cc3ec | 0x7cc3f4 | 1 | 0 |
| 13 | 0x7cc440 | 0x7cc44c | 2 | 1 |
| 14 | 0x7cc3b8 | 0x7cc3c0 | 2 | 0 |
| 15 | 0x7cc4e0 | 0x7cc4e8 | 1 | 0 |
| 16 | 0x7cc42c | 0x7cc43c | 2 | 1 |
| 17 | 0x7cc450 | 0x7cc450 | 2 | 2 |
| 18 | 0x7cc450 | 0x7cc450 | 1 | 1 |
| 19 | 0x7cc454 | 0x7cc458 | 3 | 0 |
| 20 | 0x7cc4d4 | 0x7cc4dc | 1 | 0 |
| 21 | 0x7cc464 | 0x7cc470 | 3 | 2 |
| 22 | 0x7cc474 | 0x7cc47c | 1 | 0 |
| 23 | 0x7cc480 | 0x7cc48c | 1 | 2 |
| 24 | 0x7cc490 | 0x7cc498 | 1 | 0 |
| 25 | 0x7cc49c | 0x7cc4a8 | 1 | 2 |
| 26 | 0x7cc4ac | 0x7cc4b4 | 1 | 0 |
| 27 | 0x7cc4b8 | 0x7cc4c4 | 1 | 2 |
| 28 | 0x7cc4c8 | 0x7cc4d0 | 1 | 0 |
| 29 | 0x7cc4ec | 0x7cc4f8 | 1 | 2 |
| 30 | 0x7cc4fc | 0x7cc504 | 1 | 0 |
| 31 | 0x7cc508 | 0x7cc518 | 1 | 2 |
| 32 | 0x7cc518 | 0x7cc518 | 1 | 1 |
| 33 | 0x7cc518 | 0x7cc51c | 2 | 0 |
| 34 | 0x7cc420 | 0x7cc428 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc37c\n0x7cc38b"]
    BB1["Block 1\n0x7cc38c\n0x7cc393"]
    BB2["Block 2\n0x7cc394\n0x7cc39f"]
    BB3["Block 3\n0x7cc3a0\n0x7cc3a7"]
    BB4["Block 4\n0x7cc3a8\n0x7cc3af"]
    BB5["Block 5\n0x7cc3b0\n0x7cc3b7"]
    BB6["Block 6\n0x7cc3b8\n0x7cc3c3"]
    BB7["Block 7\n0x7cc3c4\n0x7cc3cf"]
    BB8["Block 8\n0x7cc3d0\n0x7cc3db"]
    BB9["Block 9\n0x7cc3dc\n0x7cc3e3"]
    BB10["Block 10\n0x7cc3e4\n0x7cc3eb"]
    BB11["Block 11\n0x7cc3ec\n0x7cc3f7"]
    BB12["Block 12\n0x7cc3f8\n0x7cc407"]
    BB13["Block 13\n0x7cc408\n0x7cc41b"]
    BB14["Block 14\n0x7cc41c\n0x7cc41f"]
    BB15["Block 15\n0x7cc420\n0x7cc42b"]
    BB16["Block 16\n0x7cc42c\n0x7cc43f"]
    BB17["Block 17\n0x7cc440\n0x7cc44f"]
    BB18["Block 18\n0x7cc450\n0x7cc453"]
    BB19["Block 19\n0x7cc454\n0x7cc45b"]
    BB20["Block 20\n0x7cc45c\n0x7cc463"]
    BB21["Block 21\n0x7cc464\n0x7cc473"]
    BB22["Block 22\n0x7cc474\n0x7cc47f"]
    BB23["Block 23\n0x7cc480\n0x7cc48f"]
    BB24["Block 24\n0x7cc490\n0x7cc49b"]
    BB25["Block 25\n0x7cc49c\n0x7cc4ab"]
    BB26["Block 26\n0x7cc4ac\n0x7cc4b7"]
    BB27["Block 27\n0x7cc4b8\n0x7cc4c7"]
    BB28["Block 28\n0x7cc4c8\n0x7cc4d3"]
    BB29["Block 29\n0x7cc4d4\n0x7cc4df"]
    BB30["Block 30\n0x7cc4e0\n0x7cc4eb"]
    BB31["Block 31\n0x7cc4ec\n0x7cc4fb"]
    BB32["Block 32\n0x7cc4fc\n0x7cc507"]
    BB33["Block 33\n0x7cc508\n0x7cc51f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB21
    BB14 -->|"COMPUTED JUMP"| BB29
    BB14 -->|"COMPUTED JUMP"| BB16
    BB14 -->|"COMPUTED JUMP"| BB19
    BB14 -->|"COMPUTED JUMP"| BB30
    BB14 -->|"COMPUTED JUMP"| BB6
    BB14 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc37c | 0x7cc38b | 4 |
| 1 | 0x7cc38c | 0x7cc393 | 2 |
| 2 | 0x7cc394 | 0x7cc39f | 3 |
| 3 | 0x7cc3a0 | 0x7cc3a7 | 2 |
| 4 | 0x7cc3a8 | 0x7cc3af | 2 |
| 5 | 0x7cc3b0 | 0x7cc3b7 | 2 |
| 6 | 0x7cc3b8 | 0x7cc3c3 | 3 |
| 7 | 0x7cc3c4 | 0x7cc3cf | 3 |
| 8 | 0x7cc3d0 | 0x7cc3db | 3 |
| 9 | 0x7cc3dc | 0x7cc3e3 | 2 |
| 10 | 0x7cc3e4 | 0x7cc3eb | 2 |
| 11 | 0x7cc3ec | 0x7cc3f7 | 3 |
| 12 | 0x7cc3f8 | 0x7cc407 | 4 |
| 13 | 0x7cc408 | 0x7cc41b | 5 |
| 14 | 0x7cc41c | 0x7cc41f | 1 |
| 15 | 0x7cc420 | 0x7cc42b | 3 |
| 16 | 0x7cc42c | 0x7cc43f | 5 |
| 17 | 0x7cc440 | 0x7cc44f | 4 |
| 18 | 0x7cc450 | 0x7cc453 | 1 |
| 19 | 0x7cc454 | 0x7cc45b | 2 |
| 20 | 0x7cc45c | 0x7cc463 | 2 |
| 21 | 0x7cc464 | 0x7cc473 | 4 |
| 22 | 0x7cc474 | 0x7cc47f | 3 |
| 23 | 0x7cc480 | 0x7cc48f | 4 |
| 24 | 0x7cc490 | 0x7cc49b | 3 |
| 25 | 0x7cc49c | 0x7cc4ab | 4 |
| 26 | 0x7cc4ac | 0x7cc4b7 | 3 |
| 27 | 0x7cc4b8 | 0x7cc4c7 | 4 |
| 28 | 0x7cc4c8 | 0x7cc4d3 | 3 |
| 29 | 0x7cc4d4 | 0x7cc4df | 3 |
| 30 | 0x7cc4e0 | 0x7cc4eb | 3 |
| 31 | 0x7cc4ec | 0x7cc4fb | 4 |
| 32 | 0x7cc4fc | 0x7cc507 | 3 |
| 33 | 0x7cc508 | 0x7cc51f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 0 | 13 |
| 0 | 14 |
| 9 | 15 |
| 0 | 16 |
| 9 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 9 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 9 | 0..8 | 34, 21, 20, 16, 19, 15, 14, 13, 10 | out_edges=9 |
| indirect_branch | 9 | 0x7cc41c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Character | typedef GxtChar Char16 |
| parameter | subfont_type | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
| `0x8863f0` | — | — | INDIRECTION | No | Yes |
| `0x909e90` | — | — | DATA | No | Yes |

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

