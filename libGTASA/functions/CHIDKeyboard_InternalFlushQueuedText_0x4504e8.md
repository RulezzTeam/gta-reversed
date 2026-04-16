# Function: `InternalFlushQueuedText`

> **Qualified Name:** `CHIDKeyboard::InternalFlushQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4504e8` |
| **Signature** | `void InternalFlushQueuedText(CHIDKeyboard * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x4504e8` .. `0x45074f` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:186
DWARF DIE: 2b7042
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InternalFlushQueuedText(CHIDKeyboard * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4504e8
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void InternalFlushQueuedText(CHIDKeyboard * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 */

/* HIDKeyboard.cpp:186
   DWARF DIE: 2b7042
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InternalFlushQueuedText(CHIDKeyboard * this) */

void __thiscall CHIDKeyboard::InternalFlushQueuedText(CHIDKeyboard *this)

{
  uint uVar1;
  GxtChar *pInCharacters;
  char *pcVar2;
  char *Ident;
  ulong uVar3;
  bool *pbVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CRGBA aCStack_98 [2];
  CRGBA aCStack_58 [2];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if (this->m_nNumTextQueued < 1) {
LAB_00450720:
    this->m_nNumTextQueued = 0;
    return;
  }
  lVar5 = 0;
LAB_0045063c:
  CFont::SetBackground('\0','\0');
  CFont::SetOrientation('\0');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
  CFont::SetProportional('\x01');
  CFont::SetEdge('\x01');
  CFont::SetFontStyle('\x01');
  CRGBA::CRGBA(aCStack_58,0xff,0xff,0xff,(UInt8)this->m_QueuedText[lVar5].m_nAlpha);
  CFont::SetColor((RwRGBA)SUB84(aCStack_58,0));
  CRGBA::CRGBA(aCStack_98,'\0','\0','\0',(UInt8)this->m_QueuedText[lVar5].m_nAlpha);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_98,0));
                    /* Begin: inline uint n(OSArray<KeyboardButtonMapping> * this) */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 != 0) {
    uVar3 = 0;
    pbVar4 = &((this->m_Mappings).dataPtr)->bNegate;
    do {
      if ((*(HIDMapping *)(pbVar4 + -4) == this->m_QueuedText[lVar5].m_Mapping) &&
         (*pbVar4 == this->m_QueuedText[lVar5].m_bNegated)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: GxtChar * pGxtChar@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fWidthLimit@[???] */
        if ((int)((KeyboardButtonMapping *)(pbVar4 + -8))->key < 100) {
                    /* Begin: inline GxtChar * GetMappingString(OSKeyboardKey key)
                       Unresolved local var: char * psztag@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Begin: inline char * GetTagName(OSKeyboardKey key)
                       Begin: lexical_block_0_0_0_0_0_0
                       Unresolved local var: int ndx@[???] */
          Ident = "KEY_UNK";
          if (m_KeyPairs.numEntries == 0) goto LAB_004505ac;
          uVar3 = 0;
          pcVar2 = (m_KeyPairs.dataPtr)->m_szTag;
          goto LAB_0045058c;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      pbVar4 = pbVar4 + 0x14;
    } while (uVar3 < uVar1);
  }
  goto LAB_00450710;
  while( true ) {
    uVar3 = uVar3 + 1;
    pcVar2 = pcVar2 + 0xc;
    Ident = "KEY_UNK";
    if (m_KeyPairs.numEntries <= uVar3) break;
LAB_0045058c:
    Ident = pcVar2;
    if (((KeyPair *)(pcVar2 + -4))->m_key == ((KeyboardButtonMapping *)(pbVar4 + -8))->key) break;
  }
LAB_004505ac:
  pInCharacters = CText::Get(&TheText,Ident);
  pfVar6 = &this->m_QueuedText[lVar5].m_fHeight;
  fVar7 = *pfVar6;
  CFont::SetScale((float)(float16)ZEXT416((uint)(fVar7 * 0.045)));
  fVar8 = CFont::GetStringWidth(pInCharacters,'\x01','\0');
  fVar9 = *pfVar6;
  if (fVar9 * 0.9 < fVar8) {
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar7 * 0.045 * ((fVar9 * 0.9) / fVar8))));
    fVar9 = *pfVar6;
  }
  fVar7 = this->m_QueuedText[lVar5].m_fX;
  fVar10 = this->m_QueuedText[lVar5].m_fY;
  fVar8 = CFont::GetHeight(false);
  CFont::PrintString(fVar7 + fVar9 * 0.5,(fVar10 + fVar9 * 0.5) - fVar8 * 0.5,pInCharacters);
  CFont::SetEdge('\0');
  CFont::RenderFontBuffer();
LAB_00450710:
  lVar5 = lVar5 + 1;
  if (this->m_nNumTextQueued <= lVar5) goto LAB_00450720;
  goto LAB_0045063c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x450520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x450520` | **CBRANCH** | `` | `(ram, 0x450720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x450558` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x450560` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aa73, 8)` | Direct copy/assignment of a value |
| 6 | `0x450568` | **BRANCH** | `` | `(ram, 0x45063c, 1)` | Unconditional jump to target address |
| 7 | `0x45056c` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x45056c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 9 | `0x45056c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45056c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 11 | `0x450574` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000341, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 12 | `0x450574` | **CBRANCH** | `` | `(ram, 0x450710, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x450574` | **CAST** | `(unique, 0x10000341, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 14 | `0x450578` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be734, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x45057c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be734, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x45057c` | **CBRANCH** | `` | `(ram, 0x4505a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x45057c` | **COPY** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x450584` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x450588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9be738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45058c` | **PTRADD** | `(unique, 0x10000345, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x45058c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 22 | `0x45058c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x45058c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x45058c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45058c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 26 | `0x450590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 27 | `0x450594` | **CBRANCH** | `` | `(ram, 0x4505ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x450594` | **COPY** | `(unique, 0x100002fd, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 29 | `0x450598` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x45059c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x4505a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4505a4` | **CBRANCH** | `` | `(ram, 0x45058c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4505a4` | **COPY** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x4505ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100002fd, 8), (unique, 0x10000305, 8), (unique, 0x1000030d...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4505b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000ed, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x4505b0` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4505b0` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4505b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4505b0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4505b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 41 | `0x4505b8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4505b8` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000125, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4505b8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000027d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4505c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3d3851ec, 4)` | Floating-point multiplication |
| 45 | `0x4505c4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000034d, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4505c4` | **CAST** | `(unique, 0x1000034d, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 47 | `0x4505c8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 48 | `0x4505c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000351, 16)` | P-code operation |
| 49 | `0x4505c8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4505c8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4505c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4505c8` | **CAST** | `(unique, 0x10000351, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 53 | `0x4505d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 54 | `0x4505d8` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4505d8` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4505d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4505dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 58 | `0x4505e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 59 | `0x4505e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 60 | `0x4505e8` | **CBRANCH** | `` | `(ram, 0x450600, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4505ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 62 | `0x4505f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x4505f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000361, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4505f0` | **CAST** | `(unique, 0x10000361, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 65 | `0x4505f4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 66 | `0x4505f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000365, 16)` | P-code operation |
| 67 | `0x4505f4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4505f4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4505f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4505f4` | **CAST** | `(unique, 0x10000365, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 71 | `0x4505f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 72 | `0x450600` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x450600` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x450600` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x450600` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x450604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x450604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x450604` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x450604` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x450604` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x450604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x450604` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x450604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x450608` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x450610` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 86 | `0x450614` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 87 | `0x450618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 88 | `0x450618` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x450618` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x450618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x45061c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 92 | `0x45061c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 93 | `0x450628` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 94 | `0x450628` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x450628` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x450628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x450630` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 98 | `0x450630` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x450630` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x450630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x450634` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 102 | `0x450634` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x450634` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x450634` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x450638` | **BRANCH** | `` | `(ram, 0x450710, 1)` | Unconditional jump to target address |
| 106 | `0x45063c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x45063c` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x45063c` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x45063c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x450644` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 111 | `0x450644` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x450644` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x450644` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45064c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 115 | `0x45064c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45064c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45064c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x450654` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 119 | `0x450658` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 120 | `0x45065c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 121 | `0x45065c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000315, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x45065c` | **CAST** | `(unique, 0x10000315, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 123 | `0x450660` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 124 | `0x450660` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000319, 16)` | P-code operation |
| 125 | `0x450660` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x450660` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x450660` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x450660` | **CAST** | `(unique, 0x10000319, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 129 | `0x450668` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 130 | `0x450668` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x450668` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x450668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x450670` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 134 | `0x450670` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x450670` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x450670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x450678` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 138 | `0x450678` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x450678` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x450678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x450680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x450680` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x450680` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x450680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x450684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x450694` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 147 | `0x450694` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x450694` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x450694` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x450694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x450698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x45069c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 153 | `0x45069c` | **SUBPIECE** | `(unique, 0x10000329, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x45069c` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45069c` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x45069c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45069c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| 158 | `0x4506a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4506a0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4506a0` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001d5, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4506a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4506a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4506b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 164 | `0x4506b4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x4506b4` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4506b4` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4506b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4506b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4506bc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 170 | `0x4506bc` | **SUBPIECE** | `(unique, 0x1000032d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x4506bc` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4506bc` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4506bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4506bc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| 175 | `0x4506c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x4506c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x4506c0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4506c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4506c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x4506c4` | **CBRANCH** | `` | `(ram, 0x450710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4506c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x4506c8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4506c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4506d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 185 | `0x4506d4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4506d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4506d4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4506d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x4506dc` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4506dc` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000255, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4506dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4506e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4506e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4506e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 195 | `0x4506e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4506e4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4506e4` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 198 | `0x4506e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 199 | `0x4506ec` | **CBRANCH** | `` | `(ram, 0x450700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4506f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 201 | `0x4506f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 202 | `0x4506f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 203 | `0x4506fc` | **CBRANCH** | `` | `(ram, 0x45056c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x450700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x450704` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 206 | `0x450708` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x45070c` | **CBRANCH** | `` | `(ram, 0x4506e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 208 | `0x450710` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x450710` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 210 | `0x450710` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x450710` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x450710` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x450710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x450714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x45071c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 216 | `0x45071c` | **CBRANCH** | `` | `(ram, 0x45063c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x450720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x450720` | **INDIRECT** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x450720` | **MULTIEQUAL** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4), (ram, 0x9be734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x450720` | **INDIRECT** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x450720` | **MULTIEQUAL** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8), (ram, 0x9be738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x450720` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x450720` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x450720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x45074c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x45074c` | **COPY** | `(ram, 0x9be734, 4)` | `(ram, 0x9be734, 4)` | Direct copy/assignment of a value |
| 227 | `0x45074c` | **COPY** | `(ram, 0x9be738, 8)` | `(ram, 0x9be738, 8)` | Direct copy/assignment of a value |
| 228 | `0x45074c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar6 | (register, 0x40d8, 8) | ? | — | 471 | 2737 | 2266 |
| fVar7 | (register, 0x5000, 4) | ? | — | 471 | 477 | 6 |
| fVar7 | (register, 0x5000, 4) | ? | — | 540 | 558 | 18 |
| fVar8 | (register, 0x5000, 4) | ? | — | 492 | 519 | 27 |
| fVar8 | (register, 0x5000, 4) | ? | — | 569 | 570 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 551 | 1523 | 972 |
| fVar9 | (register, 0x5020, 4) | ? | — | 494 | 1523 | 1029 |
| fVar9 | (register, 0x5020, 4) | ? | — | 532 | 1523 | 991 |
| Ident | (unique, 0x100002fd, 8) | ? | — | 1064 | 2752 | 1688 |
| Ident | (unique, 0x10000305, 8) | ? | — | 1064 | 2753 | 1689 |
| Ident | (unique, 0x1000030d, 8) | ? | — | 1064 | 2754 | 1690 |
| Ident | (register, 0x4008, 8) | ? | — | 467 | 1064 | 597 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 277 | 1193 | 916 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 442 | 1220 | 778 |
| uVar3 | (register, 0x4048, 8) | ? | — | 277 | 1193 | 916 |
| uVar3 | (register, 0x4048, 8) | ? | — | 229 | 1193 | 964 |
| uVar3 | (register, 0x4050, 8) | ? | — | 442 | 1220 | 778 |
| uVar3 | (register, 0x4050, 8) | ? | — | 418 | 1220 | 802 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1272 | 2733 | 1461 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 293 | 1272 | 979 |
| pbVar4 | (register, 0x4060, 8) | ? | — | 244 | 1272 | 1028 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 305 | 1337 | 1032 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 305 | 2749 | 2444 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 99 | 1337 | 1238 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 218 | 220 | 2 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 467 | 577 | 110 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 1063 | 2689 | 1626 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 458 | 1063 | 605 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 426 | 2752 | 2326 |
| this | (register, 0x4000, 8) | ? | — | 2687 | 2735 | 48 |
| fVar10 | (register, 0x5040, 4) | ? | — | 546 | 563 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5020, 4) | 0x450600 | FLOAT_MULT@0x450608 |
| Ident | (register, 0x4008, 8) | 0x4505ac | CALL@0x4505b0 |
| uVar3 | (register, 0x4048, 8) | 0x4506e4 | INT_ADD@0x450700 |
| uVar3 | (register, 0x4050, 8) | 0x45058c | INT_ADD@0x450598 |
| pbVar4 | (register, 0x4060, 8) | 0x4506e4 | PTRADD@0x4506e4, LOAD@0x4506f0, PTRADD@0x45056c, PTRADD@0x450708 |
| lVar5 | (register, 0x40b0, 8) | 0x45063c | PTRADD@0x450680, PTRADD@0x4506a0, PTRADD@0x4506d4, PTRADD@0x4506dc, PTRADD@0x4505b8, PT... |
| pcVar2 | (register, 0x4008, 8) | 0x45058c | PTRADD@0x45058c, COPY@0x450594, PTRADD@0x4505a0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 93

## Decompiler AST

Nodes: 476 | Edges: 475

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4504e8 | — |
| block_1 | BlockNode | B1 | 0x450524 | — |
| block_2 | BlockNode | B2 | 0x45063c | — |
| block_3 | BlockNode | B3 | 0x4506c8 | — |
| block_4 | BlockNode | B4 | 0x4506e4 | — |
| block_5 | BlockNode | B5 | 0x4506f0 | — |
| block_6 | BlockNode | B6 | 0x45056c | — |
| block_7 | BlockNode | B7 | 0x450578 | — |
| block_8 | BlockNode | B8 | 0x450580 | — |
| block_9 | BlockNode | B9 | 0x45058c | — |
| block_10 | BlockNode | B10 | 0x450598 | — |
| block_11 | BlockNode | B11 | 0x4505ac | — |
| block_12 | BlockNode | B12 | 0x4505ec | — |
| block_13 | BlockNode | B13 | 0x450600 | — |
| block_14 | BlockNode | B14 | 0x450700 | — |
| block_15 | BlockNode | B15 | 0x450710 | — |
| block_16 | BlockNode | B16 | 0x450720 | — |
| stmt_0 | StmtNode | load | 0x450518 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450518 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450520 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x450520 | 3 |
| expr_7 | ExprNode | None (ram, 0x450720, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x450558 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x450560 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x83aa73, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x450568 | 6 |
| expr_13 | ExprNode | None (ram, 0x45063c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x45056c | 7 |
| expr_15 | ExprNode | (unique, 0x10000339, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_16 | StmtNode | load | 0x45056c | 8 |
| expr_17 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45056c | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45056c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000339, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450574 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000341, 4), (const, 0x64, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x450574 | 12 |
| expr_25 | ExprNode | None (ram, 0x450710, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x450574 | 13 |
| expr_27 | ExprNode | (unique, 0x10000341, 4) (unique, 0x49100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x450578 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0x9be734, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45057c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be734, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x45057c | 16 |
| expr_33 | ExprNode | None (ram, 0x4505a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x45057c | 17 |
| expr_35 | ExprNode | (unique, 0x10000305, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x450584 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x450588 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be738, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45058c | 20 |
| expr_41 | ExprNode | (unique, 0x10000345, 8) (register, 0x4008, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_42 | StmtNode | load | 0x45058c | 21 |
| expr_43 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45058c | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45058c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45058c | 24 |
| expr_49 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45058c | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000345, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x450590 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x49100, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x450594 | 27 |
| expr_55 | ExprNode | None (ram, 0x4505ac, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x450594 | 28 |
| expr_57 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x450598 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45059c | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4505a0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4505a4 | 32 |
| expr_65 | ExprNode | None (ram, 0x45058c, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4505a4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4505ac | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (unique, 0x100002fd, 8), (unique, 0x10000305, 8), (uniq... | — | — |
| stmt_70 | StmtNode | call | 0x4505b0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000ed, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x4505b0 | 36 |
| expr_73 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1d3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4505b0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1d3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4505b0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1d3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4505b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4505b8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4505b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4505b8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000125, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x4505b8 | 43 |
| expr_87 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000027d, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4505c0 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3d3851ec, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4505c4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 16) (unique, 0x1000034d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4505c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000034d, 4) (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4505c8 | 47 |
| expr_95 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4505c8 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000351, 16) | — | — |
| stmt_98 | StmtNode | assignment | 0x4505c8 | 49 |
| expr_99 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1e6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4505c8 | 50 |
| expr_101 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1e6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4505c8 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4505c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000351, 16) (register, 0x5000, 16) | — | — |
| stmt_106 | StmtNode | call | 0x4505d8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4505d8 | 54 |
| expr_109 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x1ec, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4505d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x1ec, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4505d8 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ec, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4505dc | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4505e0 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4505e8 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4505e8 | 60 |
| expr_121 | ExprNode | None (ram, 0x450600, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4505ec | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4505f0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4505f0 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 16) (unique, 0x10000361, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4505f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000361, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | call | 0x4505f4 | 65 |
| expr_131 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4505f4 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000365, 16) | — | — |
| stmt_134 | StmtNode | assignment | 0x4505f4 | 67 |
| expr_135 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x212, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4505f4 | 68 |
| expr_137 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x212, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4505f4 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x212, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4505f4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000365, 16) (register, 0x5000, 16) | — | — |
| stmt_142 | StmtNode | load | 0x4505f8 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x450600 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x450600 | 73 |
| expr_147 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x450600 | 74 |
| expr_149 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x450600 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_152 | StmtNode | load | 0x450604 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x450604 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x450604 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x450604 | 79 |
| expr_159 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x450604 | 80 |
| expr_161 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000015d, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x450604 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x450604 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000175, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x450604 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029d, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x450608 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x450610 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x450614 | 86 |
| expr_173 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | call | 0x450618 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x450618 | 88 |
| expr_177 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x239, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x450618 | 89 |
| expr_179 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x239, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x450618 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x239, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45061c | 91 |
| expr_183 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x45061c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_186 | StmtNode | call | 0x450628 | 93 |
| expr_187 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_188 | StmtNode | assignment | 0x450628 | 94 |
| expr_189 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x241, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x450628 | 95 |
| expr_191 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x241, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x450628 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x241, 4) | — | — |
| stmt_194 | StmtNode | call | 0x450630 | 97 |
| expr_195 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x450630 | 98 |
| expr_197 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x245, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x450630 | 99 |
| expr_199 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x245, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x450630 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x245, 4) | — | — |
| stmt_202 | StmtNode | call | 0x450634 | 101 |
| expr_203 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x450634 | 102 |
| expr_205 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x247, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x450634 | 103 |
| expr_207 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x247, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x450634 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x247, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x450638 | 105 |
| expr_211 | ExprNode | None (ram, 0x450710, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x45063c | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45063c | 107 |
| expr_215 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45063c | 108 |
| expr_217 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x45063c | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_220 | StmtNode | call | 0x450644 | 110 |
| expr_221 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x450644 | 111 |
| expr_223 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x79, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x450644 | 112 |
| expr_225 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x79, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x450644 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x79, 4) | — | — |
| stmt_228 | StmtNode | call | 0x45064c | 114 |
| expr_229 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x45064c | 115 |
| expr_231 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45064c | 116 |
| expr_233 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x7d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45064c | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x450654 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x450658 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45065c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45065c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 16) (unique, 0x10000315, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45065c | 122 |
| expr_245 | ExprNode | (unique, 0x10000315, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | call | 0x450660 | 123 |
| expr_247 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x450660 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000319, 16) | — | — |
| stmt_250 | StmtNode | assignment | 0x450660 | 125 |
| expr_251 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x94, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x450660 | 126 |
| expr_253 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x94, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x450660 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x450660 | 128 |
| expr_257 | ExprNode | (unique, 0x10000319, 16) (register, 0x5000, 16) | — | — |
| stmt_258 | StmtNode | call | 0x450668 | 129 |
| expr_259 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x450668 | 130 |
| expr_261 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x97, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x450668 | 131 |
| expr_263 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x97, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x450668 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x97, 4) | — | — |
| stmt_266 | StmtNode | call | 0x450670 | 133 |
| expr_267 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x450670 | 134 |
| expr_269 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x450670 | 135 |
| expr_271 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x9a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x450670 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_274 | StmtNode | call | 0x450678 | 137 |
| expr_275 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x450678 | 138 |
| expr_277 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x9d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x450678 | 139 |
| expr_279 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x9d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x450678 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9d, 4) | — | — |
| stmt_282 | StmtNode | load | 0x450680 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x450680 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x450680 | 143 |
| expr_287 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001ad, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x450680 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x450684 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x450694 | 146 |
| expr_293 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_294 | StmtNode | assignment | 0x450694 | 147 |
| expr_295 | ExprNode | (register, 0x4020, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x450694 | 148 |
| expr_297 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x450694 | 149 |
| expr_299 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x450694 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x450698 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x45069c | 152 |
| expr_305 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45069c | 153 |
| expr_307 | ExprNode | (unique, 0x10000329, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45069c | 154 |
| expr_309 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xbd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45069c | 155 |
| expr_311 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xbd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45069c | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45069c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (unique, 0x10000329, 4) | — | — |
| stmt_316 | StmtNode | load | 0x4506a0 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4506a0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4506a0 | 160 |
| expr_321 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001d5, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_322 | StmtNode | assignment | 0x4506a0 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4506a4 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_326 | StmtNode | call | 0x4506b4 | 163 |
| expr_327 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x4506b4 | 164 |
| expr_329 | ExprNode | (register, 0x4020, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4506b4 | 165 |
| expr_331 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xcf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4506b4 | 166 |
| expr_333 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xcf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4506b4 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4506b8 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4506bc | 169 |
| expr_339 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4506bc | 170 |
| expr_341 | ExprNode | (unique, 0x1000032d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4506bc | 171 |
| expr_343 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0xd8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4506bc | 172 |
| expr_345 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0xd8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4506bc | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4506bc | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (unique, 0x1000032d, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4506c0 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4506c0 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4506c0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4506c0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4506c4 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4506c4 | 180 |
| expr_361 | ExprNode | None (ram, 0x450710, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | load | 0x4506c8 | 181 |
| expr_363 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4506c8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4506c8 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4506d4 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4506d4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4506d4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x4506d4 | 187 |
| expr_375 | ExprNode | (unique, 0x100002f5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4506d8 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4506dc | 189 |
| expr_379 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4506dc | 190 |
| expr_381 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000255, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x4506dc | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e5, 8), (const, 0x14, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4506e0 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4506e4 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_388 | StmtNode | load | 0x4506e4 | 194 |
| expr_389 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4506e4 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4506e4 | 196 |
| expr_393 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4506e4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000331, 8) (unique, 0xcb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4506e8 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x4506ec | 199 |
| expr_399 | ExprNode | None (ram, 0x450700, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x4506f0 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4506f4 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4506f8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x4506fc | 203 |
| expr_407 | ExprNode | None (ram, 0x45056c, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x450700 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x450704 | 205 |
| expr_411 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x450708 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x45070c | 207 |
| expr_415 | ExprNode | None (ram, 0x4506e4, 1), (register, 0x105, 1) | — | — |
| stmt_416 | StmtNode | load | 0x450710 | 208 |
| expr_417 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x450710 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x450710 | 210 |
| expr_421 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x450710 | 211 |
| expr_423 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)... | — | — |
| stmt_424 | StmtNode | assignment | 0x450710 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x450710 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x450714 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x45071c | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x45071c | 216 |
| expr_433 | ExprNode | None (ram, 0x45063c, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | store | 0x450720 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x450720 | 218 |
| expr_437 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (const, 0x142, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x450720 | 219 |
| expr_439 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4), (ram, 0x9be734, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x450720 | 220 |
| expr_441 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (const, 0x142, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x450720 | 221 |
| expr_443 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8), (ram, 0x9be738, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x450720 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x142, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x450720 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x450720 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | return | 0x45074c | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x45074c | 226 |
| expr_453 | ExprNode | (ram, 0x9be734, 4) (ram, 0x9be734, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45074c | 227 |
| expr_455 | ExprNode | (ram, 0x9be738, 8) (ram, 0x9be738, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x45074c | 228 |
| expr_457 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x450520 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x450520 | if ((unique, 0x2400, 1)) goto (ram, 0x450720, 1) |  | (ram, 0x450720, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x450558 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x450560 | (unique, 0x23700, 8) = copy((const, 0x83aa73, 8)) | (unique, 0x23700, 8) | (const, 0x83aa73, 8) | inferred |
| 6 | 0x450568 | branch((ram, 0x45063c, 1)) |  | (ram, 0x45063c, 1) | inferred |
| 7 | 0x45056c | (unique, 0x10000339, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000339, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 8 | 0x45056c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 9 | 0x45056c | (unique, 0x100000fd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x45056c | (unique, 0xcb00, 8) = cast((unique, 0x10000339, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000339, 8) | inferred |
| 11 | 0x450574 | (unique, 0x2800, 1) = int_sless((unique, 0x10000341, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x10000341, 4), (const, 0x64, 4) | inferred |
| 12 | 0x450574 | if ((unique, 0x2800, 1)) goto (ram, 0x450710, 1) |  | (ram, 0x450710, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x450574 | (unique, 0x10000341, 4) = cast((unique, 0x49100, 4)) | (unique, 0x10000341, 4) | (unique, 0x49100, 4) | inferred |
| 14 | 0x450578 | (register, 0x4048, 8) = int_zext((ram, 0x9be734, 4)) | (register, 0x4048, 8) | (ram, 0x9be734, 4) | inferred |
| 15 | 0x45057c | (unique, 0x31500, 1) = int_equal((ram, 0x9be734, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be734, 4), (const, 0x0, 4) | inferred |
| 16 | 0x45057c | if ((unique, 0x31500, 1)) goto (ram, 0x4505a8, 1) |  | (ram, 0x4505a8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x45057c | (unique, 0x10000305, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x450584 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x450588 | (unique, 0x23700, 8) = ptrsub((ram, 0x9be738, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0x9be738, 8), (const, 0x4, 8) | inferred |
| 20 | 0x45058c | (unique, 0x10000345, 8) = ptradd((register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000345, 8) | (register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 21 | 0x45058c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 22 | 0x45058c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x45058c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x45058c | (unique, 0x1000010d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x45058c | (unique, 0xcb00, 8) = cast((unique, 0x10000345, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000345, 8) | inferred |
| 26 | 0x450590 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x49100, 4) | inferred |
| 27 | 0x450594 | if ((register, 0x108, 1)) goto (ram, 0x4505ac, 1) |  | (ram, 0x4505ac, 1), (register, 0x108, 1) | inferred |
| 28 | 0x450594 | (unique, 0x100002fd, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002fd, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x450598 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 30 | 0x45059c | (register, 0x105, 1) = int_lessequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x4505a0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4505a4 | if ((register, 0x105, 1)) goto (ram, 0x45058c, 1) |  | (ram, 0x45058c, 1), (register, 0x105, 1) | inferred |
| 33 | 0x4505a4 | (unique, 0x1000030d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4505ac | (register, 0x4008, 8) = phi((unique, 0x100002fd, 8), (unique, 0x10000305, 8), (unique, 0x1000030d, 8)) | (register, 0x4008, 8) | (unique, 0x100002fd, 8), (unique, 0x10000305, 8), (unique, 0x100003... | inferred |
| 35 | 0x4505b0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000ed, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000ed, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x4505b0 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1d3, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1d3, 4) | inferred |
| 37 | 0x4505b0 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1d3, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1d3, 4) | inferred |
| 38 | 0x4505b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d3, 4) | inferred |
| 39 | 0x4505b0 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 40 | 0x4505b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 41 | 0x4505b8 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x4505b8 | (unique, 0x1000027d, 8) = ptradd((unique, 0x10000125, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000125, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 43 | 0x4505b8 | (register, 0x40d8, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0xc, 8)) | (register, 0x40d8, 8) | (unique, 0x1000027d, 8), (const, 0xc, 8) | inferred |
| 44 | 0x4505c0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3d3851ec, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3d3851ec, 4) | inferred |
| 45 | 0x4505c4 | (register, 0x5000, 16) = int_zext((unique, 0x1000034d, 4)) | (register, 0x5000, 16) | (unique, 0x1000034d, 4) | inferred |
| 46 | 0x4505c4 | (unique, 0x1000034d, 4) = cast((register, 0x5100, 4)) | (unique, 0x1000034d, 4) | (register, 0x5100, 4) | inferred |
| 47 | 0x4505c8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 48 | 0x4505c8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000351, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000351, 16) | inferred |
| 49 | 0x4505c8 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1e6, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1e6, 4) | inferred |
| 50 | 0x4505c8 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1e6, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1e6, 4) | inferred |
| 51 | 0x4505c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e6, 4) | inferred |
| 52 | 0x4505c8 | (unique, 0x10000351, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000351, 16) | (register, 0x5000, 16) | inferred |
| 53 | 0x4505d8 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 54 | 0x4505d8 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x1ec, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x1ec, 4) | inferred |
| 55 | 0x4505d8 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x1ec, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x1ec, 4) | inferred |
| 56 | 0x4505d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ec, 4) | inferred |
| 57 | 0x4505dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 58 | 0x4505e0 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 59 | 0x4505e8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4505e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x450600, 1) |  | (ram, 0x450600, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x4505ec | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4505f0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4505f0 | (register, 0x5000, 16) = int_zext((unique, 0x10000361, 4)) | (register, 0x5000, 16) | (unique, 0x10000361, 4) | inferred |
| 64 | 0x4505f0 | (unique, 0x10000361, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000361, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x4505f4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 66 | 0x4505f4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000365, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000365, 16) | inferred |
| 67 | 0x4505f4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x212, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x212, 4) | inferred |
| 68 | 0x4505f4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x212, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x212, 4) | inferred |
| 69 | 0x4505f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x212, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x212, 4) | inferred |
| 70 | 0x4505f4 | (unique, 0x10000365, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000365, 16) | (register, 0x5000, 16) | inferred |
| 71 | 0x4505f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 72 | 0x450600 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x450600 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 74 | 0x450600 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 75 | 0x450600 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 76 | 0x450604 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x450604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x450604 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 79 | 0x450604 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 80 | 0x450604 | (unique, 0x1000028d, 8) = ptradd((unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000015d, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 81 | 0x450604 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 82 | 0x450604 | (unique, 0x1000029d, 8) = ptradd((unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000175, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 83 | 0x450604 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 84 | 0x450608 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x450610 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x450614 | (register, 0x51a0, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x450618 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 88 | 0x450618 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x239, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x239, 4) | inferred |
| 89 | 0x450618 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x239, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x239, 4) | inferred |
| 90 | 0x450618 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x239, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x239, 4) | inferred |
| 91 | 0x45061c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 92 | 0x45061c | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 93 | 0x450628 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 94 | 0x450628 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x241, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x241, 4) | inferred |
| 95 | 0x450628 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x241, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x241, 4) | inferred |
| 96 | 0x450628 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x241, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x241, 4) | inferred |
| 97 | 0x450630 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 98 | 0x450630 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x245, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x245, 4) | inferred |
| 99 | 0x450630 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x245, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x245, 4) | inferred |
| 100 | 0x450630 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x245, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x245, 4) | inferred |
| 101 | 0x450634 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 102 | 0x450634 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x247, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x247, 4) | inferred |
| 103 | 0x450634 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x247, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x247, 4) | inferred |
| 104 | 0x450634 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x247, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x247, 4) | inferred |
| 105 | 0x450638 | branch((ram, 0x450710, 1)) |  | (ram, 0x450710, 1) | inferred |
| 106 | 0x45063c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x45063c | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 108 | 0x45063c | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 109 | 0x45063c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 110 | 0x450644 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 111 | 0x450644 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x79, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x79, 4) | inferred |
| 112 | 0x450644 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x79, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x79, 4) | inferred |
| 113 | 0x450644 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x79, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x79, 4) | inferred |
| 114 | 0x45064c | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 115 | 0x45064c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x7d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x7d, 4) | inferred |
| 116 | 0x45064c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x7d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x7d, 4) | inferred |
| 117 | 0x45064c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 118 | 0x450654 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 119 | 0x450658 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 120 | 0x45065c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 121 | 0x45065c | (register, 0x5000, 16) = int_zext((unique, 0x10000315, 4)) | (register, 0x5000, 16) | (unique, 0x10000315, 4) | inferred |
| 122 | 0x45065c | (unique, 0x10000315, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000315, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x450660 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 124 | 0x450660 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000319, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000319, 16) | inferred |
| 125 | 0x450660 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x94, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x94, 4) | inferred |
| 126 | 0x450660 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x94, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x94, 4) | inferred |
| 127 | 0x450660 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 128 | 0x450660 | (unique, 0x10000319, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000319, 16) | (register, 0x5000, 16) | inferred |
| 129 | 0x450668 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 130 | 0x450668 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x97, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x97, 4) | inferred |
| 131 | 0x450668 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x97, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x97, 4) | inferred |
| 132 | 0x450668 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x97, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x97, 4) | inferred |
| 133 | 0x450670 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 134 | 0x450670 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x9a, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x9a, 4) | inferred |
| 135 | 0x450670 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x9a, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x9a, 4) | inferred |
| 136 | 0x450670 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 137 | 0x450678 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 138 | 0x450678 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x9d, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x9d, 4) | inferred |
| 139 | 0x450678 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x9d, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x9d, 4) | inferred |
| 140 | 0x450678 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9d, 4) | inferred |
| 141 | 0x450680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x450680 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 143 | 0x450680 | (unique, 0x100002ad, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001ad, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 144 | 0x450680 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (const, 0x10, 8) | inferred |
| 145 | 0x450684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 146 | 0x450694 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 147 | 0x450694 | (register, 0x4020, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x450694 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xb4, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xb4, 4) | inferred |
| 149 | 0x450694 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xb4, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xb4, 4) | inferred |
| 150 | 0x450694 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 151 | 0x450698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 152 | 0x45069c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x45069c | (unique, 0x10000329, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000329, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 154 | 0x45069c | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xbd, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xbd, 4) | inferred |
| 155 | 0x45069c | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xbd, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xbd, 4) | inferred |
| 156 | 0x45069c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbd, 4) | inferred |
| 157 | 0x45069c | (register, 0x4000, 4) = cast((unique, 0x10000329, 4)) | (register, 0x4000, 4) | (unique, 0x10000329, 4) | inferred |
| 158 | 0x4506a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4506a0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 160 | 0x4506a0 | (unique, 0x100002bd, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001d5, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 161 | 0x4506a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x10, 8) | inferred |
| 162 | 0x4506a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 163 | 0x4506b4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 164 | 0x4506b4 | (register, 0x4020, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 165 | 0x4506b4 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xcf, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xcf, 4) | inferred |
| 166 | 0x4506b4 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xcf, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xcf, 4) | inferred |
| 167 | 0x4506b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 168 | 0x4506b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 169 | 0x4506bc | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 170 | 0x4506bc | (unique, 0x1000032d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000032d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 171 | 0x4506bc | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0xd8, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0xd8, 4) | inferred |
| 172 | 0x4506bc | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0xd8, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0xd8, 4) | inferred |
| 173 | 0x4506bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd8, 4) | inferred |
| 174 | 0x4506bc | (register, 0x4000, 4) = cast((unique, 0x1000032d, 4)) | (register, 0x4000, 4) | (unique, 0x1000032d, 4) | inferred |
| 175 | 0x4506c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x4506c0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 177 | 0x4506c0 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 178 | 0x4506c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4506c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 180 | 0x4506c4 | if ((unique, 0x31500, 1)) goto (ram, 0x450710, 1) |  | (ram, 0x450710, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x4506c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x4506c8 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4506c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 184 | 0x4506d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 185 | 0x4506d4 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 186 | 0x4506d4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 187 | 0x4506d4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4506d8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x4506dc | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 190 | 0x4506dc | (unique, 0x100002e5, 8) = ptradd((unique, 0x10000255, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000255, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 191 | 0x4506dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8), (const, 0x14, 8) | inferred |
| 192 | 0x4506e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 193 | 0x4506e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 194 | 0x4506e4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 195 | 0x4506e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x4506e4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x4506e4 | (unique, 0x10000331, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000331, 8) | (unique, 0xcb00, 8) | inferred |
| 198 | 0x4506e8 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | inferred |
| 199 | 0x4506ec | if ((register, 0x108, 1)) goto (ram, 0x450700, 1) |  | (ram, 0x450700, 1), (register, 0x108, 1) | inferred |
| 200 | 0x4506f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 201 | 0x4506f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 202 | 0x4506f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 203 | 0x4506fc | if ((register, 0x108, 1)) goto (ram, 0x45056c, 1) |  | (ram, 0x45056c, 1), (register, 0x108, 1) | inferred |
| 204 | 0x450700 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 205 | 0x450704 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 206 | 0x450708 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 207 | 0x45070c | if ((register, 0x105, 1)) goto (ram, 0x4506e4, 1) |  | (ram, 0x4506e4, 1), (register, 0x105, 1) | inferred |
| 208 | 0x450710 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x450710 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 210 | 0x450710 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0x9be734, 4), (ram, 0... | inferred |
| 211 | 0x450710 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0x9be738, 8), (ram, 0... | inferred |
| 212 | 0x450710 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 213 | 0x450710 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 214 | 0x450714 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 215 | 0x45071c | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x45071c | if ((unique, 0x2400, 1)) goto (ram, 0x45063c, 1) |  | (ram, 0x45063c, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x450720 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 218 | 0x450720 | (ram, 0x9be734, 4) = indirect((ram, 0x9be734, 4), (const, 0x142, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (const, 0x142, 4) | inferred |
| 219 | 0x450720 | (ram, 0x9be734, 4) = phi((ram, 0x9be734, 4), (ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4), (ram, 0x9be734, 4) | inferred |
| 220 | 0x450720 | (ram, 0x9be738, 8) = indirect((ram, 0x9be738, 8), (const, 0x142, 4)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (const, 0x142, 4) | inferred |
| 221 | 0x450720 | (ram, 0x9be738, 8) = phi((ram, 0x9be738, 8), (ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8), (ram, 0x9be738, 8) | inferred |
| 222 | 0x450720 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x142, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x142, 4) | inferred |
| 223 | 0x450720 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 224 | 0x450720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 225 | 0x45074c | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x45074c | (ram, 0x9be734, 4) = copy((ram, 0x9be734, 4)) | (ram, 0x9be734, 4) | (ram, 0x9be734, 4) | inferred |
| 227 | 0x45074c | (ram, 0x9be738, 8) = copy((ram, 0x9be738, 8)) | (ram, 0x9be738, 8) | (ram, 0x9be738, 8) | inferred |
| 228 | 0x45074c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4504e8\n0x450520"]
    BB1["Block 1\n0x450524\n0x450568"]
    BB2["Block 2\n0x45063c\n0x4506c4"]
    BB3["Block 3\n0x4506c8\n0x4506e0"]
    BB4["Block 4\n0x4506e4\n0x4506ec"]
    BB5["Block 5\n0x4506f0\n0x4506fc"]
    BB6["Block 6\n0x45056c\n0x450574"]
    BB7["Block 7\n0x450578\n0x45057c"]
    BB8["Block 8\n0x450580\n0x450588"]
    BB9["Block 9\n0x45058c\n0x450594"]
    BB10["Block 10\n0x450598\n0x4505a4"]
    BB11["Block 11\n0x4505ac\n0x4505e8"]
    BB12["Block 12\n0x4505ec\n0x4505f8"]
    BB13["Block 13\n0x450600\n0x450638"]
    BB14["Block 14\n0x450700\n0x45070c"]
    BB15["Block 15\n0x450710\n0x45071c"]
    BB16["Block 16\n0x450720\n0x45074c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB2
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4504e8 | 0x450520 | 0 | 2 |
| 1 | 0x450524 | 0x450568 | 1 | 1 |
| 2 | 0x45063c | 0x4506c4 | 2 | 2 |
| 3 | 0x4506c8 | 0x4506e0 | 1 | 1 |
| 4 | 0x4506e4 | 0x4506ec | 2 | 2 |
| 5 | 0x4506f0 | 0x4506fc | 1 | 2 |
| 6 | 0x45056c | 0x450574 | 1 | 2 |
| 7 | 0x450578 | 0x45057c | 1 | 2 |
| 8 | 0x450580 | 0x450588 | 1 | 1 |
| 9 | 0x45058c | 0x450594 | 2 | 2 |
| 10 | 0x450598 | 0x4505a4 | 1 | 2 |
| 11 | 0x4505ac | 0x4505e8 | 3 | 2 |
| 12 | 0x4505ec | 0x4505f8 | 1 | 1 |
| 13 | 0x450600 | 0x450638 | 2 | 1 |
| 14 | 0x450700 | 0x45070c | 2 | 2 |
| 15 | 0x450710 | 0x45071c | 4 | 2 |
| 16 | 0x450720 | 0x45074c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4504e8\n0x450523"]
    BB1["Block 1\n0x450524\n0x45056b"]
    BB2["Block 2\n0x45056c\n0x450577"]
    BB3["Block 3\n0x450578\n0x45057f"]
    BB4["Block 4\n0x450580\n0x45058b"]
    BB5["Block 5\n0x45058c\n0x450597"]
    BB6["Block 6\n0x450598\n0x4505a7"]
    BB7["Block 7\n0x4505a8\n0x4505ab"]
    BB8["Block 8\n0x4505ac\n0x4505eb"]
    BB9["Block 9\n0x4505ec\n0x4505ff"]
    BB10["Block 10\n0x450600\n0x45063b"]
    BB11["Block 11\n0x45063c\n0x4506c7"]
    BB12["Block 12\n0x4506c8\n0x4506e3"]
    BB13["Block 13\n0x4506e4\n0x4506ef"]
    BB14["Block 14\n0x4506f0\n0x4506ff"]
    BB15["Block 15\n0x450700\n0x45070f"]
    BB16["Block 16\n0x450710\n0x45071f"]
    BB17["Block 17\n0x450720\n0x45074f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4504e8 | 0x450523 | 15 |
| 1 | 0x450524 | 0x45056b | 18 |
| 2 | 0x45056c | 0x450577 | 3 |
| 3 | 0x450578 | 0x45057f | 2 |
| 4 | 0x450580 | 0x45058b | 3 |
| 5 | 0x45058c | 0x450597 | 3 |
| 6 | 0x450598 | 0x4505a7 | 4 |
| 7 | 0x4505a8 | 0x4505ab | 1 |
| 8 | 0x4505ac | 0x4505eb | 16 |
| 9 | 0x4505ec | 0x4505ff | 5 |
| 10 | 0x450600 | 0x45063b | 15 |
| 11 | 0x45063c | 0x4506c7 | 35 |
| 12 | 0x4506c8 | 0x4506e3 | 7 |
| 13 | 0x4506e4 | 0x4506ef | 3 |
| 14 | 0x4506f0 | 0x4506ff | 4 |
| 15 | 0x450700 | 0x45070f | 4 |
| 16 | 0x450710 | 0x45071f | 4 |
| 17 | 0x450720 | 0x45074f | 12 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 4 | 14 |
| 2 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InternalFlushQueuedText["InternalFlushQueuedText"]
    Get_callee["Get"]
    InternalFlushQueuedText -->|"call"| Get_callee
    SetScale_callee["SetScale"]
    InternalFlushQueuedText -->|"call"| SetScale_callee
    GetStringWidth_callee["GetStringWidth"]
    InternalFlushQueuedText -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    InternalFlushQueuedText -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    InternalFlushQueuedText -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    InternalFlushQueuedText -->|"call"| PrintString_callee
    SetEdge_callee["SetEdge"]
    InternalFlushQueuedText -->|"call"| SetEdge_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    InternalFlushQueuedText -->|"call"| RenderFontBuffer_callee
    SetBackground_callee["SetBackground"]
    InternalFlushQueuedText -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    InternalFlushQueuedText -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    InternalFlushQueuedText -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    InternalFlushQueuedText -->|"call"| SetProportional_callee
    SetEdge_callee["SetEdge"]
    InternalFlushQueuedText -->|"call"| SetEdge_callee
    SetFontStyle_callee["SetFontStyle"]
    InternalFlushQueuedText -->|"call"| SetFontStyle_callee
    CRGBA_callee["CRGBA"]
    InternalFlushQueuedText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    InternalFlushQueuedText -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    InternalFlushQueuedText -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    InternalFlushQueuedText -->|"call"| SetDropColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x4505b0` | No | Yes | Get |
| `SetScale` | `CFont` | `0x320440` | `0x4505c8` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4505d8` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4505f4` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x450618` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x450628` | No | Yes | PrintString |
| `SetEdge` | `CFont` | `0x319c70` | `0x450630` | No | Yes | SetEdge |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x450634` | No | Yes | RenderFontBuffer |
| `SetBackground` | `CFont` | `0x31f520` | `0x450644` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x45064c` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x450660` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x450668` | No | Yes | SetProportional |
| `SetEdge` | `CFont` | `0x319c70` | `0x450670` | No | Yes | SetEdge |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x450678` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x450694` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x45069c` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4506b4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4506bc` | No | Yes | SetDropColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5a0` | — | — | INDIRECTION | No | Yes |
| `0x8a68d0` | — | — | DATA | No | Yes |
| `0x925900` | — | — | DATA | No | Yes |
| `0x9259f8` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
