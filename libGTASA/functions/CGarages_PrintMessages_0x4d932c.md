# Function: `PrintMessages`

> **Qualified Name:** `CGarages::PrintMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d932c` |
| **Signature** | `void PrintMessages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x4d932c` .. `0x4d955b` |

## Function Metadata

**Comment:**

garages.cpp:3195
DWARF DIE: 588fb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d932c
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void PrintMessages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 */

/* garages.cpp:3195
   DWARF DIE: 588fb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::PrintMessages(void)

{
  int iVar1;
  GxtChar *pOriginalString;
  GxtChar *pCharacters;
  Int32 NumberToInsert2;
  RwInt32 RVar2;
  CRGBA aCStack_40 [2];
  undefined1[8] auStack_38 [8];
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((CTimer::m_snTimeInMilliseconds < MessageStartTime) ||
     (MessageEndTime <= CTimer::m_snTimeInMilliseconds)) {
    MessageIDString[0] = '\0';
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.4)));
  CFont::SetProportional('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)((float)RsGlobal.screenWidth +
                                           ((float)RsGlobal.screenWidth / -640.0) * 230.0)));
  CFont::SetOrientation('\0');
  CFont::SetFontStyle('\x02');
  CHudColours::GetRGBA(&HudColour,'\x03');
  CFont::SetColor((RwRGBA)SUB84(auStack_38,0));
  CFont::SetEdge('\x02');
  CRGBA::CRGBA(aCStack_40,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_40,0));
  RVar2 = RsGlobal.screenHeight;
  if (MessageNumberInString2 < 0) {
    if (MessageNumberInString < 0) {
      iVar1 = RsGlobal.screenWidth;
      if (RsGlobal.screenWidth < 0) {
        iVar1 = RsGlobal.screenWidth + 1;
      }
      pCharacters = CText::Get(&TheText,MessageIDString);
      goto LAB_004d94f8;
    }
    pOriginalString = CText::Get(&TheText,MessageIDString);
    NumberToInsert2 = -1;
  }
  else {
    pOriginalString = CText::Get(&TheText,MessageIDString);
    NumberToInsert2 = MessageNumberInString2;
  }
  pCharacters = gGxtString;
  CMessages::InsertNumberInString
            (pOriginalString,MessageNumberInString,NumberToInsert2,-1,-1,-1,-1,gGxtString);
  iVar1 = RsGlobal.screenWidth;
  RVar2 = RsGlobal.screenHeight;
  if (RsGlobal.screenWidth < 0) {
    iVar1 = RsGlobal.screenWidth + 1;
  }
LAB_004d94f8:
  CFont::PrintString((float)(iVar1 >> 1),((float)RVar2 / 448.0) * 155.0,pCharacters);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d932c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4d932c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d9358` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (ram, 0xa85564, 4)` | Unsigned integer less-than (<) |
| 3 | `0x4d935c` | **CBRANCH** | `` | `(ram, 0x4d946c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d936c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xa85568, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 5 | `0x4d9370` | **CBRANCH** | `` | `(ram, 0x4d946c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d9390` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 7 | `0x4d9394` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 8 | `0x4d9398` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 9 | `0x4d9398` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000158, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4d9398` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 11 | `0x4d939c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 12 | `0x4d939c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000015c, 16)` | P-code operation |
| 13 | `0x4d939c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4d939c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d939c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d939c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d939c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d939c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4d939c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d939c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d939c` | **CAST** | `(unique, 0x1000015c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 22 | `0x4d93a4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 23 | `0x4d93a4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d93a4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d93a4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d93a4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d93a4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d93a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d93a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d93a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d93b0` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 32 | `0x4d93b0` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d93b0` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d93b0` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4d93b0` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d93b0` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d93b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d93b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d93b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d93c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 41 | `0x4d93cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 42 | `0x4d93d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x43660000, 4)` | Floating-point multiplication |
| 43 | `0x4d93d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x4d93d0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000016c, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4d93d0` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 46 | `0x4d93d4` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 47 | `0x4d93d4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000170, 16)` | P-code operation |
| 48 | `0x4d93d4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d93d4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d93d4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d93d4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d93d4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d93d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d93d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d93d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d93d4` | **CAST** | `(unique, 0x10000170, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 57 | `0x4d93dc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 58 | `0x4d93dc` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4d93dc` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d93dc` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4d93dc` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d93dc` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4d93dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d93dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4d93dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4d93e4` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 67 | `0x4d93e4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d93e4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d93e4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d93e4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d93e4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d93e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d93e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d93e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4d93f8` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100000f7, 8), (const, 0x3, 1)` | Direct function call |
| 76 | `0x4d93f8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d93f8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d93f8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d93f8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4d93f8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4d93f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d93f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d93f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4d93f8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d93fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d9400` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 87 | `0x4d9400` | **SUBPIECE** | `(unique, 0x10000180, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x4d9400` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4d9400` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d9400` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d9400` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d9400` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d9400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4d9400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4d9400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4d9400` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 97 | `0x4d9408` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 98 | `0x4d9408` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d9408` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d9408` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d9408` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d9408` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4d9408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d9408` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4d9408` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4d9420` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 107 | `0x4d9420` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4d9420` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4d9420` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d9420` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d9420` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4d9420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d9420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d9420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d9428` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 116 | `0x4d9428` | **SUBPIECE** | `(unique, 0x10000184, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x4d9428` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d9428` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d9428` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d9428` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d9428` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4d9428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d9428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d9428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4d9428` | **COPY** | `(unique, 0x10000138, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 126 | `0x4d9428` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 127 | `0x4d9438` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa85578, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 128 | `0x4d9438` | **CBRANCH** | `` | `(ram, 0x4d947c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4d944c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000ff, 8), (unique, 0x100000df, 8)` | Direct function call |
| 130 | `0x4d944c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d944c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d944c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d944c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4d944c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4d944c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4d944c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d944c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4d944c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4d944c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4d9468` | **BRANCH** | `` | `(ram, 0x4d94b0, 1)` | Unconditional jump to target address |
| 141 | `0x4d9468` | **COPY** | `(unique, 0x10000140, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 142 | `0x4d9488` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa85574, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 143 | `0x4d9488` | **CBRANCH** | `` | `(ram, 0x4d9510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4d949c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000107, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 145 | `0x4d949c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4d949c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4d949c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d949c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4d949c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4d949c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4d949c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4d949c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4d949c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4d949c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4d94ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 156 | `0x4d94b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4d94b0` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4d94b0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000140, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4d94b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4d94c4` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (ram, 0xa85574, 4), (regis...` | Direct function call |
| 168 | `0x4d94c4` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4d94c4` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4d94c4` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4d94c4` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4d94c4` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4d94c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4d94c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4d94c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d94c4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4d94d8` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 178 | `0x4d94dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 179 | `0x4d94e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4d94e0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 181 | `0x4d94e0` | **COPY** | `(unique, 0x10000148, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 182 | `0x4d94e0` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 183 | `0x4d94e4` | **FLOAT_DIV** | `(unique, 0x100000db, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 184 | `0x4d94e8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 185 | `0x4d94ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 186 | `0x4d94f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100000db, 4), (const, 0x431b0000, 4)` | Floating-point multiplication |
| 187 | `0x4d94f8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 188 | `0x4d94f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4d94f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4d94f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x10000150...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4d94f8` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4d94f8` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4d94f8` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4d94f8` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4d94f8` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4d94f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4d94f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4d94f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4d94f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4d94fc` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 208 | `0x4d94fc` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 209 | `0x4d94fc` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 210 | `0x4d94fc` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 211 | `0x4d94fc` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 212 | `0x4d94fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 213 | `0x4d94fc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 214 | `0x4d94fc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 215 | `0x4d950c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x4d950c` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 217 | `0x4d950c` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 218 | `0x4d950c` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 219 | `0x4d950c` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 220 | `0x4d950c` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 221 | `0x4d950c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 222 | `0x4d950c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 223 | `0x4d950c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 224 | `0x4d950c` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 225 | `0x4d950c` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |
| 226 | `0x4d950c` | **COPY** | `(ram, 0xa8556c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x4d950c` | **COPY** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4)` | Direct copy/assignment of a value |
| 228 | `0x4d950c` | **COPY** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4)` | Direct copy/assignment of a value |
| 229 | `0x4d950c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 230 | `0x4d950c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 231 | `0x4d950c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 232 | `0x4d950c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x4d9530` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b328, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 234 | `0x4d9538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4d9538` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b328, 4), (const, 0x1, 4)` | Integer addition |
| 236 | `0x4d9538` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000013c, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4d9538` | **COPY** | `(unique, 0x1000013c, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 238 | `0x4d954c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000010f, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 239 | `0x4d954c` | **INDIRECT** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4d954c` | **INDIRECT** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4d954c` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4d954c` | **INDIRECT** | `(ram, 0xa85574, 4)` | `(ram, 0xa85574, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4d954c` | **INDIRECT** | `(ram, 0xa85578, 4)` | `(ram, 0xa85578, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4d954c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4d954c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4d954c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4d954c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xa8556c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4d954c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4d9558` | **BRANCH** | `` | `(ram, 0x4d94f8, 1)` | Unconditional jump to target address |
| 250 | `0x4d9558` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 251 | `0x4d9558` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000138, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCharacters | (register, 0x4000, 8) | ? | — | 290 | 720 | 430 |
| pCharacters | (register, 0x4000, 8) | ? | — | 409 | 720 | 311 |
| pCharacters | (register, 0x4098, 8) | ? | — | 720 | 935 | 215 |
| NumberToInsert2 | (unique, 0x10000140, 4) | ? | — | 1473 | 1831 | 358 |
| NumberToInsert2 | (register, 0x4010, 4) | ? | — | 233 | 1473 | 1240 |
| NumberToInsert2 | (register, 0x4010, 4) | ? | — | 1473 | 1474 | 1 |
| RVar2 | (unique, 0x10000138, 4) | ? | — | 1829 | 1834 | 5 |
| RVar2 | (unique, 0x1000014c, 4) | ? | — | 1639 | 1834 | 195 |
| RVar2 | (unique, 0x10000150, 4) | ? | — | 1639 | 1835 | 196 |
| RVar2 | (register, 0x5000, 4) | ? | — | 260 | 1639 | 1379 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 276 | 1517 | 1241 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 269 | 1517 | 1248 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 495 | 1832 | 1337 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 389 | 495 | 106 |
| iVar1 | (unique, 0x1000013c, 4) | ? | — | 495 | 1830 | 1335 |
| iVar1 | (unique, 0x10000144, 4) | ? | — | 1517 | 1832 | 315 |
| iVar1 | (unique, 0x10000148, 4) | ? | — | 1517 | 1833 | 316 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 233 | 721 | 488 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 213 | 721 | 508 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 340 | 721 | 381 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCharacters | (register, 0x4000, 8) | 0x4d94f8 | CALL@0x4d94f8 |
| NumberToInsert2 | (register, 0x4010, 4) | 0x4d94b0 | CALL@0x4d94c4 |
| RVar2 | (register, 0x5000, 4) | 0x4d94f8 | INT2FLOAT@0x4d94dc |
| iVar1 | (unique, 0x34700, 4) | 0x4d94f8 | INT_SRIGHT@0x4d94e8 |
| iVar1 | (unique, 0x34700, 4) | 0x4d9538 | COPY@0x4d9558 |
| pOriginalString | (register, 0x4000, 8) | 0x4d94b0 | CALL@0x4d94c4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 42

## Decompiler AST

Nodes: 518 | Edges: 517

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d932c | — |
| block_1 | BlockNode | B1 | 0x4d9360 | — |
| block_2 | BlockNode | B2 | 0x4d946c | — |
| block_3 | BlockNode | B3 | 0x4d9374 | — |
| block_4 | BlockNode | B4 | 0x4d947c | — |
| block_5 | BlockNode | B5 | 0x4d948c | — |
| block_6 | BlockNode | B6 | 0x4d9510 | — |
| block_7 | BlockNode | B7 | 0x4d9538 | — |
| block_8 | BlockNode | B8 | 0x4d9538 | — |
| block_9 | BlockNode | B9 | 0x4d943c | — |
| block_10 | BlockNode | B10 | 0x4d94b0 | — |
| block_11 | BlockNode | B11 | 0x4d94e0 | — |
| block_12 | BlockNode | B12 | 0x4d94f8 | — |
| stmt_0 | StmtNode | assignment | 0x4d932c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d932c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9358 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (ram, 0xa85564, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4d935c | 3 |
| expr_7 | ExprNode | None (ram, 0x4d946c, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d936c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (ram, 0xa85568, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d9370 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d946c, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d9390 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d9394 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d9398 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9398 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 16) (unique, 0x10000158, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d9398 | 10 |
| expr_21 | ExprNode | (unique, 0x10000158, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4d939c | 11 |
| expr_23 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d939c | 12 |
| expr_25 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000015c, 16) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d939c | 13 |
| expr_27 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x66, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d939c | 14 |
| expr_29 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x66, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d939c | 15 |
| expr_31 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x66, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d939c | 16 |
| expr_33 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x66, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d939c | 17 |
| expr_35 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x66, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d939c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d939c | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d939c | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d939c | 21 |
| expr_43 | ExprNode | (unique, 0x1000015c, 16) (register, 0x5000, 16) | — | — |
| stmt_44 | StmtNode | call | 0x4d93a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d93a4 | 23 |
| expr_47 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x69, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d93a4 | 24 |
| expr_49 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d93a4 | 25 |
| expr_51 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d93a4 | 26 |
| expr_53 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d93a4 | 27 |
| expr_55 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x69, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d93a4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d93a4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x69, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d93a4 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4d93b0 | 31 |
| expr_63 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d93b0 | 32 |
| expr_65 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d93b0 | 33 |
| expr_67 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d93b0 | 34 |
| expr_69 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x6f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d93b0 | 35 |
| expr_71 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d93b0 | 36 |
| expr_73 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x6f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d93b0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d93b0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d93b0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d93c8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d93cc | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc4200000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d93d0 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x43660000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d93d0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d93d0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 16) (unique, 0x1000016c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d93d0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016c, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4d93d4 | 46 |
| expr_93 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d93d4 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000170, 16) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d93d4 | 48 |
| expr_97 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x91, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d93d4 | 49 |
| expr_99 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x91, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d93d4 | 50 |
| expr_101 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x91, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d93d4 | 51 |
| expr_103 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d93d4 | 52 |
| expr_105 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x91, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d93d4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d93d4 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d93d4 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d93d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 16) (register, 0x5000, 16) | — | — |
| stmt_114 | StmtNode | call | 0x4d93dc | 57 |
| expr_115 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d93dc | 58 |
| expr_117 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d93dc | 59 |
| expr_119 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d93dc | 60 |
| expr_121 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d93dc | 61 |
| expr_123 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d93dc | 62 |
| expr_125 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d93dc | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d93dc | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x95, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d93dc | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x95, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4d93e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d93e4 | 67 |
| expr_135 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d93e4 | 68 |
| expr_137 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d93e4 | 69 |
| expr_139 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d93e4 | 70 |
| expr_141 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d93e4 | 71 |
| expr_143 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x98, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d93e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d93e4 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d93e4 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4d93f8 | 75 |
| expr_151 | ExprNode | None (ram, 0x324270, 8), (unique, 0x100000f7, 8), (const, 0x3, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d93f8 | 76 |
| expr_153 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xa7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d93f8 | 77 |
| expr_155 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d93f8 | 78 |
| expr_157 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xa7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d93f8 | 79 |
| expr_159 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d93f8 | 80 |
| expr_161 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xa7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d93f8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d93f8 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d93f8 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d93f8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d93fc | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4d9400 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d9400 | 87 |
| expr_175 | ExprNode | (unique, 0x10000180, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d9400 | 88 |
| expr_177 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xb0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d9400 | 89 |
| expr_179 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xb0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d9400 | 90 |
| expr_181 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xb0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d9400 | 91 |
| expr_183 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d9400 | 92 |
| expr_185 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xb0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d9400 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d9400 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d9400 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d9400 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (unique, 0x10000180, 4) | — | — |
| stmt_194 | StmtNode | call | 0x4d9408 | 97 |
| expr_195 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d9408 | 98 |
| expr_197 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xb3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d9408 | 99 |
| expr_199 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xb3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d9408 | 100 |
| expr_201 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xb3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d9408 | 101 |
| expr_203 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xb3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d9408 | 102 |
| expr_205 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xb3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d9408 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d9408 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d9408 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb3, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4d9420 | 106 |
| expr_213 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x4d9420 | 107 |
| expr_215 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xbf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d9420 | 108 |
| expr_217 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xbf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d9420 | 109 |
| expr_219 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xbf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d9420 | 110 |
| expr_221 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xbf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d9420 | 111 |
| expr_223 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xbf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d9420 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d9420 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d9420 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbf, 4) | — | — |
| stmt_230 | StmtNode | call | 0x4d9428 | 115 |
| expr_231 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d9428 | 116 |
| expr_233 | ExprNode | (unique, 0x10000184, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d9428 | 117 |
| expr_235 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xc2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d9428 | 118 |
| expr_237 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xc2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d9428 | 119 |
| expr_239 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xc2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d9428 | 120 |
| expr_241 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xc2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d9428 | 121 |
| expr_243 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xc2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d9428 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d9428 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d9428 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d9428 | 125 |
| expr_251 | ExprNode | (unique, 0x10000138, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d9428 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (unique, 0x10000184, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d9438 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (ram, 0xa85578, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4d9438 | 128 |
| expr_257 | ExprNode | None (ram, 0x4d947c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4d944c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000ff, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x4d944c | 130 |
| expr_261 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xd5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d944c | 131 |
| expr_263 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xd5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d944c | 132 |
| expr_265 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xd5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d944c | 133 |
| expr_267 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xd5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d944c | 134 |
| expr_269 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xd5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d944c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d944c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d944c | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d944c | 138 |
| expr_277 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa8556c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d944c | 139 |
| expr_279 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4d9468 | 140 |
| expr_281 | ExprNode | None (ram, 0x4d94b0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d9468 | 141 |
| expr_283 | ExprNode | (unique, 0x10000140, 4) (ram, 0xa85578, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d9488 | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (ram, 0xa85574, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4d9488 | 143 |
| expr_287 | ExprNode | None (ram, 0x4d9510, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | call | 0x4d949c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000107, 8), (unique, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x4d949c | 145 |
| expr_291 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x154, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d949c | 146 |
| expr_293 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x154, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d949c | 147 |
| expr_295 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x154, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d949c | 148 |
| expr_297 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x154, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d949c | 149 |
| expr_299 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x154, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d949c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x154, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d949c | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x154, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d949c | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x154, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d949c | 153 |
| expr_307 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xa8556c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d949c | 154 |
| expr_309 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d94ac | 155 |
| expr_311 | ExprNode | (register, 0x4010, 4) (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d94b0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d94b0 | 157 |
| expr_315 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d94b0 | 158 |
| expr_317 | ExprNode | (register, 0x4010, 4) (unique, 0x10000140, 4), (register, 0x4010, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d94b0 | 159 |
| expr_319 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (ram, 0xa85564, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d94b0 | 160 |
| expr_321 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (ram, 0xa85568, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d94b0 | 161 |
| expr_323 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d94b0 | 162 |
| expr_325 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (ram, 0xa85574, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d94b0 | 163 |
| expr_327 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (ram, 0xa85578, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d94b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d94b0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d94b0 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_334 | StmtNode | call | 0x4d94c4 | 167 |
| expr_335 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (ram, 0xa85574, 4), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x4d94c4 | 168 |
| expr_337 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0xe9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d94c4 | 169 |
| expr_339 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0xe9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d94c4 | 170 |
| expr_341 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0xe9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d94c4 | 171 |
| expr_343 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0xe9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d94c4 | 172 |
| expr_345 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0xe9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d94c4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d94c4 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d94c4 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d94c4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d94d8 | 177 |
| expr_355 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d94dc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x4d94e0 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d94e0 | 180 |
| expr_361 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d94e0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000148, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d94e0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000150, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d94e4 | 183 |
| expr_367 | ExprNode | (unique, 0x100000db, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d94e8 | 184 |
| expr_369 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d94ec | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x26500, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d94f0 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (unique, 0x100000db, 4), (const, 0x431b0000, 4) | — | — |
| stmt_374 | StmtNode | call | 0x4d94f8 | 187 |
| expr_375 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_376 | StmtNode | assignment | 0x4d94f8 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x4d94f8 | 189 |
| expr_379 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000144, 4), (unique, 0x10000148, 4), (uniqu... | — | — |
| stmt_380 | StmtNode | assignment | 0x4d94f8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (unique, 0x1000014c, 4), (unique, 0x10000150, 4), (uniq... | — | — |
| stmt_382 | StmtNode | assignment | 0x4d94f8 | 191 |
| expr_383 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x122, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d94f8 | 192 |
| expr_385 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d94f8 | 193 |
| expr_387 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x122, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d94f8 | 194 |
| expr_389 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d94f8 | 195 |
| expr_391 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x122, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d94f8 | 196 |
| expr_393 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d94f8 | 197 |
| expr_395 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x122, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d94f8 | 198 |
| expr_397 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d94f8 | 199 |
| expr_399 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (const, 0x122, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d94f8 | 200 |
| expr_401 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d94f8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d94f8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d94f8 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x122, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d94f8 | 204 |
| expr_409 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d94f8 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x122, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d94f8 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d94fc | 207 |
| expr_415 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d94fc | 208 |
| expr_417 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d94fc | 209 |
| expr_419 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d94fc | 210 |
| expr_421 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d94fc | 211 |
| expr_423 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d94fc | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d94fc | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d94fc | 214 |
| expr_429 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_430 | StmtNode | return | 0x4d950c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d950c | 216 |
| expr_433 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d950c | 217 |
| expr_435 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d950c | 218 |
| expr_437 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d950c | 219 |
| expr_439 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d950c | 220 |
| expr_441 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d950c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d950c | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d950c | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d950c | 224 |
| expr_449 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d950c | 225 |
| expr_451 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d950c | 226 |
| expr_453 | ExprNode | (ram, 0xa8556c, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d950c | 227 |
| expr_455 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d950c | 228 |
| expr_457 | ExprNode | (ram, 0xa85578, 4) (ram, 0xa85578, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d950c | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4d950c | 230 |
| expr_461 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d950c | 231 |
| expr_463 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_464 | StmtNode | return | 0x4d950c | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d9530 | 233 |
| expr_467 | ExprNode | (register, 0x107, 1) (ram, 0xd9b328, 4), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x4d9538 | 234 |
| expr_469 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d9538 | 235 |
| expr_471 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b328, 4), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4d9538 | 236 |
| expr_473 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000013c, 4), (unique, 0x34700, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4d9538 | 237 |
| expr_475 | ExprNode | (unique, 0x1000013c, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_476 | StmtNode | call | 0x4d954c | 238 |
| expr_477 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000010f, 8), (unique, 0... | — | — |
| stmt_478 | StmtNode | assignment | 0x4d954c | 239 |
| expr_479 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4), (const, 0x199, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4d954c | 240 |
| expr_481 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4), (const, 0x199, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4d954c | 241 |
| expr_483 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x199, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4d954c | 242 |
| expr_485 | ExprNode | (ram, 0xa85574, 4) (ram, 0xa85574, 4), (const, 0x199, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d932c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4d932c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x4d9358 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (ram, 0xa85564, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (ram, 0xa85564, 4) | inferred |
| 3 | 0x4d935c | if ((register, 0x105, 1)) goto (ram, 0x4d946c, 1) |  | (ram, 0x4d946c, 1), (register, 0x105, 1) | inferred |
| 4 | 0x4d936c | (register, 0x105, 1) = int_lessequal((ram, 0xa85568, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (ram, 0xa85568, 4), (ram, 0xcdc558, 4) | inferred |
| 5 | 0x4d9370 | if ((register, 0x105, 1)) goto (ram, 0x4d946c, 1) |  | (ram, 0x4d946c, 1), (register, 0x105, 1) | inferred |
| 6 | 0x4d9390 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 7 | 0x4d9394 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 8 | 0x4d9398 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fb33333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fb33333, 4) | inferred |
| 9 | 0x4d9398 | (register, 0x5000, 16) = int_zext((unique, 0x10000158, 4)) | (register, 0x5000, 16) | (unique, 0x10000158, 4) | inferred |
| 10 | 0x4d9398 | (unique, 0x10000158, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000158, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x4d939c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 12 | 0x4d939c | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000015c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000015c, 16) | inferred |
| 13 | 0x4d939c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x66, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x66, 4) | inferred |
| 14 | 0x4d939c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x66, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x66, 4) | inferred |
| 15 | 0x4d939c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x66, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x66, 4) | inferred |
| 16 | 0x4d939c | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x66, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x66, 4) | inferred |
| 17 | 0x4d939c | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x66, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x66, 4) | inferred |
| 18 | 0x4d939c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 19 | 0x4d939c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 20 | 0x4d939c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 21 | 0x4d939c | (unique, 0x1000015c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000015c, 16) | (register, 0x5000, 16) | inferred |
| 22 | 0x4d93a4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 23 | 0x4d93a4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x69, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x69, 4) | inferred |
| 24 | 0x4d93a4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x69, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x69, 4) | inferred |
| 25 | 0x4d93a4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x69, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x69, 4) | inferred |
| 26 | 0x4d93a4 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x69, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x69, 4) | inferred |
| 27 | 0x4d93a4 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x69, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x69, 4) | inferred |
| 28 | 0x4d93a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 29 | 0x4d93a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x69, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x69, 4) | inferred |
| 30 | 0x4d93a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x69, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x69, 4) | inferred |
| 31 | 0x4d93b0 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 32 | 0x4d93b0 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x6f, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x6f, 4) | inferred |
| 33 | 0x4d93b0 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x6f, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x6f, 4) | inferred |
| 34 | 0x4d93b0 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x6f, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x6f, 4) | inferred |
| 35 | 0x4d93b0 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x6f, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x6f, 4) | inferred |
| 36 | 0x4d93b0 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x6f, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x6f, 4) | inferred |
| 37 | 0x4d93b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 38 | 0x4d93b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x4d93b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 40 | 0x4d93c8 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 41 | 0x4d93cc | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0xc4200000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc4200000, 4) | inferred |
| 42 | 0x4d93d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x43660000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x43660000, 4) | inferred |
| 43 | 0x4d93d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x4d93d0 | (register, 0x5000, 16) = int_zext((unique, 0x1000016c, 4)) | (register, 0x5000, 16) | (unique, 0x1000016c, 4) | inferred |
| 45 | 0x4d93d0 | (unique, 0x1000016c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000016c, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x4d93d4 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 47 | 0x4d93d4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000170, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000170, 16) | inferred |
| 48 | 0x4d93d4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x91, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x91, 4) | inferred |
| 49 | 0x4d93d4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x91, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x91, 4) | inferred |
| 50 | 0x4d93d4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x91, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x91, 4) | inferred |
| 51 | 0x4d93d4 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x91, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x91, 4) | inferred |
| 52 | 0x4d93d4 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x91, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x91, 4) | inferred |
| 53 | 0x4d93d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 54 | 0x4d93d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x91, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x91, 4) | inferred |
| 55 | 0x4d93d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x91, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x91, 4) | inferred |
| 56 | 0x4d93d4 | (unique, 0x10000170, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000170, 16) | (register, 0x5000, 16) | inferred |
| 57 | 0x4d93dc | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 58 | 0x4d93dc | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x95, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x95, 4) | inferred |
| 59 | 0x4d93dc | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x95, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x95, 4) | inferred |
| 60 | 0x4d93dc | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x95, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x95, 4) | inferred |
| 61 | 0x4d93dc | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x95, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x95, 4) | inferred |
| 62 | 0x4d93dc | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x95, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x95, 4) | inferred |
| 63 | 0x4d93dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 64 | 0x4d93dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x95, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x95, 4) | inferred |
| 65 | 0x4d93dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x95, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x95, 4) | inferred |
| 66 | 0x4d93e4 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 67 | 0x4d93e4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x98, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x98, 4) | inferred |
| 68 | 0x4d93e4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x98, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x98, 4) | inferred |
| 69 | 0x4d93e4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x98, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x98, 4) | inferred |
| 70 | 0x4d93e4 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x98, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x98, 4) | inferred |
| 71 | 0x4d93e4 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x98, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x98, 4) | inferred |
| 72 | 0x4d93e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 73 | 0x4d93e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x98, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x98, 4) | inferred |
| 74 | 0x4d93e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 75 | 0x4d93f8 | (ram, 0x324270, 8)((unique, 0x100000f7, 8), (const, 0x3, 1)) |  | (ram, 0x324270, 8), (unique, 0x100000f7, 8), (const, 0x3, 1) | inferred |
| 76 | 0x4d93f8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xa7, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xa7, 4) | inferred |
| 77 | 0x4d93f8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xa7, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x4d93f8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xa7, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xa7, 4) | inferred |
| 79 | 0x4d93f8 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xa7, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xa7, 4) | inferred |
| 80 | 0x4d93f8 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xa7, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xa7, 4) | inferred |
| 81 | 0x4d93f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 82 | 0x4d93f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa7, 4) | inferred |
| 83 | 0x4d93f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa7, 4) | inferred |
| 84 | 0x4d93f8 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 85 | 0x4d93fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 86 | 0x4d9400 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x4d9400 | (unique, 0x10000180, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000180, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 88 | 0x4d9400 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb0, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb0, 4) | inferred |
| 89 | 0x4d9400 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb0, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb0, 4) | inferred |
| 90 | 0x4d9400 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xb0, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xb0, 4) | inferred |
| 91 | 0x4d9400 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xb0, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xb0, 4) | inferred |
| 92 | 0x4d9400 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xb0, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xb0, 4) | inferred |
| 93 | 0x4d9400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 94 | 0x4d9400 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 95 | 0x4d9400 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 96 | 0x4d9400 | (register, 0x4000, 4) = cast((unique, 0x10000180, 4)) | (register, 0x4000, 4) | (unique, 0x10000180, 4) | inferred |
| 97 | 0x4d9408 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 98 | 0x4d9408 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xb3, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xb3, 4) | inferred |
| 99 | 0x4d9408 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xb3, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xb3, 4) | inferred |
| 100 | 0x4d9408 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xb3, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xb3, 4) | inferred |
| 101 | 0x4d9408 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xb3, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xb3, 4) | inferred |
| 102 | 0x4d9408 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xb3, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xb3, 4) | inferred |
| 103 | 0x4d9408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 104 | 0x4d9408 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb3, 4) | inferred |
| 105 | 0x4d9408 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 106 | 0x4d9420 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 107 | 0x4d9420 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xbf, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xbf, 4) | inferred |
| 108 | 0x4d9420 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xbf, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xbf, 4) | inferred |
| 109 | 0x4d9420 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xbf, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xbf, 4) | inferred |
| 110 | 0x4d9420 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xbf, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xbf, 4) | inferred |
| 111 | 0x4d9420 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xbf, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xbf, 4) | inferred |
| 112 | 0x4d9420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 113 | 0x4d9420 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbf, 4) | inferred |
| 114 | 0x4d9420 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbf, 4) | inferred |
| 115 | 0x4d9428 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 116 | 0x4d9428 | (unique, 0x10000184, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000184, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 117 | 0x4d9428 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xc2, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xc2, 4) | inferred |
| 118 | 0x4d9428 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xc2, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xc2, 4) | inferred |
| 119 | 0x4d9428 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xc2, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xc2, 4) | inferred |
| 120 | 0x4d9428 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xc2, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xc2, 4) | inferred |
| 121 | 0x4d9428 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xc2, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xc2, 4) | inferred |
| 122 | 0x4d9428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 123 | 0x4d9428 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc2, 4) | inferred |
| 124 | 0x4d9428 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc2, 4) | inferred |
| 125 | 0x4d9428 | (unique, 0x10000138, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000138, 4) | (ram, 0xd9b32c, 4) | inferred |
| 126 | 0x4d9428 | (register, 0x4000, 4) = cast((unique, 0x10000184, 4)) | (register, 0x4000, 4) | (unique, 0x10000184, 4) | inferred |
| 127 | 0x4d9438 | (unique, 0x30c00, 1) = int_sless((ram, 0xa85578, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xa85578, 4), (const, 0x0, 4) | inferred |
| 128 | 0x4d9438 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d947c, 1) |  | (ram, 0x4d947c, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x4d944c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000ff, 8), (unique, 0x100000df, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000ff, 8), (unique, 0x100000df, 8) | inferred |
| 130 | 0x4d944c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xd5, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xd5, 4) | inferred |
| 131 | 0x4d944c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xd5, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xd5, 4) | inferred |
| 132 | 0x4d944c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xd5, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xd5, 4) | inferred |
| 133 | 0x4d944c | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xd5, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xd5, 4) | inferred |
| 134 | 0x4d944c | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xd5, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xd5, 4) | inferred |
| 135 | 0x4d944c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 136 | 0x4d944c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 137 | 0x4d944c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd5, 4) | inferred |
| 138 | 0x4d944c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa8556c, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa8556c, 8) | inferred |
| 139 | 0x4d944c | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 140 | 0x4d9468 | branch((ram, 0x4d94b0, 1)) |  | (ram, 0x4d94b0, 1) | inferred |
| 141 | 0x4d9468 | (unique, 0x10000140, 4) = copy((ram, 0xa85578, 4)) | (unique, 0x10000140, 4) | (ram, 0xa85578, 4) | inferred |
| 142 | 0x4d9488 | (unique, 0x30c00, 1) = int_sless((ram, 0xa85574, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xa85574, 4), (const, 0x0, 4) | inferred |
| 143 | 0x4d9488 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9510, 1) |  | (ram, 0x4d9510, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x4d949c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000107, 8), (unique, 0x100000e7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000107, 8), (unique, 0x100000e7, 8) | inferred |
| 145 | 0x4d949c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x154, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x154, 4) | inferred |
| 146 | 0x4d949c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x154, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x154, 4) | inferred |
| 147 | 0x4d949c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x154, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x154, 4) | inferred |
| 148 | 0x4d949c | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x154, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x154, 4) | inferred |
| 149 | 0x4d949c | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x154, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x154, 4) | inferred |
| 150 | 0x4d949c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 151 | 0x4d949c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x154, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x154, 4) | inferred |
| 152 | 0x4d949c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x154, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x154, 4) | inferred |
| 153 | 0x4d949c | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xa8556c, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xa8556c, 8) | inferred |
| 154 | 0x4d949c | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 155 | 0x4d94ac | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 156 | 0x4d94b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x4d94b0 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 158 | 0x4d94b0 | (register, 0x4010, 4) = phi((unique, 0x10000140, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x10000140, 4), (register, 0x4010, 4) | inferred |
| 159 | 0x4d94b0 | (ram, 0xa85564, 4) = phi((ram, 0xa85564, 4), (ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (ram, 0xa85564, 4) | inferred |
| 160 | 0x4d94b0 | (ram, 0xa85568, 4) = phi((ram, 0xa85568, 4), (ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (ram, 0xa85568, 4) | inferred |
| 161 | 0x4d94b0 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 162 | 0x4d94b0 | (ram, 0xa85574, 4) = phi((ram, 0xa85574, 4), (ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (ram, 0xa85574, 4) | inferred |
| 163 | 0x4d94b0 | (ram, 0xa85578, 4) = phi((ram, 0xa85578, 4), (ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (ram, 0xa85578, 4) | inferred |
| 164 | 0x4d94b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 165 | 0x4d94b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 166 | 0x4d94b0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 167 | 0x4d94c4 | (ram, 0x326000, 8)((register, 0x4000, 8), (ram, 0xa85574, 4), (register, 0x4010, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x10000117, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (ram, 0xa85574, 4), (reg... | inferred |
| 168 | 0x4d94c4 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0xe9, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0xe9, 4) | inferred |
| 169 | 0x4d94c4 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0xe9, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0xe9, 4) | inferred |
| 170 | 0x4d94c4 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0xe9, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0xe9, 4) | inferred |
| 171 | 0x4d94c4 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0xe9, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0xe9, 4) | inferred |
| 172 | 0x4d94c4 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0xe9, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0xe9, 4) | inferred |
| 173 | 0x4d94c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 174 | 0x4d94c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 175 | 0x4d94c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe9, 4) | inferred |
| 176 | 0x4d94c4 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 177 | 0x4d94d8 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 178 | 0x4d94dc | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x4d94e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 180 | 0x4d94e0 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 181 | 0x4d94e0 | (unique, 0x10000148, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000148, 4) | (ram, 0xd9b328, 4) | inferred |
| 182 | 0x4d94e0 | (unique, 0x10000150, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000150, 4) | (ram, 0xd9b32c, 4) | inferred |
| 183 | 0x4d94e4 | (unique, 0x100000db, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (unique, 0x100000db, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 184 | 0x4d94e8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 185 | 0x4d94ec | (register, 0x5000, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5000, 4) | (unique, 0x26500, 4) | inferred |
| 186 | 0x4d94f0 | (register, 0x5020, 4) = float_mult((unique, 0x100000db, 4), (const, 0x431b0000, 4)) | (register, 0x5020, 4) | (unique, 0x100000db, 4), (const, 0x431b0000, 4) | inferred |
| 187 | 0x4d94f8 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 188 | 0x4d94f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 189 | 0x4d94f8 | (unique, 0x34700, 4) = phi((unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000144, 4), (unique, 0x10000148, 4), (unique, 0x34700, 4) | inferred |
| 190 | 0x4d94f8 | (register, 0x5000, 4) = phi((unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x10000150, 4)) | (register, 0x5000, 4) | (unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x100001... | inferred |
| 191 | 0x4d94f8 | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x122, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x122, 4) | inferred |
| 192 | 0x4d94f8 | (ram, 0xa85564, 4) = phi((ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (ram, 0xa85564, 4), (ram, 0xa85564, 4) | inferred |
| 193 | 0x4d94f8 | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x122, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x122, 4) | inferred |
| 194 | 0x4d94f8 | (ram, 0xa85568, 4) = phi((ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (ram, 0xa85568, 4), (ram, 0xa85568, 4) | inferred |
| 195 | 0x4d94f8 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x122, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x122, 4) | inferred |
| 196 | 0x4d94f8 | (ram, 0xa8556c, 1) = phi((ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (ram, 0xa8556c, 1), (ram, 0xa8556c, 1) | inferred |
| 197 | 0x4d94f8 | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x122, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x122, 4) | inferred |
| 198 | 0x4d94f8 | (ram, 0xa85574, 4) = phi((ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (ram, 0xa85574, 4), (ram, 0xa85574, 4) | inferred |
| 199 | 0x4d94f8 | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x122, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x122, 4) | inferred |
| 200 | 0x4d94f8 | (ram, 0xa85578, 4) = phi((ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (ram, 0xa85578, 4), (ram, 0xa85578, 4) | inferred |
| 201 | 0x4d94f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 202 | 0x4d94f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 203 | 0x4d94f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x122, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x122, 4) | inferred |
| 204 | 0x4d94f8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 205 | 0x4d94f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x122, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x122, 4) | inferred |
| 206 | 0x4d94f8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 207 | 0x4d94fc | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 208 | 0x4d94fc | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |
| 209 | 0x4d94fc | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 210 | 0x4d94fc | (ram, 0xa85574, 4) = copy((ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4) | inferred |
| 211 | 0x4d94fc | (ram, 0xa85578, 4) = copy((ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4) | inferred |
| 212 | 0x4d94fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 213 | 0x4d94fc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 214 | 0x4d94fc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 215 | 0x4d950c | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x4d950c | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 217 | 0x4d950c | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |
| 218 | 0x4d950c | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 219 | 0x4d950c | (ram, 0xa85574, 4) = copy((ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4) | inferred |
| 220 | 0x4d950c | (ram, 0xa85578, 4) = copy((ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4) | inferred |
| 221 | 0x4d950c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 222 | 0x4d950c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 223 | 0x4d950c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 224 | 0x4d950c | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 225 | 0x4d950c | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |
| 226 | 0x4d950c | (ram, 0xa8556c, 1) = copy((const, 0x0, 1)) | (ram, 0xa8556c, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x4d950c | (ram, 0xa85574, 4) = copy((ram, 0xa85574, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4) | inferred |
| 228 | 0x4d950c | (ram, 0xa85578, 4) = copy((ram, 0xa85578, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4) | inferred |
| 229 | 0x4d950c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 230 | 0x4d950c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 231 | 0x4d950c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 232 | 0x4d950c | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x4d9530 | (register, 0x107, 1) = int_sless((ram, 0xd9b328, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b328, 4), (const, 0x0, 4) | inferred |
| 234 | 0x4d9538 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 235 | 0x4d9538 | (unique, 0x34700, 4) = (ram, 0xd9b328, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b328, 4), (const, 0x1, 4) | exact |
| 236 | 0x4d9538 | (unique, 0x34700, 4) = phi((unique, 0x1000013c, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000013c, 4), (unique, 0x34700, 4) | inferred |
| 237 | 0x4d9538 | (unique, 0x1000013c, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x1000013c, 4) | (ram, 0xd9b328, 4) | inferred |
| 238 | 0x4d954c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000010f, 8), (unique, 0x100000ef, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000010f, 8), (unique, 0x100000ef, 8) | inferred |
| 239 | 0x4d954c | (ram, 0xa85564, 4) = indirect((ram, 0xa85564, 4), (const, 0x199, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4), (const, 0x199, 4) | inferred |
| 240 | 0x4d954c | (ram, 0xa85568, 4) = indirect((ram, 0xa85568, 4), (const, 0x199, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4), (const, 0x199, 4) | inferred |
| 241 | 0x4d954c | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x199, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x199, 4) | inferred |
| 242 | 0x4d954c | (ram, 0xa85574, 4) = indirect((ram, 0xa85574, 4), (const, 0x199, 4)) | (ram, 0xa85574, 4) | (ram, 0xa85574, 4), (const, 0x199, 4) | inferred |
| 243 | 0x4d954c | (ram, 0xa85578, 4) = indirect((ram, 0xa85578, 4), (const, 0x199, 4)) | (ram, 0xa85578, 4) | (ram, 0xa85578, 4), (const, 0x199, 4) | inferred |
| 244 | 0x4d954c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 245 | 0x4d954c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x199, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x199, 4) | inferred |
| 246 | 0x4d954c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x199, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x199, 4) | inferred |
| 247 | 0x4d954c | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa8556c, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xa8556c, 8) | inferred |
| 248 | 0x4d954c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 249 | 0x4d9558 | branch((ram, 0x4d94f8, 1)) |  | (ram, 0x4d94f8, 1) | inferred |
| 250 | 0x4d9558 | (unique, 0x10000144, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000144, 4) | (unique, 0x34700, 4) | inferred |
| 251 | 0x4d9558 | (unique, 0x1000014c, 4) = copy((unique, 0x10000138, 4)) | (unique, 0x1000014c, 4) | (unique, 0x10000138, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4d932c\n0x4d935c"]
    BB1["Block 1\n0x4d9360\n0x4d9370"]
    BB2["Block 2\n0x4d946c\n0x4d950c"]
    BB3["Block 3\n0x4d9374\n0x4d9438"]
    BB4["Block 4\n0x4d947c\n0x4d9488"]
    BB5["Block 5\n0x4d948c\n0x4d94ac"]
    BB6["Block 6\n0x4d9510\n0x4d9538"]
    BB7["Block 7\n0x4d9538\n0x4d9538"]
    BB8["Block 8\n0x4d9538\n0x4d9558"]
    BB9["Block 9\n0x4d943c\n0x4d9468"]
    BB10["Block 10\n0x4d94b0\n0x4d94e0"]
    BB11["Block 11\n0x4d94e0\n0x4d94e0"]
    BB12["Block 12\n0x4d94f8\n0x4d950c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d932c | 0x4d935c | 0 | 2 |
| 1 | 0x4d9360 | 0x4d9370 | 1 | 2 |
| 2 | 0x4d946c | 0x4d950c | 2 | 0 |
| 3 | 0x4d9374 | 0x4d9438 | 1 | 2 |
| 4 | 0x4d947c | 0x4d9488 | 1 | 2 |
| 5 | 0x4d948c | 0x4d94ac | 1 | 1 |
| 6 | 0x4d9510 | 0x4d9538 | 1 | 2 |
| 7 | 0x4d9538 | 0x4d9538 | 1 | 1 |
| 8 | 0x4d9538 | 0x4d9558 | 2 | 1 |
| 9 | 0x4d943c | 0x4d9468 | 1 | 1 |
| 10 | 0x4d94b0 | 0x4d94e0 | 2 | 2 |
| 11 | 0x4d94e0 | 0x4d94e0 | 1 | 1 |
| 12 | 0x4d94f8 | 0x4d950c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d932c\n0x4d935f"]
    BB1["Block 1\n0x4d9360\n0x4d9373"]
    BB2["Block 2\n0x4d9374\n0x4d943b"]
    BB3["Block 3\n0x4d943c\n0x4d946b"]
    BB4["Block 4\n0x4d946c\n0x4d947b"]
    BB5["Block 5\n0x4d947c\n0x4d948b"]
    BB6["Block 6\n0x4d948c\n0x4d94af"]
    BB7["Block 7\n0x4d94b0\n0x4d94f7"]
    BB8["Block 8\n0x4d94f8\n0x4d94fb"]
    BB9["Block 9\n0x4d94fc\n0x4d950f"]
    BB10["Block 10\n0x4d9510\n0x4d955b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d932c | 0x4d935f | 13 |
| 1 | 0x4d9360 | 0x4d9373 | 5 |
| 2 | 0x4d9374 | 0x4d943b | 50 |
| 3 | 0x4d943c | 0x4d946b | 12 |
| 4 | 0x4d946c | 0x4d947b | 4 |
| 5 | 0x4d947c | 0x4d948b | 4 |
| 6 | 0x4d948c | 0x4d94af | 9 |
| 7 | 0x4d94b0 | 0x4d94f7 | 18 |
| 8 | 0x4d94f8 | 0x4d94fb | 1 |
| 9 | 0x4d94fc | 0x4d950f | 5 |
| 10 | 0x4d9510 | 0x4d955b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 9 |
| 3 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x326000, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |

## Call Graph

```mermaid
flowchart LR
    PrintMessages["PrintMessages"]
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> PrintMessages
    SetScale_callee["SetScale"]
    PrintMessages -->|"call"| SetScale_callee
    SetProportional_callee["SetProportional"]
    PrintMessages -->|"call"| SetProportional_callee
    SetBackground_callee["SetBackground"]
    PrintMessages -->|"call"| SetBackground_callee
    SetCentreSize_callee["SetCentreSize"]
    PrintMessages -->|"call"| SetCentreSize_callee
    SetOrientation_callee["SetOrientation"]
    PrintMessages -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    PrintMessages -->|"call"| SetFontStyle_callee
    GetRGBA_callee["GetRGBA"]
    PrintMessages -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    PrintMessages -->|"call"| SetColor_callee
    SetEdge_callee["SetEdge"]
    PrintMessages -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    PrintMessages -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    PrintMessages -->|"call"| SetDropColor_callee
    Get_callee["Get"]
    PrintMessages -->|"call"| Get_callee
    Get_callee["Get"]
    PrintMessages -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    PrintMessages -->|"call"| InsertNumberInString_callee
    PrintString_callee["PrintString"]
    PrintMessages -->|"call"| PrintString_callee
    Get_callee["Get"]
    PrintMessages -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrintMessages` | `CGarages` | `0x323cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CFont` | `0x320440` | `0x4d939c` | No | Yes | SetScale |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4d93a4` | No | Yes | SetProportional |
| `SetBackground` | `CFont` | `0x31f520` | `0x4d93b0` | No | Yes | SetBackground |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4d93d4` | No | Yes | SetCentreSize |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4d93dc` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4d93e4` | No | Yes | SetFontStyle |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x4d93f8` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4d9400` | No | Yes | SetColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x4d9408` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4d9420` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4d9428` | No | Yes | SetDropColor |
| `Get` | `CText` | `0x319730` | `0x4d944c` | No | Yes | Get |
| `Get` | `CText` | `0x319730` | `0x4d949c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x4d94c4` | No | Yes | InsertNumberInString |
| `PrintString` | `CFont` | `0x329bc0` | `0x4d94f8` | No | Yes | PrintString |
| `Get` | `CText` | `0x319730` | `0x4d954c` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f18` | — | — | DATA | No | Yes |
| `0x323cdc` | CGarages::PrintMessages | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872038` | — | — | INDIRECTION | No | Yes |
| `0x8b61a8` | — | — | DATA | No | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

