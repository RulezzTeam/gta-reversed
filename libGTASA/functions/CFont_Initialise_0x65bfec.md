# Function: `Initialise`

> **Qualified Name:** `CFont::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65bfec` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x65bfec` .. `0x65c1c7` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1691
DWARF DIE: c2fef2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65bfec
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSpecialLanguages @ 0x31d260 | CFont
 * CALLEE: AddJapaneseTexture @ 0x31b530 | CFont
 * CALLEE: AddRussianTexture @ 0x326e00 | CFont
 * CALLEE: AddEFIGSFont @ 0x32a0c0 | CFont
 * CALLEE: LoadFontValues @ 0x327bb0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetSlantRefPoint @ 0x32de40 | CFont
 * CALLEE: SetSlant @ 0x324450 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetBackgroundColor @ 0x3220a0 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetAlphaFade @ 0x32b930 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Init_overlay.cpp:1691
   DWARF DIE: c2fef2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::Initialise(void)

{
  int32 index;
  CRGBA aCStack_28 [2];
  CRGBA aCStack_18 [2];
  
                    /* Unresolved local var: int32 fontTxdId@[???] */
  ClearSpecialLanguages();
  IsInitialized = true;
  if (FrontEndMenuManager.m_PrefsLanguage == '\x05') {
    AddRussianTexture();
  }
  else if (FrontEndMenuManager.m_PrefsLanguage == '\x06') {
    AddJapaneseTexture();
  }
  else {
    AddEFIGSFont();
  }
  LoadFontValues();
  SetScale((float)(float16)ZEXT816(0x3f800000));
  SetSlantRefPoint((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth),
                   (float)(float16)ZEXT816(0));
  SetSlant((float)(float16)ZEXT816(0));
  CRGBA::CRGBA(aCStack_18,0xff,0xff,0xff,'\0');
  SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -8));
  SetOrientation('\x01');
  SetJustify('\0');
  SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  SetBackground('\0','\0');
  CRGBA::CRGBA(aCStack_28,0x80,0x80,0x80,0x80);
  SetBackgroundColor((RwRGBA)SUB84(aCStack_28,0));
  SetProportional('\x01');
  SetFontStyle('\0');
  SetRightJustifyWrap((float)(float16)ZEXT816(0));
  SetAlphaFade((float)(float16)ZEXT416(0x437f0000));
  SetDropShadowPosition('\0');
  index = CTxdStore::AddTxdSlot("ps2btns","txd",false);
  CTxdStore::LoadTxd(index,"MODELS\\PCBTNS.TXD");
  CTxdStore::AddRef(index);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  CSprite2d::SetTexture(PS2Sprite + 1,"up","upA");
  CSprite2d::SetTexture(PS2Sprite + 2,"down","downA");
  CSprite2d::SetTexture(PS2Sprite + 3,"left","leftA");
  CSprite2d::SetTexture(PS2Sprite + 4,"right","rightA");
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65bff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65bffc` | **CALL** | `` | `(ram, 0x31d260, 8)` | Direct function call |
| 2 | `0x65bffc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65bffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65bffc` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65c018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1de88, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 6 | `0x65c01c` | **COPY** | `(ram, 0xde1774, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x65c020` | **CBRANCH** | `` | `(ram, 0x65c034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x65c024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1de88, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 9 | `0x65c028` | **CBRANCH** | `` | `(ram, 0x65c03c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x65c02c` | **CALL** | `` | `(ram, 0x31b530, 8)` | Direct function call |
| 11 | `0x65c02c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65c02c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65c02c` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65c030` | **BRANCH** | `` | `(ram, 0x65c040, 1)` | Unconditional jump to target address |
| 15 | `0x65c034` | **CALL** | `` | `(ram, 0x326e00, 8)` | Direct function call |
| 16 | `0x65c034` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65c034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65c034` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65c038` | **BRANCH** | `` | `(ram, 0x65c040, 1)` | Unconditional jump to target address |
| 20 | `0x65c03c` | **CALL** | `` | `(ram, 0x32a0c0, 8)` | Direct function call |
| 21 | `0x65c03c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65c03c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65c03c` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65c040` | **CALL** | `` | `(ram, 0x327bb0, 8)` | Direct function call |
| 25 | `0x65c040` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65c040` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x65c040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65c040` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x65c040` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65c040` | **MULTIEQUAL** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x65c044` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 32 | `0x65c048` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 33 | `0x65c048` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000280, 16)` | P-code operation |
| 34 | `0x65c048` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65c048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65c048` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65c048` | **CAST** | `(unique, 0x10000280, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 38 | `0x65c054` | **INT_ZEXT** | `(register, 0x5020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 39 | `0x65c05c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 40 | `0x65c05c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000290, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x65c05c` | **CAST** | `(unique, 0x10000290, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 42 | `0x65c060` | **CALL** | `` | `(ram, 0x32de40, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)` | Direct function call |
| 43 | `0x65c060` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000294, 16)` | P-code operation |
| 44 | `0x65c060` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100002a4, 16)` | P-code operation |
| 45 | `0x65c060` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65c060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65c060` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65c060` | **CAST** | `(unique, 0x10000294, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 49 | `0x65c060` | **CAST** | `(unique, 0x100002a4, 16)` | `(register, 0x5020, 16)` | Type cast without changing bit representation |
| 50 | `0x65c064` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 51 | `0x65c068` | **CALL** | `` | `(ram, 0x324450, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 52 | `0x65c068` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002b4, 16)` | P-code operation |
| 53 | `0x65c068` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65c068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65c068` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65c068` | **CAST** | `(unique, 0x100002b4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 57 | `0x65c06c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65c080` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 59 | `0x65c080` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65c080` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65c080` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65c084` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000174, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 63 | `0x65c088` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x100002c4, 4)` | Direct function call |
| 64 | `0x65c088` | **SUBPIECE** | `(unique, 0x10000174, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x65c088` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65c088` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65c088` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65c088` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 69 | `0x65c090` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 70 | `0x65c090` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65c090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65c090` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65c098` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 74 | `0x65c098` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65c098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65c098` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65c0a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 78 | `0x65c0a0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002c8, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x65c0a0` | **CAST** | `(unique, 0x100002c8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 80 | `0x65c0a4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 81 | `0x65c0a4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002cc, 16)` | P-code operation |
| 82 | `0x65c0a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65c0a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65c0a4` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65c0a4` | **CAST** | `(unique, 0x100002cc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 86 | `0x65c0ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 87 | `0x65c0ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002dc, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x65c0ac` | **CAST** | `(unique, 0x100002dc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 89 | `0x65c0b0` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 90 | `0x65c0b0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002e0, 16)` | P-code operation |
| 91 | `0x65c0b0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65c0b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65c0b0` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65c0b0` | **CAST** | `(unique, 0x100002e0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 95 | `0x65c0bc` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 96 | `0x65c0bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65c0bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65c0bc` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65c0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65c0d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x80, 1), (const, 0...` | Direct function call |
| 101 | `0x65c0d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65c0d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65c0d4` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65c0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x65c0dc` | **CALL** | `` | `(ram, 0x3220a0, 8), (register, 0x4000, 4)` | Direct function call |
| 106 | `0x65c0dc` | **SUBPIECE** | `(unique, 0x100002f0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x65c0dc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65c0dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65c0dc` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65c0dc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| 111 | `0x65c0e4` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 112 | `0x65c0e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65c0e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65c0e4` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65c0ec` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 116 | `0x65c0ec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65c0ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65c0ec` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65c0f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 120 | `0x65c0f4` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 121 | `0x65c0f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002f4, 16)` | P-code operation |
| 122 | `0x65c0f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65c0f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65c0f4` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65c0f4` | **CAST** | `(unique, 0x100002f4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 126 | `0x65c0fc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x437f0000, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x65c100` | **CALL** | `` | `(ram, 0x32b930, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 128 | `0x65c100` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000304, 16)` | P-code operation |
| 129 | `0x65c100` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65c100` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65c100` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65c100` | **CAST** | `(unique, 0x10000304, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 133 | `0x65c108` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 134 | `0x65c108` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65c108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65c108` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65c120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x100001d0, 8), (unique, 0x100001b8, 8),...` | Direct function call |
| 138 | `0x65c120` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65c120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65c120` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x65c120` | **COPY** | `(unique, 0x100001b8, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 142 | `0x65c120` | **COPY** | `(unique, 0x100001d0, 8)` | `(const, 0x859aa2, 8)` | Direct copy/assignment of a value |
| 143 | `0x65c130` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100001d8, 8)` | Direct function call |
| 144 | `0x65c130` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65c130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65c130` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65c130` | **COPY** | `(unique, 0x100001d8, 8)` | `(const, 0x859aaa, 8)` | Direct copy/assignment of a value |
| 148 | `0x65c138` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 149 | `0x65c138` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65c138` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65c138` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65c13c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 153 | `0x65c13c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65c13c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65c13c` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65c148` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 157 | `0x65c148` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65c148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65c148` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65c168` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000208, 8), (unique, 0x100001c8, 8),...` | Direct function call |
| 161 | `0x65c168` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65c168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65c168` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65c168` | **COPY** | `(unique, 0x100001c8, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 165 | `0x65c168` | **COPY** | `(unique, 0x100001e0, 8)` | `(const, 0x859abc, 8)` | Direct copy/assignment of a value |
| 166 | `0x65c168` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x65c168` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x65c180` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000218, 8), (unique, 0x100001c0, 8),...` | Direct function call |
| 169 | `0x65c180` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65c180` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65c180` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65c180` | **COPY** | `(unique, 0x100001c0, 8)` | `(const, 0x8590ae, 8)` | Direct copy/assignment of a value |
| 173 | `0x65c180` | **COPY** | `(unique, 0x100001e8, 8)` | `(const, 0x859ac0, 8)` | Direct copy/assignment of a value |
| 174 | `0x65c180` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x65c180` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x65c198` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000228, 8), (unique, 0x100001a8, 8),...` | Direct function call |
| 177 | `0x65c198` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65c198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65c198` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65c198` | **COPY** | `(unique, 0x100001a8, 8)` | `(const, 0x83669b, 8)` | Direct copy/assignment of a value |
| 181 | `0x65c198` | **COPY** | `(unique, 0x100001f0, 8)` | `(const, 0x859ac6, 8)` | Direct copy/assignment of a value |
| 182 | `0x65c198` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x65c198` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x65c1b0` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000238, 8), (unique, 0x100001b0, 8),...` | Direct function call |
| 185 | `0x65c1b0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65c1b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65c1b0` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65c1b0` | **COPY** | `(unique, 0x100001b0, 8)` | `(const, 0x8366a5, 8)` | Direct copy/assignment of a value |
| 189 | `0x65c1b0` | **COPY** | `(unique, 0x100001f8, 8)` | `(const, 0x859acc, 8)` | Direct copy/assignment of a value |
| 190 | `0x65c1b0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x65c1b0` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x65c1b4` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 193 | `0x65c1b4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65c1b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65c1b4` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65c1c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x65c1c4` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 198 | `0x65c1c4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 199 | `0x65c1c4` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 221 | 241 | 20 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 407 | Edges: 406

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65bfec | — |
| block_1 | BlockNode | B1 | 0x65c034 | — |
| block_2 | BlockNode | B2 | 0x65c024 | — |
| block_3 | BlockNode | B3 | 0x65c03c | — |
| block_4 | BlockNode | B4 | 0x65c02c | — |
| block_5 | BlockNode | B5 | 0x65c040 | — |
| stmt_0 | StmtNode | assignment | 0x65bff8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x65bffc | 1 |
| expr_3 | ExprNode | None (ram, 0x31d260, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65bffc | 2 |
| expr_5 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65bffc | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65bffc | 4 |
| expr_9 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65c018 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xd1de88, 1), (const, 0x5, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x65c01c | 6 |
| expr_13 | ExprNode | (ram, 0xde1774, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x65c020 | 7 |
| expr_15 | ExprNode | None (ram, 0x65c034, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x65c024 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xd1de88, 1), (const, 0x6, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x65c028 | 9 |
| expr_19 | ExprNode | None (ram, 0x65c03c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x65c02c | 10 |
| expr_21 | ExprNode | None (ram, 0x31b530, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65c02c | 11 |
| expr_23 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65c02c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65c02c | 13 |
| expr_27 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x65c030 | 14 |
| expr_29 | ExprNode | None (ram, 0x65c040, 1) | — | — |
| stmt_30 | StmtNode | call | 0x65c034 | 15 |
| expr_31 | ExprNode | None (ram, 0x326e00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65c034 | 16 |
| expr_33 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x16f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65c034 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65c034 | 18 |
| expr_37 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x16f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x65c038 | 19 |
| expr_39 | ExprNode | None (ram, 0x65c040, 1) | — | — |
| stmt_40 | StmtNode | call | 0x65c03c | 20 |
| expr_41 | ExprNode | None (ram, 0x32a0c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65c03c | 21 |
| expr_43 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x16d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65c03c | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65c03c | 23 |
| expr_47 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x16d, 4) | — | — |
| stmt_48 | StmtNode | call | 0x65c040 | 24 |
| expr_49 | ExprNode | None (ram, 0x327bb0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65c040 | 25 |
| expr_51 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65c040 | 26 |
| expr_53 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x65c040 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65c040 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65c040 | 29 |
| expr_59 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65c040 | 30 |
| expr_61 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x65c044 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x65c048 | 32 |
| expr_65 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65c048 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000280, 16) | — | — |
| stmt_68 | StmtNode | assignment | 0x65c048 | 34 |
| expr_69 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65c048 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65c048 | 36 |
| expr_73 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65c048 | 37 |
| expr_75 | ExprNode | (unique, 0x10000280, 16) (register, 0x5000, 16) | — | — |
| stmt_76 | StmtNode | assignment | 0x65c054 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 16) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65c05c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65c05c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 16) (unique, 0x10000290, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65c05c | 41 |
| expr_83 | ExprNode | (unique, 0x10000290, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x65c060 | 42 |
| expr_85 | ExprNode | None (ram, 0x32de40, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65c060 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000294, 16) | — | — |
| stmt_88 | StmtNode | assignment | 0x65c060 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100002a4, 16) | — | — |
| stmt_90 | StmtNode | assignment | 0x65c060 | 45 |
| expr_91 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65c060 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65c060 | 47 |
| expr_95 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65c060 | 48 |
| expr_97 | ExprNode | (unique, 0x10000294, 16) (register, 0x5000, 16) | — | — |
| stmt_98 | StmtNode | assignment | 0x65c060 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a4, 16) (register, 0x5020, 16) | — | — |
| stmt_100 | StmtNode | assignment | 0x65c064 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x65c068 | 51 |
| expr_103 | ExprNode | None (ram, 0x324450, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65c068 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002b4, 16) | — | — |
| stmt_106 | StmtNode | assignment | 0x65c068 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65c068 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65c068 | 55 |
| expr_111 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65c068 | 56 |
| expr_113 | ExprNode | (unique, 0x100002b4, 16) (register, 0x5000, 16) | — | — |
| stmt_114 | StmtNode | assignment | 0x65c06c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x65c080 | 58 |
| expr_117 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_118 | StmtNode | assignment | 0x65c080 | 59 |
| expr_119 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65c080 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65c080 | 61 |
| expr_123 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x6d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65c084 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (unique, 0x10000174, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_126 | StmtNode | call | 0x65c088 | 63 |
| expr_127 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x100002c4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65c088 | 64 |
| expr_129 | ExprNode | (unique, 0x10000174, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65c088 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65c088 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x70, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65c088 | 67 |
| expr_135 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x70, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65c088 | 68 |
| expr_137 | ExprNode | (unique, 0x100002c4, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x65c090 | 69 |
| expr_139 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x65c090 | 70 |
| expr_141 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65c090 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65c090 | 72 |
| expr_145 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | call | 0x65c098 | 73 |
| expr_147 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x65c098 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65c098 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65c098 | 76 |
| expr_153 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65c0a0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65c0a0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 16) (unique, 0x100002c8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65c0a0 | 79 |
| expr_159 | ExprNode | (unique, 0x100002c8, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | call | 0x65c0a4 | 80 |
| expr_161 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65c0a4 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002cc, 16) | — | — |
| stmt_164 | StmtNode | assignment | 0x65c0a4 | 82 |
| expr_165 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65c0a4 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65c0a4 | 84 |
| expr_169 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65c0a4 | 85 |
| expr_171 | ExprNode | (unique, 0x100002cc, 16) (register, 0x5000, 16) | — | — |
| stmt_172 | StmtNode | assignment | 0x65c0ac | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65c0ac | 87 |
| expr_175 | ExprNode | (register, 0x5000, 16) (unique, 0x100002dc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65c0ac | 88 |
| expr_177 | ExprNode | (unique, 0x100002dc, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x65c0b0 | 89 |
| expr_179 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65c0b0 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002e0, 16) | — | — |
| stmt_182 | StmtNode | assignment | 0x65c0b0 | 91 |
| expr_183 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x91, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65c0b0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x91, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65c0b0 | 93 |
| expr_187 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65c0b0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e0, 16) (register, 0x5000, 16) | — | — |
| stmt_190 | StmtNode | call | 0x65c0bc | 95 |
| expr_191 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x65c0bc | 96 |
| expr_193 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x97, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65c0bc | 97 |
| expr_195 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65c0bc | 98 |
| expr_197 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65c0c0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x65c0d4 | 100 |
| expr_201 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x80, 1), (const, 0x80... | — | — |
| stmt_202 | StmtNode | assignment | 0x65c0d4 | 101 |
| expr_203 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xa4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65c0d4 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65c0d4 | 103 |
| expr_207 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xa4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65c0d8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x65c0dc | 105 |
| expr_211 | ExprNode | None (ram, 0x3220a0, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65c0dc | 106 |
| expr_213 | ExprNode | (unique, 0x100002f0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65c0dc | 107 |
| expr_215 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65c0dc | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x65c0dc | 109 |
| expr_219 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65c0dc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (unique, 0x100002f0, 4) | — | — |
| stmt_222 | StmtNode | call | 0x65c0e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x65c0e4 | 112 |
| expr_225 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65c0e4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65c0e4 | 114 |
| expr_229 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xb0, 4) | — | — |
| stmt_230 | StmtNode | call | 0x65c0ec | 115 |
| expr_231 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x65c0ec | 116 |
| expr_233 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xb4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65c0ec | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65c0ec | 118 |
| expr_237 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xb4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65c0f0 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x65c0f4 | 120 |
| expr_241 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65c0f4 | 121 |
| expr_243 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100002f4, 16) | — | — |
| stmt_244 | StmtNode | assignment | 0x65c0f4 | 122 |
| expr_245 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65c0f4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65c0f4 | 124 |
| expr_249 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65c0f4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002f4, 16) (register, 0x5000, 16) | — | — |
| stmt_252 | StmtNode | assignment | 0x65c0fc | 126 |
| expr_253 | ExprNode | (register, 0x5000, 16) (const, 0x437f0000, 4) | — | — |
| stmt_254 | StmtNode | call | 0x65c100 | 127 |
| expr_255 | ExprNode | None (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65c100 | 128 |
| expr_257 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000304, 16) | — | — |
| stmt_258 | StmtNode | assignment | 0x65c100 | 129 |
| expr_259 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xc5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65c100 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65c100 | 131 |
| expr_263 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xc5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65c100 | 132 |
| expr_265 | ExprNode | (unique, 0x10000304, 16) (register, 0x5000, 16) | — | — |
| stmt_266 | StmtNode | call | 0x65c108 | 133 |
| expr_267 | ExprNode | None (ram, 0x32a750, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x65c108 | 134 |
| expr_269 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65c108 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65c108 | 136 |
| expr_273 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xc9, 4) | — | — |
| stmt_274 | StmtNode | call | 0x65c120 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x100001d0, 8), (unique, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x65c120 | 138 |
| expr_277 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xdd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65c120 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65c120 | 140 |
| expr_281 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xdd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x65c120 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b8, 8) (const, 0x85451f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x65c120 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d0, 8) (const, 0x859aa2, 8) | — | — |
| stmt_286 | StmtNode | call | 0x65c130 | 143 |
| expr_287 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x65c130 | 144 |
| expr_289 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xe8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65c130 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65c130 | 146 |
| expr_293 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xe8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65c130 | 147 |
| expr_295 | ExprNode | (unique, 0x100001d8, 8) (const, 0x859aaa, 8) | — | — |
| stmt_296 | StmtNode | call | 0x65c138 | 148 |
| expr_297 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65c138 | 149 |
| expr_299 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xeb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65c138 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65c138 | 151 |
| expr_303 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xeb, 4) | — | — |
| stmt_304 | StmtNode | call | 0x65c13c | 152 |
| expr_305 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65c13c | 153 |
| expr_307 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xed, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65c13c | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65c13c | 155 |
| expr_311 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xed, 4) | — | — |
| stmt_312 | StmtNode | call | 0x65c148 | 156 |
| expr_313 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x65c148 | 157 |
| expr_315 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0xf1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65c148 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65c148 | 159 |
| expr_319 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0xf1, 4) | — | — |
| stmt_320 | StmtNode | call | 0x65c168 | 160 |
| expr_321 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000208, 8), (unique, 0x100001c8, 8), (u... | — | — |
| stmt_322 | StmtNode | assignment | 0x65c168 | 161 |
| expr_323 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x10d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65c168 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65c168 | 163 |
| expr_327 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x10d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65c168 | 164 |
| expr_329 | ExprNode | (unique, 0x100001c8, 8) (const, 0x8590b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x65c168 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e0, 8) (const, 0x859abc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x65c168 | 166 |
| expr_333 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x65c168 | 167 |
| expr_335 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_336 | StmtNode | call | 0x65c180 | 168 |
| expr_337 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000218, 8), (unique, 0x100001c0, 8), (u... | — | — |
| stmt_338 | StmtNode | assignment | 0x65c180 | 169 |
| expr_339 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x126, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65c180 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x126, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65c180 | 171 |
| expr_343 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x126, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65c180 | 172 |
| expr_345 | ExprNode | (unique, 0x100001c0, 8) (const, 0x8590ae, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x65c180 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e8, 8) (const, 0x859ac0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65c180 | 174 |
| expr_349 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x65c180 | 175 |
| expr_351 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_352 | StmtNode | call | 0x65c198 | 176 |
| expr_353 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000228, 8), (unique, 0x100001a8, 8), (u... | — | — |
| stmt_354 | StmtNode | assignment | 0x65c198 | 177 |
| expr_355 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x13f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65c198 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65c198 | 179 |
| expr_359 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x13f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65c198 | 180 |
| expr_361 | ExprNode | (unique, 0x100001a8, 8) (const, 0x83669b, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x65c198 | 181 |
| expr_363 | ExprNode | (unique, 0x100001f0, 8) (const, 0x859ac6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x65c198 | 182 |
| expr_365 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65c198 | 183 |
| expr_367 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_368 | StmtNode | call | 0x65c1b0 | 184 |
| expr_369 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000238, 8), (unique, 0x100001b0, 8), (u... | — | — |
| stmt_370 | StmtNode | assignment | 0x65c1b0 | 185 |
| expr_371 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x158, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65c1b0 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x158, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65c1b0 | 187 |
| expr_375 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x158, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65c1b0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001b0, 8) (const, 0x8366a5, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x65c1b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100001f8, 8) (const, 0x859acc, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x65c1b0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x65c1b0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_384 | StmtNode | call | 0x65c1b4 | 192 |
| expr_385 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x65c1b4 | 193 |
| expr_387 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x15a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65c1b4 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65c1b4 | 195 |
| expr_391 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x15a, 4) | — | — |
| stmt_392 | StmtNode | return | 0x65c1c4 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65c1c4 | 197 |
| expr_395 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x65c1c4 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65c1c4 | 199 |
| expr_399 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65bff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x65bffc | (ram, 0x31d260, 8)() |  | (ram, 0x31d260, 8) | inferred |
| 2 | 0x65bffc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x11, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x11, 4) | inferred |
| 3 | 0x65bffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11, 4) | inferred |
| 4 | 0x65bffc | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x11, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x11, 4) | inferred |
| 5 | 0x65c018 | (register, 0x108, 1) = int_equal((ram, 0xd1de88, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (ram, 0xd1de88, 1), (const, 0x5, 1) | inferred |
| 6 | 0x65c01c | (ram, 0xde1774, 1) = copy((const, 0x1, 1)) | (ram, 0xde1774, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x65c020 | if ((register, 0x108, 1)) goto (ram, 0x65c034, 1) |  | (ram, 0x65c034, 1), (register, 0x108, 1) | inferred |
| 8 | 0x65c024 | (register, 0x108, 1) = int_equal((ram, 0xd1de88, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (ram, 0xd1de88, 1), (const, 0x6, 1) | inferred |
| 9 | 0x65c028 | if ((register, 0x108, 1)) goto (ram, 0x65c03c, 1) |  | (ram, 0x65c03c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x65c02c | (ram, 0x31b530, 8)() |  | (ram, 0x31b530, 8) | inferred |
| 11 | 0x65c02c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x37, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x37, 4) | inferred |
| 12 | 0x65c02c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37, 4) | inferred |
| 13 | 0x65c02c | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x37, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x37, 4) | inferred |
| 14 | 0x65c030 | branch((ram, 0x65c040, 1)) |  | (ram, 0x65c040, 1) | inferred |
| 15 | 0x65c034 | (ram, 0x326e00, 8)() |  | (ram, 0x326e00, 8) | inferred |
| 16 | 0x65c034 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x16f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x16f, 4) | inferred |
| 17 | 0x65c034 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16f, 4) | inferred |
| 18 | 0x65c034 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x16f, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x16f, 4) | inferred |
| 19 | 0x65c038 | branch((ram, 0x65c040, 1)) |  | (ram, 0x65c040, 1) | inferred |
| 20 | 0x65c03c | (ram, 0x32a0c0, 8)() |  | (ram, 0x32a0c0, 8) | inferred |
| 21 | 0x65c03c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x16d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x16d, 4) | inferred |
| 22 | 0x65c03c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 23 | 0x65c03c | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x16d, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x16d, 4) | inferred |
| 24 | 0x65c040 | (ram, 0x327bb0, 8)() |  | (ram, 0x327bb0, 8) | inferred |
| 25 | 0x65c040 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3a, 4) | inferred |
| 26 | 0x65c040 | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 27 | 0x65c040 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a, 4) | inferred |
| 28 | 0x65c040 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 29 | 0x65c040 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x3a, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x3a, 4) | inferred |
| 30 | 0x65c040 | (ram, 0xde1774, 1) = phi((ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1) | inferred |
| 31 | 0x65c044 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 32 | 0x65c048 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 33 | 0x65c048 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000280, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000280, 16) | inferred |
| 34 | 0x65c048 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x41, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x41, 4) | inferred |
| 35 | 0x65c048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x41, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x41, 4) | inferred |
| 36 | 0x65c048 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x41, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x41, 4) | inferred |
| 37 | 0x65c048 | (unique, 0x10000280, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000280, 16) | (register, 0x5000, 16) | inferred |
| 38 | 0x65c054 | (register, 0x5020, 16) = int_zext((const, 0x0, 8)) | (register, 0x5020, 16) | (const, 0x0, 8) | inferred |
| 39 | 0x65c05c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 40 | 0x65c05c | (register, 0x5000, 16) = int_zext((unique, 0x10000290, 4)) | (register, 0x5000, 16) | (unique, 0x10000290, 4) | inferred |
| 41 | 0x65c05c | (unique, 0x10000290, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000290, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x65c060 | (ram, 0x32de40, 8)((VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4)) |  | (ram, 0x32de40, 8), (VARIABLE, 0x0, 4), (VARIABLE, 0x10, 4) | inferred |
| 43 | 0x65c060 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000294, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000294, 16) | inferred |
| 44 | 0x65c060 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100002a4, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100002a4, 16) | inferred |
| 45 | 0x65c060 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x57, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x57, 4) | inferred |
| 46 | 0x65c060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x57, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x57, 4) | inferred |
| 47 | 0x65c060 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x57, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x57, 4) | inferred |
| 48 | 0x65c060 | (unique, 0x10000294, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000294, 16) | (register, 0x5000, 16) | inferred |
| 49 | 0x65c060 | (unique, 0x100002a4, 16) = cast((register, 0x5020, 16)) | (unique, 0x100002a4, 16) | (register, 0x5020, 16) | inferred |
| 50 | 0x65c064 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 51 | 0x65c068 | (ram, 0x324450, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x324450, 8), (VARIABLE, 0x0, 4) | inferred |
| 52 | 0x65c068 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002b4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002b4, 16) | inferred |
| 53 | 0x65c068 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x5f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x5f, 4) | inferred |
| 54 | 0x65c068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5f, 4) | inferred |
| 55 | 0x65c068 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x5f, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x5f, 4) | inferred |
| 56 | 0x65c068 | (unique, 0x100002b4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002b4, 16) | (register, 0x5000, 16) | inferred |
| 57 | 0x65c06c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 58 | 0x65c080 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 59 | 0x65c080 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x6d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x6d, 4) | inferred |
| 60 | 0x65c080 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6d, 4) | inferred |
| 61 | 0x65c080 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x6d, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x6d, 4) | inferred |
| 62 | 0x65c084 | (register, 0x4000, 4) = (unique, 0x10000174, 4) + (const, 0xfffffff8, 4) | (register, 0x4000, 4) | (unique, 0x10000174, 4), (const, 0xfffffff8, 4) | exact |
| 63 | 0x65c088 | (ram, 0x32b000, 8)((unique, 0x100002c4, 4)) |  | (ram, 0x32b000, 8), (unique, 0x100002c4, 4) | inferred |
| 64 | 0x65c088 | (unique, 0x10000174, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000174, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 65 | 0x65c088 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x70, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x70, 4) | inferred |
| 66 | 0x65c088 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x70, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x70, 4) | inferred |
| 67 | 0x65c088 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x70, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x70, 4) | inferred |
| 68 | 0x65c088 | (unique, 0x100002c4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c4, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x65c090 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 70 | 0x65c090 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x73, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x73, 4) | inferred |
| 71 | 0x65c090 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 72 | 0x65c090 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x73, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x73, 4) | inferred |
| 73 | 0x65c098 | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 74 | 0x65c098 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x77, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x77, 4) | inferred |
| 75 | 0x65c098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 76 | 0x65c098 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x77, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x77, 4) | inferred |
| 77 | 0x65c0a0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 78 | 0x65c0a0 | (register, 0x5000, 16) = int_zext((unique, 0x100002c8, 4)) | (register, 0x5000, 16) | (unique, 0x100002c8, 4) | inferred |
| 79 | 0x65c0a0 | (unique, 0x100002c8, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002c8, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x65c0a4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 81 | 0x65c0a4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002cc, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002cc, 16) | inferred |
| 82 | 0x65c0a4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x84, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x84, 4) | inferred |
| 83 | 0x65c0a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84, 4) | inferred |
| 84 | 0x65c0a4 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x84, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x84, 4) | inferred |
| 85 | 0x65c0a4 | (unique, 0x100002cc, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002cc, 16) | (register, 0x5000, 16) | inferred |
| 86 | 0x65c0ac | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 87 | 0x65c0ac | (register, 0x5000, 16) = int_zext((unique, 0x100002dc, 4)) | (register, 0x5000, 16) | (unique, 0x100002dc, 4) | inferred |
| 88 | 0x65c0ac | (unique, 0x100002dc, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002dc, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x65c0b0 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 90 | 0x65c0b0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002e0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002e0, 16) | inferred |
| 91 | 0x65c0b0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x91, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x91, 4) | inferred |
| 92 | 0x65c0b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x91, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x91, 4) | inferred |
| 93 | 0x65c0b0 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x91, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x91, 4) | inferred |
| 94 | 0x65c0b0 | (unique, 0x100002e0, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002e0, 16) | (register, 0x5000, 16) | inferred |
| 95 | 0x65c0bc | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 96 | 0x65c0bc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x97, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x97, 4) | inferred |
| 97 | 0x65c0bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x97, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x97, 4) | inferred |
| 98 | 0x65c0bc | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x97, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x97, 4) | inferred |
| 99 | 0x65c0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 100 | 0x65c0d4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x80, 1), (const,... | inferred |
| 101 | 0x65c0d4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xa4, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xa4, 4) | inferred |
| 102 | 0x65c0d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 103 | 0x65c0d4 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xa4, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xa4, 4) | inferred |
| 104 | 0x65c0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 105 | 0x65c0dc | (ram, 0x3220a0, 8)((register, 0x4000, 4)) |  | (ram, 0x3220a0, 8), (register, 0x4000, 4) | inferred |
| 106 | 0x65c0dc | (unique, 0x100002f0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002f0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 107 | 0x65c0dc | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xad, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xad, 4) | inferred |
| 108 | 0x65c0dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xad, 4) | inferred |
| 109 | 0x65c0dc | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xad, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xad, 4) | inferred |
| 110 | 0x65c0dc | (register, 0x4000, 4) = cast((unique, 0x100002f0, 4)) | (register, 0x4000, 4) | (unique, 0x100002f0, 4) | inferred |
| 111 | 0x65c0e4 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 112 | 0x65c0e4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xb0, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xb0, 4) | inferred |
| 113 | 0x65c0e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 114 | 0x65c0e4 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xb0, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xb0, 4) | inferred |
| 115 | 0x65c0ec | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 116 | 0x65c0ec | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xb4, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xb4, 4) | inferred |
| 117 | 0x65c0ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 118 | 0x65c0ec | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xb4, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xb4, 4) | inferred |
| 119 | 0x65c0f0 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 120 | 0x65c0f4 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 121 | 0x65c0f4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002f4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002f4, 16) | inferred |
| 122 | 0x65c0f4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xbc, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xbc, 4) | inferred |
| 123 | 0x65c0f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x65c0f4 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xbc, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xbc, 4) | inferred |
| 125 | 0x65c0f4 | (unique, 0x100002f4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002f4, 16) | (register, 0x5000, 16) | inferred |
| 126 | 0x65c0fc | (register, 0x5000, 16) = int_zext((const, 0x437f0000, 4)) | (register, 0x5000, 16) | (const, 0x437f0000, 4) | inferred |
| 127 | 0x65c100 | (ram, 0x32b930, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | inferred |
| 128 | 0x65c100 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000304, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000304, 16) | inferred |
| 129 | 0x65c100 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xc5, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xc5, 4) | inferred |
| 130 | 0x65c100 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc5, 4) | inferred |
| 131 | 0x65c100 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xc5, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xc5, 4) | inferred |
| 132 | 0x65c100 | (unique, 0x10000304, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000304, 16) | (register, 0x5000, 16) | inferred |
| 133 | 0x65c108 | (ram, 0x32a750, 8)((const, 0x0, 1)) |  | (ram, 0x32a750, 8), (const, 0x0, 1) | inferred |
| 134 | 0x65c108 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xc9, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xc9, 4) | inferred |
| 135 | 0x65c108 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc9, 4) | inferred |
| 136 | 0x65c108 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xc9, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xc9, 4) | inferred |
| 137 | 0x65c120 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x100001d0, 8), (unique, 0x100001b8, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x100001d0, 8), (unique, 0x100001b8, 8... | inferred |
| 138 | 0x65c120 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xdd, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xdd, 4) | inferred |
| 139 | 0x65c120 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdd, 4) | inferred |
| 140 | 0x65c120 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xdd, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xdd, 4) | inferred |
| 141 | 0x65c120 | (unique, 0x100001b8, 8) = copy((const, 0x85451f, 8)) | (unique, 0x100001b8, 8) | (const, 0x85451f, 8) | inferred |
| 142 | 0x65c120 | (unique, 0x100001d0, 8) = copy((const, 0x859aa2, 8)) | (unique, 0x100001d0, 8) | (const, 0x859aa2, 8) | inferred |
| 143 | 0x65c130 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x100001d8, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x100001d8, 8) | inferred |
| 144 | 0x65c130 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xe8, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xe8, 4) | inferred |
| 145 | 0x65c130 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe8, 4) | inferred |
| 146 | 0x65c130 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xe8, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xe8, 4) | inferred |
| 147 | 0x65c130 | (unique, 0x100001d8, 8) = copy((const, 0x859aaa, 8)) | (unique, 0x100001d8, 8) | (const, 0x859aaa, 8) | inferred |
| 148 | 0x65c138 | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x65c138 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xeb, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xeb, 4) | inferred |
| 150 | 0x65c138 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 151 | 0x65c138 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xeb, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xeb, 4) | inferred |
| 152 | 0x65c13c | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 153 | 0x65c13c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xed, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xed, 4) | inferred |
| 154 | 0x65c13c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 155 | 0x65c13c | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xed, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xed, 4) | inferred |
| 156 | 0x65c148 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 157 | 0x65c148 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0xf1, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0xf1, 4) | inferred |
| 158 | 0x65c148 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf1, 4) | inferred |
| 159 | 0x65c148 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0xf1, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0xf1, 4) | inferred |
| 160 | 0x65c168 | (ram, 0x32e370, 8)((unique, 0x10000208, 8), (unique, 0x100001c8, 8), (unique, 0x100001e0, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000208, 8), (unique, 0x100001c8, 8... | inferred |
| 161 | 0x65c168 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x10d, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x10d, 4) | inferred |
| 162 | 0x65c168 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 163 | 0x65c168 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x10d, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x10d, 4) | inferred |
| 164 | 0x65c168 | (unique, 0x100001c8, 8) = copy((const, 0x8590b8, 8)) | (unique, 0x100001c8, 8) | (const, 0x8590b8, 8) | inferred |
| 165 | 0x65c168 | (unique, 0x100001e0, 8) = copy((const, 0x859abc, 8)) | (unique, 0x100001e0, 8) | (const, 0x859abc, 8) | inferred |
| 166 | 0x65c168 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 167 | 0x65c168 | (unique, 0x10000208, 8) = ptradd((unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 168 | 0x65c180 | (ram, 0x32e370, 8)((unique, 0x10000218, 8), (unique, 0x100001c0, 8), (unique, 0x100001e8, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000218, 8), (unique, 0x100001c0, 8... | inferred |
| 169 | 0x65c180 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x126, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x126, 4) | inferred |
| 170 | 0x65c180 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x126, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x126, 4) | inferred |
| 171 | 0x65c180 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x126, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x126, 4) | inferred |
| 172 | 0x65c180 | (unique, 0x100001c0, 8) = copy((const, 0x8590ae, 8)) | (unique, 0x100001c0, 8) | (const, 0x8590ae, 8) | inferred |
| 173 | 0x65c180 | (unique, 0x100001e8, 8) = copy((const, 0x859ac0, 8)) | (unique, 0x100001e8, 8) | (const, 0x859ac0, 8) | inferred |
| 174 | 0x65c180 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 175 | 0x65c180 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 176 | 0x65c198 | (ram, 0x32e370, 8)((unique, 0x10000228, 8), (unique, 0x100001a8, 8), (unique, 0x100001f0, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000228, 8), (unique, 0x100001a8, 8... | inferred |
| 177 | 0x65c198 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x13f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x13f, 4) | inferred |
| 178 | 0x65c198 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13f, 4) | inferred |
| 179 | 0x65c198 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x13f, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x13f, 4) | inferred |
| 180 | 0x65c198 | (unique, 0x100001a8, 8) = copy((const, 0x83669b, 8)) | (unique, 0x100001a8, 8) | (const, 0x83669b, 8) | inferred |
| 181 | 0x65c198 | (unique, 0x100001f0, 8) = copy((const, 0x859ac6, 8)) | (unique, 0x100001f0, 8) | (const, 0x859ac6, 8) | inferred |
| 182 | 0x65c198 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 183 | 0x65c198 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 184 | 0x65c1b0 | (ram, 0x32e370, 8)((unique, 0x10000238, 8), (unique, 0x100001b0, 8), (unique, 0x100001f8, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000238, 8), (unique, 0x100001b0, 8... | inferred |
| 185 | 0x65c1b0 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x158, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x158, 4) | inferred |
| 186 | 0x65c1b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x158, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x158, 4) | inferred |
| 187 | 0x65c1b0 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x158, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x158, 4) | inferred |
| 188 | 0x65c1b0 | (unique, 0x100001b0, 8) = copy((const, 0x8366a5, 8)) | (unique, 0x100001b0, 8) | (const, 0x8366a5, 8) | inferred |
| 189 | 0x65c1b0 | (unique, 0x100001f8, 8) = copy((const, 0x859acc, 8)) | (unique, 0x100001f8, 8) | (const, 0x859acc, 8) | inferred |
| 190 | 0x65c1b0 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 191 | 0x65c1b0 | (unique, 0x10000238, 8) = ptradd((unique, 0x10000230, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 192 | 0x65c1b4 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 193 | 0x65c1b4 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x15a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x15a, 4) | inferred |
| 194 | 0x65c1b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15a, 4) | inferred |
| 195 | 0x65c1b4 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x15a, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x15a, 4) | inferred |
| 196 | 0x65c1c4 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x65c1c4 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 198 | 0x65c1c4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 199 | 0x65c1c4 | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65bfec\n0x65c020"]
    BB1["Block 1\n0x65c034\n0x65c038"]
    BB2["Block 2\n0x65c024\n0x65c028"]
    BB3["Block 3\n0x65c03c\n0x65c03c"]
    BB4["Block 4\n0x65c02c\n0x65c030"]
    BB5["Block 5\n0x65c040\n0x65c1c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65bfec | 0x65c020 | 0 | 2 |
| 1 | 0x65c034 | 0x65c038 | 1 | 1 |
| 2 | 0x65c024 | 0x65c028 | 1 | 2 |
| 3 | 0x65c03c | 0x65c03c | 1 | 1 |
| 4 | 0x65c02c | 0x65c030 | 1 | 1 |
| 5 | 0x65c040 | 0x65c1c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65bfec\n0x65c023"]
    BB1["Block 1\n0x65c024\n0x65c02b"]
    BB2["Block 2\n0x65c02c\n0x65c033"]
    BB3["Block 3\n0x65c034\n0x65c03b"]
    BB4["Block 4\n0x65c03c\n0x65c03f"]
    BB5["Block 5\n0x65c040\n0x65c1c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65bfec | 0x65c023 | 14 |
| 1 | 0x65c024 | 0x65c02b | 2 |
| 2 | 0x65c02c | 0x65c033 | 2 |
| 3 | 0x65c034 | 0x65c03b | 2 |
| 4 | 0x65c03c | 0x65c03f | 1 |
| 5 | 0x65c040 | 0x65c1c7 | 98 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d260, 8) |
| call_arg | callee: (ram, 0x31b530, 8) |
| call_arg | callee: (ram, 0x326e00, 8) |
| call_arg | callee: (ram, 0x32a0c0, 8) |
| call_arg | callee: (ram, 0x327bb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32de40, 8) |
| call_arg | callee: (ram, 0x324450, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3220a0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x32b930, 8) |
| call_arg | callee: (ram, 0x32a750, 8) |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> Initialise
    ClearSpecialLanguages_callee["ClearSpecialLanguages"]
    Initialise -->|"call"| ClearSpecialLanguages_callee
    AddJapaneseTexture_callee["AddJapaneseTexture"]
    Initialise -->|"call"| AddJapaneseTexture_callee
    AddRussianTexture_callee["AddRussianTexture"]
    Initialise -->|"call"| AddRussianTexture_callee
    AddEFIGSFont_callee["AddEFIGSFont"]
    Initialise -->|"call"| AddEFIGSFont_callee
    LoadFontValues_callee["LoadFontValues"]
    Initialise -->|"call"| LoadFontValues_callee
    SetScale_callee["SetScale"]
    Initialise -->|"call"| SetScale_callee
    SetSlantRefPoint_callee["SetSlantRefPoint"]
    Initialise -->|"call"| SetSlantRefPoint_callee
    SetSlant_callee["SetSlant"]
    Initialise -->|"call"| SetSlant_callee
    CRGBA_callee["CRGBA"]
    Initialise -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Initialise -->|"call"| SetColor_callee
    SetOrientation_callee["SetOrientation"]
    Initialise -->|"call"| SetOrientation_callee
    SetJustify_callee["SetJustify"]
    Initialise -->|"call"| SetJustify_callee
    SetWrapx_callee["SetWrapx"]
    Initialise -->|"call"| SetWrapx_callee
    SetCentreSize_callee["SetCentreSize"]
    Initialise -->|"call"| SetCentreSize_callee
    SetBackground_callee["SetBackground"]
    Initialise -->|"call"| SetBackground_callee
    CRGBA_callee["CRGBA"]
    Initialise -->|"call"| CRGBA_callee
    SetBackgroundColor_callee["SetBackgroundColor"]
    Initialise -->|"call"| SetBackgroundColor_callee
    SetProportional_callee["SetProportional"]
    Initialise -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Initialise -->|"call"| SetFontStyle_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Initialise -->|"call"| SetRightJustifyWrap_callee
    SetAlphaFade_callee["SetAlphaFade"]
    Initialise -->|"call"| SetAlphaFade_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    Initialise -->|"call"| SetDropShadowPosition_callee
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    Initialise -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    Initialise -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Initialise -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Initialise -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Initialise -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSpecialLanguages` | `CFont` | `0x31d260` | `0x65bffc` | No | Yes | ClearSpecialLanguages |
| `AddJapaneseTexture` | `CFont` | `0x31b530` | `0x65c02c` | No | Yes | AddJapaneseTexture |
| `AddRussianTexture` | `CFont` | `0x326e00` | `0x65c034` | No | Yes | AddRussianTexture |
| `AddEFIGSFont` | `CFont` | `0x32a0c0` | `0x65c03c` | No | Yes | AddEFIGSFont |
| `LoadFontValues` | `CFont` | `0x327bb0` | `0x65c040` | No | Yes | LoadFontValues |
| `SetScale` | `CFont` | `0x320440` | `0x65c048` | No | Yes | SetScale |
| `SetSlantRefPoint` | `CFont` | `0x32de40` | `0x65c060` | No | Yes | SetSlantRefPoint |
| `SetSlant` | `CFont` | `0x324450` | `0x65c068` | No | Yes | SetSlant |
| `CRGBA` | `CRGBA` | `0x327980` | `0x65c080` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x65c088` | No | Yes | SetColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x65c090` | No | Yes | SetOrientation |
| `SetJustify` | `CFont` | `0x327460` | `0x65c098` | No | Yes | SetJustify |
| `SetWrapx` | `CFont` | `0x32a390` | `0x65c0a4` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x65c0b0` | No | Yes | SetCentreSize |
| `SetBackground` | `CFont` | `0x31f520` | `0x65c0bc` | No | Yes | SetBackground |
| `CRGBA` | `CRGBA` | `0x327980` | `0x65c0d4` | No | Yes | CRGBA |
| `SetBackgroundColor` | `CFont` | `0x3220a0` | `0x65c0dc` | No | Yes | SetBackgroundColor |
| `SetProportional` | `CFont` | `0x3248c0` | `0x65c0e4` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x65c0ec` | No | Yes | SetFontStyle |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x65c0f4` | No | Yes | SetRightJustifyWrap |
| `SetAlphaFade` | `CFont` | `0x32b930` | `0x65c100` | No | Yes | SetAlphaFade |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x65c108` | No | Yes | SetDropShadowPosition |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x65c120` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x65c130` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x65c138` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x65c13c` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x65c148` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c168` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c180` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c198` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c1b0` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x65c1b4` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b650` | — | — | INDIRECTION | No | Yes |
| `0x8dc830` | — | — | DATA | No | Yes |
| `0x65b7e0` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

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

