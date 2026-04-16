# Function: `GetCharacterSize`

> **Qualified Name:** `CFont::GetCharacterSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc080` |
| **Signature** | `float GetCharacterSize(GxtChar Character, bool fromRenderState)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x7cc080` .. `0x7cc37b` |

## Function Metadata

**Comment:**

font.cpp:690
DWARF DIE: 122f4f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc080
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetCharacterSize(GxtChar Character, bool fromRenderState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJapaneseWidth @ 0x7cb788 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: Int8 * | Int8
 * TYPE: char | char
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 */

/* WARNING: Type propagation algorithm not settling */
/* font.cpp:690
   DWARF DIE: 122f4f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CFont::GetCharacterSize(GxtChar Character,bool fromRenderState)

{
  ushort uVar1;
  float *pfVar2;
  char cVar3;
  Int8 *pIVar4;
  ulong uVar5;
  ushort uVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float Width@[???] */
  uVar5 = (ulong)Details.Style;
  if ((uVar5 == 2) &&
     ((UsingJapaneseLanguage != '\0' || UsingRussianLanguage != '\0') || UsingKoreanLanguage != '\0'
     )) {
    fVar8 = GetJapaneseWidth(Character + 0x20,UsingJapaneseLanguage != '\0');
    pfVar2 = &RenderState.ScaleX;
    pIVar4 = &RenderState.EdgeAmount;
    if (!fromRenderState) {
      pfVar2 = &Details.ScaleX;
      pIVar4 = &Details.EdgeAmount;
    }
    fVar9 = *pfVar2;
    cVar3 = *pIVar4;
    goto LAB_007cc270;
  }
  uVar1 = 0;
  if (Character != 0x3f) {
    uVar1 = Character;
  }
  if (Details.ExtraFont == '\0') {
                    /* Begin: inline GxtChar RemapCharacterWithoutGraphic(GxtChar Character) */
    if (uVar1 == 0x91) {
      uVar6 = 0x40;
    }
    else {
      uVar6 = 0;
      if (uVar1 < 0x9c) {
        uVar6 = uVar1;
      }
    }
  }
  else {
                    /* Begin: inline GxtChar FindSubFontCharacter(GxtChar Character, uint8
                       subfont_type) */
    if (Details.ExtraFont == '\x01') {
      if (uVar1 == 0x1a) {
LAB_007cc144:
        uVar6 = uVar1 + 0x80;
      }
      else if ((uVar1 & 0xfffe) == 8) {
        uVar6 = uVar1 + 0x56;
      }
      else {
        uVar6 = 0xce;
        switch(uVar1) {
        case 1:
          uVar6 = 0xd0;
          break;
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
          goto switchD_007cc220_caseD_2;
        case 4:
          uVar6 = uVar1 + 0x59;
          break;
        case 6:
          goto switchD_007cc220_caseD_6;
        case 7:
switchD_007cc220_caseD_7:
          break;
        case 0xe:
          uVar6 = 0xcf;
          break;
        case 0x1f:
          goto switchD_007cc220_caseD_1f;
        case 0x3e:
          goto switchD_007cc220_caseD_3e;
        default:
          goto joined_r0x007cc1e8;
        }
      }
    }
    else if (uVar1 < 0x3e) {
      if (uVar1 == 6) {
switchD_007cc220_caseD_6:
        uVar6 = 0xce;
        if (Details.ExtraFont != '\x02') {
          uVar6 = uVar1 + 4;
        }
        goto switchD_007cc220_caseD_7;
      }
      if (uVar1 != 0x1f) goto switchD_007cc220_caseD_2;
switchD_007cc220_caseD_1f:
      uVar6 = uVar1 + 0x3c;
    }
    else if (uVar1 == 0x3e) {
switchD_007cc220_caseD_3e:
      uVar6 = 0x20;
      if (Details.ExtraFont != '\x01') {
        uVar6 = 0x3e;
      }
    }
    else {
joined_r0x007cc1e8:
      if (uVar1 == 0x8f) {
        uVar6 = 0xcd;
      }
      else {
switchD_007cc220_caseD_2:
        if ((ushort)(uVar1 - 0x10) < 10) goto LAB_007cc144;
        if ((ushort)(uVar1 - 0x21) < 0x1a) {
          uVar6 = uVar1 + 0x7a;
        }
        else if ((ushort)(uVar1 - 0x41) < 0x1a) {
          uVar6 = uVar1 + 0x5a;
        }
        else if ((ushort)(uVar1 - 0x60) < 0x17) {
          uVar6 = uVar1 + 0x55;
        }
        else if ((ushort)(uVar1 - 0x77) < 0x16) {
          uVar6 = uVar1 + 0x3e;
        }
        else {
          uVar6 = 0xcc;
          if (1 < (ushort)(uVar1 - 0x8d)) {
            uVar6 = uVar1;
          }
        }
      }
    }
  }
  if (Details.Proportional == '\0') {
    bVar7 = Size[uVar5].NonProportionalWidth;
  }
  else {
    bVar7 = Size[uVar5].x[uVar6];
  }
  fVar8 = (float)NEON_ucvtf((uint)bVar7);
  fVar9 = Details.ScaleX;
  cVar3 = Details.EdgeAmount;
LAB_007cc270:
  return fVar9 * (fVar8 + (float)(int)cVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc098` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc358, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7cc09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 2 | `0x7cc0a0` | **CBRANCH** | `` | `(ram, 0x7cc11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cc0d4` | **CBRANCH** | `` | `(ram, 0x7cc11c, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7cc0d4` | **INT_NOTEQUAL** | `(unique, 0x1000009f, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7cc0d4` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7cc0d4` | **INT_NOTEQUAL** | `(unique, 0x100000a1, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7cc0d4` | **BOOL_OR** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000ac, 1), (unique, 0x1000009f, 1)` | Boolean OR |
| 8 | `0x7cc0d4` | **BOOL_OR** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000a0, 1), (unique, 0x100000a1, 1)` | Boolean OR |
| 9 | `0x7cc0d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7cc0e4` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x20, 2)` | Integer addition |
| 11 | `0x7cc0e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0x108, 1)` | Direct function call |
| 12 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cc0e8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cc0f4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xdcc324, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7cc0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7cc0fc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdcc324, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7cc0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cb, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7cc100` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xdcc364, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7cc100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7cc104` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xdcc364, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7cc104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7cc108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7cc108` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 30 | `0x7cc108` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x7cc108` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x7cc10c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019a, 8), (unique, 0x100001a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7cc10c` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7cc10c` | **COPY** | `(unique, 0x100001a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x7cc10c` | **COPY** | `(unique, 0x100001bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x7cc110` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 37 | `0x7cc114` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 38 | `0x7cc118` | **BRANCH** | `` | `(ram, 0x7cc270, 1)` | Unconditional jump to target address |
| 39 | `0x7cc118` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 40 | `0x7cc118` | **COPY** | `(unique, 0x100001b2, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 41 | `0x7cc124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x3f, 2)` | Integer inequality comparison (!=) |
| 42 | `0x7cc128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7cc128` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001c4, 2), (unique, 0x100001c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7cc128` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 45 | `0x7cc128` | **COPY** | `(unique, 0x100001c4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 46 | `0x7cc128` | **COPY** | `(unique, 0x100001c6, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 47 | `0x7cc12c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc359, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x7cc12c` | **CBRANCH** | `` | `(ram, 0x7cc168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7cc130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc359, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 50 | `0x7cc138` | **CBRANCH** | `` | `(ram, 0x7cc184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7cc13c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x1a, 2)` | Integer equality comparison (==) |
| 52 | `0x7cc140` | **CBRANCH** | `` | `(ram, 0x7cc1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7cc144` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x80, 2)` | Integer addition |
| 54 | `0x7cc14c` | **COPY** | `(unique, 0x100001da, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 55 | `0x7cc160` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7cc160` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x7cc160` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7cc160` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7cc160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000143, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7cc164` | **BRANCH** | `` | `(ram, 0x7cc264, 1)` | Unconditional jump to target address |
| 61 | `0x7cc16c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x91, 2)` | Integer equality comparison (==) |
| 62 | `0x7cc170` | **CBRANCH** | `` | `(ram, 0x7cc1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7cc174` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x40, 2)` | Direct copy/assignment of a value |
| 64 | `0x7cc17c` | **COPY** | `(unique, 0x100001ce, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 65 | `0x7cc188` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Unsigned integer less-than (<) |
| 66 | `0x7cc188` | **CBRANCH** | `` | `(ram, 0x7cc1dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7cc18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 68 | `0x7cc190` | **CBRANCH** | `` | `(ram, 0x7cc234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7cc194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x1f, 2)` | Integer inequality comparison (!=) |
| 70 | `0x7cc198` | **CBRANCH** | `` | `(ram, 0x7cc2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7cc19c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x3c, 2)` | Integer addition |
| 72 | `0x7cc1a4` | **COPY** | `(unique, 0x100001e4, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 73 | `0x7cc1b0` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 2), (const, 0x9c, 2)` | Unsigned integer less-than (<) |
| 74 | `0x7cc1b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7cc1b0` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 76 | `0x7cc1b0` | **COPY** | `(unique, 0x100001d4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 77 | `0x7cc1b0` | **COPY** | `(unique, 0x100001d6, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 78 | `0x7cc1c0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x3b200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 79 | `0x7cc1c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 80 | `0x7cc1c8` | **CBRANCH** | `` | `(ram, 0x7cc1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7cc1cc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x56, 2)` | Integer addition |
| 82 | `0x7cc1dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Integer equality comparison (==) |
| 83 | `0x7cc1e0` | **CBRANCH** | `` | `(ram, 0x7cc288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7cc1e4` | **INT_EQUAL** | `(unique, 0x10000193, 1)` | `(unique, 0x3b200, 2), (const, 0x8f, 2)` | Integer equality comparison (==) |
| 85 | `0x7cc1e8` | **CBRANCH** | `` | `(ram, 0x7cc2ac, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7cc1ec` | **COPY** | `(register, 0x4058, 2)` | `(const, 0xcd, 2)` | Direct copy/assignment of a value |
| 87 | `0x7cc21c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 88 | `0x7cc220` | **BRANCHIND** | `` | `(unique, 0x3b200, 2)` | Indirect (computed) branch; target from register/memory |
| 89 | `0x7cc220` | **COPY** | `(unique, 0x100001c8, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 90 | `0x7cc224` | **COPY** | `(register, 0x4058, 2)` | `(const, 0xd0, 2)` | Direct copy/assignment of a value |
| 91 | `0x7cc22c` | **COPY** | `(unique, 0x100001dc, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 92 | `0x7cc234` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Integer addition |
| 93 | `0x7cc238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc359, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 94 | `0x7cc240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7cc240` | **COPY** | `(register, 0x4050, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 96 | `0x7cc240` | **COPY** | `(unique, 0x100001ca, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 97 | `0x7cc240` | **COPY** | `(unique, 0x100001cc, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 98 | `0x7cc244` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7cc248` | **COPY** | `(unique, 0x100001d8, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 100 | `0x7cc25c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7cc260` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x10000195, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x7cc260` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 103 | `0x7cc260` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7cc260` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7cc260` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(unique, 0x10000133, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7cc264` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7cc26c` | **CALLOTHER** | `(unique, 0x100001f8, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x7cc26c` | **COPY** | `(unique, 0x100001ae, 4)` | `(ram, 0xdcc328, 4)` | Direct copy/assignment of a value |
| 109 | `0x7cc26c` | **COPY** | `(unique, 0x100001b3, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 110 | `0x7cc26c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| 111 | `0x7cc270` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7cc270` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7cc270` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x100001b2, 1), (unique, 0x100001b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4), (ram, 0xdcc328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1), (ram, 0xdcc341, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1), (ram, 0xdcc358, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1), (ram, 0xdcc359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7cc270` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7cc274` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 123 | `0x7cc274` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 124 | `0x7cc278` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 125 | `0x7cc27c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x7cc284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 127 | `0x7cc284` | **COPY** | `(ram, 0xdcc328, 4)` | `(ram, 0xdcc328, 4)` | Direct copy/assignment of a value |
| 128 | `0x7cc284` | **COPY** | `(ram, 0xdcc341, 1)` | `(ram, 0xdcc341, 1)` | Direct copy/assignment of a value |
| 129 | `0x7cc284` | **COPY** | `(ram, 0xdcc358, 1)` | `(ram, 0xdcc358, 1)` | Direct copy/assignment of a value |
| 130 | `0x7cc284` | **COPY** | `(ram, 0xdcc359, 1)` | `(ram, 0xdcc359, 1)` | Direct copy/assignment of a value |
| 131 | `0x7cc284` | **COPY** | `(ram, 0xdcc35f, 1)` | `(ram, 0xdcc35f, 1)` | Direct copy/assignment of a value |
| 132 | `0x7cc284` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 133 | `0x7cc284` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 134 | `0x7cc284` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 135 | `0x7cc288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc359, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 136 | `0x7cc294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7cc294` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 138 | `0x7cc294` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 139 | `0x7cc294` | **COPY** | `(unique, 0x100001e0, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 140 | `0x7cc294` | **COPY** | `(unique, 0x100001e2, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 141 | `0x7cc2ac` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Integer subtraction |
| 142 | `0x7cc2b8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001ec, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 143 | `0x7cc2b8` | **CBRANCH** | `` | `(ram, 0x7cc144, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7cc2b8` | **CAST** | `(unique, 0x100001ec, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 145 | `0x7cc2bc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x21, 2)` | Integer subtraction |
| 146 | `0x7cc2c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001ee, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 147 | `0x7cc2c8` | **CBRANCH** | `` | `(ram, 0x7cc2dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7cc2c8` | **CAST** | `(unique, 0x100001ee, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 149 | `0x7cc2cc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x7a, 2)` | Integer addition |
| 150 | `0x7cc2dc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x41, 2)` | Integer subtraction |
| 151 | `0x7cc2e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001f0, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 152 | `0x7cc2e8` | **CBRANCH** | `` | `(ram, 0x7cc2fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7cc2e8` | **CAST** | `(unique, 0x100001f0, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 154 | `0x7cc2ec` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x5a, 2)` | Integer addition |
| 155 | `0x7cc2fc` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x60, 2)` | Integer subtraction |
| 156 | `0x7cc308` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001f2, 2), (const, 0x17, 2)` | Unsigned integer less-than (<) |
| 157 | `0x7cc308` | **CBRANCH** | `` | `(ram, 0x7cc33c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7cc308` | **CAST** | `(unique, 0x100001f2, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 159 | `0x7cc30c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x55, 2)` | Integer addition |
| 160 | `0x7cc314` | **COPY** | `(unique, 0x100001de, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 161 | `0x7cc31c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x59, 2)` | Integer addition |
| 162 | `0x7cc324` | **COPY** | `(unique, 0x100001d2, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 163 | `0x7cc32c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0xcf, 2)` | Direct copy/assignment of a value |
| 164 | `0x7cc334` | **COPY** | `(unique, 0x100001d0, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 165 | `0x7cc33c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x77, 2)` | Integer subtraction |
| 166 | `0x7cc348` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001f4, 2), (const, 0x16, 2)` | Unsigned integer less-than (<) |
| 167 | `0x7cc348` | **CBRANCH** | `` | `(ram, 0x7cc35c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7cc348` | **CAST** | `(unique, 0x100001f4, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 169 | `0x7cc34c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x3b200, 2), (const, 0x3e, 2)` | Integer addition |
| 170 | `0x7cc354` | **INT_EQUAL** | `(unique, 0x10000194, 1)` | `(ram, 0xdcc341, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x7cc354` | **CBRANCH** | `` | `(ram, 0x7cc24c, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7cc354` | **MULTIEQUAL** | `(unique, 0x10000195, 2)` | `(unique, 0x100001ce, 2), (unique, 0x100001d0, 2), (unique, 0x100001d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7cc35c` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x8d, 2)` | Integer subtraction |
| 174 | `0x7cc364` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x100001f6, 2)` | Unsigned integer less-than (<) |
| 175 | `0x7cc364` | **CAST** | `(unique, 0x100001f6, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 176 | `0x7cc36c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7cc36c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0xcc, 2)` | Direct copy/assignment of a value |
| 178 | `0x7cc36c` | **COPY** | `(unique, 0x100001e6, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 179 | `0x7cc36c` | **COPY** | `(unique, 0x100001e8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 156 | 1328 | 1172 |
| fVar8 | (register, 0x5000, 4) | ? | — | 86 | 1328 | 1242 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1328 | 1660 | 332 |
| bVar7 | (register, 0x5000, 1) | ? | — | 1325 | 1448 | 123 |
| bVar7 | (register, 0x5000, 1) | ? | — | 242 | 1448 | 1206 |
| bVar7 | (register, 0x5000, 1) | ? | — | 269 | 1448 | 1179 |
| fromRenderState | (register, 0x4008, 1) | ? | — | 1468 | 1468 | 0 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 1527 | 1622 | 95 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 1517 | 1622 | 105 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 1521 | 1622 | 101 |
| uVar6 | (unique, 0x22f00, 2) | ? | — | 1523 | 1622 | 99 |
| uVar6 | (unique, 0x10000195, 2) | ? | — | 266 | 1622 | 1356 |
| uVar6 | (unique, 0x100001c8, 2) | ? | — | 1539 | 1636 | 97 |
| uVar6 | (unique, 0x100001ca, 2) | ? | — | 1539 | 1637 | 98 |
| uVar6 | (unique, 0x100001cc, 2) | ? | — | 1539 | 1638 | 99 |
| uVar6 | (unique, 0x100001ce, 2) | ? | — | 1622 | 1639 | 17 |
| uVar6 | (unique, 0x100001d0, 2) | ? | — | 1622 | 1640 | 18 |
| uVar6 | (unique, 0x100001d2, 2) | ? | — | 1622 | 1641 | 19 |
| uVar6 | (unique, 0x100001d4, 2) | ? | — | 1622 | 1642 | 20 |
| uVar6 | (unique, 0x100001d6, 2) | ? | — | 1622 | 1643 | 21 |
| uVar6 | (unique, 0x100001d8, 2) | ? | — | 1622 | 1644 | 22 |
| uVar6 | (unique, 0x100001da, 2) | ? | — | 1622 | 1645 | 23 |
| uVar6 | (unique, 0x100001dc, 2) | ? | — | 1622 | 1646 | 24 |
| uVar6 | (unique, 0x100001de, 2) | ? | — | 1622 | 1647 | 25 |
| uVar6 | (unique, 0x100001e0, 2) | ? | — | 1622 | 1648 | 26 |
| uVar6 | (unique, 0x100001e2, 2) | ? | — | 1622 | 1649 | 27 |
| uVar6 | (unique, 0x100001e4, 2) | ? | — | 1622 | 1650 | 28 |
| uVar6 | (unique, 0x100001e6, 2) | ? | — | 1622 | 1651 | 29 |
| uVar6 | (unique, 0x100001e8, 2) | ? | — | 1622 | 1652 | 30 |
| uVar6 | (register, 0x4058, 2) | ? | — | 1537 | 1622 | 85 |
| uVar6 | (register, 0x4058, 2) | ? | — | 1539 | 1644 | 105 |
| uVar5 | (register, 0x4040, 8) | ? | — | 25 | 1567 | 1542 |
| fVar9 | (unique, 0x100001aa, 4) | ? | — | 1343 | 1628 | 285 |
| fVar9 | (unique, 0x100001ae, 4) | ? | — | 1343 | 1629 | 286 |
| fVar9 | (register, 0x5020, 4) | ? | — | 161 | 1343 | 1182 |
| pIVar4 | (unique, 0x100000a2, 8) | ? | — | 136 | 1453 | 1317 |
| pIVar4 | (unique, 0x100001b4, 8) | ? | — | 1453 | 1632 | 179 |
| pIVar4 | (unique, 0x100001bc, 8) | ? | — | 1453 | 1633 | 180 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 1127 | 1415 | 288 |
| cVar3 | (unique, 0x100001b2, 1) | ? | — | 1415 | 1630 | 215 |
| cVar3 | (unique, 0x100001b3, 1) | ? | — | 1415 | 1631 | 216 |
| Character | (register, 0x4000, 2) | ? | — | 81 | 1635 | 1554 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 139 | 960 | 821 |
| pfVar2 | (unique, 0x1000019a, 8) | ? | — | 960 | 1626 | 666 |
| pfVar2 | (unique, 0x100001a2, 8) | ? | — | 960 | 1627 | 667 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 216 | 1652 | 1436 |
| uVar1 | (unique, 0x100001c4, 2) | ? | — | 1511 | 1634 | 123 |
| uVar1 | (unique, 0x100001c6, 2) | ? | — | 1511 | 1635 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromRenderState | bool | 1 |
| Character | typedef GxtChar Char16 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x7cc270 | FLOAT_ADD@0x7cc278 |
| bVar7 | (register, 0x5000, 1) | 0x7cc264 | INT_ZEXT@0x7cc160 |
| uVar6 | (unique, 0x10000195, 2) | 0x7cc354 | INT_ZEXT@0x7cc260 |
| uVar6 | (register, 0x4058, 2) | 0x7cc244 | COPY@0x7cc248 |
| fVar9 | (register, 0x5020, 4) | 0x7cc270 | FLOAT_MULT@0x7cc27c |
| pIVar4 | (unique, 0x100000a2, 8) | 0x7cc10c | LOAD@0x7cc110 |
| cVar3 | (unique, 0x4ab00, 1) | 0x7cc270 | INT_SEXT@0x7cc274 |
| pfVar2 | (unique, 0x3b500, 8) | 0x7cc10c | LOAD@0x7cc114 |
| uVar1 | (unique, 0x3b200, 2) | 0x7cc128 | INT_EQUAL@0x7cc16c, INT_LESS@0x7cc1b0, COPY@0x7cc1b0, INT_EQUAL@0x7cc13c, INT_AND@0x7cc... |

### SSA Def-Use Graph

Nodes: 48 | Edges: 124

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc080 | — |
| block_1 | BlockNode | B1 | 0x7cc0a4 | — |
| block_2 | BlockNode | B2 | 0x7cc0d8 | — |
| block_3 | BlockNode | B3 | 0x7cc108 | — |
| block_4 | BlockNode | B4 | 0x7cc10c | — |
| block_5 | BlockNode | B5 | 0x7cc11c | — |
| block_6 | BlockNode | B6 | 0x7cc128 | — |
| block_7 | BlockNode | B7 | 0x7cc128 | — |
| block_8 | BlockNode | B8 | 0x7cc168 | — |
| block_9 | BlockNode | B9 | 0x7cc1ac | — |
| block_10 | BlockNode | B10 | 0x7cc1b0 | — |
| block_11 | BlockNode | B11 | 0x7cc174 | — |
| block_12 | BlockNode | B12 | 0x7cc130 | — |
| block_13 | BlockNode | B13 | 0x7cc13c | — |
| block_14 | BlockNode | B14 | 0x7cc1c0 | — |
| block_15 | BlockNode | B15 | 0x7cc1cc | — |
| block_16 | BlockNode | B16 | 0x7cc1fc | — |
| block_17 | BlockNode | B17 | 0x7cc2a4 | — |
| block_18 | BlockNode | B18 | 0x7cc32c | — |
| block_19 | BlockNode | B19 | 0x7cc31c | — |
| block_20 | BlockNode | B20 | 0x7cc224 | — |
| block_21 | BlockNode | B21 | 0x7cc184 | — |
| block_22 | BlockNode | B22 | 0x7cc18c | — |
| block_23 | BlockNode | B23 | 0x7cc234 | — |
| block_24 | BlockNode | B24 | 0x7cc240 | — |
| block_25 | BlockNode | B25 | 0x7cc244 | — |
| block_26 | BlockNode | B26 | 0x7cc194 | — |
| block_27 | BlockNode | B27 | 0x7cc19c | — |
| block_28 | BlockNode | B28 | 0x7cc1dc | — |
| block_29 | BlockNode | B29 | 0x7cc288 | — |
| block_30 | BlockNode | B30 | 0x7cc294 | — |
| block_31 | BlockNode | B31 | 0x7cc1e8 | — |
| block_32 | BlockNode | B32 | 0x7cc1ec | — |
| block_33 | BlockNode | B33 | 0x7cc2ac | — |
| block_34 | BlockNode | B34 | 0x7cc144 | — |
| block_35 | BlockNode | B35 | 0x7cc2bc | — |
| block_36 | BlockNode | B36 | 0x7cc2cc | — |
| block_37 | BlockNode | B37 | 0x7cc2dc | — |
| block_38 | BlockNode | B38 | 0x7cc2fc | — |
| block_39 | BlockNode | B39 | 0x7cc30c | — |
| block_40 | BlockNode | B40 | 0x7cc33c | — |
| block_41 | BlockNode | B41 | 0x7cc34c | — |
| block_42 | BlockNode | B42 | 0x7cc35c | — |
| block_43 | BlockNode | B43 | 0x7cc36c | — |
| block_44 | BlockNode | B44 | 0x7cc2ec | — |
| block_45 | BlockNode | B45 | 0x7cc354 | — |
| block_46 | BlockNode | B46 | 0x7cc24c | — |
| block_47 | BlockNode | B47 | 0x7cc150 | — |
| block_48 | BlockNode | B48 | 0x7cc264 | — |
| block_49 | BlockNode | B49 | 0x7cc270 | — |
| stmt_0 | StmtNode | assignment | 0x7cc098 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xdcc358, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc09c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7cc0a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cc11c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7cc0d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7cc11c, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc0d4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009f, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc0d4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc0d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cc0d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x100000ac, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc0d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000a0, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc0d8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc0e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (const, 0x20, 2) | — | — |
| stmt_22 | StmtNode | call | 0x7cc0e8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x7cc0e8 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (const, 0x56, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cc0e8 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (const, 0x56, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc0e8 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (const, 0x56, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc0e8 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cc0e8 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc0e8 | 17 |
| expr_35 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cc0e8 | 18 |
| expr_37 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc0e8 | 19 |
| expr_39 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cc0f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xdcc324, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc0f4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cc0fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xdcc324, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cc0fc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cb, 8), (const, 0x3b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cc100 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xdcc364, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cc100 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cc104 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xdcc364, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cc104 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x2e, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7cc108 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cc108 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 1) (register, 0x4008, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cc108 | 30 |
| expr_61 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cc108 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cc10c | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cc10c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cc10c | 34 |
| expr_69 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cc10c | 35 |
| expr_71 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7cc110 | 36 |
| expr_73 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7cc114 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7cc118 | 38 |
| expr_77 | ExprNode | None (ram, 0x7cc270, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cc118 | 39 |
| expr_79 | ExprNode | (unique, 0x100001aa, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cc118 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cc124 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x3f, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x7cc128 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cc128 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001c4, 2), (unique, 0x100001c6, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cc128 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cc128 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 2) (unique, 0x3b200, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cc128 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c6, 2) (register, 0x4000, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cc12c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc359, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7cc12c | 48 |
| expr_97 | ExprNode | None (ram, 0x7cc168, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cc130 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xdcc359, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x7cc138 | 50 |
| expr_101 | ExprNode | None (ram, 0x7cc184, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cc13c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x1a, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7cc140 | 52 |
| expr_105 | ExprNode | None (ram, 0x7cc1c0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cc144 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x80, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cc14c | 54 |
| expr_109 | ExprNode | (unique, 0x100001da, 2) (unique, 0x22f00, 2) | — | — |
| stmt_110 | StmtNode | load | 0x7cc160 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cc160 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cc160 | 57 |
| expr_115 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xdcc428, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cc160 | 58 |
| expr_117 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x7cc160 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000143, 8), (const, 0xd1, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7cc164 | 60 |
| expr_121 | ExprNode | None (ram, 0x7cc264, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cc16c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x91, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x7cc170 | 62 |
| expr_125 | ExprNode | None (ram, 0x7cc1ac, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cc174 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 2) (const, 0x40, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cc17c | 64 |
| expr_129 | ExprNode | (unique, 0x100001ce, 2) (register, 0x4058, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cc188 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (unique, 0x3b200, 2), (const, 0x3e, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x7cc188 | 66 |
| expr_133 | ExprNode | None (ram, 0x7cc1dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cc18c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x6, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x7cc190 | 68 |
| expr_137 | ExprNode | None (ram, 0x7cc234, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cc194 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x1f, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x7cc198 | 70 |
| expr_141 | ExprNode | None (ram, 0x7cc2ac, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cc19c | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x3c, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cc1a4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e4, 2) (unique, 0x22f00, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cc1b0 | 73 |
| expr_147 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 2), (const, 0x9c, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x7cc1b0 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cc1b0 | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cc1b0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d4, 2) (unique, 0x3b200, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cc1b0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d6, 2) (unique, 0x3b200, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cc1c0 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 2) (unique, 0x3b200, 2), (const, 0xfffe, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cc1c4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x8, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x7cc1c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7cc1fc, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cc1cc | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x56, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cc1dc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 2), (const, 0x3e, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x7cc1e0 | 83 |
| expr_167 | ExprNode | None (ram, 0x7cc288, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cc1e4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000193, 1) (unique, 0x3b200, 2), (const, 0x8f, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x7cc1e8 | 85 |
| expr_171 | ExprNode | None (ram, 0x7cc2ac, 1), (unique, 0x10000193, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cc1ec | 86 |
| expr_173 | ExprNode | (register, 0x4058, 2) (const, 0xcd, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cc21c | 87 |
| expr_175 | ExprNode | (register, 0x4058, 2) (const, 0xce, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x7cc220 | 88 |
| expr_177 | ExprNode | None (unique, 0x3b200, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cc220 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c8, 2) (register, 0x4058, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cc224 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 2) (const, 0xd0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cc22c | 91 |
| expr_183 | ExprNode | (unique, 0x100001dc, 2) (register, 0x4058, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x7cc234 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cc238 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (ram, 0xdcc359, 1), (const, 0x2, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x7cc240 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cc240 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 2) (const, 0xce, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cc240 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ca, 2) (register, 0x4050, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cc240 | 97 |
| expr_195 | ExprNode | (unique, 0x100001cc, 2) (unique, 0x22f00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cc244 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 2) (unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (uniq... | — | — |
| stmt_198 | StmtNode | assignment | 0x7cc248 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d8, 2) (register, 0x4058, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cc25c | 100 |
| expr_201 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xdcc428, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cc260 | 101 |
| expr_203 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x10000195, 2) | — | — |
| stmt_204 | StmtNode | load | 0x7cc260 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cc260 | 103 |
| expr_207 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x7cc260 | 104 |
| expr_209 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cc260 | 105 |
| expr_211 | ExprNode | (unique, 0x1a3d00, 8) (unique, 0x10000133, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x7cc264 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5000, 1) | — | — |
| stmt_214 | StmtNode | call | 0x7cc26c | 107 |
| expr_215 | ExprNode | (unique, 0x100001f8, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cc26c | 108 |
| expr_217 | ExprNode | (unique, 0x100001ae, 4) (ram, 0xdcc328, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cc26c | 109 |
| expr_219 | ExprNode | (unique, 0x100001b3, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cc26c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x100001f8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cc270 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cc270 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cc270 | 113 |
| expr_227 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x100001b2, 1), (unique, 0x100001b3, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cc270 | 114 |
| expr_229 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cc270 | 115 |
| expr_231 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cc270 | 116 |
| expr_233 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cc270 | 117 |
| expr_235 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cc270 | 118 |
| expr_237 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cc270 | 119 |
| expr_239 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cc270 | 120 |
| expr_241 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cc270 | 121 |
| expr_243 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cc274 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cc274 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cc278 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cc27c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | return | 0x7cc284 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cc284 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc328, 4) (ram, 0xdcc328, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cc284 | 128 |
| expr_257 | ExprNode | (ram, 0xdcc341, 1) (ram, 0xdcc341, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cc284 | 129 |
| expr_259 | ExprNode | (ram, 0xdcc358, 1) (ram, 0xdcc358, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cc284 | 130 |
| expr_261 | ExprNode | (ram, 0xdcc359, 1) (ram, 0xdcc359, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cc284 | 131 |
| expr_263 | ExprNode | (ram, 0xdcc35f, 1) (ram, 0xdcc35f, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cc284 | 132 |
| expr_265 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cc284 | 133 |
| expr_267 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7cc284 | 134 |
| expr_269 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cc288 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (ram, 0xdcc359, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x7cc294 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cc294 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 2) (const, 0x3e, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cc294 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 2) (const, 0x20, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x7cc294 | 139 |
| expr_279 | ExprNode | (unique, 0x100001e0, 2) (register, 0x4050, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cc294 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e2, 2) (unique, 0x3b200, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cc2ac | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x10, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cc2b8 | 142 |
| expr_285 | ExprNode | (unique, 0x2000, 1) (unique, 0x100001ec, 2), (const, 0xa, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x7cc2b8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7cc144, 1), (unique, 0x2000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cc2b8 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ec, 2) (unique, 0x78c00, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cc2bc | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x21, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cc2c8 | 146 |
| expr_293 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001ee, 2), (const, 0x1a, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x7cc2c8 | 147 |
| expr_295 | ExprNode | None (ram, 0x7cc2dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7cc2c8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001ee, 2) (unique, 0x78c00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cc2cc | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x7a, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cc2dc | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x41, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cc2e8 | 151 |
| expr_303 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001f0, 2), (const, 0x1a, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x7cc2e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x7cc2fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cc2e8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001f0, 2) (unique, 0x78c00, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cc2ec | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x5a, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cc2fc | 155 |
| expr_311 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x60, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cc308 | 156 |
| expr_313 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001f2, 2), (const, 0x17, 2) | — | — |
| stmt_314 | StmtNode | branch | 0x7cc308 | 157 |
| expr_315 | ExprNode | None (ram, 0x7cc33c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7cc308 | 158 |
| expr_317 | ExprNode | (unique, 0x100001f2, 2) (unique, 0x78c00, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cc30c | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x55, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7cc314 | 160 |
| expr_321 | ExprNode | (unique, 0x100001de, 2) (unique, 0x22f00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7cc31c | 161 |
| expr_323 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x59, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cc324 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d2, 2) (unique, 0x22f00, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cc32c | 163 |
| expr_327 | ExprNode | (register, 0x4058, 2) (const, 0xcf, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cc334 | 164 |
| expr_329 | ExprNode | (unique, 0x100001d0, 2) (register, 0x4058, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cc33c | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x77, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cc348 | 166 |
| expr_333 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001f4, 2), (const, 0x16, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x7cc348 | 167 |
| expr_335 | ExprNode | None (ram, 0x7cc35c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cc348 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f4, 2) (unique, 0x78c00, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cc34c | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 2) (unique, 0x3b200, 2), (const, 0x3e, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cc354 | 170 |
| expr_341 | ExprNode | (unique, 0x10000194, 1) (ram, 0xdcc341, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x7cc354 | 171 |
| expr_343 | ExprNode | None (ram, 0x7cc24c, 1), (unique, 0x10000194, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cc354 | 172 |
| expr_345 | ExprNode | (unique, 0x10000195, 2) (unique, 0x100001ce, 2), (unique, 0x100001d0, 2), (un... | — | — |
| stmt_346 | StmtNode | assignment | 0x7cc35c | 173 |
| expr_347 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x8d, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cc364 | 174 |
| expr_349 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x100001f6, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7cc364 | 175 |
| expr_351 | ExprNode | (unique, 0x100001f6, 2) (unique, 0x78c00, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x7cc36c | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cc36c | 177 |
| expr_355 | ExprNode | (register, 0x4050, 2) (const, 0xcc, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x7cc36c | 178 |
| expr_357 | ExprNode | (unique, 0x100001e6, 2) (register, 0x4050, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cc36c | 179 |
| expr_359 | ExprNode | (unique, 0x100001e8, 2) (unique, 0x3b200, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc098 | (register, 0x4040, 8) = int_zext((ram, 0xdcc358, 1)) | (register, 0x4040, 8) | (ram, 0xdcc358, 1) | inferred |
| 1 | 0x7cc09c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 2 | 0x7cc0a0 | if ((register, 0x108, 1)) goto (ram, 0x7cc11c, 1) |  | (ram, 0x7cc11c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7cc0d4 | if ((unique, 0x100000ab, 1)) goto (ram, 0x7cc11c, 1) |  | (ram, 0x7cc11c, 1), (unique, 0x100000ab, 1) | inferred |
| 4 | 0x7cc0d4 | (unique, 0x1000009f, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x1000009f, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7cc0d4 | (unique, 0x100000a0, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x100000a0, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7cc0d4 | (unique, 0x100000a1, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x100000a1, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7cc0d4 | (unique, 0x100000ab, 1) = bool_or((unique, 0x100000ac, 1), (unique, 0x1000009f, 1)) | (unique, 0x100000ab, 1) | (unique, 0x100000ac, 1), (unique, 0x1000009f, 1) | inferred |
| 8 | 0x7cc0d4 | (unique, 0x100000ac, 1) = bool_or((unique, 0x100000a0, 1), (unique, 0x100000a1, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000a0, 1), (unique, 0x100000a1, 1) | inferred |
| 9 | 0x7cc0d8 | (register, 0x108, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7cc0e4 | (register, 0x4000, 2) = (register, 0x4000, 2) + (const, 0x20, 2) | (register, 0x4000, 2) | (register, 0x4000, 2), (const, 0x20, 2) | exact |
| 11 | 0x7cc0e8 | (register, 0x5000, 4) = (ram, 0x7cb788, 8)((register, 0x4000, 2), (register, 0x108, 1)) | (register, 0x5000, 4) | (ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0x108, 1) | inferred |
| 12 | 0x7cc0e8 | (ram, 0xdcc328, 4) = indirect((ram, 0xdcc328, 4), (const, 0x56, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (const, 0x56, 4) | inferred |
| 13 | 0x7cc0e8 | (ram, 0xdcc341, 1) = indirect((ram, 0xdcc341, 1), (const, 0x56, 4)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (const, 0x56, 4) | inferred |
| 14 | 0x7cc0e8 | (ram, 0xdcc358, 1) = indirect((ram, 0xdcc358, 1), (const, 0x56, 4)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (const, 0x56, 4) | inferred |
| 15 | 0x7cc0e8 | (ram, 0xdcc359, 1) = indirect((ram, 0xdcc359, 1), (const, 0x56, 4)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (const, 0x56, 4) | inferred |
| 16 | 0x7cc0e8 | (ram, 0xdcc35f, 1) = indirect((ram, 0xdcc35f, 1), (const, 0x56, 4)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (const, 0x56, 4) | inferred |
| 17 | 0x7cc0e8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x56, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x56, 4) | inferred |
| 18 | 0x7cc0e8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x56, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x56, 4) | inferred |
| 19 | 0x7cc0e8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x56, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x56, 4) | inferred |
| 20 | 0x7cc0f4 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc324, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xdcc324, 8) | inferred |
| 21 | 0x7cc0f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7cc0fc | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc324, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xdcc324, 8) | inferred |
| 23 | 0x7cc0fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x3b, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cb, 8), (const, 0x3b, 8) | inferred |
| 24 | 0x7cc100 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc364, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xdcc364, 8) | inferred |
| 25 | 0x7cc100 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8), (const, 0xc, 8) | inferred |
| 26 | 0x7cc104 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc364, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xdcc364, 8) | inferred |
| 27 | 0x7cc104 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x2e, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x2e, 8) | inferred |
| 28 | 0x7cc108 | if ((unique, 0x100000b0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000b0, 1) | inferred |
| 29 | 0x7cc108 | (unique, 0x100000b0, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100000b0, 1) | (register, 0x4008, 1) | inferred |
| 30 | 0x7cc108 | (unique, 0x1000019a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x7cc108 | (unique, 0x100001b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b4, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x7cc10c | (unique, 0x3b500, 8) = phi((unique, 0x1000019a, 8), (unique, 0x100001a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019a, 8), (unique, 0x100001a2, 8) | inferred |
| 33 | 0x7cc10c | (unique, 0x100000a2, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (unique, 0x100000a2, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 34 | 0x7cc10c | (unique, 0x100001a2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a2, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x7cc10c | (unique, 0x100001bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bc, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x7cc110 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 37 | 0x7cc114 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 38 | 0x7cc118 | branch((ram, 0x7cc270, 1)) |  | (ram, 0x7cc270, 1) | inferred |
| 39 | 0x7cc118 | (unique, 0x100001aa, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001aa, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x7cc118 | (unique, 0x100001b2, 1) = copy((unique, 0x4ab00, 1)) | (unique, 0x100001b2, 1) | (unique, 0x4ab00, 1) | inferred |
| 41 | 0x7cc124 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x3f, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x3f, 2) | inferred |
| 42 | 0x7cc128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7cc128 | (unique, 0x3b200, 2) = phi((unique, 0x100001c4, 2), (unique, 0x100001c6, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001c4, 2), (unique, 0x100001c6, 2) | inferred |
| 44 | 0x7cc128 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 45 | 0x7cc128 | (unique, 0x100001c4, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001c4, 2) | (unique, 0x3b200, 2) | inferred |
| 46 | 0x7cc128 | (unique, 0x100001c6, 2) = copy((register, 0x4000, 2)) | (unique, 0x100001c6, 2) | (register, 0x4000, 2) | inferred |
| 47 | 0x7cc12c | (unique, 0x31500, 1) = int_equal((ram, 0xdcc359, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc359, 1), (const, 0x0, 1) | inferred |
| 48 | 0x7cc12c | if ((unique, 0x31500, 1)) goto (ram, 0x7cc168, 1) |  | (ram, 0x7cc168, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7cc130 | (register, 0x108, 1) = int_equal((ram, 0xdcc359, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xdcc359, 1), (const, 0x1, 1) | inferred |
| 50 | 0x7cc138 | if ((register, 0x108, 1)) goto (ram, 0x7cc184, 1) |  | (ram, 0x7cc184, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7cc13c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x1a, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x1a, 2) | inferred |
| 52 | 0x7cc140 | if ((register, 0x108, 1)) goto (ram, 0x7cc1c0, 1) |  | (ram, 0x7cc1c0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7cc144 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x80, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x80, 2) | exact |
| 54 | 0x7cc14c | (unique, 0x100001da, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100001da, 2) | (unique, 0x22f00, 2) | inferred |
| 55 | 0x7cc160 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7cc160 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 57 | 0x7cc160 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 58 | 0x7cc160 | (unique, 0x10000143, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xd2, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xd2, 8) | inferred |
| 59 | 0x7cc160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000143, 8), (const, 0xd1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000143, 8), (const, 0xd1, 8) | inferred |
| 60 | 0x7cc164 | branch((ram, 0x7cc264, 1)) |  | (ram, 0x7cc264, 1) | inferred |
| 61 | 0x7cc16c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x91, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x91, 2) | inferred |
| 62 | 0x7cc170 | if ((register, 0x108, 1)) goto (ram, 0x7cc1ac, 1) |  | (ram, 0x7cc1ac, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7cc174 | (register, 0x4058, 2) = copy((const, 0x40, 2)) | (register, 0x4058, 2) | (const, 0x40, 2) | inferred |
| 64 | 0x7cc17c | (unique, 0x100001ce, 2) = copy((register, 0x4058, 2)) | (unique, 0x100001ce, 2) | (register, 0x4058, 2) | inferred |
| 65 | 0x7cc188 | (unique, 0x2800, 1) = int_less((unique, 0x3b200, 2), (const, 0x3e, 2)) | (unique, 0x2800, 1) | (unique, 0x3b200, 2), (const, 0x3e, 2) | inferred |
| 66 | 0x7cc188 | if ((unique, 0x2800, 1)) goto (ram, 0x7cc1dc, 1) |  | (ram, 0x7cc1dc, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x7cc18c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x6, 2) | inferred |
| 68 | 0x7cc190 | if ((register, 0x108, 1)) goto (ram, 0x7cc234, 1) |  | (ram, 0x7cc234, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7cc194 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 2), (const, 0x1f, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x1f, 2) | inferred |
| 70 | 0x7cc198 | if ((register, 0x108, 1)) goto (ram, 0x7cc2ac, 1) |  | (ram, 0x7cc2ac, 1), (register, 0x108, 1) | inferred |
| 71 | 0x7cc19c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x3c, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x3c, 2) | exact |
| 72 | 0x7cc1a4 | (unique, 0x100001e4, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100001e4, 2) | (unique, 0x22f00, 2) | inferred |
| 73 | 0x7cc1b0 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 2), (const, 0x9c, 2)) | (unique, 0x3600, 1) | (unique, 0x3b200, 2), (const, 0x9c, 2) | inferred |
| 74 | 0x7cc1b0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 75 | 0x7cc1b0 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 76 | 0x7cc1b0 | (unique, 0x100001d4, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001d4, 2) | (unique, 0x3b200, 2) | inferred |
| 77 | 0x7cc1b0 | (unique, 0x100001d6, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001d6, 2) | (unique, 0x3b200, 2) | inferred |
| 78 | 0x7cc1c0 | (unique, 0x24300, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x3b200, 2), (const, 0xfffe, 2) | inferred |
| 79 | 0x7cc1c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x8, 2) | inferred |
| 80 | 0x7cc1c8 | if ((register, 0x108, 1)) goto (ram, 0x7cc1fc, 1) |  | (ram, 0x7cc1fc, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7cc1cc | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x56, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x56, 2) | exact |
| 82 | 0x7cc1dc | (register, 0x108, 1) = int_equal((unique, 0x3b200, 2), (const, 0x3e, 2)) | (register, 0x108, 1) | (unique, 0x3b200, 2), (const, 0x3e, 2) | inferred |
| 83 | 0x7cc1e0 | if ((register, 0x108, 1)) goto (ram, 0x7cc288, 1) |  | (ram, 0x7cc288, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7cc1e4 | (unique, 0x10000193, 1) = int_equal((unique, 0x3b200, 2), (const, 0x8f, 2)) | (unique, 0x10000193, 1) | (unique, 0x3b200, 2), (const, 0x8f, 2) | inferred |
| 85 | 0x7cc1e8 | if ((unique, 0x10000193, 1)) goto (ram, 0x7cc2ac, 1) |  | (ram, 0x7cc2ac, 1), (unique, 0x10000193, 1) | inferred |
| 86 | 0x7cc1ec | (register, 0x4058, 2) = copy((const, 0xcd, 2)) | (register, 0x4058, 2) | (const, 0xcd, 2) | inferred |
| 87 | 0x7cc21c | (register, 0x4058, 2) = copy((const, 0xce, 2)) | (register, 0x4058, 2) | (const, 0xce, 2) | inferred |
| 88 | 0x7cc220 | goto *((unique, 0x3b200, 2)) |  | (unique, 0x3b200, 2) | inferred |
| 89 | 0x7cc220 | (unique, 0x100001c8, 2) = copy((register, 0x4058, 2)) | (unique, 0x100001c8, 2) | (register, 0x4058, 2) | inferred |
| 90 | 0x7cc224 | (register, 0x4058, 2) = copy((const, 0xd0, 2)) | (register, 0x4058, 2) | (const, 0xd0, 2) | inferred |
| 91 | 0x7cc22c | (unique, 0x100001dc, 2) = copy((register, 0x4058, 2)) | (unique, 0x100001dc, 2) | (register, 0x4058, 2) | inferred |
| 92 | 0x7cc234 | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x4, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | exact |
| 93 | 0x7cc238 | (register, 0x108, 1) = int_notequal((ram, 0xdcc359, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xdcc359, 1), (const, 0x2, 1) | inferred |
| 94 | 0x7cc240 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x7cc240 | (register, 0x4050, 2) = copy((const, 0xce, 2)) | (register, 0x4050, 2) | (const, 0xce, 2) | inferred |
| 96 | 0x7cc240 | (unique, 0x100001ca, 2) = copy((register, 0x4050, 2)) | (unique, 0x100001ca, 2) | (register, 0x4050, 2) | inferred |
| 97 | 0x7cc240 | (unique, 0x100001cc, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100001cc, 2) | (unique, 0x22f00, 2) | inferred |
| 98 | 0x7cc244 | (register, 0x4058, 2) = phi((unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001cc, 2)) | (register, 0x4058, 2) | (unique, 0x100001c8, 2), (unique, 0x100001ca, 2), (unique, 0x100001... | inferred |
| 99 | 0x7cc248 | (unique, 0x100001d8, 2) = copy((register, 0x4058, 2)) | (unique, 0x100001d8, 2) | (register, 0x4058, 2) | inferred |
| 100 | 0x7cc25c | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 101 | 0x7cc260 | (unique, 0x1a3700, 8) = int_zext((unique, 0x10000195, 2)) | (unique, 0x1a3700, 8) | (unique, 0x10000195, 2) | inferred |
| 102 | 0x7cc260 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | exact |
| 103 | 0x7cc260 | (unique, 0x1000012b, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0xd2, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0xd2, 8) | inferred |
| 104 | 0x7cc260 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7cc260 | (unique, 0x1a3d00, 8) = ptradd((unique, 0x10000133, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)) | (unique, 0x1a3d00, 8) | (unique, 0x10000133, 8), (unique, 0x1a3700, 8), (const, 0x1, 8) | inferred |
| 106 | 0x7cc264 | (register, 0x5000, 1) = phi((register, 0x5000, 1), (register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5000, 1) | inferred |
| 107 | 0x7cc26c | (unique, 0x100001f8, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001f8, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7cc26c | (unique, 0x100001ae, 4) = copy((ram, 0xdcc328, 4)) | (unique, 0x100001ae, 4) | (ram, 0xdcc328, 4) | inferred |
| 109 | 0x7cc26c | (unique, 0x100001b3, 1) = copy((ram, 0xdcc35f, 1)) | (unique, 0x100001b3, 1) | (ram, 0xdcc35f, 1) | inferred |
| 110 | 0x7cc26c | (register, 0x5000, 4) = cast((unique, 0x100001f8, 4)) | (register, 0x5000, 4) | (unique, 0x100001f8, 4) | inferred |
| 111 | 0x7cc270 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x7cc270 | (register, 0x5020, 4) = phi((unique, 0x100001aa, 4), (unique, 0x100001ae, 4)) | (register, 0x5020, 4) | (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | inferred |
| 113 | 0x7cc270 | (unique, 0x4ab00, 1) = phi((unique, 0x100001b2, 1), (unique, 0x100001b3, 1)) | (unique, 0x4ab00, 1) | (unique, 0x100001b2, 1), (unique, 0x100001b3, 1) | inferred |
| 114 | 0x7cc270 | (ram, 0xdcc328, 4) = phi((ram, 0xdcc328, 4), (ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4), (ram, 0xdcc328, 4) | inferred |
| 115 | 0x7cc270 | (ram, 0xdcc341, 1) = phi((ram, 0xdcc341, 1), (ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1), (ram, 0xdcc341, 1) | inferred |
| 116 | 0x7cc270 | (ram, 0xdcc358, 1) = phi((ram, 0xdcc358, 1), (ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1), (ram, 0xdcc358, 1) | inferred |
| 117 | 0x7cc270 | (ram, 0xdcc359, 1) = phi((ram, 0xdcc359, 1), (ram, 0xdcc359, 1)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1), (ram, 0xdcc359, 1) | inferred |
| 118 | 0x7cc270 | (ram, 0xdcc35f, 1) = phi((ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1), (ram, 0xdcc35f, 1) | inferred |
| 119 | 0x7cc270 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 120 | 0x7cc270 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 121 | 0x7cc270 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 122 | 0x7cc274 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 123 | 0x7cc274 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 124 | 0x7cc278 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x7cc27c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7cc284 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 127 | 0x7cc284 | (ram, 0xdcc328, 4) = copy((ram, 0xdcc328, 4)) | (ram, 0xdcc328, 4) | (ram, 0xdcc328, 4) | inferred |
| 128 | 0x7cc284 | (ram, 0xdcc341, 1) = copy((ram, 0xdcc341, 1)) | (ram, 0xdcc341, 1) | (ram, 0xdcc341, 1) | inferred |
| 129 | 0x7cc284 | (ram, 0xdcc358, 1) = copy((ram, 0xdcc358, 1)) | (ram, 0xdcc358, 1) | (ram, 0xdcc358, 1) | inferred |
| 130 | 0x7cc284 | (ram, 0xdcc359, 1) = copy((ram, 0xdcc359, 1)) | (ram, 0xdcc359, 1) | (ram, 0xdcc359, 1) | inferred |
| 131 | 0x7cc284 | (ram, 0xdcc35f, 1) = copy((ram, 0xdcc35f, 1)) | (ram, 0xdcc35f, 1) | (ram, 0xdcc35f, 1) | inferred |
| 132 | 0x7cc284 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 133 | 0x7cc284 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 134 | 0x7cc284 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 135 | 0x7cc288 | (register, 0x108, 1) = int_notequal((ram, 0xdcc359, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xdcc359, 1), (const, 0x1, 1) | inferred |
| 136 | 0x7cc294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x7cc294 | (unique, 0x3b200, 2) = copy((const, 0x3e, 2)) | (unique, 0x3b200, 2) | (const, 0x3e, 2) | inferred |
| 138 | 0x7cc294 | (register, 0x4050, 2) = copy((const, 0x20, 2)) | (register, 0x4050, 2) | (const, 0x20, 2) | inferred |
| 139 | 0x7cc294 | (unique, 0x100001e0, 2) = copy((register, 0x4050, 2)) | (unique, 0x100001e0, 2) | (register, 0x4050, 2) | inferred |
| 140 | 0x7cc294 | (unique, 0x100001e2, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001e2, 2) | (unique, 0x3b200, 2) | inferred |
| 141 | 0x7cc2ac | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x10, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | exact |
| 142 | 0x7cc2b8 | (unique, 0x2000, 1) = int_less((unique, 0x100001ec, 2), (const, 0xa, 2)) | (unique, 0x2000, 1) | (unique, 0x100001ec, 2), (const, 0xa, 2) | inferred |
| 143 | 0x7cc2b8 | if ((unique, 0x2000, 1)) goto (ram, 0x7cc144, 1) |  | (ram, 0x7cc144, 1), (unique, 0x2000, 1) | inferred |
| 144 | 0x7cc2b8 | (unique, 0x100001ec, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001ec, 2) | (unique, 0x78c00, 2) | inferred |
| 145 | 0x7cc2bc | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x21, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x21, 2) | exact |
| 146 | 0x7cc2c8 | (unique, 0x1d00, 1) = int_less((unique, 0x100001ee, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100001ee, 2), (const, 0x1a, 2) | inferred |
| 147 | 0x7cc2c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc2dc, 1) |  | (ram, 0x7cc2dc, 1), (unique, 0x1d00, 1) | inferred |
| 148 | 0x7cc2c8 | (unique, 0x100001ee, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001ee, 2) | (unique, 0x78c00, 2) | inferred |
| 149 | 0x7cc2cc | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x7a, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x7a, 2) | exact |
| 150 | 0x7cc2dc | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x41, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x41, 2) | exact |
| 151 | 0x7cc2e8 | (unique, 0x1d00, 1) = int_less((unique, 0x100001f0, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x100001f0, 2), (const, 0x1a, 2) | inferred |
| 152 | 0x7cc2e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc2fc, 1) |  | (ram, 0x7cc2fc, 1), (unique, 0x1d00, 1) | inferred |
| 153 | 0x7cc2e8 | (unique, 0x100001f0, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001f0, 2) | (unique, 0x78c00, 2) | inferred |
| 154 | 0x7cc2ec | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x5a, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x5a, 2) | exact |
| 155 | 0x7cc2fc | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x60, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x60, 2) | exact |
| 156 | 0x7cc308 | (unique, 0x1d00, 1) = int_less((unique, 0x100001f2, 2), (const, 0x17, 2)) | (unique, 0x1d00, 1) | (unique, 0x100001f2, 2), (const, 0x17, 2) | inferred |
| 157 | 0x7cc308 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc33c, 1) |  | (ram, 0x7cc33c, 1), (unique, 0x1d00, 1) | inferred |
| 158 | 0x7cc308 | (unique, 0x100001f2, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001f2, 2) | (unique, 0x78c00, 2) | inferred |
| 159 | 0x7cc30c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x55, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x55, 2) | exact |
| 160 | 0x7cc314 | (unique, 0x100001de, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100001de, 2) | (unique, 0x22f00, 2) | inferred |
| 161 | 0x7cc31c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x59, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x59, 2) | exact |
| 162 | 0x7cc324 | (unique, 0x100001d2, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100001d2, 2) | (unique, 0x22f00, 2) | inferred |
| 163 | 0x7cc32c | (register, 0x4058, 2) = copy((const, 0xcf, 2)) | (register, 0x4058, 2) | (const, 0xcf, 2) | inferred |
| 164 | 0x7cc334 | (unique, 0x100001d0, 2) = copy((register, 0x4058, 2)) | (unique, 0x100001d0, 2) | (register, 0x4058, 2) | inferred |
| 165 | 0x7cc33c | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x77, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x77, 2) | exact |
| 166 | 0x7cc348 | (unique, 0x1d00, 1) = int_less((unique, 0x100001f4, 2), (const, 0x16, 2)) | (unique, 0x1d00, 1) | (unique, 0x100001f4, 2), (const, 0x16, 2) | inferred |
| 167 | 0x7cc348 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cc35c, 1) |  | (ram, 0x7cc35c, 1), (unique, 0x1d00, 1) | inferred |
| 168 | 0x7cc348 | (unique, 0x100001f4, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001f4, 2) | (unique, 0x78c00, 2) | inferred |
| 169 | 0x7cc34c | (unique, 0x22f00, 2) = (unique, 0x3b200, 2) + (const, 0x3e, 2) | (unique, 0x22f00, 2) | (unique, 0x3b200, 2), (const, 0x3e, 2) | exact |
| 170 | 0x7cc354 | (unique, 0x10000194, 1) = int_equal((ram, 0xdcc341, 1), (const, 0x0, 1)) | (unique, 0x10000194, 1) | (ram, 0xdcc341, 1), (const, 0x0, 1) | inferred |
| 171 | 0x7cc354 | if ((unique, 0x10000194, 1)) goto (ram, 0x7cc24c, 1) |  | (ram, 0x7cc24c, 1), (unique, 0x10000194, 1) | inferred |
| 172 | 0x7cc354 | (unique, 0x10000195, 2) = phi((unique, 0x100001ce, 2), (unique, 0x100001d0, 2), (unique, 0x100001d2, 2), (unique, 0x100001d4, 2), (unique, 0x100001d6, 2), (unique, 0x100001d8, 2), (unique, 0x100001da, 2), (unique, 0x100001dc, 2), (unique, 0x100001de, 2), (unique, 0x100001e0, 2), (unique, 0x100001e2, 2), (unique, 0x100001e4, 2), (unique, 0x100001e6, 2), (unique, 0x100001e8, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (unique, 0x22f00, 2), (register, 0x4058, 2), (unique, 0x22f00, 2)) | (unique, 0x10000195, 2) | (unique, 0x100001ce, 2), (unique, 0x100001d0, 2), (unique, 0x100001... | inferred |
| 173 | 0x7cc35c | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x8d, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x8d, 2) | exact |
| 174 | 0x7cc364 | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x100001f6, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x100001f6, 2) | inferred |
| 175 | 0x7cc364 | (unique, 0x100001f6, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x100001f6, 2) | (unique, 0x78c00, 2) | inferred |
| 176 | 0x7cc36c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 177 | 0x7cc36c | (register, 0x4050, 2) = copy((const, 0xcc, 2)) | (register, 0x4050, 2) | (const, 0xcc, 2) | inferred |
| 178 | 0x7cc36c | (unique, 0x100001e6, 2) = copy((register, 0x4050, 2)) | (unique, 0x100001e6, 2) | (register, 0x4050, 2) | inferred |
| 179 | 0x7cc36c | (unique, 0x100001e8, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001e8, 2) | (unique, 0x3b200, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc080\n0x7cc0a0"]
    BB1["Block 1\n0x7cc0a4\n0x7cc0d4"]
    BB2["Block 2\n0x7cc0d8\n0x7cc108"]
    BB3["Block 3\n0x7cc108\n0x7cc10c"]
    BB4["Block 4\n0x7cc10c\n0x7cc118"]
    BB5["Block 5\n0x7cc11c\n0x7cc128"]
    BB6["Block 6\n0x7cc128\n0x7cc128"]
    BB7["Block 7\n0x7cc128\n0x7cc12c"]
    BB8["Block 8\n0x7cc168\n0x7cc170"]
    BB9["Block 9\n0x7cc1ac\n0x7cc1b0"]
    BB10["Block 10\n0x7cc1b0\n0x7cc1b0"]
    BB11["Block 11\n0x7cc174\n0x7cc17c"]
    BB12["Block 12\n0x7cc130\n0x7cc138"]
    BB13["Block 13\n0x7cc13c\n0x7cc140"]
    BB14["Block 14\n0x7cc1c0\n0x7cc1c8"]
    BB15["Block 15\n0x7cc1cc\n0x7cc1d4"]
    BB16["Block 16\n0x7cc1fc\n0x7cc220"]
    BB17["Block 17\n0x7cc2a4\n0x7cc2a8"]
    BB18["Block 18\n0x7cc32c\n0x7cc334"]
    BB19["Block 19\n0x7cc31c\n0x7cc324"]
    BB20["Block 20\n0x7cc224\n0x7cc22c"]
    BB21["Block 21\n0x7cc184\n0x7cc188"]
    BB22["Block 22\n0x7cc18c\n0x7cc190"]
    BB23["Block 23\n0x7cc234\n0x7cc240"]
    BB24["Block 24\n0x7cc240\n0x7cc240"]
    BB25["Block 25\n0x7cc244\n0x7cc248"]
    BB26["Block 26\n0x7cc194\n0x7cc198"]
    BB27["Block 27\n0x7cc19c\n0x7cc1a4"]
    BB28["Block 28\n0x7cc1dc\n0x7cc1e0"]
    BB29["Block 29\n0x7cc288\n0x7cc294"]
    BB30["Block 30\n0x7cc294\n0x7cc294"]
    BB31["Block 31\n0x7cc1e8\n0x7cc1e8"]
    BB32["Block 32\n0x7cc1ec\n0x7cc1f4"]
    BB33["Block 33\n0x7cc2ac\n0x7cc2b8"]
    BB34["Block 34\n0x7cc144\n0x7cc14c"]
    BB35["Block 35\n0x7cc2bc\n0x7cc2c8"]
    BB36["Block 36\n0x7cc2cc\n0x7cc2d4"]
    BB37["Block 37\n0x7cc2dc\n0x7cc2e8"]
    BB38["Block 38\n0x7cc2fc\n0x7cc308"]
    BB39["Block 39\n0x7cc30c\n0x7cc314"]
    BB40["Block 40\n0x7cc33c\n0x7cc348"]
    BB41["Block 41\n0x7cc34c\n0x7cc354"]
    BB42["Block 42\n0x7cc35c\n0x7cc36c"]
    BB43["Block 43\n0x7cc36c\n0x7cc36c"]
    BB44["Block 44\n0x7cc2ec\n0x7cc2f4"]
    BB45["Block 45\n0x7cc354\n0x7cc354"]
    BB46["Block 46\n0x7cc24c\n0x7cc260"]
    BB47["Block 47\n0x7cc150\n0x7cc164"]
    BB48["Block 48\n0x7cc264\n0x7cc26c"]
    BB49["Block 49\n0x7cc270\n0x7cc284"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB49
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB45
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB45
    BB11 -->|"fallthrough"| BB45
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB34
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB45
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB33
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB25
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB27
    BB16 -->|"switch case"| BB29
    BB16 -->|"switch case"| BB17
    BB17 -->|"fallthrough"| BB31
    BB18 -->|"fallthrough"| BB45
    BB19 -->|"fallthrough"| BB45
    BB20 -->|"fallthrough"| BB45
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB45
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"fallthrough"| BB45
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB45
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB45
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB45
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB45
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc080 | 0x7cc0a0 | 0 | 2 |
| 1 | 0x7cc0a4 | 0x7cc0d4 | 1 | 2 |
| 2 | 0x7cc0d8 | 0x7cc108 | 1 | 2 |
| 3 | 0x7cc108 | 0x7cc10c | 1 | 1 |
| 4 | 0x7cc10c | 0x7cc118 | 2 | 1 |
| 5 | 0x7cc11c | 0x7cc128 | 2 | 2 |
| 6 | 0x7cc128 | 0x7cc128 | 1 | 1 |
| 7 | 0x7cc128 | 0x7cc12c | 2 | 2 |
| 8 | 0x7cc168 | 0x7cc170 | 1 | 2 |
| 9 | 0x7cc1ac | 0x7cc1b0 | 1 | 2 |
| 10 | 0x7cc1b0 | 0x7cc1b0 | 1 | 1 |
| 11 | 0x7cc174 | 0x7cc17c | 1 | 1 |
| 12 | 0x7cc130 | 0x7cc138 | 1 | 2 |
| 13 | 0x7cc13c | 0x7cc140 | 1 | 2 |
| 14 | 0x7cc1c0 | 0x7cc1c8 | 1 | 2 |
| 15 | 0x7cc1cc | 0x7cc1d4 | 1 | 1 |
| 16 | 0x7cc1fc | 0x7cc220 | 1 | 9 |
| 17 | 0x7cc2a4 | 0x7cc2a8 | 1 | 1 |
| 18 | 0x7cc32c | 0x7cc334 | 1 | 1 |
| 19 | 0x7cc31c | 0x7cc324 | 1 | 1 |
| 20 | 0x7cc224 | 0x7cc22c | 1 | 1 |
| 21 | 0x7cc184 | 0x7cc188 | 1 | 2 |
| 22 | 0x7cc18c | 0x7cc190 | 1 | 2 |
| 23 | 0x7cc234 | 0x7cc240 | 2 | 2 |
| 24 | 0x7cc240 | 0x7cc240 | 1 | 1 |
| 25 | 0x7cc244 | 0x7cc248 | 3 | 1 |
| 26 | 0x7cc194 | 0x7cc198 | 1 | 2 |
| 27 | 0x7cc19c | 0x7cc1a4 | 2 | 1 |
| 28 | 0x7cc1dc | 0x7cc1e0 | 1 | 2 |
| 29 | 0x7cc288 | 0x7cc294 | 2 | 2 |
| 30 | 0x7cc294 | 0x7cc294 | 1 | 1 |
| 31 | 0x7cc1e8 | 0x7cc1e8 | 2 | 2 |
| 32 | 0x7cc1ec | 0x7cc1f4 | 1 | 1 |
| 33 | 0x7cc2ac | 0x7cc2b8 | 3 | 2 |
| 34 | 0x7cc144 | 0x7cc14c | 2 | 1 |
| 35 | 0x7cc2bc | 0x7cc2c8 | 1 | 2 |
| 36 | 0x7cc2cc | 0x7cc2d4 | 1 | 1 |
| 37 | 0x7cc2dc | 0x7cc2e8 | 1 | 2 |
| 38 | 0x7cc2fc | 0x7cc308 | 1 | 2 |
| 39 | 0x7cc30c | 0x7cc314 | 1 | 1 |
| 40 | 0x7cc33c | 0x7cc348 | 1 | 2 |
| 41 | 0x7cc34c | 0x7cc354 | 1 | 1 |
| 42 | 0x7cc35c | 0x7cc36c | 1 | 2 |
| 43 | 0x7cc36c | 0x7cc36c | 1 | 1 |
| 44 | 0x7cc2ec | 0x7cc2f4 | 1 | 1 |
| 45 | 0x7cc354 | 0x7cc354 | 19 | 2 |
| 46 | 0x7cc24c | 0x7cc260 | 1 | 1 |
| 47 | 0x7cc150 | 0x7cc164 | 1 | 1 |
| 48 | 0x7cc264 | 0x7cc26c | 2 | 1 |
| 49 | 0x7cc270 | 0x7cc284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc080\n0x7cc0a3"]
    BB1["Block 1\n0x7cc0a4\n0x7cc0d7"]
    BB2["Block 2\n0x7cc0d8\n0x7cc11b"]
    BB3["Block 3\n0x7cc11c\n0x7cc12f"]
    BB4["Block 4\n0x7cc130\n0x7cc13b"]
    BB5["Block 5\n0x7cc13c\n0x7cc143"]
    BB6["Block 6\n0x7cc144\n0x7cc14f"]
    BB7["Block 7\n0x7cc150\n0x7cc167"]
    BB8["Block 8\n0x7cc168\n0x7cc173"]
    BB9["Block 9\n0x7cc174\n0x7cc17f"]
    BB10["Block 10\n0x7cc180\n0x7cc183"]
    BB11["Block 11\n0x7cc184\n0x7cc18b"]
    BB12["Block 12\n0x7cc18c\n0x7cc193"]
    BB13["Block 13\n0x7cc194\n0x7cc19b"]
    BB14["Block 14\n0x7cc19c\n0x7cc1a7"]
    BB15["Block 15\n0x7cc1a8\n0x7cc1ab"]
    BB16["Block 16\n0x7cc1ac\n0x7cc1bb"]
    BB17["Block 17\n0x7cc1bc\n0x7cc1bf"]
    BB18["Block 18\n0x7cc1c0\n0x7cc1cb"]
    BB19["Block 19\n0x7cc1cc\n0x7cc1d7"]
    BB20["Block 20\n0x7cc1d8\n0x7cc1db"]
    BB21["Block 21\n0x7cc1dc\n0x7cc1e3"]
    BB22["Block 22\n0x7cc1e4\n0x7cc1eb"]
    BB23["Block 23\n0x7cc1ec\n0x7cc1f7"]
    BB24["Block 24\n0x7cc1f8\n0x7cc1fb"]
    BB25["Block 25\n0x7cc1fc\n0x7cc20b"]
    BB26["Block 26\n0x7cc20c\n0x7cc21f"]
    BB27["Block 27\n0x7cc220\n0x7cc223"]
    BB28["Block 28\n0x7cc224\n0x7cc22f"]
    BB29["Block 29\n0x7cc230\n0x7cc233"]
    BB30["Block 30\n0x7cc234\n0x7cc243"]
    BB31["Block 31\n0x7cc244\n0x7cc24b"]
    BB32["Block 32\n0x7cc24c\n0x7cc263"]
    BB33["Block 33\n0x7cc264\n0x7cc26f"]
    BB34["Block 34\n0x7cc270\n0x7cc287"]
    BB35["Block 35\n0x7cc288\n0x7cc29f"]
    BB36["Block 36\n0x7cc2a0\n0x7cc2a3"]
    BB37["Block 37\n0x7cc2a4\n0x7cc2ab"]
    BB38["Block 38\n0x7cc2ac\n0x7cc2bb"]
    BB39["Block 39\n0x7cc2bc\n0x7cc2cb"]
    BB40["Block 40\n0x7cc2cc\n0x7cc2d7"]
    BB41["Block 41\n0x7cc2d8\n0x7cc2db"]
    BB42["Block 42\n0x7cc2dc\n0x7cc2eb"]
    BB43["Block 43\n0x7cc2ec\n0x7cc2f7"]
    BB44["Block 44\n0x7cc2f8\n0x7cc2fb"]
    BB45["Block 45\n0x7cc2fc\n0x7cc30b"]
    BB46["Block 46\n0x7cc30c\n0x7cc317"]
    BB47["Block 47\n0x7cc318\n0x7cc31b"]
    BB48["Block 48\n0x7cc31c\n0x7cc327"]
    BB49["Block 49\n0x7cc328\n0x7cc32b"]
    BB50["Block 50\n0x7cc32c\n0x7cc337"]
    BB51["Block 51\n0x7cc338\n0x7cc33b"]
    BB52["Block 52\n0x7cc33c\n0x7cc34b"]
    BB53["Block 53\n0x7cc34c\n0x7cc357"]
    BB54["Block 54\n0x7cc358\n0x7cc35b"]
    BB55["Block 55\n0x7cc35c\n0x7cc377"]
    BB56["Block 56\n0x7cc378\n0x7cc37b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB34
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB33
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB7
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB28
    BB27 -->|"COMPUTED JUMP"| BB38
    BB27 -->|"COMPUTED JUMP"| BB48
    BB27 -->|"COMPUTED JUMP"| BB30
    BB27 -->|"COMPUTED JUMP"| BB31
    BB27 -->|"COMPUTED JUMP"| BB50
    BB27 -->|"COMPUTED JUMP"| BB14
    BB27 -->|"COMPUTED JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB7
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB7
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB7
    BB37 -->|"CONDITIONAL JUMP"| BB23
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB6
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB32
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB7
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB32
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB7
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB32
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB7
    BB48 -->|"CONDITIONAL JUMP"| BB32
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB7
    BB50 -->|"CONDITIONAL JUMP"| BB32
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB7
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB32
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB7
    BB55 -->|"CONDITIONAL JUMP"| BB32
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc080 | 0x7cc0a3 | 9 |
| 1 | 0x7cc0a4 | 0x7cc0d7 | 13 |
| 2 | 0x7cc0d8 | 0x7cc11b | 17 |
| 3 | 0x7cc11c | 0x7cc12f | 5 |
| 4 | 0x7cc130 | 0x7cc13b | 3 |
| 5 | 0x7cc13c | 0x7cc143 | 2 |
| 6 | 0x7cc144 | 0x7cc14f | 3 |
| 7 | 0x7cc150 | 0x7cc167 | 6 |
| 8 | 0x7cc168 | 0x7cc173 | 3 |
| 9 | 0x7cc174 | 0x7cc17f | 3 |
| 10 | 0x7cc180 | 0x7cc183 | 1 |
| 11 | 0x7cc184 | 0x7cc18b | 2 |
| 12 | 0x7cc18c | 0x7cc193 | 2 |
| 13 | 0x7cc194 | 0x7cc19b | 2 |
| 14 | 0x7cc19c | 0x7cc1a7 | 3 |
| 15 | 0x7cc1a8 | 0x7cc1ab | 1 |
| 16 | 0x7cc1ac | 0x7cc1bb | 4 |
| 17 | 0x7cc1bc | 0x7cc1bf | 1 |
| 18 | 0x7cc1c0 | 0x7cc1cb | 3 |
| 19 | 0x7cc1cc | 0x7cc1d7 | 3 |
| 20 | 0x7cc1d8 | 0x7cc1db | 1 |
| 21 | 0x7cc1dc | 0x7cc1e3 | 2 |
| 22 | 0x7cc1e4 | 0x7cc1eb | 2 |
| 23 | 0x7cc1ec | 0x7cc1f7 | 3 |
| 24 | 0x7cc1f8 | 0x7cc1fb | 1 |
| 25 | 0x7cc1fc | 0x7cc20b | 4 |
| 26 | 0x7cc20c | 0x7cc21f | 5 |
| 27 | 0x7cc220 | 0x7cc223 | 1 |
| 28 | 0x7cc224 | 0x7cc22f | 3 |
| 29 | 0x7cc230 | 0x7cc233 | 1 |
| 30 | 0x7cc234 | 0x7cc243 | 4 |
| 31 | 0x7cc244 | 0x7cc24b | 2 |
| 32 | 0x7cc24c | 0x7cc263 | 6 |
| 33 | 0x7cc264 | 0x7cc26f | 3 |
| 34 | 0x7cc270 | 0x7cc287 | 6 |
| 35 | 0x7cc288 | 0x7cc29f | 6 |
| 36 | 0x7cc2a0 | 0x7cc2a3 | 1 |
| 37 | 0x7cc2a4 | 0x7cc2ab | 2 |
| 38 | 0x7cc2ac | 0x7cc2bb | 4 |
| 39 | 0x7cc2bc | 0x7cc2cb | 4 |
| 40 | 0x7cc2cc | 0x7cc2d7 | 3 |
| 41 | 0x7cc2d8 | 0x7cc2db | 1 |
| 42 | 0x7cc2dc | 0x7cc2eb | 4 |
| 43 | 0x7cc2ec | 0x7cc2f7 | 3 |
| 44 | 0x7cc2f8 | 0x7cc2fb | 1 |
| 45 | 0x7cc2fc | 0x7cc30b | 4 |
| 46 | 0x7cc30c | 0x7cc317 | 3 |
| 47 | 0x7cc318 | 0x7cc31b | 1 |
| 48 | 0x7cc31c | 0x7cc327 | 3 |
| 49 | 0x7cc328 | 0x7cc32b | 1 |
| 50 | 0x7cc32c | 0x7cc337 | 3 |
| 51 | 0x7cc338 | 0x7cc33b | 1 |
| 52 | 0x7cc33c | 0x7cc34b | 4 |
| 53 | 0x7cc34c | 0x7cc357 | 3 |
| 54 | 0x7cc358 | 0x7cc35b | 1 |
| 55 | 0x7cc35c | 0x7cc377 | 7 |
| 56 | 0x7cc378 | 0x7cc37b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 16 | 20 |
| 12 | 21 |
| 21 | 22 |
| 12 | 23 |
| 23 | 24 |
| 12 | 25 |
| 22 | 26 |
| 12 | 27 |
| 21 | 28 |
| 12 | 29 |
| 29 | 30 |
| 12 | 31 |
| 31 | 32 |
| 12 | 33 |
| 12 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 37 | 44 |
| 7 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 9 | 0..8 | 20, 33, 19, 23, 25, 18, 27, 29, 17 | out_edges=9 |
| indirect_branch | 16 | 0x7cc220 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromRenderState | bool |
| parameter | Character | typedef GxtChar Char16 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cb788, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCharacterSize["GetCharacterSize"]
    GetCharacterSize_caller["GetCharacterSize"]
    GetCharacterSize_caller --> GetCharacterSize
    PrintChar_caller["PrintChar"]
    PrintChar_caller --> GetCharacterSize
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> GetCharacterSize
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetCharacterSize
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> GetCharacterSize
    GetJapaneseWidth_callee["GetJapaneseWidth"]
    GetCharacterSize -->|"call"| GetJapaneseWidth_callee
    None_callee[""]
    GetCharacterSize -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCharacterSize` | `CFont` | `0x32ca40` |
| `PrintChar` | `CFont` | `0x7cc8fc` |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |
| `GetStringWidth` | `CFont` | `0x7cee60` |
| `GetStringWidth` | `CFont` | `0x7ce760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJapaneseWidth` | `—` | `0x7cb788` | `0x7cc0e8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7cc26c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475d0` | — | — | DATA | No | Yes |
| `0x32ca4c` | CFont::GetCharacterSize | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8863e8` | — | — | INDIRECTION | No | Yes |
| `0x909e70` | — | — | DATA | No | Yes |
| `0x7cc978` | CFont::PrintChar | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce484` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce5e0` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce284` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce808` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce9e8` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cee9c` | CFont::GetStringWidth | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFont::GetCharacterSize | CFont | WRITE | Yes | Yes |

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

