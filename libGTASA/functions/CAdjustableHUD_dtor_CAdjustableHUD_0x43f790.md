# Function: `~CAdjustableHUD`

> **Qualified Name:** `CAdjustableHUD::~CAdjustableHUD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f790` |
| **Signature** | `void ~CAdjustableHUD(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x43f790` .. `0x43f8db` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:120
DWARF DIE: 27cd79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAdjustableHUD(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43f790
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void ~CAdjustableHUD(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveToDisk @ 0x43f8dc | CAdjustableHUD
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 */

/* AdjustableHUD.cpp:120
   DWARF DIE: 27cd79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAdjustableHUD(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::~CAdjustableHUD(CAdjustableHUD *this)

{
  SaveToDisk(this);
                    /* Begin: inline void ~AdjustableButton(AdjustableButton * this) */
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x12].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x12].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x11].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x11].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x10].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0x10].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xf].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xf].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xe].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xe].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xd].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xd].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xc].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xc].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xb].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0xb].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[10].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[10].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[9].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[9].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[8].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[8].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[7].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[7].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[6].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[6].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[5].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[5].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[4].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[4].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[3].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[3].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[2].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[2].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[1].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[1].m_SpriteBackground);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0].m_Sprite);
  CSprite2d::~CSprite2d(&this->m_AdjustableButtons[0].m_SpriteBackground);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43f7a0` | **CALL** | `` | `(ram, 0x43f8dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x43f7a4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43f7a4` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000015f, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x43f7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43f7a8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x43f7ac` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43f7ac` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000016f, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x43f7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43f7b0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x43f7b4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43f7b4` | **PTRADD** | `(unique, 0x100003df, 8)` | `(unique, 0x1000017f, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x43f7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43f7b8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x43f7bc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43f7bc` | **PTRADD** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000018f, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x43f7bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43f7c0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x43f7c4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43f7c4` | **PTRADD** | `(unique, 0x100003ff, 8)` | `(unique, 0x1000019f, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x43f7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43f7c8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x43f7cc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43f7cc` | **PTRADD** | `(unique, 0x1000040f, 8)` | `(unique, 0x100001af, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x43f7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43f7d0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x43f7d4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43f7d4` | **PTRADD** | `(unique, 0x1000041f, 8)` | `(unique, 0x100001bf, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x43f7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43f7d8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x43f7dc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43f7dc` | **PTRADD** | `(unique, 0x1000042f, 8)` | `(unique, 0x100001cf, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x43f7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43f7e0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x43f7e4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x43f7e4` | **PTRADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x100001df, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x43f7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43f7e8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x43f7ec` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43f7ec` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x100001ef, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x43f7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x43f7f0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x43f7f4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43f7f4` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x100001ff, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x43f7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43f7f8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x43f7fc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43f7fc` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000020f, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x43f7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43f800` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x43f804` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43f804` | **PTRADD** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000021f, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x43f804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000047f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43f808` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x43f80c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43f80c` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000022f, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x43f80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43f810` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x43f814` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43f814` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000023f, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x43f814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x43f818` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x43f81c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x43f81c` | **PTRADD** | `(unique, 0x100004af, 8)` | `(unique, 0x1000024f, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43f81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43f820` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x43f824` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43f824` | **PTRADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000025f, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x43f824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43f828` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x43f82c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x43f82c` | **PTRADD** | `(unique, 0x100004cf, 8)` | `(unique, 0x1000026f, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x43f82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x43f830` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x43f834` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43f834` | **PTRADD** | `(unique, 0x100004df, 8)` | `(unique, 0x1000027f, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x43f834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43f838` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x43f83c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x43f83c` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000028f, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x43f83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x43f840` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x43f844` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x43f844` | **PTRADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43f844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x43f848` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x43f84c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x43f84c` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x43f84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x43f850` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x43f854` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x43f854` | **PTRADD** | `(unique, 0x1000051f, 8)` | `(unique, 0x100002bf, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x43f854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x43f858` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x43f85c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x43f85c` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(unique, 0x100002cf, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x43f85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43f860` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x43f864` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x43f864` | **PTRADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x100002df, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x43f864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x43f868` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x43f86c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x43f86c` | **PTRADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x100002ef, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x43f86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000054f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x43f870` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x43f874` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x43f874` | **PTRADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x100002ff, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x43f874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000055f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x43f878` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 109 | `0x43f87c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x43f87c` | **PTRADD** | `(unique, 0x1000056f, 8)` | `(unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x43f87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43f880` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x43f884` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x43f884` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x43f884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x43f888` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 117 | `0x43f88c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x43f88c` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x43f88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x43f890` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x43f894` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x43f894` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000033f, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x43f894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000059f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x43f898` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x43f89c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x43f89c` | **PTRADD** | `(unique, 0x100005af, 8)` | `(unique, 0x1000034f, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x43f89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x43f8a0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x43f8a4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x43f8a4` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000035f, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x43f8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x43f8a8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 133 | `0x43f8ac` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x43f8ac` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x1000036f, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x43f8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x43f8b0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x43f8b4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x43f8b4` | **PTRADD** | `(unique, 0x100005df, 8)` | `(unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x43f8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x43f8b8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x43f8bc` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x43f8bc` | **PTRADD** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x43f8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x43f8c0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x43f8c4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x43f8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000039f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x43f8c8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 148 | `0x43f8d0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x43f8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x43f8d8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 151 | `0x43f8d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 834 | 816 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 39

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43f790 | — |
| stmt_0 | StmtNode | call | 0x43f7a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x43f8dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43f7a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43f7a4 | 2 |
| expr_5 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x1000015f, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x43f7a4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003bf, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x43f7a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43f7ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43f7ac | 6 |
| expr_13 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000016f, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x43f7ac | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cf, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x43f7b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43f7b4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43f7b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100003df, 8) (unique, 0x1000017f, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x43f7b4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003df, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | call | 0x43f7b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43f7bc | 13 |
| expr_27 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43f7bc | 14 |
| expr_29 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x1000018f, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x43f7bc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ef, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x43f7c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43f7c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43f7c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x1000019f, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x43f7c4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ff, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | call | 0x43f7c8 | 20 |
| expr_41 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43f7cc | 21 |
| expr_43 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43f7cc | 22 |
| expr_45 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100001af, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x43f7cc | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040f, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | call | 0x43f7d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43f7d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43f7d4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x100001bf, 8), (const, 0xf, 8), (const, 0x3... | — | — |
| stmt_54 | StmtNode | assignment | 0x43f7d4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041f, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x43f7d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43f7dc | 29 |
| expr_59 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43f7dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x100001cf, 8), (const, 0xf, 8), (const, 0x3... | — | — |
| stmt_62 | StmtNode | assignment | 0x43f7dc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042f, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43f7e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43f7e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43f7e4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x100001df, 8), (const, 0xe, 8), (const, 0x3... | — | — |
| stmt_70 | StmtNode | assignment | 0x43f7e4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043f, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | call | 0x43f7e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43f7ec | 37 |
| expr_75 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43f7ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100001ef, 8), (const, 0xe, 8), (const, 0x3... | — | — |
| stmt_78 | StmtNode | assignment | 0x43f7ec | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044f, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x43f7f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43f7f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43f7f4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100001ff, 8), (const, 0xd, 8), (const, 0x3... | — | — |
| stmt_86 | StmtNode | assignment | 0x43f7f4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045f, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | call | 0x43f7f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43f7fc | 45 |
| expr_91 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43f7fc | 46 |
| expr_93 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000020f, 8), (const, 0xd, 8), (const, 0x3... | — | — |
| stmt_94 | StmtNode | assignment | 0x43f7fc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046f, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x43f800 | 48 |
| expr_97 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43f804 | 49 |
| expr_99 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43f804 | 50 |
| expr_101 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000021f, 8), (const, 0xc, 8), (const, 0x3... | — | — |
| stmt_102 | StmtNode | assignment | 0x43f804 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047f, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | call | 0x43f808 | 52 |
| expr_105 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43f80c | 53 |
| expr_107 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43f80c | 54 |
| expr_109 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000022f, 8), (const, 0xc, 8), (const, 0x3... | — | — |
| stmt_110 | StmtNode | assignment | 0x43f80c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048f, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | call | 0x43f810 | 56 |
| expr_113 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43f814 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43f814 | 58 |
| expr_117 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x1000023f, 8), (const, 0xb, 8), (const, 0x3... | — | — |
| stmt_118 | StmtNode | assignment | 0x43f814 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049f, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | call | 0x43f818 | 60 |
| expr_121 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43f81c | 61 |
| expr_123 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43f81c | 62 |
| expr_125 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000024f, 8), (const, 0xb, 8), (const, 0x3... | — | — |
| stmt_126 | StmtNode | assignment | 0x43f81c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004af, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | call | 0x43f820 | 64 |
| expr_129 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43f824 | 65 |
| expr_131 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43f824 | 66 |
| expr_133 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x1000025f, 8), (const, 0xa, 8), (const, 0x3... | — | — |
| stmt_134 | StmtNode | assignment | 0x43f824 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004bf, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | call | 0x43f828 | 68 |
| expr_137 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43f82c | 69 |
| expr_139 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43f82c | 70 |
| expr_141 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x1000026f, 8), (const, 0xa, 8), (const, 0x3... | — | — |
| stmt_142 | StmtNode | assignment | 0x43f82c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cf, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | call | 0x43f830 | 72 |
| expr_145 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43f834 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43f834 | 74 |
| expr_149 | ExprNode | (unique, 0x100004df, 8) (unique, 0x1000027f, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x43f834 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004df, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | call | 0x43f838 | 76 |
| expr_153 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43f83c | 77 |
| expr_155 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43f83c | 78 |
| expr_157 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x1000028f, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_158 | StmtNode | assignment | 0x43f83c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ef, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | call | 0x43f840 | 80 |
| expr_161 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43f844 | 81 |
| expr_163 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43f844 | 82 |
| expr_165 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000029f, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_166 | StmtNode | assignment | 0x43f844 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ff, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | call | 0x43f848 | 84 |
| expr_169 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43f84c | 85 |
| expr_171 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x43f84c | 86 |
| expr_173 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100002af, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_174 | StmtNode | assignment | 0x43f84c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050f, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | call | 0x43f850 | 88 |
| expr_177 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43f854 | 89 |
| expr_179 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43f854 | 90 |
| expr_181 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x100002bf, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_182 | StmtNode | assignment | 0x43f854 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051f, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | call | 0x43f858 | 92 |
| expr_185 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43f85c | 93 |
| expr_187 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43f85c | 94 |
| expr_189 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100002cf, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_190 | StmtNode | assignment | 0x43f85c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052f, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | call | 0x43f860 | 96 |
| expr_193 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43f864 | 97 |
| expr_195 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43f864 | 98 |
| expr_197 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x100002df, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_198 | StmtNode | assignment | 0x43f864 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053f, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | call | 0x43f868 | 100 |
| expr_201 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43f86c | 101 |
| expr_203 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43f86c | 102 |
| expr_205 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x100002ef, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_206 | StmtNode | assignment | 0x43f86c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000054f, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | call | 0x43f870 | 104 |
| expr_209 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43f874 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x43f874 | 106 |
| expr_213 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100002ff, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_214 | StmtNode | assignment | 0x43f874 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000055f, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | call | 0x43f878 | 108 |
| expr_217 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43f87c | 109 |
| expr_219 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43f87c | 110 |
| expr_221 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_222 | StmtNode | assignment | 0x43f87c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000056f, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | call | 0x43f880 | 112 |
| expr_225 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43f884 | 113 |
| expr_227 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43f884 | 114 |
| expr_229 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000031f, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_230 | StmtNode | assignment | 0x43f884 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057f, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | call | 0x43f888 | 116 |
| expr_233 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43f88c | 117 |
| expr_235 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x43f88c | 118 |
| expr_237 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_238 | StmtNode | assignment | 0x43f88c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058f, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | call | 0x43f890 | 120 |
| expr_241 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x43f894 | 121 |
| expr_243 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43f894 | 122 |
| expr_245 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x1000033f, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_246 | StmtNode | assignment | 0x43f894 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000059f, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | call | 0x43f898 | 124 |
| expr_249 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x43f89c | 125 |
| expr_251 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x43f89c | 126 |
| expr_253 | ExprNode | (unique, 0x100005af, 8) (unique, 0x1000034f, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_254 | StmtNode | assignment | 0x43f89c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005af, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | call | 0x43f8a0 | 128 |
| expr_257 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43f8a4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43f8a4 | 130 |
| expr_261 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000035f, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_262 | StmtNode | assignment | 0x43f8a4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005bf, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | call | 0x43f8a8 | 132 |
| expr_265 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43f8ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43f8ac | 134 |
| expr_269 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x1000036f, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_270 | StmtNode | assignment | 0x43f8ac | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005cf, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | call | 0x43f8b0 | 136 |
| expr_273 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x43f8b4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x43f8b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_278 | StmtNode | assignment | 0x43f8b4 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005df, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | call | 0x43f8b8 | 140 |
| expr_281 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x43f8bc | 141 |
| expr_283 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43f8bc | 142 |
| expr_285 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_286 | StmtNode | assignment | 0x43f8bc | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ef, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | call | 0x43f8c0 | 144 |
| expr_289 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43f8c4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43f8c4 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039f, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | call | 0x43f8c8 | 147 |
| expr_295 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43f8d0 | 148 |
| expr_297 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x43f8d0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003af, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | call | 0x43f8d8 | 150 |
| expr_301 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | return | 0x43f8d8 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43f7a0 | (ram, 0x43f8dc, 8)((register, 0x4000, 8)) |  | (ram, 0x43f8dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x43f7a4 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x43f7a4 | (unique, 0x100003bf, 8) = ptradd((unique, 0x1000015f, 8), (const, 0x12, 8), (const, 0x30, 8)) | (unique, 0x100003bf, 8) | (unique, 0x1000015f, 8), (const, 0x12, 8), (const, 0x30, 8) | inferred |
| 3 | 0x43f7a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bf, 8), (const, 0x20, 8) | inferred |
| 4 | 0x43f7a8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x43f7ac | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 6 | 0x43f7ac | (unique, 0x100003cf, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x12, 8), (const, 0x30, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000016f, 8), (const, 0x12, 8), (const, 0x30, 8) | inferred |
| 7 | 0x43f7ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cf, 8), (const, 0x18, 8) | inferred |
| 8 | 0x43f7b0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x43f7b4 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 10 | 0x43f7b4 | (unique, 0x100003df, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x11, 8), (const, 0x30, 8)) | (unique, 0x100003df, 8) | (unique, 0x1000017f, 8), (const, 0x11, 8), (const, 0x30, 8) | inferred |
| 11 | 0x43f7b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003df, 8), (const, 0x20, 8) | inferred |
| 12 | 0x43f7b8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x43f7bc | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 14 | 0x43f7bc | (unique, 0x100003ef, 8) = ptradd((unique, 0x1000018f, 8), (const, 0x11, 8), (const, 0x30, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000018f, 8), (const, 0x11, 8), (const, 0x30, 8) | inferred |
| 15 | 0x43f7bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ef, 8), (const, 0x18, 8) | inferred |
| 16 | 0x43f7c0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x43f7c4 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 18 | 0x43f7c4 | (unique, 0x100003ff, 8) = ptradd((unique, 0x1000019f, 8), (const, 0x10, 8), (const, 0x30, 8)) | (unique, 0x100003ff, 8) | (unique, 0x1000019f, 8), (const, 0x10, 8), (const, 0x30, 8) | inferred |
| 19 | 0x43f7c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ff, 8), (const, 0x20, 8) | inferred |
| 20 | 0x43f7c8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x43f7cc | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 22 | 0x43f7cc | (unique, 0x1000040f, 8) = ptradd((unique, 0x100001af, 8), (const, 0x10, 8), (const, 0x30, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100001af, 8), (const, 0x10, 8), (const, 0x30, 8) | inferred |
| 23 | 0x43f7cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040f, 8), (const, 0x18, 8) | inferred |
| 24 | 0x43f7d0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x43f7d4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 26 | 0x43f7d4 | (unique, 0x1000041f, 8) = ptradd((unique, 0x100001bf, 8), (const, 0xf, 8), (const, 0x30, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100001bf, 8), (const, 0xf, 8), (const, 0x30, 8) | inferred |
| 27 | 0x43f7d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x20, 8) | inferred |
| 28 | 0x43f7d8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x43f7dc | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 30 | 0x43f7dc | (unique, 0x1000042f, 8) = ptradd((unique, 0x100001cf, 8), (const, 0xf, 8), (const, 0x30, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100001cf, 8), (const, 0xf, 8), (const, 0x30, 8) | inferred |
| 31 | 0x43f7dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042f, 8), (const, 0x18, 8) | inferred |
| 32 | 0x43f7e0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x43f7e4 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 34 | 0x43f7e4 | (unique, 0x1000043f, 8) = ptradd((unique, 0x100001df, 8), (const, 0xe, 8), (const, 0x30, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100001df, 8), (const, 0xe, 8), (const, 0x30, 8) | inferred |
| 35 | 0x43f7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043f, 8), (const, 0x20, 8) | inferred |
| 36 | 0x43f7e8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x43f7ec | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x43f7ec | (unique, 0x1000044f, 8) = ptradd((unique, 0x100001ef, 8), (const, 0xe, 8), (const, 0x30, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100001ef, 8), (const, 0xe, 8), (const, 0x30, 8) | inferred |
| 39 | 0x43f7ec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044f, 8), (const, 0x18, 8) | inferred |
| 40 | 0x43f7f0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x43f7f4 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 42 | 0x43f7f4 | (unique, 0x1000045f, 8) = ptradd((unique, 0x100001ff, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100001ff, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 43 | 0x43f7f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045f, 8), (const, 0x20, 8) | inferred |
| 44 | 0x43f7f8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x43f7fc | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x43f7fc | (unique, 0x1000046f, 8) = ptradd((unique, 0x1000020f, 8), (const, 0xd, 8), (const, 0x30, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000020f, 8), (const, 0xd, 8), (const, 0x30, 8) | inferred |
| 47 | 0x43f7fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046f, 8), (const, 0x18, 8) | inferred |
| 48 | 0x43f800 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x43f804 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 50 | 0x43f804 | (unique, 0x1000047f, 8) = ptradd((unique, 0x1000021f, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000021f, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 51 | 0x43f804 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047f, 8), (const, 0x20, 8) | inferred |
| 52 | 0x43f808 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x43f80c | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 54 | 0x43f80c | (unique, 0x1000048f, 8) = ptradd((unique, 0x1000022f, 8), (const, 0xc, 8), (const, 0x30, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000022f, 8), (const, 0xc, 8), (const, 0x30, 8) | inferred |
| 55 | 0x43f80c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048f, 8), (const, 0x18, 8) | inferred |
| 56 | 0x43f810 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x43f814 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x43f814 | (unique, 0x1000049f, 8) = ptradd((unique, 0x1000023f, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000023f, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 59 | 0x43f814 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049f, 8), (const, 0x20, 8) | inferred |
| 60 | 0x43f818 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x43f81c | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 62 | 0x43f81c | (unique, 0x100004af, 8) = ptradd((unique, 0x1000024f, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000024f, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 63 | 0x43f81c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100004af, 8), (const, 0x18, 8) | inferred |
| 64 | 0x43f820 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x43f824 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 66 | 0x43f824 | (unique, 0x100004bf, 8) = ptradd((unique, 0x1000025f, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1000025f, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 67 | 0x43f824 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bf, 8), (const, 0x20, 8) | inferred |
| 68 | 0x43f828 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x43f82c | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 70 | 0x43f82c | (unique, 0x100004cf, 8) = ptradd((unique, 0x1000026f, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x100004cf, 8) | (unique, 0x1000026f, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 71 | 0x43f82c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cf, 8), (const, 0x18, 8) | inferred |
| 72 | 0x43f830 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x43f834 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 74 | 0x43f834 | (unique, 0x100004df, 8) = ptradd((unique, 0x1000027f, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x100004df, 8) | (unique, 0x1000027f, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 75 | 0x43f834 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004df, 8), (const, 0x20, 8) | inferred |
| 76 | 0x43f838 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x43f83c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 78 | 0x43f83c | (unique, 0x100004ef, 8) = ptradd((unique, 0x1000028f, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000028f, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 79 | 0x43f83c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ef, 8), (const, 0x18, 8) | inferred |
| 80 | 0x43f840 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x43f844 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 82 | 0x43f844 | (unique, 0x100004ff, 8) = ptradd((unique, 0x1000029f, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 83 | 0x43f844 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ff, 8), (const, 0x20, 8) | inferred |
| 84 | 0x43f848 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x43f84c | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 86 | 0x43f84c | (unique, 0x1000050f, 8) = ptradd((unique, 0x100002af, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100002af, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 87 | 0x43f84c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050f, 8), (const, 0x18, 8) | inferred |
| 88 | 0x43f850 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x43f854 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 90 | 0x43f854 | (unique, 0x1000051f, 8) = ptradd((unique, 0x100002bf, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100002bf, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 91 | 0x43f854 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051f, 8), (const, 0x20, 8) | inferred |
| 92 | 0x43f858 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x43f85c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 94 | 0x43f85c | (unique, 0x1000052f, 8) = ptradd((unique, 0x100002cf, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100002cf, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 95 | 0x43f85c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052f, 8), (const, 0x18, 8) | inferred |
| 96 | 0x43f860 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x43f864 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 98 | 0x43f864 | (unique, 0x1000053f, 8) = ptradd((unique, 0x100002df, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100002df, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 99 | 0x43f864 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053f, 8), (const, 0x20, 8) | inferred |
| 100 | 0x43f868 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x43f86c | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 102 | 0x43f86c | (unique, 0x1000054f, 8) = ptradd((unique, 0x100002ef, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x1000054f, 8) | (unique, 0x100002ef, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 103 | 0x43f86c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000054f, 8), (const, 0x18, 8) | inferred |
| 104 | 0x43f870 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x43f874 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 106 | 0x43f874 | (unique, 0x1000055f, 8) = ptradd((unique, 0x100002ff, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100002ff, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 107 | 0x43f874 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000055f, 8), (const, 0x20, 8) | inferred |
| 108 | 0x43f878 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x43f87c | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 110 | 0x43f87c | (unique, 0x1000056f, 8) = ptradd((unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x1000056f, 8) | (unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 111 | 0x43f87c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056f, 8), (const, 0x18, 8) | inferred |
| 112 | 0x43f880 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x43f884 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 114 | 0x43f884 | (unique, 0x1000057f, 8) = ptradd((unique, 0x1000031f, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x1000057f, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 115 | 0x43f884 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057f, 8), (const, 0x20, 8) | inferred |
| 116 | 0x43f888 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x43f88c | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 118 | 0x43f88c | (unique, 0x1000058f, 8) = ptradd((unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x1000058f, 8) | (unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 119 | 0x43f88c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058f, 8), (const, 0x18, 8) | inferred |
| 120 | 0x43f890 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x43f894 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 122 | 0x43f894 | (unique, 0x1000059f, 8) = ptradd((unique, 0x1000033f, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000033f, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 123 | 0x43f894 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000059f, 8), (const, 0x20, 8) | inferred |
| 124 | 0x43f898 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x43f89c | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 126 | 0x43f89c | (unique, 0x100005af, 8) = ptradd((unique, 0x1000034f, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000034f, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 127 | 0x43f89c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100005af, 8), (const, 0x18, 8) | inferred |
| 128 | 0x43f8a0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x43f8a4 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 130 | 0x43f8a4 | (unique, 0x100005bf, 8) = ptradd((unique, 0x1000035f, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000035f, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 131 | 0x43f8a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bf, 8), (const, 0x20, 8) | inferred |
| 132 | 0x43f8a8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x43f8ac | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 134 | 0x43f8ac | (unique, 0x100005cf, 8) = ptradd((unique, 0x1000036f, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100005cf, 8) | (unique, 0x1000036f, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 135 | 0x43f8ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100005cf, 8), (const, 0x18, 8) | inferred |
| 136 | 0x43f8b0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x43f8b4 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 138 | 0x43f8b4 | (unique, 0x100005df, 8) = ptradd((unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 139 | 0x43f8b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005df, 8), (const, 0x20, 8) | inferred |
| 140 | 0x43f8b8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x43f8bc | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 142 | 0x43f8bc | (unique, 0x100005ef, 8) = ptradd((unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100005ef, 8) | (unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 143 | 0x43f8bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ef, 8), (const, 0x18, 8) | inferred |
| 144 | 0x43f8c0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x43f8c4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 146 | 0x43f8c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039f, 8), (const, 0x20, 8) | inferred |
| 147 | 0x43f8c8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x43f8d0 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 149 | 0x43f8d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100003af, 8), (const, 0x18, 8) | inferred |
| 150 | 0x43f8d8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x43f8d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43f790\n0x43f8d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f790 | 0x43f8d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43f790\n0x43f8db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43f790 | 0x43f8db | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43f8dc, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    _CAdjustableHUD["~CAdjustableHUD"]
    Update_caller["Update"]
    Update_caller --> _CAdjustableHUD
    Toggle_caller["Toggle"]
    Toggle_caller --> _CAdjustableHUD
    SaveToDisk_callee["SaveToDisk"]
    _CAdjustableHUD -->|"call"| SaveToDisk_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CAdjustableHUD -->|"call"| _CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `Toggle` | `CAdjustableHUD` | `0x43d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` | `0x43f7a0` | No | No |  |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7a8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7b0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7b8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7c0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7c8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7d0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7d8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7e0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7e8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7f0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f7f8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f800` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f808` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f810` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f818` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f820` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f828` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f830` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f838` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f840` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f848` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f850` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f858` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f860` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f868` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f870` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f878` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f880` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f888` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f890` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f898` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8a0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8a8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8b0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8b8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8c0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8c8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x43f8d8` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e238` | — | — | INDIRECTION | No | Yes |
| `0x8a5b20` | — | — | DATA | No | Yes |
| `0x43d370` | CAdjustableHUD::Toggle | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f628` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | WRITE | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

