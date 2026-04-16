# Function: `ParseToken`

> **Qualified Name:** `CFont::ParseToken`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cd4c8` |
| **Signature** | `GxtChar * ParseToken(GxtChar * pCharacters, CRGBA * color, bool8 shadow, char * latest_token)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x7cd4c8` .. `0x7cd7f3` |

## Function Metadata

**Comment:**

font.cpp:1988
DWARF DIE: 122fc00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cd4c8
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: GxtChar * ParseToken(GxtChar * pCharacters, CRGBA * color, bool8 shadow, char * latest_token)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: byte | byte
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: GxtChar * | GxtChar
 * TYPE: float | float
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: uint8 * | uint8
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CRGBA * | CRGBA
 * TYPE: char * | char
 */

/* font.cpp:1988
   DWARF DIE: 122fc00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GxtChar * CFont::ParseToken(GxtChar *pCharacters,CRGBA *color,bool8 shadow,char *latest_token)

{
  byte bVar1;
  UInt8 red;
  byte bVar2;
  UInt8 green;
  RwUInt8 alpha;
  UInt8 blue;
  GxtChar GVar3;
  uint8 *puVar4;
  uint8 uVar5;
  GxtChar *pGVar6;
  float fVar7;
  float fVar8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28 [2];
  
  pGVar6 = pCharacters + 1;
  if (pCharacters[2] != 0x7e) goto LAB_007cd7cc;
  GVar3 = *pGVar6;
  switch(GVar3) {
  case 0x3c:
    PS2Symbol = '\x03';
    GVar3 = 0x3c;
  default:
    goto switchD_007cd510_caseD_3d;
  case 0x3e:
    PS2Symbol = '\x04';
    GVar3 = 0x3e;
    goto switchD_007cd510_caseD_3d;
  case 0x41:
  case 0x61:
    puVar4 = &PS2Symbol;
    uVar5 = '\v';
    break;
  case 0x42:
  case 0x62:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\x02';
    goto LAB_007cd78c;
  case 0x43:
  case 99:
    puVar4 = &PS2Symbol;
    uVar5 = '\x0e';
    break;
  case 0x44:
  case 100:
    puVar4 = &PS2Symbol;
    uVar5 = '\x02';
    break;
  case 0x46:
  case 0x66:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\x04';
    goto LAB_007cd78c;
  case 0x47:
  case 0x67:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\x01';
    goto LAB_007cd78c;
  case 0x48:
  case 0x68:
    if (shadow != '\0') goto LAB_007cd7b0;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 r@[???]
                       Unresolved local var: uint32 g@[???]
                       Unresolved local var: uint32 b@[???] */
    bVar1 = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
    bVar2 = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
    if ((bVar1 & bVar2) == 0xff) {
      bVar2 = 0xff;
      green = 0xff;
      if ((color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue != 0xff) goto LAB_007cd5f0;
      red = 0xdc;
      blue = 0xdc;
    }
    else {
LAB_007cd5f0:
                    /* Begin: inline float Min(float v1, float v2) */
      fVar8 = (float)NEON_ucvtf((uint)(color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue);
      fVar7 = (float)NEON_fminnm((float)bVar1 * 1.5,0x437f0000);
      red = (UInt8)(int)fVar7;
      fVar7 = (float)NEON_fminnm((float)bVar2 * 1.5,0x437f0000);
      green = (UInt8)(int)fVar7;
      fVar7 = (float)NEON_fminnm(fVar8 * 1.5,0x437f0000);
      blue = (UInt8)(int)fVar7;
    }
    CRGBA::CRGBA((CRGBA *)&local_28[0].field_0,red,green,blue,
                 (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    goto LAB_007cd790;
  case 0x4a:
  case 0x6a:
    puVar4 = &PS2Symbol;
    uVar5 = '\f';
    break;
  case 0x4b:
  case 0x6b:
    puVar4 = &PS2Symbol;
    uVar5 = '\t';
    break;
  case 0x4d:
  case 0x6d:
    puVar4 = &PS2Symbol;
    uVar5 = '\n';
    break;
  case 0x4e:
  case 0x6e:
    puVar4 = &NewLine;
    goto LAB_007cd6f4;
  case 0x4f:
  case 0x6f:
    puVar4 = &PS2Symbol;
    uVar5 = '\x06';
    break;
  case 0x50:
  case 0x70:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\b';
    goto LAB_007cd78c;
  case 0x51:
  case 0x71:
    puVar4 = &PS2Symbol;
    uVar5 = '\a';
    break;
  case 0x52:
  case 0x72:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\0';
    goto LAB_007cd78c;
  case 0x53:
  case 0x57:
  case 0x73:
  case 0x77:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\x05';
    goto LAB_007cd78c;
  case 0x54:
  case 0x74:
    puVar4 = &PS2Symbol;
    uVar5 = '\b';
    break;
  case 0x55:
  case 0x75:
    puVar4 = &PS2Symbol;
LAB_007cd6f4:
    uVar5 = '\x01';
    break;
  case 0x56:
  case 0x76:
    puVar4 = &PS2Symbol;
    uVar5 = '\r';
    break;
  case 0x58:
  case 0x78:
    puVar4 = &PS2Symbol;
    uVar5 = '\x05';
    break;
  case 0x59:
  case 0x79:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\f';
    goto LAB_007cd78c;
  case 0x6c:
    if (shadow != '\0') goto LAB_007cd7b0;
    alpha = (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
    uVar5 = '\x06';
LAB_007cd78c:
    CHudColours::GetRGB(&HudColour,uVar5,alpha);
LAB_007cd790:
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red = local_28[0].field_0.red;
    (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green = local_28[0].field_0.green;
    (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue = local_28[0].field_0.blue;
    (color->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha = local_28[0].field_0.alpha;
LAB_007cd7b0:
    if (latest_token == (char *)0x0) goto LAB_007cd7cc;
    *latest_token = (char)*pGVar6;
    goto LAB_007cd7cc;
  }
  *puVar4 = uVar5;
  goto LAB_007cd7cc;
switchD_007cd510_caseD_3d:
  while (pGVar6 = pGVar6 + 1, GVar3 != 0x7e) {
LAB_007cd7cc:
    GVar3 = *pGVar6;
  }
  return pGVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cd4d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7cd4d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7cd4e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7cd4e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 4 | `0x7cd4ec` | **CBRANCH** | `` | `(ram, 0x7cd7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7cd4f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 6 | `0x7cd510` | **BRANCHIND** | `` | `(unique, 0x4a500, 2)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x7cd518` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x7cd518` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7cd520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7cd520` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7cd520` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7cd520` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7cd520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7cd520` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7cd52c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 16 | `0x7cd530` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 17 | `0x7cd538` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7cd53c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 19 | `0x7cd540` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 20 | `0x7cd548` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7cd548` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7cd550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7cd550` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7cd550` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7cd550` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7cd550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7cd550` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7cd55c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 29 | `0x7cd560` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 30 | `0x7cd568` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7cd56c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 32 | `0x7cd570` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 33 | `0x7cd578` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7cd57c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 35 | `0x7cd580` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 36 | `0x7cd588` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x7cd588` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7cd590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7cd590` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7cd590` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7cd590` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7cd590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000474, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7cd590` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x7cd59c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 45 | `0x7cd5a0` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 46 | `0x7cd5a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x7cd5a8` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7cd5b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7cd5b0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7cd5b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7cd5b0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7cd5b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7cd5b0` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7cd5bc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x7cd5c0` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 56 | `0x7cd5c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x7cd5c8` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7cd5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 59 | `0x7cd5cc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7cd5cc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7cd5cc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7cd5cc` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7cd5cc` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7cd5d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x7cd5d0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7cd5d0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7cd5d0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7cd5d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7cd5d0` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x7cd5d4` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 71 | `0x7cd5d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000031, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 72 | `0x7cd5dc` | **CBRANCH** | `` | `(ram, 0x7cd5f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7cd5e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x7cd5e0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7cd5e0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7cd5e0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7cd5e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7cd5e0` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x7cd5e4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 80 | `0x7cd5e4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 81 | `0x7cd5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 82 | `0x7cd5ec` | **CBRANCH** | `` | `(ram, 0x7cd7c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7cd5f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000003a, 4)` | P-code operation |
| 84 | `0x7cd5f0` | **INT_ZEXT** | `(unique, 0x1000003a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x7cd5f0` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7cd5f8` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7cd5f8` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7cd5f8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7cd5f8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7cd5f8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7cd5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7cd5f8` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7cd604` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000003e, 4)` | P-code operation |
| 94 | `0x7cd604` | **INT_ZEXT** | `(unique, 0x1000003e, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x7cd608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 96 | `0x7cd60c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 97 | `0x7cd610` | **CALLOTHER** | `(unique, 0x10000444, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x7cd610` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 99 | `0x7cd614` | **CALLOTHER** | `(unique, 0x10000448, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x7cd614` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 101 | `0x7cd618` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 102 | `0x7cd61c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 103 | `0x7cd61c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x7cd620` | **CALLOTHER** | `(unique, 0x1000044c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x7cd620` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| 106 | `0x7cd624` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 107 | `0x7cd624` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x7cd628` | **CALLOTHER** | `(unique, 0x10000450, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x7cd628` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| 110 | `0x7cd62c` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 111 | `0x7cd62c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x7cd630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x7cd630` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7cd630` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7cd630` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7cd630` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7cd630` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7cd630` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7cd630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7cd630` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7cd634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7cd638` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000464, 8), (register, 0x4008, 1), (...` | Direct function call |
| 123 | `0x7cd638` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7cd638` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7cd638` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7cd638` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7cd638` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7cd638` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x7cd638` | **CAST** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 130 | `0x7cd63c` | **BRANCH** | `` | `(ram, 0x7cd790, 1)` | Unconditional jump to target address |
| 131 | `0x7cd644` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7cd648` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 133 | `0x7cd64c` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 134 | `0x7cd654` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7cd658` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 136 | `0x7cd65c` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 137 | `0x7cd664` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7cd668` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 139 | `0x7cd66c` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 140 | `0x7cd674` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc320, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7cd678` | **BRANCH** | `` | `(ram, 0x7cd6f4, 1)` | Unconditional jump to target address |
| 142 | `0x7cd678` | **COPY** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x7cd680` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7cd684` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 145 | `0x7cd688` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 146 | `0x7cd690` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x7cd690` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7cd698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x7cd698` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7cd698` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7cd698` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7cd698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7cd698` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x7cd6a4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 155 | `0x7cd6a8` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 156 | `0x7cd6b0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7cd6b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 158 | `0x7cd6b8` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 159 | `0x7cd6c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x7cd6c0` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7cd6c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x7cd6c8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7cd6c8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7cd6c8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7cd6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000414, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7cd6c8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x7cd6d4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7cd6d8` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 169 | `0x7cd6e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7cd6e4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 171 | `0x7cd6e8` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 172 | `0x7cd6f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7cd6f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7cd6f4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x7cd6f8` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 176 | `0x7cd700` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7cd704` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 178 | `0x7cd708` | **BRANCH** | `` | `(ram, 0x7cd718, 1)` | Unconditional jump to target address |
| 179 | `0x7cd710` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdcc321, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7cd714` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 181 | `0x7cd718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 182 | `0x7cd718` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7cd718` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7cd718` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7cd71c` | **BRANCH** | `` | `(ram, 0x7cd7cc, 1)` | Unconditional jump to target address |
| 186 | `0x7cd724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x7cd724` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7cd72c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x7cd72c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7cd72c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7cd72c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7cd72c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000404, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7cd72c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x7cd738` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 195 | `0x7cd73c` | **BRANCH** | `` | `(ram, 0x7cd78c, 1)` | Unconditional jump to target address |
| 196 | `0x7cd74c` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 197 | `0x7cd750` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x3c, 2)` | Direct copy/assignment of a value |
| 198 | `0x7cd754` | **BRANCH** | `` | `(ram, 0x7cd7d0, 1)` | Unconditional jump to target address |
| 199 | `0x7cd764` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 200 | `0x7cd768` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| 201 | `0x7cd76c` | **BRANCH** | `` | `(ram, 0x7cd7d0, 1)` | Unconditional jump to target address |
| 202 | `0x7cd774` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x7cd774` | **CBRANCH** | `` | `(ram, 0x7cd7b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7cd77c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x7cd77c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7cd77c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7cd77c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7cd77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7cd77c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7cd788` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 211 | `0x7cd78c` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000042, 8), (register, 0x4008, 1), (...` | Direct function call |
| 212 | `0x7cd78c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7cd78c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7cd78c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7cd78c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7cd78c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7cd78c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7cd78c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7cd78c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7cd790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7cd790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7cd790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7cd790` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7cd790` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7cd794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 226 | `0x7cd794` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7cd794` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7cd794` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7cd794` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7cd794` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7cd794` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x7cd79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1)` | Store value to memory address |
| 233 | `0x7cd79c` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7cd79c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7cd79c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7cd79c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7cd79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7cd79c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x7cd7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1)` | Store value to memory address |
| 240 | `0x7cd7a4` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7cd7a4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7cd7a4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7cd7a4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7cd7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000494, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7cd7a4` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x7cd7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1)` | Store value to memory address |
| 247 | `0x7cd7ac` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7cd7ac` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7cd7ac` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7cd7ac` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7cd7ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7cd7ac` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x7cd7b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x7cd7b0` | **CBRANCH** | `` | `(ram, 0x7cd7cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7cd7b0` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7cd7b4` | **LOAD** | `(unique, 0x100003f2, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 257 | `0x7cd7b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003f2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x7cd7b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 259 | `0x7cd7b8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7cd7bc` | **BRANCH** | `` | `(ram, 0x7cd7cc, 1)` | Unconditional jump to target address |
| 261 | `0x7cd7c0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xdc, 1)` | Direct copy/assignment of a value |
| 262 | `0x7cd7c4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xdc, 1)` | Direct copy/assignment of a value |
| 263 | `0x7cd7c8` | **BRANCH** | `` | `(ram, 0x7cd630, 1)` | Unconditional jump to target address |
| 264 | `0x7cd7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 265 | `0x7cd7cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7cd7cc` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7cd7d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7cd7d0` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7cd7d0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4040, 2), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7cd7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 271 | `0x7cd7d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7cd7dc` | **CBRANCH** | `` | `(ram, 0x7cd7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7cd7e0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x7cd7f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 275 | `0x7cd7f0` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| red | (register, 0x4008, 1) | ? | — | 428 | 1216 | 788 |
| red | (register, 0x4008, 1) | ? | — | 1214 | 1216 | 2 |
| red | (register, 0x4008, 1) | ? | — | 1215 | 1216 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 329 | 1246 | 917 |
| bVar2 | (register, 0x4010, 1) | ? | — | 1246 | 1249 | 3 |
| bVar2 | (register, 0x4010, 1) | ? | — | 1246 | 1248 | 2 |
| green | (register, 0x4010, 1) | ? | — | 428 | 1219 | 791 |
| green | (register, 0x4010, 1) | ? | — | 1217 | 1219 | 2 |
| green | (register, 0x4010, 1) | ? | — | 1218 | 1219 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1163 | 1164 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1163 | 1165 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 1164 | 1165 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | ? | — | 157 | 1165 | 1008 |
| alpha | (unique, 0x4a100, 1) | ? | — | 135 | 1068 | 933 |
| alpha | (unique, 0x4a100, 1) | ? | — | 199 | 1068 | 869 |
| alpha | (unique, 0x4a100, 1) | ? | — | 233 | 1068 | 835 |
| alpha | (unique, 0x4a100, 1) | ? | — | 260 | 1068 | 808 |
| alpha | (unique, 0x4a100, 1) | ? | — | 295 | 1068 | 773 |
| alpha | (unique, 0x4a100, 1) | ? | — | 439 | 1068 | 629 |
| alpha | (unique, 0x4a100, 1) | ? | — | 458 | 1068 | 610 |
| alpha | (unique, 0x4a100, 1) | ? | — | 489 | 1068 | 579 |
| alpha | (register, 0x4010, 1) | ? | — | 151 | 1068 | 917 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 326 | 1213 | 887 |
| pGVar6 | (unique, 0x23700, 8) | ? | — | 47 | 1271 | 1224 |
| pGVar6 | (unique, 0x23700, 8) | ? | — | 108 | 1305 | 1197 |
| pGVar6 | (register, 0x4098, 8) | ? | — | 874 | 1305 | 431 |
| pGVar6 | (register, 0x4098, 8) | ? | — | 127 | 874 | 747 |
| fVar7 | (register, 0x5000, 4) | ? | — | 409 | 1399 | 990 |
| fVar7 | (register, 0x5000, 4) | ? | — | 412 | 1400 | 988 |
| fVar7 | (register, 0x5000, 4) | ? | — | 415 | 1401 | 986 |
| fVar8 | (register, 0x5060, 4) | ? | — | 404 | 1398 | 994 |
| blue | (register, 0x4018, 1) | ? | — | 428 | 1222 | 794 |
| blue | (register, 0x4018, 1) | ? | — | 1220 | 1222 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 1221 | 1222 | 1 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 47 | 1264 | 1217 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 127 | 1264 | 1137 |
| GVar3 | (register, 0x4040, 2) | ? | — | 94 | 1264 | 1170 |
| GVar3 | (register, 0x4040, 2) | ? | — | 1264 | 1266 | 2 |
| GVar3 | (register, 0x4040, 2) | ? | — | 1264 | 1265 | 1 |
| puVar4 | (unique, 0x100003f4, 8) | ? | — | 845 | 1388 | 543 |
| puVar4 | (register, 0x4040, 8) | ? | — | 191 | 844 | 653 |
| puVar4 | (register, 0x4040, 8) | ? | — | 187 | 844 | 657 |
| puVar4 | (register, 0x4040, 8) | ? | — | 214 | 844 | 630 |
| puVar4 | (register, 0x4040, 8) | ? | — | 844 | 845 | 1 |
| puVar4 | (register, 0x4040, 8) | ? | — | 224 | 844 | 620 |
| puVar4 | (register, 0x4040, 8) | ? | — | 249 | 844 | 595 |
| puVar4 | (register, 0x4040, 8) | ? | — | 275 | 844 | 569 |
| puVar4 | (register, 0x4040, 8) | ? | — | 286 | 844 | 558 |
| puVar4 | (register, 0x4040, 8) | ? | — | 311 | 844 | 533 |
| puVar4 | (register, 0x4040, 8) | ? | — | 316 | 844 | 528 |
| puVar4 | (register, 0x4040, 8) | ? | — | 473 | 844 | 371 |
| puVar4 | (register, 0x4040, 8) | ? | — | 478 | 844 | 366 |
| puVar4 | (register, 0x4040, 8) | ? | — | 504 | 844 | 340 |
| puVar4 | (register, 0x4040, 8) | ? | — | 219 | 845 | 626 |
| uVar5 | (register, 0x4008, 1) | ? | — | 151 | 1244 | 1093 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1236 | 1244 | 8 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1237 | 1244 | 7 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1238 | 1244 | 6 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1239 | 1244 | 5 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1240 | 1244 | 4 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1241 | 1244 | 3 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1242 | 1244 | 2 |
| uVar5 | (register, 0x4008, 1) | ? | — | 1243 | 1244 | 1 |
| uVar5 | (register, 0x4048, 1) | ? | — | 191 | 1235 | 1044 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1223 | 1235 | 12 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1224 | 1235 | 11 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1225 | 1235 | 10 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1226 | 1235 | 9 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1227 | 1235 | 8 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1228 | 1235 | 7 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1229 | 1235 | 6 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1230 | 1235 | 5 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1231 | 1235 | 4 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1232 | 1235 | 3 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1233 | 1235 | 2 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1234 | 1235 | 1 |
| pCharacters | (register, 0x4000, 8) | ? | — | 1270 | 1271 | 1 |
| shadow | (register, 0x4010, 1) | ? | — | 131 | 485 | 354 |
| color | (register, 0x4008, 8) | ? | — | 1272 | 1303 | 31 |
| latest_token | (register, 0x4018, 8) | ? | — | 176 | 183 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCharacters | GxtChar * | 1 |
| shadow | typedef bool8 uchar | 1 |
| color | CRGBA * | 1 |
| latest_token | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCharacters | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| red | (register, 0x4008, 1) | 0x7cd630 | CALL@0x7cd638 |
| bVar2 | (register, 0x4010, 1) | 0x7cd5f0 | INT_ZEXT@0x7cd604 |
| green | (register, 0x4010, 1) | 0x7cd630 | CALL@0x7cd638 |
| local_28 | (stack, 0xffffffffffffffd8, 1) | 0x7cd790 | STORE@0x7cd794 |
| alpha | (register, 0x4010, 1) | 0x7cd78c | CALL@0x7cd78c |
| pGVar6 | (register, 0x4098, 8) | 0x7cd7d0 | PTRADD@0x7cd7d8 |
| pGVar6 | (register, 0x4098, 8) | 0x7cd7cc | MULTIEQUAL@0x7cd7d0, LOAD@0x7cd7cc |
| blue | (register, 0x4018, 1) | 0x7cd630 | CALL@0x7cd638 |
| GVar3 | (register, 0x4040, 2) | 0x7cd7d0 | INT_NOTEQUAL@0x7cd7d4 |
| puVar4 | (register, 0x4040, 8) | 0x7cd718 | STORE@0x7cd718 |
| puVar4 | (register, 0x4040, 8) | 0x7cd6f4 | MULTIEQUAL@0x7cd718 |
| uVar5 | (register, 0x4008, 1) | 0x7cd78c | CALL@0x7cd78c |
| uVar5 | (register, 0x4048, 1) | 0x7cd718 | STORE@0x7cd718 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 195

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cd4c8 | — |
| block_1 | BlockNode | B1 | 0x7cd4f0 | — |
| block_2 | BlockNode | B2 | 0x7cd770 | — |
| block_3 | BlockNode | B3 | 0x7cd778 | — |
| block_4 | BlockNode | B4 | 0x7cd720 | — |
| block_5 | BlockNode | B5 | 0x7cd728 | — |
| block_6 | BlockNode | B6 | 0x7cd70c | — |
| block_7 | BlockNode | B7 | 0x7cd6fc | — |
| block_8 | BlockNode | B8 | 0x7cd6ec | — |
| block_9 | BlockNode | B9 | 0x7cd6dc | — |
| block_10 | BlockNode | B10 | 0x7cd514 | — |
| block_11 | BlockNode | B11 | 0x7cd51c | — |
| block_12 | BlockNode | B12 | 0x7cd6bc | — |
| block_13 | BlockNode | B13 | 0x7cd6c4 | — |
| block_14 | BlockNode | B14 | 0x7cd6ac | — |
| block_15 | BlockNode | B15 | 0x7cd68c | — |
| block_16 | BlockNode | B16 | 0x7cd694 | — |
| block_17 | BlockNode | B17 | 0x7cd67c | — |
| block_18 | BlockNode | B18 | 0x7cd670 | — |
| block_19 | BlockNode | B19 | 0x7cd6f4 | — |
| block_20 | BlockNode | B20 | 0x7cd660 | — |
| block_21 | BlockNode | B21 | 0x7cd650 | — |
| block_22 | BlockNode | B22 | 0x7cd640 | — |
| block_23 | BlockNode | B23 | 0x7cd5c4 | — |
| block_24 | BlockNode | B24 | 0x7cd5cc | — |
| block_25 | BlockNode | B25 | 0x7cd5e0 | — |
| block_26 | BlockNode | B26 | 0x7cd5f0 | — |
| block_27 | BlockNode | B27 | 0x7cd7c0 | — |
| block_28 | BlockNode | B28 | 0x7cd630 | — |
| block_29 | BlockNode | B29 | 0x7cd5a4 | — |
| block_30 | BlockNode | B30 | 0x7cd5ac | — |
| block_31 | BlockNode | B31 | 0x7cd584 | — |
| block_32 | BlockNode | B32 | 0x7cd58c | — |
| block_33 | BlockNode | B33 | 0x7cd574 | — |
| block_34 | BlockNode | B34 | 0x7cd564 | — |
| block_35 | BlockNode | B35 | 0x7cd544 | — |
| block_36 | BlockNode | B36 | 0x7cd54c | — |
| block_37 | BlockNode | B37 | 0x7cd78c | — |
| block_38 | BlockNode | B38 | 0x7cd790 | — |
| block_39 | BlockNode | B39 | 0x7cd7b0 | — |
| block_40 | BlockNode | B40 | 0x7cd7b4 | — |
| block_41 | BlockNode | B41 | 0x7cd534 | — |
| block_42 | BlockNode | B42 | 0x7cd718 | — |
| block_43 | BlockNode | B43 | 0x7cd758 | — |
| block_44 | BlockNode | B44 | 0x7cd740 | — |
| block_45 | BlockNode | B45 | 0x7cd7d0 | — |
| block_46 | BlockNode | B46 | 0x7cd7cc | — |
| block_47 | BlockNode | B47 | 0x7cd7e0 | — |
| stmt_0 | StmtNode | load | 0x7cd4d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cd4d8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cd4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cd4e8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x7e, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x7cd4ec | 4 |
| expr_9 | ExprNode | None (ram, 0x7cd7cc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7cd4f0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7cd510 | 6 |
| expr_13 | ExprNode | None (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cd518 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7cd518 | 8 |
| expr_17 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7cd520 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cd520 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cd520 | 11 |
| expr_23 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cd520 | 12 |
| expr_25 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cd520 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040c, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cd520 | 14 |
| expr_29 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cd52c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 1) (const, 0x5, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7cd530 | 16 |
| expr_33 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cd538 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cd53c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 1) (const, 0xb, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7cd540 | 19 |
| expr_39 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cd548 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7cd548 | 21 |
| expr_43 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7cd550 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cd550 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cd550 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cd550 | 25 |
| expr_51 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cd550 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047c, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cd550 | 27 |
| expr_55 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x1000027a, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cd55c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 1) (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7cd560 | 29 |
| expr_59 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cd568 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cd56c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 1) (const, 0xe, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x7cd570 | 32 |
| expr_65 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cd578 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cd57c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x7cd580 | 35 |
| expr_71 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cd588 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7cd588 | 37 |
| expr_75 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7cd590 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cd590 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cd590 | 40 |
| expr_81 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cd590 | 41 |
| expr_83 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cd590 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000474, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cd590 | 43 |
| expr_87 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cd59c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 1) (const, 0x4, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x7cd5a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cd5a8 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7cd5a8 | 47 |
| expr_95 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x7cd5b0 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cd5b0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cd5b0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cd5b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cd5b0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cd5b0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cd5bc | 54 |
| expr_109 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x7cd5c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cd5c8 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7cd5c8 | 57 |
| expr_115 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7cd5cc | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cd5cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cd5cc | 60 |
| expr_121 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cd5cc | 61 |
| expr_123 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cd5cc | 62 |
| expr_125 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7cd5cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000424, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7cd5d0 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cd5d0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cd5d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cd5d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cd5d0 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042c, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cd5d0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100002b2, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cd5d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cd5d8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x10000031, 1), (const, 0xff, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x7cd5dc | 72 |
| expr_145 | ExprNode | None (ram, 0x7cd5f0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7cd5e0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cd5e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cd5e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cd5e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cd5e0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000434, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cd5e0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100002c2, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cd5e4 | 79 |
| expr_159 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cd5e4 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cd5e8 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x7cd5ec | 82 |
| expr_165 | ExprNode | None (ram, 0x7cd7c0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cd5f0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cd5f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003a, 4) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cd5f0 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7cd5f8 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cd5f8 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cd5f8 | 88 |
| expr_177 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cd5f8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cd5f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cd5f8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043c, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7cd5f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x100002d2, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cd604 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cd604 | 94 |
| expr_189 | ExprNode | (unique, 0x1000003e, 4) (register, 0x4010, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cd608 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cd60c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7cd610 | 97 |
| expr_195 | ExprNode | (unique, 0x10000444, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cd610 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (unique, 0x10000444, 4) | — | — |
| stmt_198 | StmtNode | call | 0x7cd614 | 99 |
| expr_199 | ExprNode | (unique, 0x10000448, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_200 | StmtNode | assignment | 0x7cd614 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (unique, 0x10000448, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cd618 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cd61c | 102 |
| expr_205 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cd61c | 103 |
| expr_207 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7cd620 | 104 |
| expr_209 | ExprNode | (unique, 0x1000044c, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x43... | — | — |
| stmt_210 | StmtNode | assignment | 0x7cd620 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x1000044c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7cd624 | 106 |
| expr_213 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cd624 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x7cd628 | 108 |
| expr_217 | ExprNode | (unique, 0x10000450, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43... | — | — |
| stmt_218 | StmtNode | assignment | 0x7cd628 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x10000450, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cd62c | 110 |
| expr_221 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cd62c | 111 |
| expr_223 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7cd630 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cd630 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cd630 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cd630 | 115 |
| expr_231 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cd630 | 116 |
| expr_233 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cd630 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cd630 | 118 |
| expr_237 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cd630 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cd630 | 120 |
| expr_241 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100002e2, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cd634 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x7cd638 | 122 |
| expr_245 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000464, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_246 | StmtNode | assignment | 0x7cd638 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x1ac, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cd638 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x1ac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cd638 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x1ac, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cd638 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x1ac, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cd638 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x1ac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cd638 | 128 |
| expr_257 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cd638 | 129 |
| expr_259 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000045c, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7cd63c | 130 |
| expr_261 | ExprNode | None (ram, 0x7cd790, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cd644 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cd648 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 1) (const, 0xc, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x7cd64c | 133 |
| expr_267 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7cd654 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cd658 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 1) (const, 0x9, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x7cd65c | 136 |
| expr_273 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cd664 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cd668 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 1) (const, 0xa, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x7cd66c | 139 |
| expr_279 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cd674 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc320, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7cd678 | 141 |
| expr_283 | ExprNode | None (ram, 0x7cd6f4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cd678 | 142 |
| expr_285 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7cd680 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cd684 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 1) (const, 0x6, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x7cd688 | 145 |
| expr_291 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cd690 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x7cd690 | 147 |
| expr_295 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | load | 0x7cd698 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cd698 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cd698 | 150 |
| expr_301 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cd698 | 151 |
| expr_303 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7cd698 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041c, 8), (const, 0x3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cd698 | 153 |
| expr_307 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x100002f2, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cd6a4 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 1) (const, 0x8, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x7cd6a8 | 155 |
| expr_311 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cd6b0 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7cd6b4 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 1) (const, 0x7, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x7cd6b8 | 158 |
| expr_317 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cd6c0 | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x7cd6c0 | 160 |
| expr_321 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7cd6c8 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cd6c8 | 162 |
| expr_325 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cd6c8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cd6c8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cd6c8 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000414, 8), (const, 0x3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cd6c8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000302, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7cd6d4 | 167 |
| expr_335 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x7cd6d8 | 168 |
| expr_337 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cd6e0 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cd6e4 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 1) (const, 0x8, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x7cd6e8 | 171 |
| expr_343 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cd6f0 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7cd6f4 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cd6f4 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x7cd6f8 | 175 |
| expr_351 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cd700 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cd704 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 1) (const, 0xd, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x7cd708 | 178 |
| expr_357 | ExprNode | None (ram, 0x7cd718, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cd710 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdcc321, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7cd714 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 1) (const, 0x5, 1) | — | — |
| stmt_362 | StmtNode | store | 0x7cd718 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cd718 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x7cd718 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x7cd718 | 184 |
| expr_369 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0xbf, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x7cd71c | 185 |
| expr_371 | ExprNode | None (ram, 0x7cd7cc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cd724 | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x7cd724 | 187 |
| expr_375 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7cd72c | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cd72c | 189 |
| expr_379 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7cd72c | 190 |
| expr_381 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7cd72c | 191 |
| expr_383 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cd72c | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000404, 8), (const, 0x3, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cd72c | 193 |
| expr_387 | ExprNode | (unique, 0x10000404, 8) (unique, 0x10000312, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cd738 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 1) (const, 0xc, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x7cd73c | 195 |
| expr_391 | ExprNode | None (ram, 0x7cd78c, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cd74c | 196 |
| expr_393 | ExprNode | (ram, 0xdcc321, 1) (const, 0x3, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7cd750 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 2) (const, 0x3c, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x7cd754 | 198 |
| expr_397 | ExprNode | None (ram, 0x7cd7d0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cd764 | 199 |
| expr_399 | ExprNode | (ram, 0xdcc321, 1) (const, 0x4, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cd768 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 2) (const, 0x3e, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x7cd76c | 201 |
| expr_403 | ExprNode | None (ram, 0x7cd7d0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cd774 | 202 |
| expr_405 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x7cd774 | 203 |
| expr_407 | ExprNode | None (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_408 | StmtNode | load | 0x7cd77c | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cd77c | 205 |
| expr_411 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cd77c | 206 |
| expr_413 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7cd77c | 207 |
| expr_415 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7cd77c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fc, 8), (const, 0x3, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7cd77c | 209 |
| expr_419 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000322, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7cd788 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 1) (const, 0x6, 1) | — | — |
| stmt_422 | StmtNode | call | 0x7cd78c | 211 |
| expr_423 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x10000042, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_424 | StmtNode | assignment | 0x7cd78c | 212 |
| expr_425 | ExprNode | (register, 0x4010, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_426 | StmtNode | assignment | 0x7cd78c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x97, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7cd78c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x97, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7cd78c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x97, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7cd78c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x97, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7cd78c | 217 |
| expr_435 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1), (register... | — | — |
| stmt_436 | StmtNode | assignment | 0x7cd78c | 218 |
| expr_437 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x97, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7cd78c | 219 |
| expr_439 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7cd790 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x7cd790 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x7cd790 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7cd790 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7cd790 | 224 |
| expr_449 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_450 | StmtNode | store | 0x7cd794 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cd4d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7cd4d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 2 | 0x7cd4e4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 3 | 0x7cd4e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 4 | 0x7cd4ec | if ((register, 0x108, 1)) goto (ram, 0x7cd7cc, 1) |  | (ram, 0x7cd7cc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7cd4f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 6 | 0x7cd510 | goto *((unique, 0x4a500, 2)) |  | (unique, 0x4a500, 2) | inferred |
| 7 | 0x7cd518 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7cd518 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x7cd520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7cd520 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7cd520 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7cd520 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7cd520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0x3, 8) | inferred |
| 14 | 0x7cd520 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 4)) | (unique, 0x1000040c, 8) | (unique, 0x1000026a, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7cd52c | (register, 0x4008, 1) = copy((const, 0x5, 1)) | (register, 0x4008, 1) | (const, 0x5, 1) | inferred |
| 16 | 0x7cd530 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 17 | 0x7cd538 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 18 | 0x7cd53c | (register, 0x4048, 1) = copy((const, 0xb, 1)) | (register, 0x4048, 1) | (const, 0xb, 1) | inferred |
| 19 | 0x7cd540 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 20 | 0x7cd548 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7cd548 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x7cd550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7cd550 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7cd550 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7cd550 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7cd550 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047c, 8), (const, 0x3, 8) | inferred |
| 27 | 0x7cd550 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 4)) | (unique, 0x1000047c, 8) | (unique, 0x1000027a, 8), (const, 0x0, 4) | inferred |
| 28 | 0x7cd55c | (register, 0x4008, 1) = copy((const, 0x2, 1)) | (register, 0x4008, 1) | (const, 0x2, 1) | inferred |
| 29 | 0x7cd560 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 30 | 0x7cd568 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 31 | 0x7cd56c | (register, 0x4048, 1) = copy((const, 0xe, 1)) | (register, 0x4048, 1) | (const, 0xe, 1) | inferred |
| 32 | 0x7cd570 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 33 | 0x7cd578 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 34 | 0x7cd57c | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 35 | 0x7cd580 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 36 | 0x7cd588 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7cd588 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x7cd590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7cd590 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7cd590 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7cd590 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7cd590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000474, 8), (const, 0x3, 8) | inferred |
| 43 | 0x7cd590 | (unique, 0x10000474, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 4)) | (unique, 0x10000474, 8) | (unique, 0x1000028a, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7cd59c | (register, 0x4008, 1) = copy((const, 0x4, 1)) | (register, 0x4008, 1) | (const, 0x4, 1) | inferred |
| 45 | 0x7cd5a0 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 46 | 0x7cd5a8 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 47 | 0x7cd5a8 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x7cd5b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7cd5b0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7cd5b0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7cd5b0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7cd5b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x3, 8) | inferred |
| 53 | 0x7cd5b0 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 4)) | (unique, 0x1000046c, 8) | (unique, 0x1000029a, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7cd5bc | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x7cd5c0 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 56 | 0x7cd5c8 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 57 | 0x7cd5c8 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x7cd5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 59 | 0x7cd5cc | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7cd5cc | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7cd5cc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7cd5cc | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7cd5cc | (unique, 0x10000424, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x10000424, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7cd5d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x7cd5d0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7cd5d0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7cd5d0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7cd5d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042c, 8), (const, 0x1, 8) | inferred |
| 69 | 0x7cd5d0 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 4)) | (unique, 0x1000042c, 8) | (unique, 0x100002b2, 8), (const, 0x0, 4) | inferred |
| 70 | 0x7cd5d4 | (unique, 0x10000031, 1) = int_and((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 71 | 0x7cd5d8 | (register, 0x108, 1) = int_equal((unique, 0x10000031, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x10000031, 1), (const, 0xff, 1) | inferred |
| 72 | 0x7cd5dc | if ((register, 0x108, 1)) goto (ram, 0x7cd5f0, 1) |  | (ram, 0x7cd5f0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7cd5e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x7cd5e0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7cd5e0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7cd5e0 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7cd5e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x2, 8) | inferred |
| 78 | 0x7cd5e0 | (unique, 0x10000434, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 4)) | (unique, 0x10000434, 8) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7cd5e4 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 80 | 0x7cd5e4 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 81 | 0x7cd5e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 82 | 0x7cd5ec | if ((register, 0x108, 1)) goto (ram, 0x7cd7c0, 1) |  | (ram, 0x7cd7c0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7cd5f0 | (register, 0x5000, 4) = int2float((unique, 0x1000003a, 4)) | (register, 0x5000, 4) | (unique, 0x1000003a, 4) | inferred |
| 84 | 0x7cd5f0 | (unique, 0x1000003a, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000003a, 4) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x7cd5f0 | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 86 | 0x7cd5f8 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7cd5f8 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 88 | 0x7cd5f8 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7cd5f8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7cd5f8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7cd5f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043c, 8), (const, 0x2, 8) | inferred |
| 92 | 0x7cd5f8 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 4)) | (unique, 0x1000043c, 8) | (unique, 0x100002d2, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7cd604 | (register, 0x5040, 4) = int2float((unique, 0x1000003e, 4)) | (register, 0x5040, 4) | (unique, 0x1000003e, 4) | inferred |
| 94 | 0x7cd604 | (unique, 0x1000003e, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x1000003e, 4) | (register, 0x4010, 1) | inferred |
| 95 | 0x7cd608 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 96 | 0x7cd60c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 97 | 0x7cd610 | (unique, 0x10000444, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000444, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x7cd610 | (register, 0x5060, 4) = cast((unique, 0x10000444, 4)) | (register, 0x5060, 4) | (unique, 0x10000444, 4) | inferred |
| 99 | 0x7cd614 | (unique, 0x10000448, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x10000448, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 100 | 0x7cd614 | (register, 0x5000, 4) = cast((unique, 0x10000448, 4)) | (register, 0x5000, 4) | (unique, 0x10000448, 4) | inferred |
| 101 | 0x7cd618 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3fc00000, 4) | inferred |
| 102 | 0x7cd61c | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x7cd61c | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 104 | 0x7cd620 | (unique, 0x1000044c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x437f0000, 4)) | (unique, 0x1000044c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 105 | 0x7cd620 | (register, 0x5000, 4) = cast((unique, 0x1000044c, 4)) | (register, 0x5000, 4) | (unique, 0x1000044c, 4) | inferred |
| 106 | 0x7cd624 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x7cd624 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 108 | 0x7cd628 | (unique, 0x10000450, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x437f0000, 4)) | (unique, 0x10000450, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 109 | 0x7cd628 | (register, 0x5000, 4) = cast((unique, 0x10000450, 4)) | (register, 0x5000, 4) | (unique, 0x10000450, 4) | inferred |
| 110 | 0x7cd62c | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x7cd62c | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 112 | 0x7cd630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x7cd630 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 114 | 0x7cd630 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 115 | 0x7cd630 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 116 | 0x7cd630 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7cd630 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7cd630 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7cd630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x3, 8) | inferred |
| 120 | 0x7cd630 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 4)) | (unique, 0x10000454, 8) | (unique, 0x100002e2, 8), (const, 0x0, 4) | inferred |
| 121 | 0x7cd634 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 122 | 0x7cd638 | (ram, 0x327980, 8)((unique, 0x10000464, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000464, 8), (register, 0x4008, 1),... | inferred |
| 123 | 0x7cd638 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x1ac, 4) | inferred |
| 124 | 0x7cd638 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x1ac, 4) | inferred |
| 125 | 0x7cd638 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x1ac, 4) | inferred |
| 126 | 0x7cd638 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x1ac, 4) | inferred |
| 127 | 0x7cd638 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x1ac, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x1ac, 4) | inferred |
| 128 | 0x7cd638 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 129 | 0x7cd638 | (unique, 0x10000464, 8) = cast((unique, 0x1000045c, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8) | inferred |
| 130 | 0x7cd63c | branch((ram, 0x7cd790, 1)) |  | (ram, 0x7cd790, 1) | inferred |
| 131 | 0x7cd644 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 132 | 0x7cd648 | (register, 0x4048, 1) = copy((const, 0xc, 1)) | (register, 0x4048, 1) | (const, 0xc, 1) | inferred |
| 133 | 0x7cd64c | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 134 | 0x7cd654 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 135 | 0x7cd658 | (register, 0x4048, 1) = copy((const, 0x9, 1)) | (register, 0x4048, 1) | (const, 0x9, 1) | inferred |
| 136 | 0x7cd65c | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 137 | 0x7cd664 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 138 | 0x7cd668 | (register, 0x4048, 1) = copy((const, 0xa, 1)) | (register, 0x4048, 1) | (const, 0xa, 1) | inferred |
| 139 | 0x7cd66c | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 140 | 0x7cd674 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc320, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc320, 8) | inferred |
| 141 | 0x7cd678 | branch((ram, 0x7cd6f4, 1)) |  | (ram, 0x7cd6f4, 1) | inferred |
| 142 | 0x7cd678 | (unique, 0x100003f4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003f4, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x7cd680 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 144 | 0x7cd684 | (register, 0x4048, 1) = copy((const, 0x6, 1)) | (register, 0x4048, 1) | (const, 0x6, 1) | inferred |
| 145 | 0x7cd688 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 146 | 0x7cd690 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 147 | 0x7cd690 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x7cd698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x7cd698 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7cd698 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7cd698 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7cd698 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041c, 8), (const, 0x3, 8) | inferred |
| 153 | 0x7cd698 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 4)) | (unique, 0x1000041c, 8) | (unique, 0x100002f2, 8), (const, 0x0, 4) | inferred |
| 154 | 0x7cd6a4 | (register, 0x4008, 1) = copy((const, 0x8, 1)) | (register, 0x4008, 1) | (const, 0x8, 1) | inferred |
| 155 | 0x7cd6a8 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 156 | 0x7cd6b0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 157 | 0x7cd6b4 | (register, 0x4048, 1) = copy((const, 0x7, 1)) | (register, 0x4048, 1) | (const, 0x7, 1) | inferred |
| 158 | 0x7cd6b8 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 159 | 0x7cd6c0 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 160 | 0x7cd6c0 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x7cd6c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x7cd6c8 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7cd6c8 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7cd6c8 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7cd6c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000414, 8), (const, 0x3, 8) | inferred |
| 166 | 0x7cd6c8 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 4)) | (unique, 0x10000414, 8) | (unique, 0x10000302, 8), (const, 0x0, 4) | inferred |
| 167 | 0x7cd6d4 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x7cd6d8 | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 169 | 0x7cd6e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 170 | 0x7cd6e4 | (register, 0x4048, 1) = copy((const, 0x8, 1)) | (register, 0x4048, 1) | (const, 0x8, 1) | inferred |
| 171 | 0x7cd6e8 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 172 | 0x7cd6f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 173 | 0x7cd6f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x100003f4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100003f4, 8) | inferred |
| 174 | 0x7cd6f4 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x7cd6f8 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 176 | 0x7cd700 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 177 | 0x7cd704 | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 178 | 0x7cd708 | branch((ram, 0x7cd718, 1)) |  | (ram, 0x7cd718, 1) | inferred |
| 179 | 0x7cd710 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc321, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdcc321, 8) | inferred |
| 180 | 0x7cd714 | (register, 0x4048, 1) = copy((const, 0x5, 1)) | (register, 0x4048, 1) | (const, 0x5, 1) | inferred |
| 181 | 0x7cd718 | *((register, 0x4040, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | exact |
| 182 | 0x7cd718 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 183 | 0x7cd718 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)... | inferred |
| 184 | 0x7cd718 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xbf, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xbf, 4) | inferred |
| 185 | 0x7cd71c | branch((ram, 0x7cd7cc, 1)) |  | (ram, 0x7cd7cc, 1) | inferred |
| 186 | 0x7cd724 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 187 | 0x7cd724 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x7cd72c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x7cd72c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7cd72c | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7cd72c | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7cd72c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000404, 8), (const, 0x3, 8) | inferred |
| 193 | 0x7cd72c | (unique, 0x10000404, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 4)) | (unique, 0x10000404, 8) | (unique, 0x10000312, 8), (const, 0x0, 4) | inferred |
| 194 | 0x7cd738 | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 195 | 0x7cd73c | branch((ram, 0x7cd78c, 1)) |  | (ram, 0x7cd78c, 1) | inferred |
| 196 | 0x7cd74c | (ram, 0xdcc321, 1) = copy((const, 0x3, 1)) | (ram, 0xdcc321, 1) | (const, 0x3, 1) | inferred |
| 197 | 0x7cd750 | (register, 0x4040, 2) = copy((const, 0x3c, 2)) | (register, 0x4040, 2) | (const, 0x3c, 2) | inferred |
| 198 | 0x7cd754 | branch((ram, 0x7cd7d0, 1)) |  | (ram, 0x7cd7d0, 1) | inferred |
| 199 | 0x7cd764 | (ram, 0xdcc321, 1) = copy((const, 0x4, 1)) | (ram, 0xdcc321, 1) | (const, 0x4, 1) | inferred |
| 200 | 0x7cd768 | (register, 0x4040, 2) = copy((const, 0x3e, 2)) | (register, 0x4040, 2) | (const, 0x3e, 2) | inferred |
| 201 | 0x7cd76c | branch((ram, 0x7cd7d0, 1)) |  | (ram, 0x7cd7d0, 1) | inferred |
| 202 | 0x7cd774 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 203 | 0x7cd774 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd7b0, 1) |  | (ram, 0x7cd7b0, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x7cd77c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x7cd77c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7cd77c | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7cd77c | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7cd77c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fc, 8), (const, 0x3, 8) | inferred |
| 209 | 0x7cd77c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 4)) | (unique, 0x100003fc, 8) | (unique, 0x10000322, 8), (const, 0x0, 4) | inferred |
| 210 | 0x7cd788 | (register, 0x4008, 1) = copy((const, 0x6, 1)) | (register, 0x4008, 1) | (const, 0x6, 1) | inferred |
| 211 | 0x7cd78c | (ram, 0x32e7c0, 8)((unique, 0x10000042, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x10000042, 8), (register, 0x4008, 1),... | inferred |
| 212 | 0x7cd78c | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 213 | 0x7cd78c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x97, 4) | inferred |
| 214 | 0x7cd78c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x97, 4) | inferred |
| 215 | 0x7cd78c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x97, 4) | inferred |
| 216 | 0x7cd78c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x97, 4) | inferred |
| 217 | 0x7cd78c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)... | inferred |
| 218 | 0x7cd78c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x97, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x97, 4) | inferred |
| 219 | 0x7cd78c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 220 | 0x7cd790 | (stack, 0xffffffffffffffd8, 1) = phi((stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 221 | 0x7cd790 | (stack, 0xffffffffffffffd9, 1) = phi((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd9, 1) | inferred |
| 222 | 0x7cd790 | (stack, 0xffffffffffffffda, 1) = phi((stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 223 | 0x7cd790 | (stack, 0xffffffffffffffdb, 1) = phi((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffdb, 1) | inferred |
| 224 | 0x7cd790 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 225 | 0x7cd794 | *((unique, 0x100003d2, 8)) = (stack, 0xffffffffffffffd8, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (stack, 0xfffffffffffff... | exact |
| 226 | 0x7cd794 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x9d, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x9d, 4) | inferred |
| 227 | 0x7cd794 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7cd794 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7cd794 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7cd794 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7cd794 | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 4)) | (unique, 0x10000484, 8) | (unique, 0x10000332, 8), (const, 0x0, 4) | inferred |
| 232 | 0x7cd79c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffd9, 1) | exact |
| 233 | 0x7cd79c | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xa3, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xa3, 4) | inferred |
| 234 | 0x7cd79c | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7cd79c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7cd79c | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7cd79c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048c, 8), (const, 0x1, 8) | inferred |
| 238 | 0x7cd79c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 4)) | (unique, 0x1000048c, 8) | (unique, 0x1000033a, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7cd7a4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffda, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffda, 1) | exact |
| 240 | 0x7cd7a4 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xa9, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xa9, 4) | inferred |
| 241 | 0x7cd7a4 | (unique, 0x10000142, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7cd7a4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7cd7a4 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7cd7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000494, 8), (const, 0x2, 8) | inferred |
| 245 | 0x7cd7a4 | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 4)) | (unique, 0x10000494, 8) | (unique, 0x1000034a, 8), (const, 0x0, 4) | inferred |
| 246 | 0x7cd7ac | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffdb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffdb, 1) | exact |
| 247 | 0x7cd7ac | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xaf, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xaf, 4) | inferred |
| 248 | 0x7cd7ac | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7cd7ac | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7cd7ac | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7cd7ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049c, 8), (const, 0x3, 8) | inferred |
| 252 | 0x7cd7ac | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 4)) | (unique, 0x1000049c, 8) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 253 | 0x7cd7b0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7cd7b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7cd7cc, 1) |  | (ram, 0x7cd7cc, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x7cd7b0 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0... | inferred |
| 256 | 0x7cd7b4 | (unique, 0x100003f2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003f2, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 257 | 0x7cd7b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003f2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003f2, 2), (const, 0x0, 4) | inferred |
| 258 | 0x7cd7b8 | *((register, 0x4018, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x4a100, 1) | exact |
| 259 | 0x7cd7b8 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0xb7, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0xb7, 4) | inferred |
| 260 | 0x7cd7bc | branch((ram, 0x7cd7cc, 1)) |  | (ram, 0x7cd7cc, 1) | inferred |
| 261 | 0x7cd7c0 | (register, 0x4008, 1) = copy((const, 0xdc, 1)) | (register, 0x4008, 1) | (const, 0xdc, 1) | inferred |
| 262 | 0x7cd7c4 | (register, 0x4018, 1) = copy((const, 0xdc, 1)) | (register, 0x4018, 1) | (const, 0xdc, 1) | inferred |
| 263 | 0x7cd7c8 | branch((ram, 0x7cd630, 1)) |  | (ram, 0x7cd630, 1) | inferred |
| 264 | 0x7cd7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 265 | 0x7cd7cc | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 266 | 0x7cd7cc | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0... | inferred |
| 267 | 0x7cd7d0 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (register, 0x4098, 8), (unique, 0x23700, 8), ... | inferred |
| 268 | 0x7cd7d0 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0... | inferred |
| 269 | 0x7cd7d0 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4040, 2), ... | inferred |
| 270 | 0x7cd7d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x7e, 2) | inferred |
| 271 | 0x7cd7d8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 272 | 0x7cd7dc | if ((register, 0x108, 1)) goto (ram, 0x7cd7cc, 1) |  | (ram, 0x7cd7cc, 1), (register, 0x108, 1) | inferred |
| 273 | 0x7cd7e0 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x7cd7f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x7cd7f0 | (ram, 0xdcc321, 1) = copy((ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd4c8\n0x7cd4ec"]
    BB1["Block 1\n0x7cd4f0\n0x7cd510"]
    BB2["Block 2\n0x7cd770\n0x7cd774"]
    BB3["Block 3\n0x7cd778\n0x7cd788"]
    BB4["Block 4\n0x7cd720\n0x7cd724"]
    BB5["Block 5\n0x7cd728\n0x7cd73c"]
    BB6["Block 6\n0x7cd70c\n0x7cd714"]
    BB7["Block 7\n0x7cd6fc\n0x7cd708"]
    BB8["Block 8\n0x7cd6ec\n0x7cd6f0"]
    BB9["Block 9\n0x7cd6dc\n0x7cd6e8"]
    BB10["Block 10\n0x7cd514\n0x7cd518"]
    BB11["Block 11\n0x7cd51c\n0x7cd530"]
    BB12["Block 12\n0x7cd6bc\n0x7cd6c0"]
    BB13["Block 13\n0x7cd6c4\n0x7cd6d8"]
    BB14["Block 14\n0x7cd6ac\n0x7cd6b8"]
    BB15["Block 15\n0x7cd68c\n0x7cd690"]
    BB16["Block 16\n0x7cd694\n0x7cd6a8"]
    BB17["Block 17\n0x7cd67c\n0x7cd688"]
    BB18["Block 18\n0x7cd670\n0x7cd678"]
    BB19["Block 19\n0x7cd6f4\n0x7cd6f8"]
    BB20["Block 20\n0x7cd660\n0x7cd66c"]
    BB21["Block 21\n0x7cd650\n0x7cd65c"]
    BB22["Block 22\n0x7cd640\n0x7cd64c"]
    BB23["Block 23\n0x7cd5c4\n0x7cd5c8"]
    BB24["Block 24\n0x7cd5cc\n0x7cd5dc"]
    BB25["Block 25\n0x7cd5e0\n0x7cd5ec"]
    BB26["Block 26\n0x7cd5f0\n0x7cd62c"]
    BB27["Block 27\n0x7cd7c0\n0x7cd7c8"]
    BB28["Block 28\n0x7cd630\n0x7cd63c"]
    BB29["Block 29\n0x7cd5a4\n0x7cd5a8"]
    BB30["Block 30\n0x7cd5ac\n0x7cd5c0"]
    BB31["Block 31\n0x7cd584\n0x7cd588"]
    BB32["Block 32\n0x7cd58c\n0x7cd5a0"]
    BB33["Block 33\n0x7cd574\n0x7cd580"]
    BB34["Block 34\n0x7cd564\n0x7cd570"]
    BB35["Block 35\n0x7cd544\n0x7cd548"]
    BB36["Block 36\n0x7cd54c\n0x7cd560"]
    BB37["Block 37\n0x7cd78c\n0x7cd78c"]
    BB38["Block 38\n0x7cd790\n0x7cd7ac"]
    BB39["Block 39\n0x7cd7b0\n0x7cd7b0"]
    BB40["Block 40\n0x7cd7b4\n0x7cd7bc"]
    BB41["Block 41\n0x7cd534\n0x7cd540"]
    BB42["Block 42\n0x7cd718\n0x7cd71c"]
    BB43["Block 43\n0x7cd758\n0x7cd76c"]
    BB44["Block 44\n0x7cd740\n0x7cd754"]
    BB45["Block 45\n0x7cd7d0\n0x7cd7dc"]
    BB46["Block 46\n0x7cd7cc\n0x7cd7cc"]
    BB47["Block 47\n0x7cd7e0\n0x7cd7f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB46
    BB1 -->|"switch case"| BB44
    BB1 -->|"switch case"| BB45
    BB1 -->|"switch case"| BB43
    BB1 -->|"switch case"| BB41
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB34
    BB1 -->|"switch case"| BB33
    BB1 -->|"switch case"| BB31
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB39
    BB3 -->|"fallthrough"| BB37
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB39
    BB5 -->|"fallthrough"| BB37
    BB6 -->|"fallthrough"| BB42
    BB7 -->|"fallthrough"| BB42
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB39
    BB11 -->|"fallthrough"| BB37
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB39
    BB13 -->|"fallthrough"| BB37
    BB14 -->|"fallthrough"| BB42
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB39
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"fallthrough"| BB42
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB42
    BB20 -->|"fallthrough"| BB42
    BB21 -->|"fallthrough"| BB42
    BB22 -->|"fallthrough"| BB42
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB39
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB46
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cd4c8 | 0x7cd4ec | 0 | 2 |
| 1 | 0x7cd4f0 | 0x7cd510 | 1 | 25 |
| 2 | 0x7cd770 | 0x7cd774 | 1 | 2 |
| 3 | 0x7cd778 | 0x7cd788 | 1 | 1 |
| 4 | 0x7cd720 | 0x7cd724 | 1 | 2 |
| 5 | 0x7cd728 | 0x7cd73c | 1 | 1 |
| 6 | 0x7cd70c | 0x7cd714 | 1 | 1 |
| 7 | 0x7cd6fc | 0x7cd708 | 1 | 1 |
| 8 | 0x7cd6ec | 0x7cd6f0 | 1 | 1 |
| 9 | 0x7cd6dc | 0x7cd6e8 | 1 | 1 |
| 10 | 0x7cd514 | 0x7cd518 | 1 | 2 |
| 11 | 0x7cd51c | 0x7cd530 | 1 | 1 |
| 12 | 0x7cd6bc | 0x7cd6c0 | 1 | 2 |
| 13 | 0x7cd6c4 | 0x7cd6d8 | 1 | 1 |
| 14 | 0x7cd6ac | 0x7cd6b8 | 1 | 1 |
| 15 | 0x7cd68c | 0x7cd690 | 1 | 2 |
| 16 | 0x7cd694 | 0x7cd6a8 | 1 | 1 |
| 17 | 0x7cd67c | 0x7cd688 | 1 | 1 |
| 18 | 0x7cd670 | 0x7cd678 | 1 | 1 |
| 19 | 0x7cd6f4 | 0x7cd6f8 | 2 | 1 |
| 20 | 0x7cd660 | 0x7cd66c | 1 | 1 |
| 21 | 0x7cd650 | 0x7cd65c | 1 | 1 |
| 22 | 0x7cd640 | 0x7cd64c | 1 | 1 |
| 23 | 0x7cd5c4 | 0x7cd5c8 | 1 | 2 |
| 24 | 0x7cd5cc | 0x7cd5dc | 1 | 2 |
| 25 | 0x7cd5e0 | 0x7cd5ec | 1 | 2 |
| 26 | 0x7cd5f0 | 0x7cd62c | 2 | 1 |
| 27 | 0x7cd7c0 | 0x7cd7c8 | 1 | 1 |
| 28 | 0x7cd630 | 0x7cd63c | 2 | 1 |
| 29 | 0x7cd5a4 | 0x7cd5a8 | 1 | 2 |
| 30 | 0x7cd5ac | 0x7cd5c0 | 1 | 1 |
| 31 | 0x7cd584 | 0x7cd588 | 1 | 2 |
| 32 | 0x7cd58c | 0x7cd5a0 | 1 | 1 |
| 33 | 0x7cd574 | 0x7cd580 | 1 | 1 |
| 34 | 0x7cd564 | 0x7cd570 | 1 | 1 |
| 35 | 0x7cd544 | 0x7cd548 | 1 | 2 |
| 36 | 0x7cd54c | 0x7cd560 | 1 | 1 |
| 37 | 0x7cd78c | 0x7cd78c | 8 | 1 |
| 38 | 0x7cd790 | 0x7cd7ac | 2 | 1 |
| 39 | 0x7cd7b0 | 0x7cd7b0 | 10 | 2 |
| 40 | 0x7cd7b4 | 0x7cd7bc | 1 | 1 |
| 41 | 0x7cd534 | 0x7cd540 | 1 | 1 |
| 42 | 0x7cd718 | 0x7cd71c | 12 | 1 |
| 43 | 0x7cd758 | 0x7cd76c | 1 | 1 |
| 44 | 0x7cd740 | 0x7cd754 | 1 | 1 |
| 45 | 0x7cd7d0 | 0x7cd7dc | 4 | 2 |
| 46 | 0x7cd7cc | 0x7cd7cc | 5 | 1 |
| 47 | 0x7cd7e0 | 0x7cd7f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd4c8\n0x7cd4ef"]
    BB1["Block 1\n0x7cd4f0\n0x7cd4ff"]
    BB2["Block 2\n0x7cd500\n0x7cd50f"]
    BB3["Block 3\n0x7cd510\n0x7cd513"]
    BB4["Block 4\n0x7cd514\n0x7cd51b"]
    BB5["Block 5\n0x7cd51c\n0x7cd533"]
    BB6["Block 6\n0x7cd534\n0x7cd543"]
    BB7["Block 7\n0x7cd544\n0x7cd54b"]
    BB8["Block 8\n0x7cd54c\n0x7cd563"]
    BB9["Block 9\n0x7cd564\n0x7cd573"]
    BB10["Block 10\n0x7cd574\n0x7cd583"]
    BB11["Block 11\n0x7cd584\n0x7cd58b"]
    BB12["Block 12\n0x7cd58c\n0x7cd5a3"]
    BB13["Block 13\n0x7cd5a4\n0x7cd5ab"]
    BB14["Block 14\n0x7cd5ac\n0x7cd5c3"]
    BB15["Block 15\n0x7cd5c4\n0x7cd5cb"]
    BB16["Block 16\n0x7cd5cc\n0x7cd5df"]
    BB17["Block 17\n0x7cd5e0\n0x7cd5ef"]
    BB18["Block 18\n0x7cd5f0\n0x7cd62f"]
    BB19["Block 19\n0x7cd630\n0x7cd63f"]
    BB20["Block 20\n0x7cd640\n0x7cd64f"]
    BB21["Block 21\n0x7cd650\n0x7cd65f"]
    BB22["Block 22\n0x7cd660\n0x7cd66f"]
    BB23["Block 23\n0x7cd670\n0x7cd67b"]
    BB24["Block 24\n0x7cd67c\n0x7cd68b"]
    BB25["Block 25\n0x7cd68c\n0x7cd693"]
    BB26["Block 26\n0x7cd694\n0x7cd6ab"]
    BB27["Block 27\n0x7cd6ac\n0x7cd6bb"]
    BB28["Block 28\n0x7cd6bc\n0x7cd6c3"]
    BB29["Block 29\n0x7cd6c4\n0x7cd6db"]
    BB30["Block 30\n0x7cd6dc\n0x7cd6eb"]
    BB31["Block 31\n0x7cd6ec\n0x7cd6f3"]
    BB32["Block 32\n0x7cd6f4\n0x7cd6fb"]
    BB33["Block 33\n0x7cd6fc\n0x7cd70b"]
    BB34["Block 34\n0x7cd70c\n0x7cd717"]
    BB35["Block 35\n0x7cd718\n0x7cd71f"]
    BB36["Block 36\n0x7cd720\n0x7cd727"]
    BB37["Block 37\n0x7cd728\n0x7cd73f"]
    BB38["Block 38\n0x7cd740\n0x7cd757"]
    BB39["Block 39\n0x7cd758\n0x7cd76f"]
    BB40["Block 40\n0x7cd770\n0x7cd777"]
    BB41["Block 41\n0x7cd778\n0x7cd78b"]
    BB42["Block 42\n0x7cd78c\n0x7cd78f"]
    BB43["Block 43\n0x7cd790\n0x7cd7af"]
    BB44["Block 44\n0x7cd7b0\n0x7cd7b3"]
    BB45["Block 45\n0x7cd7b4\n0x7cd7bf"]
    BB46["Block 46\n0x7cd7c0\n0x7cd7cb"]
    BB47["Block 47\n0x7cd7cc\n0x7cd7cf"]
    BB48["Block 48\n0x7cd7d0\n0x7cd7df"]
    BB49["Block 49\n0x7cd7e0\n0x7cd7f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB47
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB48
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB38
    BB3 -->|"COMPUTED JUMP"| BB48
    BB3 -->|"COMPUTED JUMP"| BB39
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB30
    BB3 -->|"COMPUTED JUMP"| BB31
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB34
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB40
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB42
    BB6 -->|"UNCONDITIONAL JUMP"| BB35
    BB7 -->|"CONDITIONAL JUMP"| BB44
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB42
    BB9 -->|"UNCONDITIONAL JUMP"| BB35
    BB10 -->|"UNCONDITIONAL JUMP"| BB35
    BB11 -->|"CONDITIONAL JUMP"| BB44
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB42
    BB13 -->|"CONDITIONAL JUMP"| BB44
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB42
    BB15 -->|"CONDITIONAL JUMP"| BB44
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB43
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"UNCONDITIONAL JUMP"| BB35
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB42
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB42
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB47
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"UNCONDITIONAL JUMP"| BB19
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cd4c8 | 0x7cd4ef | 10 |
| 1 | 0x7cd4f0 | 0x7cd4ff | 4 |
| 2 | 0x7cd500 | 0x7cd50f | 4 |
| 3 | 0x7cd510 | 0x7cd513 | 1 |
| 4 | 0x7cd514 | 0x7cd51b | 2 |
| 5 | 0x7cd51c | 0x7cd533 | 6 |
| 6 | 0x7cd534 | 0x7cd543 | 4 |
| 7 | 0x7cd544 | 0x7cd54b | 2 |
| 8 | 0x7cd54c | 0x7cd563 | 6 |
| 9 | 0x7cd564 | 0x7cd573 | 4 |
| 10 | 0x7cd574 | 0x7cd583 | 4 |
| 11 | 0x7cd584 | 0x7cd58b | 2 |
| 12 | 0x7cd58c | 0x7cd5a3 | 6 |
| 13 | 0x7cd5a4 | 0x7cd5ab | 2 |
| 14 | 0x7cd5ac | 0x7cd5c3 | 6 |
| 15 | 0x7cd5c4 | 0x7cd5cb | 2 |
| 16 | 0x7cd5cc | 0x7cd5df | 5 |
| 17 | 0x7cd5e0 | 0x7cd5ef | 4 |
| 18 | 0x7cd5f0 | 0x7cd62f | 16 |
| 19 | 0x7cd630 | 0x7cd63f | 4 |
| 20 | 0x7cd640 | 0x7cd64f | 4 |
| 21 | 0x7cd650 | 0x7cd65f | 4 |
| 22 | 0x7cd660 | 0x7cd66f | 4 |
| 23 | 0x7cd670 | 0x7cd67b | 3 |
| 24 | 0x7cd67c | 0x7cd68b | 4 |
| 25 | 0x7cd68c | 0x7cd693 | 2 |
| 26 | 0x7cd694 | 0x7cd6ab | 6 |
| 27 | 0x7cd6ac | 0x7cd6bb | 4 |
| 28 | 0x7cd6bc | 0x7cd6c3 | 2 |
| 29 | 0x7cd6c4 | 0x7cd6db | 6 |
| 30 | 0x7cd6dc | 0x7cd6eb | 4 |
| 31 | 0x7cd6ec | 0x7cd6f3 | 2 |
| 32 | 0x7cd6f4 | 0x7cd6fb | 2 |
| 33 | 0x7cd6fc | 0x7cd70b | 4 |
| 34 | 0x7cd70c | 0x7cd717 | 3 |
| 35 | 0x7cd718 | 0x7cd71f | 2 |
| 36 | 0x7cd720 | 0x7cd727 | 2 |
| 37 | 0x7cd728 | 0x7cd73f | 6 |
| 38 | 0x7cd740 | 0x7cd757 | 6 |
| 39 | 0x7cd758 | 0x7cd76f | 6 |
| 40 | 0x7cd770 | 0x7cd777 | 2 |
| 41 | 0x7cd778 | 0x7cd78b | 5 |
| 42 | 0x7cd78c | 0x7cd78f | 1 |
| 43 | 0x7cd790 | 0x7cd7af | 8 |
| 44 | 0x7cd7b0 | 0x7cd7b3 | 1 |
| 45 | 0x7cd7b4 | 0x7cd7bf | 3 |
| 46 | 0x7cd7c0 | 0x7cd7cb | 3 |
| 47 | 0x7cd7cc | 0x7cd7cf | 1 |
| 48 | 0x7cd7d0 | 0x7cd7df | 4 |
| 49 | 0x7cd7e0 | 0x7cd7f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 1 | 7 |
| 1 | 8 |
| 1 | 9 |
| 1 | 10 |
| 10 | 11 |
| 1 | 12 |
| 12 | 13 |
| 1 | 14 |
| 1 | 15 |
| 15 | 16 |
| 1 | 17 |
| 1 | 18 |
| 1 | 19 |
| 1 | 20 |
| 1 | 21 |
| 1 | 22 |
| 1 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 24 | 28 |
| 1 | 29 |
| 29 | 30 |
| 1 | 31 |
| 31 | 32 |
| 1 | 33 |
| 1 | 34 |
| 1 | 35 |
| 35 | 36 |
| 1 | 37 |
| 1 | 38 |
| 1 | 39 |
| 39 | 40 |
| 1 | 41 |
| 1 | 42 |
| 1 | 43 |
| 1 | 44 |
| 0 | 45 |
| 0 | 46 |
| 45 | 47 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 25 | 0..24 | 44, 45, 43, 41, 35, 34, 33, 31, 29, 23, 22, 21, 20, 18, 17, 15, 14, 12, 10, 9... | out_edges=25 |
| jump_table_candidate | 1 | 0x7cd510 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCharacters | GxtChar * |
| parameter | shadow | typedef bool8 uchar |
| parameter | color | CRGBA * |
| parameter | latest_token | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| global_write | addr: (unique, 0x100003d2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ParseToken["ParseToken"]
    RenderString_caller["RenderString"]
    RenderString_caller --> ParseToken
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> ParseToken
    ProcessCurrentString_caller["ProcessCurrentString"]
    ProcessCurrentString_caller --> ParseToken
    None_callee[""]
    ParseToken -->|"call"| None_callee
    None_callee[""]
    ParseToken -->|"call"| None_callee
    None_callee[""]
    ParseToken -->|"call"| None_callee
    None_callee[""]
    ParseToken -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    ParseToken -->|"call"| CRGBA_callee
    GetRGB_callee["GetRGB"]
    ParseToken -->|"call"| GetRGB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderString` | `CFont` | `0x7cd7f4` |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7cd610` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7cd614` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7cd620` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7cd628` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7cd638` | No | Yes | CRGBA |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x7cd78c` | No | Yes | GetRGB |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886440` | — | — | INDIRECTION | No | Yes |
| `0x909fe8` | — | — | DATA | No | Yes |
| `0x7cd094` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd100` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdca0` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce374` | CFont::ProcessCurrentString | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFont::ParseToken | CFont | WRITE | Yes | Yes |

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

