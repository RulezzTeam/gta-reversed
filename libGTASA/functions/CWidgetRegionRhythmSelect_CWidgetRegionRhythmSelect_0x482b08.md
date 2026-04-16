# Function: `CWidgetRegionRhythmSelect`

> **Qualified Name:** `CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482b08` |
| **Signature** | `void CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x482b08` .. `0x482c4f` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.cpp:16
DWARF DIE: 3f5a73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482b08
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: void CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WidgetRegionRhythmSelect.cpp:16
   DWARF DIE: 3f5a73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionRhythmSelect::CWidgetRegionRhythmSelect
          (CWidgetRegionRhythmSelect *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_38 [2];
  
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,0,4,HID_MAPPING_UNKNOWN);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionRhythmSelect_0092a610;
  CSprite2d::CSprite2d(&this->mSpriteNext);
  CSprite2d::CSprite2d(&this->mSpritePrev);
  CSprite2d::CSprite2d(&this->mSpriteCurrent);
  CSprite2d::SetTexture(&(this->super_CWidgetButton).super_CWidget.m_Sprite,"cring");
  CSprite2d::SetTexture(&this->mSpriteNext,"up");
  CSprite2d::SetTexture(&this->mSpriteCurrent,"up");
  CSprite2d::SetTexture(&this->mSpritePrev,"up");
  *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0xffffffff;
  this->fRadians = 3.1415927;
  this->fCurRadians = 3.1415927;
  this->bRhythm = false;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_38[0].field_0.red;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_38[0].field_0.green;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_38[0].field_0.blue;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_38[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_48[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_48[0].field_0.red;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_48[0].field_0.green;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_48[0].field_0.blue;
  this->nSpritePrevAlpha = 0;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_48[0].field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482b30` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000332, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x482b30` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x482b30` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x482b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x482b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x1000033a, 8)` | Store value to memory address |
| 12 | `0x482b48` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x92a610, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x482b48` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x482b48` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x482b48` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x482b48` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 17 | `0x482b4c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x482b4c` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x482b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x482b58` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x482b58` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x482b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x482b64` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x482b64` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x482b6c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x482b6c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x482b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x482b74` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8)` | Direct function call |
| 50 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x482b74` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x482b74` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x83e420, 8)` | Direct copy/assignment of a value |
| 59 | `0x482b88` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 60 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x482b88` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x482b88` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 69 | `0x482b94` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8)` | Direct function call |
| 70 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x482b94` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x482b94` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 79 | `0x482ba0` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 80 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x482ba0` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x482ba0` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 89 | `0x482bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x482bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 91 | `0x482bcc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x482bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x482bcc` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x482bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x40490fdb, 4)` | Store value to memory address |
| 95 | `0x482bd0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x482bd0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x482bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x40490fdb, 4)` | Store value to memory address |
| 98 | `0x482bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x482bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x482bd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000352, 8), (const, 0xff, 1), (const...` | Direct function call |
| 101 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x482bd8` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x482bd8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x482bd8` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 111 | `0x482be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x482bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 113 | `0x482bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x482bec` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x482bec` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x482bec` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x482bec` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x482bec` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x482bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 120 | `0x482bfc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x482bfc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x482bfc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x482bfc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x482bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000362, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x482bfc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x482c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 127 | `0x482c04` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x482c04` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x482c04` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x482c04` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x482c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x482c04` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x482c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 134 | `0x482c0c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x482c0c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x482c0c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x482c0c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x482c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x482c0c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x482c10` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000382, 8), (const, 0xff, 1), (const...` | Direct function call |
| 141 | `0x482c10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x482c10` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x482c10` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x482c10` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x482c10` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x482c10` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 147 | `0x482c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 148 | `0x482c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x482c18` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x482c18` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x482c18` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x482c18` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x482c18` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x482c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 155 | `0x482c20` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x482c20` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x482c20` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x482c20` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x482c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000392, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x482c20` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x482c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 162 | `0x482c28` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x482c28` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x482c28` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x482c28` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x482c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x482c28` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x482c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x482c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x482c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 171 | `0x482c34` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x482c34` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x482c34` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x482c34` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x482c34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x482c34` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x482c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 35 | 35 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |
| this | (register, 0x4000, 8) | ? | — | 623 | 709 | 86 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 468 | 468 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 468 | 469 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 469 | 470 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 470 | 471 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 471 | 472 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 472 | 473 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 473 | 474 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 474 | 475 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 475 | 476 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 476 | 477 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 203 | 477 | 274 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 518 | 518 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 518 | 519 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 519 | 520 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 520 | 521 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 521 | 522 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 522 | 523 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 523 | 524 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 524 | 525 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 525 | 526 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 171 | 526 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 61

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482b08 | — |
| stmt_0 | StmtNode | call | 0x482b30 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000332, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x482b30 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x482b30 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x482b30 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x482b30 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x482b30 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x482b30 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x482b30 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x482b30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x482b30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x482b3c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x482b48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x482b48 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x92a610, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x482b48 | 13 |
| expr_27 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x482b48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x482b48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x482b48 | 16 |
| expr_33 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000082, 8) | — | — |
| stmt_34 | StmtNode | call | 0x482b4c | 17 |
| expr_35 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482b4c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x482b4c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x482b4c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x482b4c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x482b4c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x482b4c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x482b4c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x482b4c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x482b50 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_54 | StmtNode | call | 0x482b58 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x482b58 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x482b58 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x482b58 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x482b58 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x482b58 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x482b58 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x482b58 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x482b58 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x482b5c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_74 | StmtNode | call | 0x482b64 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x482b64 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x482b64 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x482b64 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x482b64 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x482b64 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x482b64 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x482b64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x482b64 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x482b6c | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x482b6c | 47 |
| expr_95 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x482b6c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | call | 0x482b74 | 49 |
| expr_99 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x482b74 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x482b74 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x482b74 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x482b74 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x482b74 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x482b74 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x482b74 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x482b74 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x482b74 | 58 |
| expr_117 | ExprNode | (unique, 0x10000062, 8) (const, 0x83e420, 8) | — | — |
| stmt_118 | StmtNode | call | 0x482b88 | 59 |
| expr_119 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x482b88 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x482b88 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x6a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x482b88 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x6a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x482b88 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x482b88 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x482b88 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x482b88 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x482b88 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x482b88 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006a, 8) (const, 0x8590b8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x482b94 | 69 |
| expr_139 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x482b94 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x482b94 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x482b94 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x482b94 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x482b94 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x482b94 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x482b94 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x482b94 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x482b94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000072, 8) (const, 0x8590b8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x482ba0 | 79 |
| expr_159 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x482ba0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x72, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x482ba0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x72, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x482ba0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x482ba0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x72, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x482ba0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x482ba0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x72, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x482ba0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x72, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x482ba0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x482ba0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000007a, 8) (const, 0x8590b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x482bb8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x482bcc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x482bcc | 91 |
| expr_183 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x482bcc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0xc4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x482bcc | 93 |
| expr_187 | ExprNode | (unique, 0x10000342, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x482bd0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x40490fdb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x482bd0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x482bd0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x482bd0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x40490fdb, 4) | — | — |
| stmt_196 | StmtNode | store | 0x482bd4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x482bd4 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_200 | StmtNode | call | 0x482bd8 | 100 |
| expr_201 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000352, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x482bd8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x482bd8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x482bd8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x482bd8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x482bd8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x482bd8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x482bd8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x482bd8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x98, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x482bd8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x482bd8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x482be0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x482bec | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x482bec | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x482bec | 114 |
| expr_229 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x482bec | 115 |
| expr_231 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x482bec | 116 |
| expr_233 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x482bec | 117 |
| expr_235 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x482bec | 118 |
| expr_237 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000212, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x482bfc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x482bfc | 120 |
| expr_241 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x482bfc | 121 |
| expr_243 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x482bfc | 122 |
| expr_245 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x482bfc | 123 |
| expr_247 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x482bfc | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000362, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x482bfc | 125 |
| expr_251 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x482c04 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x482c04 | 127 |
| expr_255 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x482c04 | 128 |
| expr_257 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x482c04 | 129 |
| expr_259 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x482c04 | 130 |
| expr_261 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x482c04 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036a, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x482c04 | 132 |
| expr_265 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x482c0c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x482c0c | 134 |
| expr_269 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x482c0c | 135 |
| expr_271 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x482c0c | 136 |
| expr_273 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x482c0c | 137 |
| expr_275 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x482c0c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000372, 8), (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x482c0c | 139 |
| expr_279 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x482c10 | 140 |
| expr_281 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000382, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x482c10 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xc5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x482c10 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xc5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x482c10 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0xc5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x482c10 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x482c10 | 145 |
| expr_291 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x482c10 | 146 |
| expr_293 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8) | — | — |
| stmt_294 | StmtNode | store | 0x482c18 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x482c18 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x482c18 | 149 |
| expr_299 | ExprNode | (unique, 0x10000132, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x482c18 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x482c18 | 151 |
| expr_303 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x482c18 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x482c18 | 153 |
| expr_307 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000024a, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x482c20 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x482c20 | 155 |
| expr_311 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x482c20 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x482c20 | 157 |
| expr_315 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x482c20 | 158 |
| expr_317 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x482c20 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000392, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x482c20 | 160 |
| expr_321 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002c2, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x482c28 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x482c28 | 162 |
| expr_325 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x482c28 | 163 |
| expr_327 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x482c28 | 164 |
| expr_329 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x482c28 | 165 |
| expr_331 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x482c28 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039a, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x482c28 | 167 |
| expr_335 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100002d2, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | store | 0x482c30 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x482c30 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_340 | StmtNode | store | 0x482c34 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x482c34 | 171 |
| expr_343 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x482c34 | 172 |
| expr_345 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x482c34 | 173 |
| expr_347 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x482c34 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x482c34 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a2, 8), (const, 0x3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x482c34 | 176 |
| expr_353 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100002e2, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | return | 0x482c4c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482b30 | (ram, 0x31eaa0, 8)((unique, 0x10000332, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000332, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x482b30 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x23, 4) | inferred |
| 2 | 0x482b30 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x23, 4) | inferred |
| 3 | 0x482b30 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x23, 4) | inferred |
| 4 | 0x482b30 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x23, 4) | inferred |
| 5 | 0x482b30 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x23, 4) | inferred |
| 6 | 0x482b30 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x23, 4) | inferred |
| 7 | 0x482b30 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x23, 4) | inferred |
| 8 | 0x482b30 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x23, 4) | inferred |
| 9 | 0x482b30 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x482b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 11 | 0x482b48 | *((unique, 0x10000202, 8)) = (unique, 0x1000033a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x1000033a, 8) | exact |
| 12 | 0x482b48 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x92a610, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x92a610, 8) | inferred |
| 13 | 0x482b48 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x482b48 | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 15 | 0x482b48 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 16 | 0x482b48 | (unique, 0x1000033a, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000082, 8) | inferred |
| 17 | 0x482b4c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x482b4c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x39, 4) | inferred |
| 19 | 0x482b4c | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x39, 4) | inferred |
| 20 | 0x482b4c | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x39, 4) | inferred |
| 21 | 0x482b4c | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x39, 4) | inferred |
| 22 | 0x482b4c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x39, 4) | inferred |
| 23 | 0x482b4c | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x39, 4) | inferred |
| 24 | 0x482b4c | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x39, 4) | inferred |
| 25 | 0x482b4c | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x39, 4) | inferred |
| 26 | 0x482b50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 27 | 0x482b58 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x482b58 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x43, 4) | inferred |
| 29 | 0x482b58 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x43, 4) | inferred |
| 30 | 0x482b58 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x43, 4) | inferred |
| 31 | 0x482b58 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x43, 4) | inferred |
| 32 | 0x482b58 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x43, 4) | inferred |
| 33 | 0x482b58 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x43, 4) | inferred |
| 34 | 0x482b58 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x43, 4) | inferred |
| 35 | 0x482b58 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x43, 4) | inferred |
| 36 | 0x482b5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 37 | 0x482b64 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x482b64 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x4d, 4) | inferred |
| 39 | 0x482b64 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x4d, 4) | inferred |
| 40 | 0x482b64 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x482b64 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x482b64 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4) | inferred |
| 43 | 0x482b64 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x4d, 4) | inferred |
| 44 | 0x482b64 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x4d, 4) | inferred |
| 45 | 0x482b64 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x4d, 4) | inferred |
| 46 | 0x482b6c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x482b6c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x482b6c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 49 | 0x482b74 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x10000062, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000062, 8) | inferred |
| 50 | 0x482b74 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x5e, 4) | inferred |
| 51 | 0x482b74 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x5e, 4) | inferred |
| 52 | 0x482b74 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x5e, 4) | inferred |
| 53 | 0x482b74 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x482b74 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x5e, 4) | inferred |
| 55 | 0x482b74 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x5e, 4) | inferred |
| 56 | 0x482b74 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x5e, 4) | inferred |
| 57 | 0x482b74 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x5e, 4) | inferred |
| 58 | 0x482b74 | (unique, 0x10000062, 8) = copy((const, 0x83e420, 8)) | (unique, 0x10000062, 8) | (const, 0x83e420, 8) | inferred |
| 59 | 0x482b88 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000006a, 8) | inferred |
| 60 | 0x482b88 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6a, 4) | inferred |
| 61 | 0x482b88 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x6a, 4) | inferred |
| 62 | 0x482b88 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x6a, 4) | inferred |
| 63 | 0x482b88 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x6a, 4) | inferred |
| 64 | 0x482b88 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x6a, 4) | inferred |
| 65 | 0x482b88 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x6a, 4) | inferred |
| 66 | 0x482b88 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x6a, 4) | inferred |
| 67 | 0x482b88 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x6a, 4) | inferred |
| 68 | 0x482b88 | (unique, 0x1000006a, 8) = copy((const, 0x8590b8, 8)) | (unique, 0x1000006a, 8) | (const, 0x8590b8, 8) | inferred |
| 69 | 0x482b94 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x10000072, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000072, 8) | inferred |
| 70 | 0x482b94 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x6e, 4) | inferred |
| 71 | 0x482b94 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x6e, 4) | inferred |
| 72 | 0x482b94 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x6e, 4) | inferred |
| 73 | 0x482b94 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x6e, 4) | inferred |
| 74 | 0x482b94 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x482b94 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x6e, 4) | inferred |
| 76 | 0x482b94 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x482b94 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x6e, 4) | inferred |
| 78 | 0x482b94 | (unique, 0x10000072, 8) = copy((const, 0x8590b8, 8)) | (unique, 0x10000072, 8) | (const, 0x8590b8, 8) | inferred |
| 79 | 0x482ba0 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000007a, 8) | inferred |
| 80 | 0x482ba0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x72, 4) | inferred |
| 81 | 0x482ba0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x72, 4) | inferred |
| 82 | 0x482ba0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x72, 4) | inferred |
| 83 | 0x482ba0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x72, 4) | inferred |
| 84 | 0x482ba0 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x72, 4) | inferred |
| 85 | 0x482ba0 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x72, 4) | inferred |
| 86 | 0x482ba0 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x72, 4) | inferred |
| 87 | 0x482ba0 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x72, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x72, 4) | inferred |
| 88 | 0x482ba0 | (unique, 0x1000007a, 8) = copy((const, 0x8590b8, 8)) | (unique, 0x1000007a, 8) | (const, 0x8590b8, 8) | inferred |
| 89 | 0x482bb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 90 | 0x482bcc | *((unique, 0x10000342, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0xffffffff, 4) | exact |
| 91 | 0x482bcc | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x482bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0xc4, 8) | inferred |
| 93 | 0x482bcc | (unique, 0x10000342, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000342, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x482bd0 | *((unique, 0x10000322, 8)) = (const, 0x40490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x40490fdb, 4) | exact |
| 95 | 0x482bd0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 96 | 0x482bd0 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 97 | 0x482bd0 | *((unique, 0x1000032a, 8)) = (const, 0x40490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x40490fdb, 4) | exact |
| 98 | 0x482bd4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 99 | 0x482bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 100 | 0x482bd8 | (ram, 0x327980, 8)((unique, 0x10000352, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000352, 8), (const, 0xff, 1), (con... | inferred |
| 101 | 0x482bd8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x98, 4) | inferred |
| 102 | 0x482bd8 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x98, 4) | inferred |
| 103 | 0x482bd8 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x98, 4) | inferred |
| 104 | 0x482bd8 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x98, 4) | inferred |
| 105 | 0x482bd8 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x98, 4) | inferred |
| 106 | 0x482bd8 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x98, 4) | inferred |
| 107 | 0x482bd8 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x98, 4) | inferred |
| 108 | 0x482bd8 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x98, 4) | inferred |
| 109 | 0x482bd8 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 110 | 0x482bd8 | (unique, 0x10000352, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8) | inferred |
| 111 | 0x482be0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 112 | 0x482bec | *((unique, 0x10000282, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x482bec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 114 | 0x482bec | (unique, 0x100000f2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x482bec | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 116 | 0x482bec | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 117 | 0x482bec | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 118 | 0x482bec | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 4)) | (unique, 0x1000035a, 8) | (unique, 0x10000212, 8), (const, 0x0, 4) | inferred |
| 119 | 0x482bfc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 120 | 0x482bfc | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 121 | 0x482bfc | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 122 | 0x482bfc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x482bfc | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x482bfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000362, 8), (const, 0x1, 8) | inferred |
| 125 | 0x482bfc | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 4)) | (unique, 0x10000362, 8) | (unique, 0x1000028a, 8), (const, 0x0, 4) | inferred |
| 126 | 0x482c04 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 127 | 0x482c04 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 128 | 0x482c04 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x482c04 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 130 | 0x482c04 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x482c04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036a, 8), (const, 0x2, 8) | inferred |
| 132 | 0x482c04 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 4)) | (unique, 0x1000036a, 8) | (unique, 0x1000029a, 8), (const, 0x0, 4) | inferred |
| 133 | 0x482c0c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 134 | 0x482c0c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 135 | 0x482c0c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x482c0c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 137 | 0x482c0c | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 138 | 0x482c0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0x3, 8) | inferred |
| 139 | 0x482c0c | (unique, 0x10000372, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x10000372, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 140 | 0x482c10 | (ram, 0x327980, 8)((unique, 0x10000382, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000382, 8), (const, 0xff, 1), (con... | inferred |
| 141 | 0x482c10 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xc5, 4) | inferred |
| 142 | 0x482c10 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xc5, 4) | inferred |
| 143 | 0x482c10 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xc5, 4) | inferred |
| 144 | 0x482c10 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xc5, 4) | inferred |
| 145 | 0x482c10 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000037a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 146 | 0x482c10 | (unique, 0x10000382, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8) | inferred |
| 147 | 0x482c18 | *((unique, 0x100002ba, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (stack, 0xfffffffffffff... | exact |
| 148 | 0x482c18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 149 | 0x482c18 | (unique, 0x10000132, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x482c18 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 151 | 0x482c18 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 152 | 0x482c18 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x482c18 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 4)) | (unique, 0x1000038a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 4) | inferred |
| 154 | 0x482c20 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | exact |
| 155 | 0x482c20 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 156 | 0x482c20 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x482c20 | (unique, 0x10000252, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 158 | 0x482c20 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 159 | 0x482c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000392, 8), (const, 0x1, 8) | inferred |
| 160 | 0x482c20 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 4)) | (unique, 0x10000392, 8) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 161 | 0x482c28 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 162 | 0x482c28 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 163 | 0x482c28 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 164 | 0x482c28 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 165 | 0x482c28 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 166 | 0x482c28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8), (const, 0x2, 8) | inferred |
| 167 | 0x482c28 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 4)) | (unique, 0x1000039a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 4) | inferred |
| 168 | 0x482c30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x482c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 170 | 0x482c34 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 171 | 0x482c34 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 172 | 0x482c34 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 173 | 0x482c34 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 174 | 0x482c34 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 175 | 0x482c34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a2, 8), (const, 0x3, 8) | inferred |
| 176 | 0x482c34 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 4)) | (unique, 0x100003a2, 8) | (unique, 0x100002e2, 8), (const, 0x0, 4) | inferred |
| 177 | 0x482c4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -55 | local_37 | undefined1 | local | 0 | 0 | 0 |
| -54 | local_36 | undefined1 | local | 0 | 0 | 0 |
| -53 | local_35 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482b08\n0x482c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482b08 | 0x482c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482b08\n0x482c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482b08 | 0x482c4f | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionRhythmSelect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionRhythmSelect["CWidgetRegionRhythmSelect"]
    CWidgetButton_callee["CWidgetButton"]
    CWidgetRegionRhythmSelect -->|"call"| CWidgetButton_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionRhythmSelect -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionRhythmSelect -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionRhythmSelect -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionRhythmSelect -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionRhythmSelect -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionRhythmSelect -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionRhythmSelect -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    CWidgetRegionRhythmSelect -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetRegionRhythmSelect -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x482b30` | No | Yes | CWidgetButton |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x482b4c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x482b58` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x482b64` | No | Yes | CSprite2d |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482b74` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482b88` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482b94` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482ba0` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482bd8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482c10` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff00` | — | — | INDIRECTION | No | Yes |
| `0x8ad2b0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionRhythmSelect`

```mermaid
classDiagram
    class CWidgetRegionRhythmSelect {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionRhythmSelect()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionRhythmSelect()
        virtual ~CWidgetRegionRhythmSelect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a600`
