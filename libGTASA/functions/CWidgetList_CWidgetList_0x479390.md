# Function: `CWidgetList`

> **Qualified Name:** `CWidgetList::CWidgetList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x479390` |
| **Signature** | `void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 360 |
| **Body Range** | `0x479390` .. `0x47992f` |

## Function Metadata

**Comment:**

WidgetList.cpp:16
DWARF DIE: 37e7b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x479390
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[32] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[32
 * TYPE: undefined2 | undefined2
 * TYPE: /DWARF/sprite2d.h/CSprite2d
pack()
Structure CSprite2d {
   0   RwTexture *   8   mpTexture   ""
}
L | /DWARF/sprite2d.h/CSprite2d
pack()
Structure CSprite2d {
   0   RwTexture *   8   mpTexture   ""
}
Length: 8 Alignment: 8
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: undefined8 | undefined8
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: ItemData * | ItemData
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetList.cpp:16
   DWARF DIE: 37e7b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetList(CWidgetList * this, char * pszSprite, WidgetPosition *
   WidgetPos, char * * pszEntries, int nNumEntries, bool bAlphabetize, bool bLocalize, bool
   bShowNumbers) */

void __thiscall
CWidgetList::CWidgetList
          (CWidgetList *this,char *pszSprite,WidgetPosition *WidgetPos,char **pszEntries,
          int nNumEntries,bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  ItemData *__dest;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar9;
  long lVar10;
  ulong uVar11;
  bool *pbVar12;
  char *pcVar13;
  float fVar14;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_8070 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_8068 [32];
  ushort local_7fe8;
  CSprite2d local_7f68;
  undefined1[16] local_7f60;
  undefined8 uStack_7f58;
  RwUInt8 local_7f50;
  RwUInt8 local_7f4f;
  RwUInt8 local_7f4e;
  RwUInt8 local_7f4d;
  byte local_7f4c;
  
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetList_00928c88;
  lVar10 = 0;
  do {
                    /* Begin: inline void ItemData(ItemData * this) */
    CSprite2d::CSprite2d((CSprite2d *)(this->m_ItemData[0].m_szItemPrice + lVar10 + 0x80));
    pcVar13 = this->m_ItemData[0].m_szItemName + lVar10;
                    /* Begin: inline void Reset(ItemData * this) */
    pcVar13[0] = '0';
    pcVar13[1] = '\0';
    pcVar13 = this->m_ItemData[0].m_szItemPrice + lVar10;
    pcVar13[0] = '0';
    pcVar13[1] = '\0';
    *(undefined8 *)((long)&this->m_ItemData[0].m_RectUVs.right + lVar10) = 0x3f800000;
    *(undefined8 *)((long)&this->m_ItemData[0].m_RectUVs.left + lVar10) = 0x3f80000000000000;
    CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    lVar1 = lVar10 + 0x120;
    this->m_ItemData[0].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.col[lVar10] =
         local_8068[0].field_0.red;
    this->m_ItemData[0].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.col[lVar10 + 1] =
         local_8068[0].field_0.green;
    this->m_ItemData[0].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.col[lVar10 + 2] =
         local_8068[0].field_0.blue;
    (&this->m_ItemData[0].m_bBorder)[lVar10] = false;
    this->m_ItemData[0].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.col[lVar10 + 3] =
         local_8068[0].field_0.alpha;
    lVar10 = lVar1;
  } while (lVar1 != 0x12000);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectClient).right = -1e+06;
  (this->m_RectClient).bottom = 1e+06;
  (this->m_RectClient).left = 1e+06;
  (this->m_RectClient).top = -1e+06;
  (this->m_RectScissor).right = -1e+06;
  (this->m_RectScissor).bottom = 1e+06;
  (this->m_RectScissor).left = 1e+06;
  (this->m_RectScissor).top = -1e+06;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar14 = (float)NEON_fminnm((float)nNumEntries,0x43800000);
  piVar2 = &this->m_nEntries;
  *piVar2 = (int)fVar14;
  this->m_bLocalize = bLocalize;
  this->m_bAlwaysHasSelection = false;
  this->m_bScrolling = false;
  this->m_bShowNumbers = bShowNumbers;
  this->m_fLastPressTime = 0.0;
  this->m_fLastTouchPositionY = 0.0;
  if (bAlphabetize) {
                    /* Begin: inline void Alphebetize(CWidgetList * this, char * * pszEntries, int
                       nEntries)
                       Unresolved local var: char[256][128] szEntries@[DW_OP_breg31(sp): +72]
                       Begin: lexical_block_4_0
                       Unresolved local var: int ndx@[???] */
    if (0 < nNumEntries) {
      uVar11 = (ulong)(uint)nNumEntries;
      paVar9 = local_8068;
      do {
        strcpy((char *)paVar9->col,*pszEntries);
        uVar11 = uVar11 - 1;
        paVar9 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(paVar9->col + 0x80);
        pszEntries = pszEntries + 1;
      } while (uVar11 != 0);
    }
    qsort(local_8068,(long)nNumEntries,0x80,AlphabetizeSort);
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int ndx@[???] */
    if (0 < *piVar2) {
      lVar10 = 0;
      __dest = this->m_ItemData;
      paVar9 = local_8068;
      do {
        strcpy(__dest->m_szItemName,(char *)paVar9->col);
        lVar10 = lVar10 + 1;
        paVar9 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(paVar9->col + 0x80);
        __dest = __dest + 1;
      } while (lVar10 < *piVar2);
    }
  }
  else {
                    /* Begin: lexical_block_5
                       Unresolved local var: int ndx@[???] */
    if (0 < (int)fVar14) {
      lVar10 = 0;
      pbVar12 = &this->m_ItemData[0].m_bBorder;
      do {
        pcVar13 = pszEntries[lVar10];
        CRGBA::CRGBA((CRGBA *)&local_8070[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline void ItemData(ItemData * this, char * pszItemName, char *
                       pszItemPrice, CRect * RectUVs, CRGBA * Color, bool bBorder) */
        CSprite2d::CSprite2d(&local_7f68);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
        local_7f60 = 0xc974240049742400;
        uStack_7f58 = 0x49742400c9742400;
        if (pcVar13 == (char *)0x0) {
          pcVar13 = "0";
        }
        strcpy((char *)local_8068[0].col,pcVar13);
        uVar7 = local_8070[0].field_0.alpha;
        uVar6 = local_8070[0].field_0.blue;
        uVar5 = local_8070[0].field_0.green;
        uVar4 = local_8070[0].field_0.red;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
                    /* Begin: inline ItemData * operator=(ItemData * this, ItemData * ) */
        local_7fe8 = 0x30;
        uStack_7f58 = 0x3f800000;
        local_7f60 = 0x3f80000000000000;
        local_7f50 = local_8070[0].field_0.red;
        local_7f4f = local_8070[0].field_0.green;
        local_7f4e = local_8070[0].field_0.blue;
        local_7f4d = local_8070[0].field_0.alpha;
        local_7f4c = 0;
        memcpy((ItemData *)(pbVar12 + -0x11c),local_8068,0x100);
                    /* Begin: inline void ~ItemData(ItemData * this) */
        ((CSprite2d *)(pbVar12 + -0x1c))->mpTexture = local_7f68.mpTexture;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
        (((CRGBA *)(pbVar12 + -4))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red = uVar4;
        pbVar12[-3] = (bool)uVar5;
        pbVar12[-2] = (bool)uVar6;
        pbVar12[-1] = (bool)uVar7;
        *(undefined8 *)(pbVar12 + -0xc) = uStack_7f58;
        ((CRect *)(pbVar12 + -0x14))->left = (float)(undefined4)local_7f60;
        ((CRect *)(pbVar12 + -0x14))->top = (float)local_7f60._4_4_;
        *pbVar12 = false;
        CSprite2d::~CSprite2d(&local_7f68);
        lVar10 = lVar10 + 1;
        pbVar12 = pbVar12 + 0x120;
      } while (lVar10 < *piVar2);
    }
  }
  this->m_fRowHeight = ((float)RsGlobal.screenHeight / 448.0) * 15.0;
  this->m_fScroll = 0.0;
  this->m_fScrollVelocity = 0.0;
  this->m_nSelectedItem = -1;
  this->m_nEquippedItem = -1;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorBorder).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xc0,0xc0,0xc0,0xc0);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorSelectedItemLeft).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xc0,0xc0,0xc0,0xc0);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorSelectedItemRight).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xff,'\0','\0',0xc0);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorEvenItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xc0,'\0','\0',0xc0);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorOddItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_8068[0].field_0,0xc0,0xc0,'\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_8068[0].field_0.red;
  (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_8068[0].field_0.green;
  (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_8068[0].field_0.blue;
  (this->m_ColorEquippedItem).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_8068[0].field_0.alpha;
  if (*(long *)(lVar3 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4793b4` | **CALLOTHER** | `(unique, 0x100000a2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4793bc` | **INT_ADD** | `(unique, 0x10000d09, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4793bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4793bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d09, 8)` | Type cast without changing bit representation |
| 4 | `0x4793e8` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000d11, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4793e8` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4793e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4793e8` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4793fc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x47940c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x10000d19, 8)` | Store value to memory address |
| 26 | `0x47940c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x47940c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x928c88, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47940c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47940c` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47940c` | **COPY** | `(unique, 0x10000cf9, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 31 | `0x47940c` | **CAST** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 32 | `0x479410` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000cf9, 8), (unique, 0x10000d01, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x479410` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x479410` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x479414` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x479414` | **INT_ADD** | `(unique, 0x10000575, 8)` | `(register, 0x40c0, 8), (const, 0x80, 8)` | Integer addition |
| 53 | `0x479414` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x100001dc, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x479414` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000057d, 8), (unique, 0x10000575, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x479418` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000d21, 8)` | Direct function call |
| 56 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x479418` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x479418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x479418` | **CAST** | `(unique, 0x10000d21, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x47941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf5, 8), (const, 0x30, 1)` | Store value to memory address |
| 76 | `0x47941c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47941c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x47941c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47941c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000058d, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x47941c` | **PTRADD** | `(unique, 0x10000bf5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x47941c` | **PTRADD** | `(unique, 0x10000bfd, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x47941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x479420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c05, 8), (const, 0x30, 1)` | Store value to memory address |
| 84 | `0x479420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x479420` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x479420` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000020c, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x479420` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a5, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x479420` | **PTRADD** | `(unique, 0x10000c05, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x479420` | **PTRADD** | `(unique, 0x10000c0d, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x479420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0d, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x479428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47943c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 93 | `0x47943c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f80000000000000, 8)` | Store value to memory address |
| 94 | `0x47943c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47943c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x47943c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47943c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47943c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x1000022c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x47943c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000244, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47943c` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x47943c` | **INT_ADD** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000d29, 8), (register, 0x40c0, 8)` | Integer addition |
| 102 | `0x47943c` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100005d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x47943c` | **INT_ADD** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000d39, 8), (register, 0x40c0, 8)` | Integer addition |
| 104 | `0x47943c` | **CAST** | `(unique, 0x10000d29, 8)` | `(unique, 0x100007cd, 8)` | Type cast without changing bit representation |
| 105 | `0x47943c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000d31, 8)` | Type cast without changing bit representation |
| 106 | `0x47943c` | **CAST** | `(unique, 0x10000d39, 8)` | `(unique, 0x100007e5, 8)` | Type cast without changing bit representation |
| 107 | `0x47943c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000d41, 8)` | Type cast without changing bit representation |
| 108 | `0x479440` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d51, 8), (const, 0xff, 1), (const...` | Direct function call |
| 109 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x479440` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x479440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x479440` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x479440` | **CAST** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8)` | Type cast without changing bit representation |
| 129 | `0x479448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x120, 8)` | Integer addition |
| 130 | `0x47944c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x12000, 8)` | Integer inequality comparison (!=) |
| 131 | `0x479450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f98, 1)` | Store value to memory address |
| 132 | `0x479450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x479450` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x479450` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x1000025c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x479450` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x479450` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x479450` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x479450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d59, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x479450` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x479458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 141 | `0x479458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x479458` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x479458` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x479458` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x10000274, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x479458` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x479458` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x479458` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x479458` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d61, 8), (unique, 0x100005fd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x479458` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000b35, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x479460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 151 | `0x479460` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x479460` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x479460` | **INT_ADD** | `(unique, 0x10000615, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 154 | `0x479460` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x1000028c, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x479460` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x479460` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x479460` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x479460` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d69, 8), (unique, 0x10000615, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x479460` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000b45, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x479468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x479468` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x479468` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x479468` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x100002a4, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x479468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000635, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x47946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 166 | `0x47946c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47946c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x47946c` | **INT_ADD** | `(unique, 0x10000645, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Integer addition |
| 169 | `0x47946c` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x100002bc, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x47946c` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x47946c` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000825, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x47946c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x47946c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d71, 8), (unique, 0x10000645, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x47946c` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x479470` | **CBRANCH** | `` | `(ram, 0x479410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x479470` | **COPY** | `(unique, 0x10000d01, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 177 | `0x479490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 178 | `0x479490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 179 | `0x479490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x479490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x479490` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x479490` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000c15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x479490` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x479490` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c25, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x479490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 186 | `0x479490` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x479490` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x479490` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x479490` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x479490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 191 | `0x479494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 192 | `0x479494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 193 | `0x479494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x479494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x479494` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x479494` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x479494` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x479494` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c65, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x479494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 200 | `0x479494` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x479494` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x479494` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(register, 0x4000, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x479494` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x479494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 205 | `0x47949c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 206 | `0x4794ac` | **CALLOTHER** | `(unique, 0x10000d79, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x4794ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d79, 4)` | Type cast without changing bit representation |
| 208 | `0x4794b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4794bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 210 | `0x4794c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4)` | Store value to memory address |
| 211 | `0x4794c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4794c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 213 | `0x4794c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4794c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ed, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4794d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x4794d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4794d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ee, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4794e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x4794e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4794e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ec, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4794f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4038, 1)` | Store value to memory address |
| 222 | `0x4794f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4794f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120ef, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4794f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c95, 8), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x4794f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4794f4` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(register, 0x4000, 8), (const, 0x120e4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4794f4` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(register, 0x4000, 8), (const, 0x120e8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4794f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x4794fc` | **CBRANCH** | `` | `(ram, 0x479580, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 230 | `0x479504` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 231 | `0x479504` | **CBRANCH** | `` | `(ram, 0x479528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x479508` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000dd8, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x479508` | **CAST** | `(unique, 0x10000dd8, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 234 | `0x47950c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47950c` | **COPY** | `(unique, 0x10000ce9, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 236 | `0x479510` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 237 | `0x479510` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000ce9, 8), (unique, 0x10000cf1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x479510` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x479510` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x479510` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x479510` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x479510` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x479518` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000de4, 8), (register, 0x4008, 8)` | Direct function call |
| 255 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x479518` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x479518` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x479518` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x479518` | **CAST** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8)` | Type cast without changing bit representation |
| 270 | `0x47951c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 271 | `0x479520` | **PTRADD** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000dec, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x479520` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x479520` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000df4, 8)` | Type cast without changing bit representation |
| 274 | `0x479524` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x479524` | **CBRANCH** | `` | `(ram, 0x479510, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 276 | `0x479524` | **COPY** | `(unique, 0x10000cf1, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 277 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x479528` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x479528` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x479530` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x479534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x47953c` | **CALL** | `` | `(ram, 0x327280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 293 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x47953c` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x47953c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x47953c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0x47a838, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x479540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 308 | `0x479548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 309 | `0x479548` | **CBRANCH** | `` | `(ram, 0x479690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x47954c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 311 | `0x479550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x479554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x479558` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x479558` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x479558` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x479558` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x479558` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x479560` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000dfc, 8), (unique, 0x10000e0c, 8)` | Direct function call |
| 330 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x479560` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x479560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x479560` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x479560` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x479560` | **CAST** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000e04, 8)` | Type cast without changing bit representation |
| 346 | `0x479564` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 347 | `0x479564` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 348 | `0x479568` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 349 | `0x47956c` | **PTRADD** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e14, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x47956c` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x47956c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e1c, 8)` | Type cast without changing bit representation |
| 352 | `0x479570` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x479578` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 354 | `0x479578` | **CBRANCH** | `` | `(ram, 0x479558, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 355 | `0x479584` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 356 | `0x479584` | **CBRANCH** | `` | `(ram, 0x479690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x479590` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 358 | `0x479594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff8098, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x479598` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x479598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000364, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4795a0` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 362 | `0x4795a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4795a0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4795a0` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4795a0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4795a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4795a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f90, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4795b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000d85, 8), (const, 0xff, 1), (const...` | Direct function call |
| 385 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4795b8` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4795b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4795b8` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x4795b8` | **CAST** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d7d, 8)` | Type cast without changing bit representation |
| 405 | `0x4795c0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 406 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4795c0` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4795c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4795d4` | **COPY** | `(stack, 0xffffffffffff80a0, 8)` | `(const, 0xc974240049742400, 8)` | Direct copy/assignment of a value |
| 425 | `0x4795e8` | **COPY** | `(stack, 0xffffffffffff80a8, 8)` | `(const, 0x49742400c9742400, 8)` | Direct copy/assignment of a value |
| 426 | `0x4795f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x4795f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x834148, 8)` | Direct copy/assignment of a value |
| 428 | `0x4795f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x4795f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cd9, 8), (unique, 0x10000ce1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4795f8` | **COPY** | `(unique, 0x10000cd9, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 431 | `0x4795f8` | **COPY** | `(unique, 0x10000ce1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 432 | `0x4795fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x479600` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000d95, 8), (unique, 0x3b500, 8)` | Direct function call |
| 434 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x479600` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x479600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x479600` | **COPY** | `(unique, 0x10000cd5, 1)` | `(stack, 0xffffffffffff7f90, 1)` | Direct copy/assignment of a value |
| 453 | `0x479600` | **COPY** | `(unique, 0x10000cd6, 1)` | `(stack, 0xffffffffffff7f91, 1)` | Direct copy/assignment of a value |
| 454 | `0x479600` | **COPY** | `(unique, 0x10000cd7, 1)` | `(stack, 0xffffffffffff7f92, 1)` | Direct copy/assignment of a value |
| 455 | `0x479600` | **COPY** | `(unique, 0x10000cd8, 1)` | `(stack, 0xffffffffffff7f93, 1)` | Direct copy/assignment of a value |
| 456 | `0x479600` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 457 | `0x479600` | **CAST** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000d8d, 8)` | Type cast without changing bit representation |
| 458 | `0x479620` | **PTRADD** | `(unique, 0x10000d9d, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffee4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x479620` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d9d, 8)` | Type cast without changing bit representation |
| 460 | `0x479624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x47962c` | **COPY** | `(stack, 0xffffffffffff8018, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| 462 | `0x479630` | **COPY** | `(stack, 0xffffffffffff80a8, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 463 | `0x479630` | **COPY** | `(stack, 0xffffffffffff80a0, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 464 | `0x479634` | **COPY** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff7f90, 1)` | Direct copy/assignment of a value |
| 465 | `0x479638` | **COPY** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff7f91, 1)` | Direct copy/assignment of a value |
| 466 | `0x47963c` | **COPY** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff7f92, 1)` | Direct copy/assignment of a value |
| 467 | `0x479640` | **COPY** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff7f93, 1)` | Direct copy/assignment of a value |
| 468 | `0x479644` | **COPY** | `(stack, 0xffffffffffff80b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x479648` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 470 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x479648` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x479648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x479654` | **PTRADD** | `(unique, 0x10000da5, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x479654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000394, 8), (stack, 0xffffffffffff809...` | Store value to memory address |
| 490 | `0x479654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x479654` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x479654` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000da5, 8)` | Type cast without changing bit representation |
| 493 | `0x47965c` | **PTRADD** | `(unique, 0x10000dad, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x47965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cd, 8), (unique, 0x10000cd5, 1)` | Store value to memory address |
| 495 | `0x47965c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47965c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x47965c` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x47965c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x47965c` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x47965c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dad, 8)` | Type cast without changing bit representation |
| 501 | `0x47965c` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 502 | `0x479660` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x479660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000dbd, 1)` | Store value to memory address |
| 504 | `0x479660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x479660` | **CAST** | `(unique, 0x10000dbd, 1)` | `(unique, 0x10000cd6, 1)` | Type cast without changing bit representation |
| 506 | `0x479664` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x479664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000dbe, 1)` | Store value to memory address |
| 508 | `0x479664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x479664` | **CAST** | `(unique, 0x10000dbe, 1)` | `(unique, 0x10000cd7, 1)` | Type cast without changing bit representation |
| 510 | `0x479668` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x479668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000dbf, 1)` | Store value to memory address |
| 512 | `0x479668` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x479668` | **CAST** | `(unique, 0x10000dbf, 1)` | `(unique, 0x10000cd8, 1)` | Type cast without changing bit representation |
| 514 | `0x479670` | **PTRADD** | `(unique, 0x10000dc0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x479670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8), (stack, 0xffffffffffff80a...` | Store value to memory address |
| 516 | `0x479670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca5, 8), (unique, 0x10000dd0, 4)` | Store value to memory address |
| 517 | `0x479670` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x479670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x479670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x479670` | **SUBPIECE** | `(stack, 0xffffffffffff80a0, 4)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 521 | `0x479670` | **SUBPIECE** | `(stack, 0xffffffffffff80a4, 4)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x479670` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x479670` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x479670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cad, 8), (unique, 0x10000dd4, 4)` | Store value to memory address |
| 525 | `0x479670` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dc0, 8)` | Type cast without changing bit representation |
| 526 | `0x479670` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 527 | `0x479670` | **CAST** | `(unique, 0x10000dd0, 4)` | `(stack, 0xffffffffffff80a0, 4)` | Type cast without changing bit representation |
| 528 | `0x479670` | **CAST** | `(unique, 0x10000dd4, 4)` | `(stack, 0xffffffffffff80a4, 4)` | Type cast without changing bit representation |
| 529 | `0x479674` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 530 | `0x479674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x479678` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 532 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f90, 1)` | `(stack, 0xffffffffffff7f90, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f91, 1)` | `(stack, 0xffffffffffff7f91, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f92, 1)` | `(stack, 0xffffffffffff7f92, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f93, 1)` | `(stack, 0xffffffffffff7f93, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff8098, 8)` | `(stack, 0xffffffffffff8098, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x479678` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x479678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x47967c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 551 | `0x47967c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 552 | `0x479680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 553 | `0x479684` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x120, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x47968c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 555 | `0x47968c` | **CBRANCH** | `` | `(ram, 0x4795a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 556 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x479690` | **MULTIEQUAL** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x479690` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4796b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 570 | `0x4796bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 571 | `0x4796d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 572 | `0x4796d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4796e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 574 | `0x4796e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4796e8` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4796ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb5, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x4796ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4796ec` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(register, 0x4000, 8), (const, 0x120d0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4796ec` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x120d4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4796ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbd, 8), (const, 0x0, 4)` | Store value to memory address |
| 581 | `0x4796f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 582 | `0x4796f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4796f0` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4796f0` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(register, 0x4000, 8), (const, 0x120dc, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4796f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccd, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 586 | `0x4796f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e2c, 8), (const, 0xff, 1), (const...` | Direct function call |
| 587 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4796f4` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4796f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4796f4` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x4796f4` | **CAST** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8)` | Type cast without changing bit representation |
| 602 | `0x479704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x479708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 604 | `0x479708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x479708` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x479708` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x479708` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x479708` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x479708` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x479708` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 611 | `0x47971c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 612 | `0x47971c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x47971c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x47971c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x47971c` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x47971c` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x47971c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e3c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x47971c` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x479730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 620 | `0x479730` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x479730` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x479730` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x479730` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x479730` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x479730` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e44, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x479730` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x479748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 628 | `0x479748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x479748` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x479748` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x479748` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x479748` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x479748` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e4c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x479748` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 635 | `0x47974c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e5c, 8), (const, 0xc0, 1), (const...` | Direct function call |
| 636 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x47974c` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x47974c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x47974c` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x47974c` | **CAST** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8)` | Type cast without changing bit representation |
| 651 | `0x47975c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x479760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 653 | `0x479760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x479760` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x479760` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x479760` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x479760` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x479760` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x479760` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 660 | `0x479774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 661 | `0x479774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x479774` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x479774` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x479774` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x479774` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x479774` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e6c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x479774` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 668 | `0x479788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 669 | `0x479788` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x479788` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x479788` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x479788` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x100006cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x479788` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x1000088d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x479788` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e74, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x479788` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x4797a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 677 | `0x4797a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4797a0` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4797a0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4797a0` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4797a0` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4797a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e7c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4797a0` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x4797a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000e8c, 8), (const, 0xc0, 1), (const...` | Direct function call |
| 685 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4797a4` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4797a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4797a4` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x4797a4` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 700 | `0x4797b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x4797b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 702 | `0x4797b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4797b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4797b8` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4797b8` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4797b8` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4797b8` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4797b8` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x4797cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 710 | `0x4797cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4797cc` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4797cc` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4797cc` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x4797cc` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x4797cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000e9c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4797cc` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x4797e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 718 | `0x4797e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4797e0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4797e0` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4797e0` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4797e0` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4797e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ea4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4797e0` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 725 | `0x4797f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 726 | `0x4797f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4797f8` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4797f8` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4797f8` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4797f8` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4797f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000eac, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4797f8` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000a6d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 733 | `0x4797fc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000ebc, 8), (const, 0xff, 1), (const...` | Direct function call |
| 734 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4797fc` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4797fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4797fc` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x4797fc` | **CAST** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000eb4, 8)` | Type cast without changing bit representation |
| 749 | `0x47980c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x479810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7d, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 751 | `0x479810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x479810` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x479810` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x479810` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x479810` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x479810` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x479810` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 758 | `0x479824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 759 | `0x479824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x479824` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x479824` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x479824` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x479824` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x479824` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ecc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x479824` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 766 | `0x479838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 767 | `0x479838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x479838` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x479838` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x479838` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x479838` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x100008fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x479838` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ed4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x479838` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 774 | `0x479850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 775 | `0x479850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x479850` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x479850` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x479850` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x479850` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x1000090d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x479850` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000edc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x479850` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 782 | `0x479854` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000eec, 8), (const, 0xc0, 1), (const...` | Direct function call |
| 783 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x479854` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x479854` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x479854` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 797 | `0x479854` | **CAST** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000ee4, 8)` | Type cast without changing bit representation |
| 798 | `0x479864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7f98, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x479868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab5, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 800 | `0x479868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x479868` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x479868` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x479868` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x479868` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x479868` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000ef4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x479868` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 807 | `0x47987c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 808 | `0x47987c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x47987c` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x47987c` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x47987c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x47987c` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x47987c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000efc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x47987c` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 815 | `0x479890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 816 | `0x479890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x479890` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x479890` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x479890` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x479890` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x479890` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f04, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x479890` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 823 | `0x4798a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 824 | `0x4798a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4798a8` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4798a8` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4798a8` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4798a8` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4798a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f0c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4798a8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000add, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 831 | `0x4798ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f1c, 8), (const, 0xc0, 1), (const...` | Direct function call |
| 832 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff7f98, 1)` | `(stack, 0xffffffffffff7f98, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff7f99, 1)` | `(stack, 0xffffffffffff7f99, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff7f9a, 1)` | `(stack, 0xffffffffffff7f9a, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff7f9b, 1)` | `(stack, 0xffffffffffff7f9b, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4798ac` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4798ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4798ac` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 846 | `0x4798ac` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 847 | `0x4798bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aed, 8), (stack, 0xffffffffffff7f9...` | Store value to memory address |
| 848 | `0x4798bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4798bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x4798bc` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x4798bc` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x4798bc` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x4798bc` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000f24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x4798bc` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 855 | `0x4798cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f99, 1)` | Store value to memory address |
| 856 | `0x4798cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4798cc` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x4798cc` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x4798cc` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x4798cc` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x4798cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f2c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x4798cc` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 863 | `0x4798dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9a, 1)` | Store value to memory address |
| 864 | `0x4798dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4798dc` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4798dc` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4798dc` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x4798dc` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4798dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f34, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4798dc` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 871 | `0x4798ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffff7f9b, 1)` | Store value to memory address |
| 872 | `0x4798ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4798ec` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x12104, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4798ec` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4798ec` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4798ec` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4798ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000f3c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x4798ec` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 879 | `0x4798f8` | **INT_ADD** | `(unique, 0x10000f44, 8)` | `(unique, 0x100000a2, 8), (const, 0x28, 8)` | Integer addition |
| 880 | `0x4798f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 881 | `0x4798f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000f44, 8)` | Type cast without changing bit representation |
| 882 | `0x479900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 883 | `0x479904` | **CBRANCH** | `` | `(ram, 0x47992c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 884 | `0x479928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 885 | `0x479928` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 886 | `0x47992c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 887 | `0x47992c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 888 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff8018, 2)` | `(stack, 0xffffffffffff8018, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80a0, 8)` | `(stack, 0xffffffffffff80a0, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80a8, 8)` | `(stack, 0xffffffffffff80a8, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80b0, 1)` | `(stack, 0xffffffffffff80b0, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80b1, 1)` | `(stack, 0xffffffffffff80b1, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80b2, 1)` | `(stack, 0xffffffffffff80b2, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80b3, 1)` | `(stack, 0xffffffffffff80b3, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x47992c` | **INDIRECT** | `(stack, 0xffffffffffff80b4, 1)` | `(stack, 0xffffffffffff80b4, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x47992c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x47992c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2775 | 2775 | 0 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2775 | 2798 | 23 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2776 | 2798 | 22 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2776 | 2777 | 1 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2777 | 2798 | 21 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2778 | 2795 | 17 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2778 | 2779 | 1 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2779 | 2780 | 1 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 1162 | 3936 | 2774 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2781 | 2782 | 1 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | ? | — | 2782 | 2795 | 13 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2871 | 2871 | 0 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2871 | 2894 | 23 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2872 | 2894 | 22 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2872 | 2873 | 1 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 168 | 2894 | 2726 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2879 | 2893 | 14 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2879 | 2893 | 14 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2880 | 2892 | 12 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2880 | 2890 | 10 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2881 | 2889 | 8 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2881 | 2890 | 9 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2874 | 2891 | 17 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2874 | 2875 | 1 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2875 | 2876 | 1 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2876 | 2877 | 1 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2877 | 2878 | 1 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2878 | 2891 | 13 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 2882 | 2890 | 8 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 529 | 2883 | 2354 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 602 | 2884 | 2282 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 675 | 2885 | 2210 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 746 | 2886 | 2140 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 817 | 2887 | 2070 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | ? | — | 882 | 2887 | 2005 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2967 | 2967 | 0 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2967 | 2990 | 23 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2968 | 2990 | 22 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2968 | 2969 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2969 | 2990 | 21 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2975 | 2989 | 14 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2975 | 2989 | 14 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2976 | 2988 | 12 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2976 | 2986 | 10 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2977 | 2985 | 8 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2977 | 2986 | 9 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2970 | 2987 | 17 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2970 | 2971 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2971 | 2972 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2972 | 2972 | 0 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 1157 | 2973 | 1816 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2973 | 2974 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2974 | 2987 | 13 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2978 | 2986 | 8 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2978 | 2979 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2979 | 2980 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2980 | 2981 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2981 | 2982 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2982 | 2983 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2983 | 2984 | 1 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | ? | — | 2984 | 2984 | 0 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2991 | 2991 | 0 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2991 | 3014 | 23 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2992 | 3014 | 22 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2992 | 2993 | 1 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2993 | 3014 | 21 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2994 | 3011 | 17 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2994 | 2995 | 1 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2995 | 2996 | 1 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2996 | 2997 | 1 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 1183 | 2998 | 1815 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | ? | — | 2998 | 3011 | 13 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3087 | 3087 | 0 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3087 | 3110 | 23 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3088 | 3110 | 22 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3088 | 3089 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3089 | 3110 | 21 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3095 | 3109 | 14 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3095 | 3109 | 14 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3096 | 3108 | 12 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3096 | 3106 | 10 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3097 | 3105 | 8 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3097 | 3106 | 9 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3090 | 3107 | 17 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3090 | 3091 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3091 | 3092 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3092 | 3092 | 0 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 1165 | 3093 | 1928 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3093 | 3094 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3094 | 3107 | 13 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3098 | 3106 | 8 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3098 | 3099 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3099 | 3100 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3100 | 3101 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3101 | 3102 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3102 | 3103 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3103 | 3104 | 1 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | ? | — | 3104 | 3104 | 0 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3111 | 3111 | 0 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3111 | 3134 | 23 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3112 | 3134 | 22 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3112 | 3113 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3113 | 3134 | 21 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3119 | 3133 | 14 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3119 | 3133 | 14 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3120 | 3132 | 12 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3120 | 3130 | 10 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3121 | 3129 | 8 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3121 | 3130 | 9 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3114 | 3131 | 17 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3114 | 3115 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3115 | 3116 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3116 | 3116 | 0 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 1168 | 3117 | 1949 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3117 | 3118 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3118 | 3131 | 13 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3122 | 3130 | 8 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3122 | 3123 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3123 | 3124 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3124 | 3125 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3125 | 3126 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3126 | 3127 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3127 | 3128 | 1 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | ? | — | 3128 | 3128 | 0 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3015 | 3015 | 0 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3015 | 3038 | 23 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3016 | 3038 | 22 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3016 | 3017 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3017 | 3038 | 21 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3023 | 3037 | 14 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3023 | 3037 | 14 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3024 | 3036 | 12 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3024 | 3034 | 10 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3025 | 3033 | 8 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3025 | 3034 | 9 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3018 | 3035 | 17 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3018 | 3019 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3019 | 3019 | 0 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 1084 | 3020 | 1936 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3020 | 3020 | 0 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 1306 | 3021 | 1715 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3021 | 3926 | 905 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3022 | 3035 | 13 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3026 | 3034 | 8 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3026 | 3027 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3027 | 3028 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3028 | 3029 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3029 | 3030 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3030 | 3031 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3031 | 3032 | 1 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | ? | — | 3032 | 3032 | 0 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3063 | 3063 | 0 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3063 | 3086 | 23 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3064 | 3086 | 22 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3064 | 3065 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3065 | 3086 | 21 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3071 | 3085 | 14 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3071 | 3085 | 14 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3072 | 3084 | 12 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3072 | 3082 | 10 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3073 | 3081 | 8 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3073 | 3082 | 9 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3066 | 3083 | 17 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3066 | 3067 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3067 | 3068 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3068 | 3068 | 0 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 1162 | 3069 | 1907 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3069 | 3070 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3070 | 3083 | 13 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3074 | 3082 | 8 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3074 | 3075 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3075 | 3076 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3076 | 3077 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3077 | 3078 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3078 | 3079 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3079 | 3080 | 1 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | ? | — | 3080 | 3080 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3560 | 3947 | 387 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3135 | 3135 | 0 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3135 | 3158 | 23 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3136 | 3158 | 22 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3136 | 3137 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3137 | 3158 | 21 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3143 | 3157 | 14 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3143 | 3157 | 14 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3144 | 3156 | 12 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3144 | 3154 | 10 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3145 | 3153 | 8 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3145 | 3154 | 9 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3138 | 3155 | 17 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3138 | 3139 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3139 | 3140 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3140 | 3140 | 0 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 1171 | 3141 | 1970 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3141 | 3142 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3142 | 3155 | 13 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3146 | 3154 | 8 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3146 | 3147 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3147 | 3148 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3148 | 3149 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3149 | 3150 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3150 | 3151 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3151 | 3152 | 1 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | ? | — | 3152 | 3152 | 0 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3159 | 3159 | 0 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3159 | 3182 | 23 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3160 | 3182 | 22 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3160 | 3161 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3161 | 3182 | 21 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3167 | 3181 | 14 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3167 | 3181 | 14 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3168 | 3180 | 12 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3168 | 3178 | 10 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3169 | 3177 | 8 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3169 | 3178 | 9 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3162 | 3179 | 17 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3162 | 3163 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3163 | 3164 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3164 | 3164 | 0 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 1175 | 3165 | 1990 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3165 | 3166 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3166 | 3179 | 13 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3170 | 3178 | 8 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3170 | 3171 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3171 | 3172 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3172 | 3173 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3173 | 3174 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3174 | 3175 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3175 | 3176 | 1 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | ? | — | 3176 | 3176 | 0 |
| uVar5 | (unique, 0x10000cd6, 1) | ? | — | 3937 | 3969 | 32 |
| uVar4 | (unique, 0x10000cd5, 1) | ? | — | 1190 | 3936 | 2746 |
| lVar3 | (unique, 0x100000a2, 8) | ? | — | 49 | 1277 | 1228 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 245 | 3608 | 3363 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 151 | 3945 | 3794 |
| pszSprite | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| pszEntries | (unique, 0x10000ce9, 8) | ? | — | 2073 | 3942 | 1869 |
| pszEntries | (unique, 0x10000cf1, 8) | ? | — | 2073 | 3943 | 1870 |
| pszEntries | (register, 0x4018, 8) | ? | — | 3623 | 3942 | 319 |
| pszEntries | (register, 0x40a0, 8) | ? | — | 324 | 3615 | 3291 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 72 | 72 | 0 |
| bAlphabetize | (register, 0x4028, 1) | ? | — | 301 | 301 | 0 |
| nNumEntries | (register, 0x4020, 4) | ? | — | 219 | 3976 | 3757 |
| bShowNumbers | (register, 0x4038, 1) | ? | — | 287 | 287 | 0 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3039 | 3039 | 0 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3039 | 3062 | 23 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3040 | 3062 | 22 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3040 | 3041 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3041 | 3062 | 21 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3047 | 3061 | 14 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3047 | 3061 | 14 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3048 | 3060 | 12 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3048 | 3058 | 10 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3049 | 3057 | 8 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3049 | 3058 | 9 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3042 | 3059 | 17 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3042 | 3043 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3043 | 3043 | 0 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 1093 | 3044 | 1951 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3044 | 3044 | 0 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 1305 | 3045 | 1740 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 1308 | 3046 | 1738 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3046 | 3059 | 13 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3050 | 3058 | 8 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3050 | 3051 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3051 | 3052 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3052 | 3053 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3053 | 3054 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3054 | 3055 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3055 | 3056 | 1 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | ? | — | 3056 | 3056 | 0 |
| bLocalize | (register, 0x4030, 1) | ? | — | 251 | 251 | 0 |
| fVar14 | (register, 0x5000, 4) | ? | — | 242 | 3960 | 3718 |
| pcVar13 | (unique, 0xbe00, 8) | ? | — | 3692 | 3897 | 205 |
| pcVar13 | (unique, 0xbe00, 8) | ? | — | 3695 | 3900 | 205 |
| pcVar13 | (unique, 0x3b500, 8) | ? | — | 1125 | 1381 | 256 |
| pcVar13 | (unique, 0x10000cd9, 8) | ? | — | 1381 | 3940 | 2559 |
| pcVar13 | (unique, 0x10000ce1, 8) | ? | — | 1381 | 3941 | 2560 |
| pcVar13 | (register, 0x40e0, 8) | ? | — | 1051 | 3940 | 2889 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 2105 | 3719 | 1614 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 1222 | 2105 | 883 |
| pbVar12 | (register, 0x40d0, 8) | ? | — | 1146 | 2105 | 959 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 328 | 2094 | 1766 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 314 | 2094 | 1780 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 328 | 2094 | 1766 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1215 | 2084 | 869 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 392 | 2085 | 1693 |
| lVar10 | (unique, 0x10000cf9, 8) | ? | — | 2096 | 3944 | 1848 |
| lVar10 | (unique, 0x10000d01, 8) | ? | — | 2096 | 3945 | 1849 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 1215 | 3623 | 2408 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 1025 | 2084 | 1059 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 392 | 2085 | 1693 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 367 | 2085 | 1718 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 151 | 3871 | 3720 |
| paVar9 | (unique, 0x23700, 8) | ? | — | 2087 | 3614 | 1527 |
| paVar9 | (unique, 0x23700, 8) | ? | — | 2087 | 3980 | 1893 |
| paVar9 | (unique, 0x23700, 8) | ? | — | 2080 | 3618 | 1538 |
| paVar9 | (unique, 0x23700, 8) | ? | — | 2080 | 3985 | 1905 |
| paVar9 | (register, 0x40a8, 8) | ? | — | 2080 | 3984 | 1904 |
| paVar9 | (register, 0x40b0, 8) | ? | — | 2087 | 3979 | 1892 |
| __dest | (unique, 0x23700, 8) | ? | — | 2070 | 3617 | 1547 |
| __dest | (unique, 0x23700, 8) | ? | — | 2070 | 3619 | 1549 |
| __dest | (register, 0x40a0, 8) | ? | — | 2070 | 3981 | 1911 |
| lVar8 | (register, 0x4040, 8) | ? | — | 50 | 939 | 889 |
| uVar7 | (unique, 0x10000cd8, 1) | ? | — | 3939 | 3971 | 32 |
| uVar6 | (unique, 0x10000cd7, 1) | ? | — | 3938 | 3970 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |
| pszSprite | char * | 1 |
| pszEntries | char * * | 4 |
| WidgetPos | WidgetPosition * | 1 |
| bAlphabetize | bool | 1 |
| nNumEntries | int | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | 0x479410 | INDIRECT@0x479418 |
| local_8070 | (stack, 0xffffffffffff7f90, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x479410 | INDIRECT@0x479418 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x479510 | INDIRECT@0x479518 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x479528 | INDIRECT@0x47953c |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x479558 | INDIRECT@0x479560 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_8068 | (stack, 0xffffffffffff7f98, 1) | 0x479690 | INDIRECT@0x4796f4 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x479410 | INDIRECT@0x479418 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x479510 | INDIRECT@0x479518 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x479528 | INDIRECT@0x47953c |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x479558 | INDIRECT@0x479560 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7fe8 | (stack, 0xffffffffffff8018, 2) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | 0x479410 | INDIRECT@0x479418 |
| local_7f68 | (stack, 0xffffffffffff8098, 8) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x479410 | INDIRECT@0x479418 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x479510 | INDIRECT@0x479518 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x479528 | INDIRECT@0x47953c |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x479558 | INDIRECT@0x479560 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f4f | (stack, 0xffffffffffff80b1, 1) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x479410 | INDIRECT@0x479418 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x479510 | INDIRECT@0x479518 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x479528 | INDIRECT@0x47953c |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x479558 | INDIRECT@0x479560 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f4e | (stack, 0xffffffffffff80b2, 1) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x479410 | INDIRECT@0x479418 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x479510 | INDIRECT@0x479518 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x479528 | INDIRECT@0x47953c |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x479558 | INDIRECT@0x479560 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f60 | (stack, 0xffffffffffff80a0, 8) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x479410 | INDIRECT@0x479418 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x479510 | INDIRECT@0x479518 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x479528 | INDIRECT@0x47953c |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x479558 | INDIRECT@0x479560 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f50 | (stack, 0xffffffffffff80b0, 1) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x479410 | INDIRECT@0x479418 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x479510 | INDIRECT@0x479518 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x479528 | INDIRECT@0x47953c |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x479558 | INDIRECT@0x479560 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f4d | (stack, 0xffffffffffff80b3, 1) | 0x479690 | INDIRECT@0x4796f4 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x479410 | INDIRECT@0x479418 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x479510 | INDIRECT@0x479518 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x479528 | INDIRECT@0x47953c |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x479558 | INDIRECT@0x479560 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x4795a0 | INDIRECT@0x4795b8 |
| local_7f4c | (stack, 0xffffffffffff80b4, 1) | 0x479690 | INDIRECT@0x4796f4 |
| pszEntries | (register, 0x40a0, 8) | 0x479510 | PTRADD@0x479510, LOAD@0x479510 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x479410 | INDIRECT@0x479418 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x479510 | INDIRECT@0x479518 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x479528 | INDIRECT@0x47953c |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x479558 | INDIRECT@0x479560 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x4795a0 | INDIRECT@0x4795b8 |
| uStack_7f58 | (stack, 0xffffffffffff80a8, 8) | 0x479690 | INDIRECT@0x4796f4 |
| pcVar13 | (unique, 0x3b500, 8) | 0x4795f8 | CALL@0x479600 |
| pbVar12 | (register, 0x40d0, 8) | 0x4795a0 | PTRADD@0x479620, PTRADD@0x479654, PTRADD@0x47965c, PTRADD@0x479660, PTRADD@0x479664, PT... |
| uVar11 | (register, 0x40c0, 8) | 0x479510 | INT_SUB@0x47951c |
| lVar10 | (register, 0x40b0, 8) | 0x4795a0 | PTRADD@0x4795a0, INT_ADD@0x479680 |
| lVar10 | (register, 0x40b0, 8) | 0x479558 | INT_ADD@0x479568 |
| lVar10 | (register, 0x40c0, 8) | 0x479410 | INT_ADD@0x479414, PTRADD@0x47941c, PTRADD@0x479420, INT_ADD@0x47943c, INT_ADD@0x47943c,... |
| paVar9 | (register, 0x40a8, 8) | 0x479558 | PTRSUB@0x479560, PTRSUB@0x47956c |
| paVar9 | (register, 0x40b0, 8) | 0x479510 | PTRSUB@0x479518, PTRSUB@0x479520 |
| __dest | (register, 0x40a0, 8) | 0x479558 | PTRSUB@0x479560, PTRADD@0x479570 |

### SSA Def-Use Graph

Nodes: 306 | Edges: 757

## Decompiler AST

Nodes: 1814 | Edges: 1813

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x479390 | — |
| block_1 | BlockNode | B1 | 0x479410 | — |
| block_2 | BlockNode | B2 | 0x479474 | — |
| block_3 | BlockNode | B3 | 0x479580 | — |
| block_4 | BlockNode | B4 | 0x479588 | — |
| block_5 | BlockNode | B5 | 0x4795a0 | — |
| block_6 | BlockNode | B6 | 0x4795f8 | — |
| block_7 | BlockNode | B7 | 0x4795f8 | — |
| block_8 | BlockNode | B8 | 0x479500 | — |
| block_9 | BlockNode | B9 | 0x479508 | — |
| block_10 | BlockNode | B10 | 0x479510 | — |
| block_11 | BlockNode | B11 | 0x479528 | — |
| block_12 | BlockNode | B12 | 0x47954c | — |
| block_13 | BlockNode | B13 | 0x479558 | — |
| block_14 | BlockNode | B14 | 0x479690 | — |
| block_15 | BlockNode | B15 | 0x479908 | — |
| block_16 | BlockNode | B16 | 0x47992c | — |
| stmt_0 | StmtNode | call | 0x4793b4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4793bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000d09, 8) (unique, 0x100000a2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4793bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4793bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d09, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4793e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000d11, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x4793e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffff7f90, 1) (stack, 0xffffffffffff7f90, 1), (const, 0x48, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4793e8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffff7f91, 1) (stack, 0xffffffffffff7f91, 1), (const, 0x48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4793e8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffff7f92, 1) (stack, 0xffffffffffff7f92, 1), (const, 0x48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4793e8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffff7f93, 1) (stack, 0xffffffffffff7f93, 1), (const, 0x48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4793e8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffff7f98, 1) (stack, 0xffffffffffff7f98, 1), (const, 0x48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4793e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffff7f99, 1) (stack, 0xffffffffffff7f99, 1), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4793e8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffff7f9a, 1) (stack, 0xffffffffffff7f9a, 1), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4793e8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffff7f9b, 1) (stack, 0xffffffffffff7f9b, 1), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4793e8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffff8018, 2) (stack, 0xffffffffffff8018, 2), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4793e8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffff8098, 8) (stack, 0xffffffffffff8098, 8), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4793e8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffff80a0, 8) (stack, 0xffffffffffff80a0, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4793e8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffff80a8, 8) (stack, 0xffffffffffff80a8, 8), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4793e8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffff80b0, 1) (stack, 0xffffffffffff80b0, 1), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4793e8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffff80b1, 1) (stack, 0xffffffffffff80b1, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4793e8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffff80b2, 1) (stack, 0xffffffffffff80b2, 1), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4793e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffff80b3, 1) (stack, 0xffffffffffff80b3, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4793e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffff80b4, 1) (stack, 0xffffffffffff80b4, 1), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4793e8 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4793e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000d11, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4793fc | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x47940c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x10000d19, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47940c | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47940c | 27 |
| expr_55 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x928c88, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47940c | 28 |
| expr_57 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47940c | 29 |
| expr_59 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47940c | 30 |
| expr_61 | ExprNode | (unique, 0x10000cf9, 8) (register, 0x40c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47940c | 31 |
| expr_63 | ExprNode | (unique, 0x10000d19, 8) (unique, 0x10000174, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x479410 | 32 |
| expr_65 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000cf9, 8), (unique, 0x10000d01, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x479410 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffff7f90, 1) (stack, 0xffffffffffff7f90, 1), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x479410 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffff7f91, 1) (stack, 0xffffffffffff7f91, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x479410 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffff7f92, 1) (stack, 0xffffffffffff7f92, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x479410 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffff7f93, 1) (stack, 0xffffffffffff7f93, 1), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x479410 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffff7f98, 1) (stack, 0xffffffffffff7f98, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x479410 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffff7f99, 1) (stack, 0xffffffffffff7f99, 1), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x479410 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffff7f9a, 1) (stack, 0xffffffffffff7f9a, 1), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x479410 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffff7f9b, 1) (stack, 0xffffffffffff7f9b, 1), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x479410 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffff8018, 2) (stack, 0xffffffffffff8018, 2), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x479410 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffff8098, 8) (stack, 0xffffffffffff8098, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x479410 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffff80a0, 8) (stack, 0xffffffffffff80a0, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x479410 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffff80a8, 8) (stack, 0xffffffffffff80a8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x479410 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffff80b0, 1) (stack, 0xffffffffffff80b0, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x479410 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffff80b1, 1) (stack, 0xffffffffffff80b1, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x479410 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffff80b2, 1) (stack, 0xffffffffffff80b2, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x479410 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffff80b3, 1) (stack, 0xffffffffffff80b3, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x479410 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffff80b4, 1) (stack, 0xffffffffffff80b4, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x479410 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x479414 | 51 |
| expr_103 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x479414 | 52 |
| expr_105 | ExprNode | (unique, 0x10000575, 8) (register, 0x40c0, 8), (const, 0x80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x479414 | 53 |
| expr_107 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x100001dc, 8), (const, 0x80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x479414 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057d, 8), (unique, 0x10000575, 8), (const... | — | — |
| stmt_110 | StmtNode | call | 0x479418 | 55 |
| expr_111 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000d21, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x479418 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffff7f90, 1) (stack, 0xffffffffffff7f90, 1), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x479418 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffff7f91, 1) (stack, 0xffffffffffff7f91, 1), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x479418 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffff7f92, 1) (stack, 0xffffffffffff7f92, 1), (const, 0x6f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x479418 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffff7f93, 1) (stack, 0xffffffffffff7f93, 1), (const, 0x6f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x479418 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffff7f98, 1) (stack, 0xffffffffffff7f98, 1), (const, 0x6f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x479418 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffff7f99, 1) (stack, 0xffffffffffff7f99, 1), (const, 0x6f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x479418 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffff7f9a, 1) (stack, 0xffffffffffff7f9a, 1), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x479418 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffff7f9b, 1) (stack, 0xffffffffffff7f9b, 1), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x479418 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffff8018, 2) (stack, 0xffffffffffff8018, 2), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x479418 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffff8098, 8) (stack, 0xffffffffffff8098, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x479418 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffff80a0, 8) (stack, 0xffffffffffff80a0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x479418 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffff80a8, 8) (stack, 0xffffffffffff80a8, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x479418 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffff80b0, 1) (stack, 0xffffffffffff80b0, 1), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x479418 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffff80b1, 1) (stack, 0xffffffffffff80b1, 1), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x479418 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffff80b2, 1) (stack, 0xffffffffffff80b2, 1), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x479418 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffff80b3, 1) (stack, 0xffffffffffff80b3, 1), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x479418 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffff80b4, 1) (stack, 0xffffffffffff80b4, 1), (const, 0x6f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x479418 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x479418 | 74 |
| expr_149 | ExprNode | (unique, 0x10000d21, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | store | 0x47941c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bf5, 8), (const, 0x30, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x47941c | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47941c | 77 |
| expr_155 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x47941c | 78 |
| expr_157 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x47941c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000058d, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x47941c | 80 |
| expr_161 | ExprNode | (unique, 0x10000bf5, 8) (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x47941c | 81 |
| expr_163 | ExprNode | (unique, 0x10000bfd, 8) (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x47941c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x479420 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c05, 8), (const, 0x30, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x479420 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x479420 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x479420 | 86 |
| expr_173 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x1000020c, 8), (const, 0x80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x479420 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005a5, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x479420 | 88 |
| expr_177 | ExprNode | (unique, 0x10000c05, 8) (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x479420 | 89 |
| expr_179 | ExprNode | (unique, 0x10000c0d, 8) (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x479420 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c0d, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x479428 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | — | — |
| stmt_184 | StmtNode | store | 0x47943c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x3f800000, 8) | — | — |
| stmt_186 | StmtNode | store | 0x47943c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x47943c | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x510, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47943c | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x511, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47943c | 96 |
| expr_193 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47943c | 97 |
| expr_195 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47943c | 98 |
| expr_197 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x1000022c, 8), (const, 0x108, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x47943c | 99 |
| expr_199 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x10000244, 8), (const, 0x108, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47943c | 100 |
| expr_201 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x100005bd, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47943c | 101 |
| expr_203 | ExprNode | (unique, 0x10000d31, 8) (unique, 0x10000d29, 8), (register, 0x40c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47943c | 102 |
| expr_205 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x100005d5, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47943c | 103 |
| expr_207 | ExprNode | (unique, 0x10000d41, 8) (unique, 0x10000d39, 8), (register, 0x40c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47943c | 104 |
| expr_209 | ExprNode | (unique, 0x10000d29, 8) (unique, 0x100007cd, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47943c | 105 |
| expr_211 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000d31, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47943c | 106 |
| expr_213 | ExprNode | (unique, 0x10000d39, 8) (unique, 0x100007e5, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x47943c | 107 |
| expr_215 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000d41, 8) | — | — |
| stmt_216 | StmtNode | call | 0x479440 | 108 |
| expr_217 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000d51, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x479440 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffff7f90, 1) (stack, 0xffffffffffff7f90, 1), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x479440 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffff7f91, 1) (stack, 0xffffffffffff7f91, 1), (const, 0x90, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x479440 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffff7f92, 1) (stack, 0xffffffffffff7f92, 1), (const, 0x90, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x479440 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffff7f93, 1) (stack, 0xffffffffffff7f93, 1), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x479440 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffff7f98, 1) (stack, 0xffffffffffff7f98, 1), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x479440 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffff7f99, 1) (stack, 0xffffffffffff7f99, 1), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x479440 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffff7f9a, 1) (stack, 0xffffffffffff7f9a, 1), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x479440 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffff7f9b, 1) (stack, 0xffffffffffff7f9b, 1), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x479440 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffff8018, 2) (stack, 0xffffffffffff8018, 2), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x479440 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffff8098, 8) (stack, 0xffffffffffff8098, 8), (const, 0x90, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x479440 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffff80a0, 8) (stack, 0xffffffffffff80a0, 8), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x479440 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffff80a8, 8) (stack, 0xffffffffffff80a8, 8), (const, 0x90, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x479440 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffff80b0, 1) (stack, 0xffffffffffff80b0, 1), (const, 0x90, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x479440 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffff80b1, 1) (stack, 0xffffffffffff80b1, 1), (const, 0x90, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x479440 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffff80b2, 1) (stack, 0xffffffffffff80b2, 1), (const, 0x90, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x479440 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffff80b3, 1) (stack, 0xffffffffffff80b3, 1), (const, 0x90, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x479440 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffff80b4, 1) (stack, 0xffffffffffff80b4, 1), (const, 0x90, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x479440 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x479440 | 127 |
| expr_255 | ExprNode | (unique, 0x10000d49, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x479440 | 128 |
| expr_257 | ExprNode | (unique, 0x10000d51, 8) (unique, 0x10000d49, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x479448 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x120, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x47944c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x12000, 8) | — | — |
| stmt_262 | StmtNode | store | 0x479450 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f98, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x479450 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x479450 | 133 |
| expr_267 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x479450 | 134 |
| expr_269 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x1000025c, 8), (const, 0x118, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x479450 | 135 |
| expr_271 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x100005ed, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x479450 | 136 |
| expr_273 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x100007f5, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x479450 | 137 |
| expr_275 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x1000098d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x479450 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d59, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x479450 | 139 |
| expr_279 | ExprNode | (unique, 0x10000d59, 8) (unique, 0x10000b25, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | store | 0x479458 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f99, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x479458 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xae, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x479458 | 142 |
| expr_285 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x479458 | 143 |
| expr_287 | ExprNode | (unique, 0x100005fd, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x479458 | 144 |
| expr_289 | ExprNode | (unique, 0x10000605, 8) (unique, 0x10000274, 8), (const, 0x118, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x479458 | 145 |
| expr_291 | ExprNode | (unique, 0x10000805, 8) (unique, 0x10000605, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x479458 | 146 |
| expr_293 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x10000805, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x479458 | 147 |
| expr_295 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x1000099d, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x479458 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d61, 8), (unique, 0x100005fd, 8), (const,... | — | — |
| stmt_298 | StmtNode | assignment | 0x479458 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d61, 8) (unique, 0x10000b35, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x479460 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9a, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x479460 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x479460 | 152 |
| expr_305 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x479460 | 153 |
| expr_307 | ExprNode | (unique, 0x10000615, 8) (register, 0x40c0, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x479460 | 154 |
| expr_309 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x1000028c, 8), (const, 0x118, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x479460 | 155 |
| expr_311 | ExprNode | (unique, 0x10000815, 8) (unique, 0x1000061d, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x479460 | 156 |
| expr_313 | ExprNode | (unique, 0x100009ad, 8) (unique, 0x10000815, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x479460 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b45, 8) (unique, 0x100009ad, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x479460 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d69, 8), (unique, 0x10000615, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x479460 | 159 |
| expr_319 | ExprNode | (unique, 0x10000d69, 8) (unique, 0x10000b45, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x479468 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x479468 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x479468 | 162 |
| expr_325 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x479468 | 163 |
| expr_327 | ExprNode | (unique, 0x10000635, 8) (unique, 0x100002a4, 8), (const, 0x11c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x479468 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000635, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | store | 0x47946c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9b, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x47946c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47946c | 167 |
| expr_335 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47946c | 168 |
| expr_337 | ExprNode | (unique, 0x10000645, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47946c | 169 |
| expr_339 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x100002bc, 8), (const, 0x118, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x47946c | 170 |
| expr_341 | ExprNode | (unique, 0x10000825, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x47946c | 171 |
| expr_343 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x10000825, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x47946c | 172 |
| expr_345 | ExprNode | (unique, 0x10000b55, 8) (unique, 0x100009bd, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x47946c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d71, 8), (unique, 0x10000645, 8), (const,... | — | — |
| stmt_348 | StmtNode | assignment | 0x47946c | 174 |
| expr_349 | ExprNode | (unique, 0x10000d71, 8) (unique, 0x10000b55, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x479470 | 175 |
| expr_351 | ExprNode | None (ram, 0x479410, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x479470 | 176 |
| expr_353 | ExprNode | (unique, 0x10000d01, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | store | 0x479490 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c1d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_356 | StmtNode | store | 0x479490 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c3d, 8), (const, 0x49742400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x479490 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x513, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x479490 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x514, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x479490 | 181 |
| expr_363 | ExprNode | (unique, 0x10000c15, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x479490 | 182 |
| expr_365 | ExprNode | (unique, 0x10000c1d, 8) (unique, 0x10000c15, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x479490 | 183 |
| expr_367 | ExprNode | (unique, 0x10000c25, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x479490 | 184 |
| expr_369 | ExprNode | (unique, 0x10000c2d, 8) (unique, 0x10000c25, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | store | 0x479490 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x49742400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x479490 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c35, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x479490 | 187 |
| expr_375 | ExprNode | (unique, 0x10000c3d, 8) (unique, 0x10000c35, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x479490 | 188 |
| expr_377 | ExprNode | (unique, 0x10000c45, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x479490 | 189 |
| expr_379 | ExprNode | (unique, 0x10000c4d, 8) (unique, 0x10000c45, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | store | 0x479490 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c4d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_382 | StmtNode | store | 0x479494 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c5d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_384 | StmtNode | store | 0x479494 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c7d, 8), (const, 0x49742400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x479494 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x516, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x479494 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x517, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x479494 | 195 |
| expr_391 | ExprNode | (unique, 0x10000c55, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x479494 | 196 |
| expr_393 | ExprNode | (unique, 0x10000c5d, 8) (unique, 0x10000c55, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x479494 | 197 |
| expr_395 | ExprNode | (unique, 0x10000c65, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x479494 | 198 |
| expr_397 | ExprNode | (unique, 0x10000c6d, 8) (unique, 0x10000c65, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | store | 0x479494 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c6d, 8), (const, 0x49742400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x479494 | 200 |
| expr_401 | ExprNode | (unique, 0x10000c75, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x479494 | 201 |
| expr_403 | ExprNode | (unique, 0x10000c7d, 8) (unique, 0x10000c75, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x479494 | 202 |
| expr_405 | ExprNode | (unique, 0x10000c85, 8) (register, 0x4000, 8), (const, 0x120b8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x479494 | 203 |
| expr_407 | ExprNode | (unique, 0x10000c8d, 8) (unique, 0x10000c85, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | store | 0x479494 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c8d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47949c | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x4020, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4794ac | 206 |
| expr_413 | ExprNode | (unique, 0x10000d79, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43... | — | — |
| stmt_414 | StmtNode | assignment | 0x4794ac | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (unique, 0x10000d79, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4794b8 | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4794bc | 209 |
| expr_419 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | store | 0x4794c0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4794c0 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf5, 4) | — | — |
| stmt_424 | StmtNode | store | 0x4794c4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4794c4 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4794c4 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120ed, 8) | — | — |
| stmt_430 | StmtNode | store | 0x4794d8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4794d8 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4794d8 | 217 |
| expr_435 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120ee, 8) | — | — |
| stmt_436 | StmtNode | store | 0x4794e0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4794e0 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x112, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4794e0 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120ec, 8) | — | — |
| stmt_442 | StmtNode | store | 0x4794f0 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4038, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4794f0 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4794f0 | 223 |
| expr_447 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120ef, 8) | — | — |
| stmt_448 | StmtNode | store | 0x4794f4 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c95, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4794f4 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x126, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4794f4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000c95, 8) (register, 0x4000, 8), (const, 0x120e4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4794f4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000c9d, 8) (register, 0x4000, 8), (const, 0x120e8, 8) | — | — |
| stmt_456 | StmtNode | store | 0x4794f4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c9d, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x4794fc | 229 |
| expr_459 | ExprNode | None (ram, 0x479580, 1), (register, 0x4028, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x479504 | 230 |
| expr_461 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x479504 | 231 |
| expr_463 | ExprNode | None (ram, 0x479528, 1), (unique, 0x2400, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x479508 | 232 |
| expr_465 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000dd8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x479508 | 233 |
| expr_467 | ExprNode | (unique, 0x10000dd8, 4) (register, 0x4020, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x47950c | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x47950c | 235 |
| expr_471 | ExprNode | (unique, 0x10000ce9, 8) (register, 0x4018, 8) | — | — |
| stmt_472 | StmtNode | load | 0x479510 | 236 |
| expr_473 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x479510 | 237 |
| expr_475 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000ce9, 8), (unique, 0x10000cf1, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x479510 | 238 |
| expr_477 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x479510 | 239 |
| expr_479 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x479510 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffff7f98, 1) (stack, 0xffffffffffff7f98, 1), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4793b4 | (unique, 0x100000a2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000a2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4793bc | (unique, 0x10000d09, 8) = (unique, 0x100000a2, 8) + (const, 0x28, 8) | (unique, 0x10000d09, 8) | (unique, 0x100000a2, 8), (const, 0x28, 8) | exact |
| 2 | 0x4793bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4793bc | (unique, 0xc200, 8) = cast((unique, 0x10000d09, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d09, 8) | inferred |
| 4 | 0x4793e8 | (ram, 0x31a2f0, 8)((unique, 0x10000d11, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000d11, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x4793e8 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x48, 4) | inferred |
| 6 | 0x4793e8 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x48, 4) | inferred |
| 7 | 0x4793e8 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x48, 4) | inferred |
| 8 | 0x4793e8 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x48, 4) | inferred |
| 9 | 0x4793e8 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x48, 4) | inferred |
| 10 | 0x4793e8 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x48, 4) | inferred |
| 11 | 0x4793e8 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x48, 4) | inferred |
| 12 | 0x4793e8 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x48, 4) | inferred |
| 13 | 0x4793e8 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x48, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x48, 4) | inferred |
| 14 | 0x4793e8 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x48, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x48, 4) | inferred |
| 15 | 0x4793e8 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x48, 4) | inferred |
| 16 | 0x4793e8 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x48, 4) | inferred |
| 17 | 0x4793e8 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x48, 4) | inferred |
| 18 | 0x4793e8 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x48, 4) | inferred |
| 19 | 0x4793e8 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x48, 4) | inferred |
| 20 | 0x4793e8 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x48, 4) | inferred |
| 21 | 0x4793e8 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x48, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x48, 4) | inferred |
| 22 | 0x4793e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x48, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x48, 4) | inferred |
| 23 | 0x4793e8 | (unique, 0x10000d11, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d11, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4793fc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x47940c | *((unique, 0x1000056d, 8)) = (unique, 0x10000d19, 8) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x10000d19, 8) | exact |
| 26 | 0x47940c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x47940c | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x928c88, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x928c88, 8) | inferred |
| 28 | 0x47940c | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47940c | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47940c | (unique, 0x10000cf9, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000cf9, 8) | (register, 0x40c0, 8) | inferred |
| 31 | 0x47940c | (unique, 0x10000d19, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x10000d19, 8) | (unique, 0x10000174, 8) | inferred |
| 32 | 0x479410 | (register, 0x40c0, 8) = phi((unique, 0x10000cf9, 8), (unique, 0x10000d01, 8)) | (register, 0x40c0, 8) | (unique, 0x10000cf9, 8), (unique, 0x10000d01, 8) | inferred |
| 33 | 0x479410 | (stack, 0xffffffffffff7f90, 1) = phi((stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1) | inferred |
| 34 | 0x479410 | (stack, 0xffffffffffff7f91, 1) = phi((stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1) | inferred |
| 35 | 0x479410 | (stack, 0xffffffffffff7f92, 1) = phi((stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1) | inferred |
| 36 | 0x479410 | (stack, 0xffffffffffff7f93, 1) = phi((stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1) | inferred |
| 37 | 0x479410 | (stack, 0xffffffffffff7f98, 1) = phi((stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1) | inferred |
| 38 | 0x479410 | (stack, 0xffffffffffff7f99, 1) = phi((stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1) | inferred |
| 39 | 0x479410 | (stack, 0xffffffffffff7f9a, 1) = phi((stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1) | inferred |
| 40 | 0x479410 | (stack, 0xffffffffffff7f9b, 1) = phi((stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1) | inferred |
| 41 | 0x479410 | (stack, 0xffffffffffff8018, 2) = phi((stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2) | inferred |
| 42 | 0x479410 | (stack, 0xffffffffffff8098, 8) = phi((stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8) | inferred |
| 43 | 0x479410 | (stack, 0xffffffffffff80a0, 8) = phi((stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8) | inferred |
| 44 | 0x479410 | (stack, 0xffffffffffff80a8, 8) = phi((stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8) | inferred |
| 45 | 0x479410 | (stack, 0xffffffffffff80b0, 1) = phi((stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1) | inferred |
| 46 | 0x479410 | (stack, 0xffffffffffff80b1, 1) = phi((stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1) | inferred |
| 47 | 0x479410 | (stack, 0xffffffffffff80b2, 1) = phi((stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1) | inferred |
| 48 | 0x479410 | (stack, 0xffffffffffff80b3, 1) = phi((stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1) | inferred |
| 49 | 0x479410 | (stack, 0xffffffffffff80b4, 1) = phi((stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1) | inferred |
| 50 | 0x479410 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 51 | 0x479414 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x479414 | (unique, 0x10000575, 8) = (register, 0x40c0, 8) + (const, 0x80, 8) | (unique, 0x10000575, 8) | (register, 0x40c0, 8), (const, 0x80, 8) | exact |
| 53 | 0x479414 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x80, 8)) | (unique, 0x1000057d, 8) | (unique, 0x100001dc, 8), (const, 0x80, 8) | inferred |
| 54 | 0x479414 | (unique, 0x23700, 8) = ptradd((unique, 0x1000057d, 8), (unique, 0x10000575, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057d, 8), (unique, 0x10000575, 8), (const, 0x1, 8) | inferred |
| 55 | 0x479418 | (ram, 0x31b5b0, 8)((unique, 0x10000d21, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000d21, 8) | inferred |
| 56 | 0x479418 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x6f, 4) | inferred |
| 57 | 0x479418 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x6f, 4) | inferred |
| 58 | 0x479418 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x6f, 4) | inferred |
| 59 | 0x479418 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x6f, 4) | inferred |
| 60 | 0x479418 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x6f, 4) | inferred |
| 61 | 0x479418 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x6f, 4) | inferred |
| 62 | 0x479418 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x6f, 4) | inferred |
| 63 | 0x479418 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x6f, 4) | inferred |
| 64 | 0x479418 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x6f, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x6f, 4) | inferred |
| 65 | 0x479418 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x479418 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x479418 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x479418 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x6f, 4) | inferred |
| 69 | 0x479418 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x6f, 4) | inferred |
| 70 | 0x479418 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x6f, 4) | inferred |
| 71 | 0x479418 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x6f, 4) | inferred |
| 72 | 0x479418 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x6f, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x6f, 4) | inferred |
| 73 | 0x479418 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 74 | 0x479418 | (unique, 0x10000d21, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d21, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x47941c | *((unique, 0x10000bf5, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bf5, 8), (const, 0x30, 1) | exact |
| 76 | 0x47941c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 77 | 0x47941c | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 78 | 0x47941c | (unique, 0x1000058d, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x47941c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000058d, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000058d, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 80 | 0x47941c | (unique, 0x10000bf5, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000bf5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 81 | 0x47941c | (unique, 0x10000bfd, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000bfd, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x47941c | *((unique, 0x10000bfd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bfd, 8), (const, 0x0, 1) | exact |
| 83 | 0x479420 | *((unique, 0x10000c05, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c05, 8), (const, 0x30, 1) | exact |
| 84 | 0x479420 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 85 | 0x479420 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 86 | 0x479420 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x80, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000020c, 8), (const, 0x80, 8) | inferred |
| 87 | 0x479420 | (unique, 0xbe00, 8) = ptradd((unique, 0x100005a5, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a5, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 88 | 0x479420 | (unique, 0x10000c05, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000c05, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 89 | 0x479420 | (unique, 0x10000c0d, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c0d, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 90 | 0x479420 | *((unique, 0x10000c0d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c0d, 8), (const, 0x0, 1) | exact |
| 91 | 0x479428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 92 | 0x47943c | *((unique, 0x100000da, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x3f800000, 8) | exact |
| 93 | 0x47943c | *((unique, 0xc400, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f80000000000000, 8) | exact |
| 94 | 0x47943c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x510, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x510, 4) | inferred |
| 95 | 0x47943c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x511, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x511, 4) | inferred |
| 96 | 0x47943c | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 97 | 0x47943c | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 98 | 0x47943c | (unique, 0x100005bd, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x108, 8)) | (unique, 0x100005bd, 8) | (unique, 0x1000022c, 8), (const, 0x108, 8) | inferred |
| 99 | 0x47943c | (unique, 0x100005d5, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x108, 8)) | (unique, 0x100005d5, 8) | (unique, 0x10000244, 8), (const, 0x108, 8) | inferred |
| 100 | 0x47943c | (unique, 0x100007cd, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x100005bd, 8), (const, 0x0, 8) | inferred |
| 101 | 0x47943c | (unique, 0x10000d31, 8) = (unique, 0x10000d29, 8) + (register, 0x40c0, 8) | (unique, 0x10000d31, 8) | (unique, 0x10000d29, 8), (register, 0x40c0, 8) | exact |
| 102 | 0x47943c | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x8, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100005d5, 8), (const, 0x8, 8) | inferred |
| 103 | 0x47943c | (unique, 0x10000d41, 8) = (unique, 0x10000d39, 8) + (register, 0x40c0, 8) | (unique, 0x10000d41, 8) | (unique, 0x10000d39, 8), (register, 0x40c0, 8) | exact |
| 104 | 0x47943c | (unique, 0x10000d29, 8) = cast((unique, 0x100007cd, 8)) | (unique, 0x10000d29, 8) | (unique, 0x100007cd, 8) | inferred |
| 105 | 0x47943c | (unique, 0xc400, 8) = cast((unique, 0x10000d31, 8)) | (unique, 0xc400, 8) | (unique, 0x10000d31, 8) | inferred |
| 106 | 0x47943c | (unique, 0x10000d39, 8) = cast((unique, 0x100007e5, 8)) | (unique, 0x10000d39, 8) | (unique, 0x100007e5, 8) | inferred |
| 107 | 0x47943c | (unique, 0x100000da, 8) = cast((unique, 0x10000d41, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000d41, 8) | inferred |
| 108 | 0x479440 | (ram, 0x327980, 8)((unique, 0x10000d51, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000d51, 8), (const, 0xff, 1), (con... | inferred |
| 109 | 0x479440 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x90, 4) | inferred |
| 110 | 0x479440 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x90, 4) | inferred |
| 111 | 0x479440 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x90, 4) | inferred |
| 112 | 0x479440 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x90, 4) | inferred |
| 113 | 0x479440 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x90, 4) | inferred |
| 114 | 0x479440 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x90, 4) | inferred |
| 115 | 0x479440 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x90, 4) | inferred |
| 116 | 0x479440 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x90, 4) | inferred |
| 117 | 0x479440 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x90, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x90, 4) | inferred |
| 118 | 0x479440 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x90, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x90, 4) | inferred |
| 119 | 0x479440 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x90, 4) | inferred |
| 120 | 0x479440 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x90, 4) | inferred |
| 121 | 0x479440 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x90, 4) | inferred |
| 122 | 0x479440 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x90, 4) | inferred |
| 123 | 0x479440 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x90, 4) | inferred |
| 124 | 0x479440 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x90, 4) | inferred |
| 125 | 0x479440 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x90, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x90, 4) | inferred |
| 126 | 0x479440 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x90, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x90, 4) | inferred |
| 127 | 0x479440 | (unique, 0x10000d49, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000d49, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x479440 | (unique, 0x10000d51, 8) = cast((unique, 0x10000d49, 8)) | (unique, 0x10000d51, 8) | (unique, 0x10000d49, 8) | inferred |
| 129 | 0x479448 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x120, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x120, 8) | exact |
| 130 | 0x47944c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x12000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x12000, 8) | inferred |
| 131 | 0x479450 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffff7f98, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f98, 1) | exact |
| 132 | 0x479450 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa8, 4) | inferred |
| 133 | 0x479450 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 134 | 0x479450 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x118, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1000025c, 8), (const, 0x118, 8) | inferred |
| 135 | 0x479450 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 136 | 0x479450 | (unique, 0x1000098d, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x0, 8)) | (unique, 0x1000098d, 8) | (unique, 0x100007f5, 8), (const, 0x0, 8) | inferred |
| 137 | 0x479450 | (unique, 0x10000b25, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x0, 8)) | (unique, 0x10000b25, 8) | (unique, 0x1000098d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x479450 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d59, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d59, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 139 | 0x479450 | (unique, 0x10000d59, 8) = ptrsub((unique, 0x10000b25, 8), (const, 0x0, 4)) | (unique, 0x10000d59, 8) | (unique, 0x10000b25, 8), (const, 0x0, 4) | inferred |
| 140 | 0x479458 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffff7f99, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f99, 1) | exact |
| 141 | 0x479458 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xae, 4) | inferred |
| 142 | 0x479458 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 143 | 0x479458 | (unique, 0x100005fd, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x100005fd, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 144 | 0x479458 | (unique, 0x10000605, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x118, 8)) | (unique, 0x10000605, 8) | (unique, 0x10000274, 8), (const, 0x118, 8) | inferred |
| 145 | 0x479458 | (unique, 0x10000805, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 146 | 0x479458 | (unique, 0x1000099d, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 147 | 0x479458 | (unique, 0x10000b35, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x0, 8)) | (unique, 0x10000b35, 8) | (unique, 0x1000099d, 8), (const, 0x0, 8) | inferred |
| 148 | 0x479458 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d61, 8), (unique, 0x100005fd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d61, 8), (unique, 0x100005fd, 8), (const, 0x1, 8) | inferred |
| 149 | 0x479458 | (unique, 0x10000d61, 8) = ptrsub((unique, 0x10000b35, 8), (const, 0x0, 4)) | (unique, 0x10000d61, 8) | (unique, 0x10000b35, 8), (const, 0x0, 4) | inferred |
| 150 | 0x479460 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffff7f9a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9a, 1) | exact |
| 151 | 0x479460 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 152 | 0x479460 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 153 | 0x479460 | (unique, 0x10000615, 8) = (register, 0x40c0, 8) + (const, 0x2, 8) | (unique, 0x10000615, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | exact |
| 154 | 0x479460 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x118, 8)) | (unique, 0x1000061d, 8) | (unique, 0x1000028c, 8), (const, 0x118, 8) | inferred |
| 155 | 0x479460 | (unique, 0x10000815, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 156 | 0x479460 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 157 | 0x479460 | (unique, 0x10000b45, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x0, 8)) | (unique, 0x10000b45, 8) | (unique, 0x100009ad, 8), (const, 0x0, 8) | inferred |
| 158 | 0x479460 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d69, 8), (unique, 0x10000615, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d69, 8), (unique, 0x10000615, 8), (const, 0x1, 8) | inferred |
| 159 | 0x479460 | (unique, 0x10000d69, 8) = ptrsub((unique, 0x10000b45, 8), (const, 0x0, 4)) | (unique, 0x10000d69, 8) | (unique, 0x10000b45, 8), (const, 0x0, 4) | inferred |
| 160 | 0x479468 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 161 | 0x479468 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbb, 4) | inferred |
| 162 | 0x479468 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 163 | 0x479468 | (unique, 0x10000635, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x11c, 8)) | (unique, 0x10000635, 8) | (unique, 0x100002a4, 8), (const, 0x11c, 8) | inferred |
| 164 | 0x479468 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000635, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000635, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 165 | 0x47946c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffff7f9b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffff7f9b, 1) | exact |
| 166 | 0x47946c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 167 | 0x47946c | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 168 | 0x47946c | (unique, 0x10000645, 8) = (register, 0x40c0, 8) + (const, 0x3, 8) | (unique, 0x10000645, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | exact |
| 169 | 0x47946c | (unique, 0x1000064d, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x118, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100002bc, 8), (const, 0x118, 8) | inferred |
| 170 | 0x47946c | (unique, 0x10000825, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 171 | 0x47946c | (unique, 0x100009bd, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x10000825, 8), (const, 0x0, 8) | inferred |
| 172 | 0x47946c | (unique, 0x10000b55, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (unique, 0x100009bd, 8), (const, 0x0, 8) | inferred |
| 173 | 0x47946c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000d71, 8), (unique, 0x10000645, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d71, 8), (unique, 0x10000645, 8), (const, 0x1, 8) | inferred |
| 174 | 0x47946c | (unique, 0x10000d71, 8) = ptrsub((unique, 0x10000b55, 8), (const, 0x0, 4)) | (unique, 0x10000d71, 8) | (unique, 0x10000b55, 8), (const, 0x0, 4) | inferred |
| 175 | 0x479470 | if ((register, 0x108, 1)) goto (ram, 0x479410, 1) |  | (ram, 0x479410, 1), (register, 0x108, 1) | inferred |
| 176 | 0x479470 | (unique, 0x10000d01, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d01, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x479490 | *((unique, 0x10000c1d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c1d, 8), (const, 0xc9742400, 4) | exact |
| 178 | 0x479490 | *((unique, 0x10000c3d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3d, 8), (const, 0x49742400, 4) | exact |
| 179 | 0x479490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x513, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x513, 4) | inferred |
| 180 | 0x479490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x514, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x514, 4) | inferred |
| 181 | 0x479490 | (unique, 0x10000c15, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000c15, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 182 | 0x479490 | (unique, 0x10000c1d, 8) = ptrsub((unique, 0x10000c15, 8), (const, 0x8, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x10000c15, 8), (const, 0x8, 8) | inferred |
| 183 | 0x479490 | (unique, 0x10000c25, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000c25, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 184 | 0x479490 | (unique, 0x10000c2d, 8) = ptrsub((unique, 0x10000c25, 8), (const, 0xc, 8)) | (unique, 0x10000c2d, 8) | (unique, 0x10000c25, 8), (const, 0xc, 8) | inferred |
| 185 | 0x479490 | *((unique, 0x10000c2d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x49742400, 4) | exact |
| 186 | 0x479490 | (unique, 0x10000c35, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000c35, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 187 | 0x479490 | (unique, 0x10000c3d, 8) = ptrsub((unique, 0x10000c35, 8), (const, 0x0, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x10000c35, 8), (const, 0x0, 8) | inferred |
| 188 | 0x479490 | (unique, 0x10000c45, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000c45, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 189 | 0x479490 | (unique, 0x10000c4d, 8) = ptrsub((unique, 0x10000c45, 8), (const, 0x4, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x10000c45, 8), (const, 0x4, 8) | inferred |
| 190 | 0x479490 | *((unique, 0x10000c4d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c4d, 8), (const, 0xc9742400, 4) | exact |
| 191 | 0x479494 | *((unique, 0x10000c5d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c5d, 8), (const, 0xc9742400, 4) | exact |
| 192 | 0x479494 | *((unique, 0x10000c7d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c7d, 8), (const, 0x49742400, 4) | exact |
| 193 | 0x479494 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x516, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x516, 4) | inferred |
| 194 | 0x479494 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x517, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x517, 4) | inferred |
| 195 | 0x479494 | (unique, 0x10000c55, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000c55, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 196 | 0x479494 | (unique, 0x10000c5d, 8) = ptrsub((unique, 0x10000c55, 8), (const, 0x8, 8)) | (unique, 0x10000c5d, 8) | (unique, 0x10000c55, 8), (const, 0x8, 8) | inferred |
| 197 | 0x479494 | (unique, 0x10000c65, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000c65, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 198 | 0x479494 | (unique, 0x10000c6d, 8) = ptrsub((unique, 0x10000c65, 8), (const, 0xc, 8)) | (unique, 0x10000c6d, 8) | (unique, 0x10000c65, 8), (const, 0xc, 8) | inferred |
| 199 | 0x479494 | *((unique, 0x10000c6d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c6d, 8), (const, 0x49742400, 4) | exact |
| 200 | 0x479494 | (unique, 0x10000c75, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000c75, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 201 | 0x479494 | (unique, 0x10000c7d, 8) = ptrsub((unique, 0x10000c75, 8), (const, 0x0, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x10000c75, 8), (const, 0x0, 8) | inferred |
| 202 | 0x479494 | (unique, 0x10000c85, 8) = ptrsub((register, 0x4000, 8), (const, 0x120b8, 8)) | (unique, 0x10000c85, 8) | (register, 0x4000, 8), (const, 0x120b8, 8) | inferred |
| 203 | 0x479494 | (unique, 0x10000c8d, 8) = ptrsub((unique, 0x10000c85, 8), (const, 0x4, 8)) | (unique, 0x10000c8d, 8) | (unique, 0x10000c85, 8), (const, 0x4, 8) | inferred |
| 204 | 0x479494 | *((unique, 0x10000c8d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c8d, 8), (const, 0xc9742400, 4) | exact |
| 205 | 0x47949c | (register, 0x5020, 4) = int2float((register, 0x4020, 4)) | (register, 0x5020, 4) | (register, 0x4020, 4) | inferred |
| 206 | 0x4794ac | (unique, 0x10000d79, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x43800000, 4)) | (unique, 0x10000d79, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43800000, 4) | inferred |
| 207 | 0x4794ac | (register, 0x5000, 4) = cast((unique, 0x10000d79, 4)) | (register, 0x5000, 4) | (unique, 0x10000d79, 4) | inferred |
| 208 | 0x4794b8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 209 | 0x4794bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x4794c0 | *((unique, 0x24100, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4) | exact |
| 211 | 0x4794c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 212 | 0x4794c4 | *((unique, 0xe300, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1) | exact |
| 213 | 0x4794c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfb, 4) | inferred |
| 214 | 0x4794c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ed, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ed, 8) | inferred |
| 215 | 0x4794d8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 216 | 0x4794d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 217 | 0x4794d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ee, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ee, 8) | inferred |
| 218 | 0x4794e0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 219 | 0x4794e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 220 | 0x4794e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ec, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ec, 8) | inferred |
| 221 | 0x4794f0 | *((unique, 0xe300, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4038, 1) | exact |
| 222 | 0x4794f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 223 | 0x4794f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ef, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120ef, 8) | inferred |
| 224 | 0x4794f4 | *((unique, 0x10000c95, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c95, 8), (const, 0x0, 4) | exact |
| 225 | 0x4794f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x126, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x126, 4) | inferred |
| 226 | 0x4794f4 | (unique, 0x10000c95, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e4, 8)) | (unique, 0x10000c95, 8) | (register, 0x4000, 8), (const, 0x120e4, 8) | inferred |
| 227 | 0x4794f4 | (unique, 0x10000c9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e8, 8)) | (unique, 0x10000c9d, 8) | (register, 0x4000, 8), (const, 0x120e8, 8) | inferred |
| 228 | 0x4794f4 | *((unique, 0x10000c9d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c9d, 8), (const, 0x0, 4) | exact |
| 229 | 0x4794fc | if ((register, 0x4028, 1)) goto (ram, 0x479580, 1) |  | (ram, 0x479580, 1), (register, 0x4028, 1) | inferred |
| 230 | 0x479504 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 231 | 0x479504 | if ((unique, 0x2400, 1)) goto (ram, 0x479528, 1) |  | (ram, 0x479528, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x479508 | (register, 0x40c0, 8) = int_zext((unique, 0x10000dd8, 4)) | (register, 0x40c0, 8) | (unique, 0x10000dd8, 4) | inferred |
| 233 | 0x479508 | (unique, 0x10000dd8, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000dd8, 4) | (register, 0x4020, 4) | inferred |
| 234 | 0x47950c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 235 | 0x47950c | (unique, 0x10000ce9, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000ce9, 8) | (register, 0x4018, 8) | inferred |
| 236 | 0x479510 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 237 | 0x479510 | (register, 0x40a0, 8) = phi((unique, 0x10000ce9, 8), (unique, 0x10000cf1, 8)) | (register, 0x40a0, 8) | (unique, 0x10000ce9, 8), (unique, 0x10000cf1, 8) | inferred |
| 238 | 0x479510 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 239 | 0x479510 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 240 | 0x479510 | (stack, 0xffffffffffff7f98, 1) = phi((stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1) | inferred |
| 241 | 0x479510 | (stack, 0xffffffffffff7f99, 1) = phi((stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1) | inferred |
| 242 | 0x479510 | (stack, 0xffffffffffff7f9a, 1) = phi((stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1) | inferred |
| 243 | 0x479510 | (stack, 0xffffffffffff7f9b, 1) = phi((stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1) | inferred |
| 244 | 0x479510 | (stack, 0xffffffffffff8018, 2) = phi((stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2) | inferred |
| 245 | 0x479510 | (stack, 0xffffffffffff80a0, 8) = phi((stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8) | inferred |
| 246 | 0x479510 | (stack, 0xffffffffffff80a8, 8) = phi((stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8) | inferred |
| 247 | 0x479510 | (stack, 0xffffffffffff80b0, 1) = phi((stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1) | inferred |
| 248 | 0x479510 | (stack, 0xffffffffffff80b1, 1) = phi((stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1) | inferred |
| 249 | 0x479510 | (stack, 0xffffffffffff80b2, 1) = phi((stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1) | inferred |
| 250 | 0x479510 | (stack, 0xffffffffffff80b3, 1) = phi((stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1) | inferred |
| 251 | 0x479510 | (stack, 0xffffffffffff80b4, 1) = phi((stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1) | inferred |
| 252 | 0x479510 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 253 | 0x479510 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 254 | 0x479518 | (ram, 0x32b850, 8)((unique, 0x10000de4, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000de4, 8), (register, 0x4008, 8) | inferred |
| 255 | 0x479518 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x147, 4) | inferred |
| 256 | 0x479518 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x147, 4) | inferred |
| 257 | 0x479518 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x147, 4) | inferred |
| 258 | 0x479518 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x147, 4) | inferred |
| 259 | 0x479518 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x147, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x147, 4) | inferred |
| 260 | 0x479518 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x147, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x147, 4) | inferred |
| 261 | 0x479518 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x147, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x147, 4) | inferred |
| 262 | 0x479518 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x147, 4) | inferred |
| 263 | 0x479518 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x147, 4) | inferred |
| 264 | 0x479518 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x147, 4) | inferred |
| 265 | 0x479518 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x147, 4) | inferred |
| 266 | 0x479518 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x147, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x147, 4) | inferred |
| 267 | 0x479518 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x147, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x147, 4) | inferred |
| 268 | 0x479518 | (unique, 0x10000ddc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000ddc, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 269 | 0x479518 | (unique, 0x10000de4, 8) = cast((unique, 0x10000ddc, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000ddc, 8) | inferred |
| 270 | 0x47951c | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 271 | 0x479520 | (unique, 0x10000df4, 8) = ptradd((unique, 0x10000dec, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x10000df4, 8) | (unique, 0x10000dec, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 272 | 0x479520 | (unique, 0x10000dec, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000dec, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 273 | 0x479520 | (unique, 0x23700, 8) = cast((unique, 0x10000df4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000df4, 8) | inferred |
| 274 | 0x479524 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x479524 | if ((unique, 0x31400, 1)) goto (ram, 0x479510, 1) |  | (ram, 0x479510, 1), (unique, 0x31400, 1) | inferred |
| 276 | 0x479524 | (unique, 0x10000cf1, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000cf1, 8) | (register, 0x40a0, 8) | inferred |
| 277 | 0x479528 | (stack, 0xffffffffffff7f98, 1) = phi((stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1) | inferred |
| 278 | 0x479528 | (stack, 0xffffffffffff7f99, 1) = phi((stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1) | inferred |
| 279 | 0x479528 | (stack, 0xffffffffffff7f9a, 1) = phi((stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1) | inferred |
| 280 | 0x479528 | (stack, 0xffffffffffff7f9b, 1) = phi((stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1) | inferred |
| 281 | 0x479528 | (stack, 0xffffffffffff8018, 2) = phi((stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2) | inferred |
| 282 | 0x479528 | (stack, 0xffffffffffff80a0, 8) = phi((stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8) | inferred |
| 283 | 0x479528 | (stack, 0xffffffffffff80a8, 8) = phi((stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8) | inferred |
| 284 | 0x479528 | (stack, 0xffffffffffff80b0, 1) = phi((stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1) | inferred |
| 285 | 0x479528 | (stack, 0xffffffffffff80b1, 1) = phi((stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1) | inferred |
| 286 | 0x479528 | (stack, 0xffffffffffff80b2, 1) = phi((stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1) | inferred |
| 287 | 0x479528 | (stack, 0xffffffffffff80b3, 1) = phi((stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1) | inferred |
| 288 | 0x479528 | (stack, 0xffffffffffff80b4, 1) = phi((stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1) | inferred |
| 289 | 0x479528 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 290 | 0x479530 | (register, 0x4008, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4008, 8) | (register, 0x4020, 4) | inferred |
| 291 | 0x479534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 292 | 0x47953c | (ram, 0x327280, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x80, 8), (unique, 0x10000164, 8)) |  | (ram, 0x327280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 293 | 0x47953c | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x15f, 4) | inferred |
| 294 | 0x47953c | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x15f, 4) | inferred |
| 295 | 0x47953c | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x15f, 4) | inferred |
| 296 | 0x47953c | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x15f, 4) | inferred |
| 297 | 0x47953c | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x15f, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x15f, 4) | inferred |
| 298 | 0x47953c | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x15f, 4) | inferred |
| 299 | 0x47953c | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x15f, 4) | inferred |
| 300 | 0x47953c | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x15f, 4) | inferred |
| 301 | 0x47953c | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x15f, 4) | inferred |
| 302 | 0x47953c | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x15f, 4) | inferred |
| 303 | 0x47953c | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x15f, 4) | inferred |
| 304 | 0x47953c | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x15f, 4) | inferred |
| 305 | 0x47953c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15f, 4) | inferred |
| 306 | 0x47953c | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0x47a838, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0x47a838, 8) | inferred |
| 307 | 0x479540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 308 | 0x479548 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 309 | 0x479548 | if ((unique, 0x2400, 1)) goto (ram, 0x479690, 1) |  | (ram, 0x479690, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x47954c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 311 | 0x479550 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 312 | 0x479554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 313 | 0x479558 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x479558 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 315 | 0x479558 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x479558 | (stack, 0xffffffffffff7f98, 1) = phi((stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1) | inferred |
| 317 | 0x479558 | (stack, 0xffffffffffff7f99, 1) = phi((stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1) | inferred |
| 318 | 0x479558 | (stack, 0xffffffffffff7f9a, 1) = phi((stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1) | inferred |
| 319 | 0x479558 | (stack, 0xffffffffffff7f9b, 1) = phi((stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1) | inferred |
| 320 | 0x479558 | (stack, 0xffffffffffff8018, 2) = phi((stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2) | inferred |
| 321 | 0x479558 | (stack, 0xffffffffffff80a0, 8) = phi((stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8) | inferred |
| 322 | 0x479558 | (stack, 0xffffffffffff80a8, 8) = phi((stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8) | inferred |
| 323 | 0x479558 | (stack, 0xffffffffffff80b0, 1) = phi((stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1) | inferred |
| 324 | 0x479558 | (stack, 0xffffffffffff80b1, 1) = phi((stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1) | inferred |
| 325 | 0x479558 | (stack, 0xffffffffffff80b2, 1) = phi((stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1) | inferred |
| 326 | 0x479558 | (stack, 0xffffffffffff80b3, 1) = phi((stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1) | inferred |
| 327 | 0x479558 | (stack, 0xffffffffffff80b4, 1) = phi((stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1) | inferred |
| 328 | 0x479558 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 329 | 0x479560 | (ram, 0x32b850, 8)((unique, 0x10000dfc, 8), (unique, 0x10000e0c, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000dfc, 8), (unique, 0x10000e0c, 8) | inferred |
| 330 | 0x479560 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x181, 4) | inferred |
| 331 | 0x479560 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x181, 4) | inferred |
| 332 | 0x479560 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x181, 4) | inferred |
| 333 | 0x479560 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x181, 4) | inferred |
| 334 | 0x479560 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x181, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x181, 4) | inferred |
| 335 | 0x479560 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x181, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x181, 4) | inferred |
| 336 | 0x479560 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x181, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x181, 4) | inferred |
| 337 | 0x479560 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x181, 4) | inferred |
| 338 | 0x479560 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x181, 4) | inferred |
| 339 | 0x479560 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x181, 4) | inferred |
| 340 | 0x479560 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x181, 4) | inferred |
| 341 | 0x479560 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x181, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x181, 4) | inferred |
| 342 | 0x479560 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x181, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x181, 4) | inferred |
| 343 | 0x479560 | (unique, 0x10000dfc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000dfc, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 344 | 0x479560 | (unique, 0x10000e04, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000e04, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 345 | 0x479560 | (unique, 0x10000e0c, 8) = cast((unique, 0x10000e04, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x10000e04, 8) | inferred |
| 346 | 0x479564 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 347 | 0x479564 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 348 | 0x479568 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 349 | 0x47956c | (unique, 0x10000e1c, 8) = ptradd((unique, 0x10000e14, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x10000e14, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 350 | 0x47956c | (unique, 0x10000e14, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000e14, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 351 | 0x47956c | (unique, 0x23700, 8) = cast((unique, 0x10000e1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e1c, 8) | inferred |
| 352 | 0x479570 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8) | inferred |
| 353 | 0x479578 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 354 | 0x479578 | if ((unique, 0x2400, 1)) goto (ram, 0x479558, 1) |  | (ram, 0x479558, 1), (unique, 0x2400, 1) | inferred |
| 355 | 0x479584 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 356 | 0x479584 | if ((unique, 0x2400, 1)) goto (ram, 0x479690, 1) |  | (ram, 0x479690, 1), (unique, 0x2400, 1) | inferred |
| 357 | 0x479590 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 358 | 0x479594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff8098, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff8098, 8) | inferred |
| 359 | 0x479598 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 360 | 0x479598 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x11c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000364, 8), (const, 0x11c, 8) | inferred |
| 361 | 0x4795a0 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 362 | 0x4795a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 363 | 0x4795a0 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 364 | 0x4795a0 | (stack, 0xffffffffffff7f90, 1) = phi((stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (stack, 0xffffffffffff7f90, 1) | inferred |
| 365 | 0x4795a0 | (stack, 0xffffffffffff7f91, 1) = phi((stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (stack, 0xffffffffffff7f91, 1) | inferred |
| 366 | 0x4795a0 | (stack, 0xffffffffffff7f92, 1) = phi((stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (stack, 0xffffffffffff7f92, 1) | inferred |
| 367 | 0x4795a0 | (stack, 0xffffffffffff7f93, 1) = phi((stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (stack, 0xffffffffffff7f93, 1) | inferred |
| 368 | 0x4795a0 | (stack, 0xffffffffffff7f98, 1) = phi((stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (stack, 0xffffffffffff7f98, 1) | inferred |
| 369 | 0x4795a0 | (stack, 0xffffffffffff7f99, 1) = phi((stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (stack, 0xffffffffffff7f99, 1) | inferred |
| 370 | 0x4795a0 | (stack, 0xffffffffffff7f9a, 1) = phi((stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (stack, 0xffffffffffff7f9a, 1) | inferred |
| 371 | 0x4795a0 | (stack, 0xffffffffffff7f9b, 1) = phi((stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (stack, 0xffffffffffff7f9b, 1) | inferred |
| 372 | 0x4795a0 | (stack, 0xffffffffffff8018, 2) = phi((stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (stack, 0xffffffffffff8018, 2) | inferred |
| 373 | 0x4795a0 | (stack, 0xffffffffffff8098, 8) = phi((stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (stack, 0xffffffffffff8098, 8) | inferred |
| 374 | 0x4795a0 | (stack, 0xffffffffffff80a0, 8) = phi((stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (stack, 0xffffffffffff80a0, 8) | inferred |
| 375 | 0x4795a0 | (stack, 0xffffffffffff80a8, 8) = phi((stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (stack, 0xffffffffffff80a8, 8) | inferred |
| 376 | 0x4795a0 | (stack, 0xffffffffffff80b0, 1) = phi((stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (stack, 0xffffffffffff80b0, 1) | inferred |
| 377 | 0x4795a0 | (stack, 0xffffffffffff80b1, 1) = phi((stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (stack, 0xffffffffffff80b1, 1) | inferred |
| 378 | 0x4795a0 | (stack, 0xffffffffffff80b2, 1) = phi((stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (stack, 0xffffffffffff80b2, 1) | inferred |
| 379 | 0x4795a0 | (stack, 0xffffffffffff80b3, 1) = phi((stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (stack, 0xffffffffffff80b3, 1) | inferred |
| 380 | 0x4795a0 | (stack, 0xffffffffffff80b4, 1) = phi((stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (stack, 0xffffffffffff80b4, 1) | inferred |
| 381 | 0x4795a0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 382 | 0x4795a0 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 383 | 0x4795a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f90, 8) | inferred |
| 384 | 0x4795b8 | (ram, 0x327980, 8)((unique, 0x10000d85, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000d85, 8), (const, 0xff, 1), (con... | inferred |
| 385 | 0x4795b8 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x430, 4) | inferred |
| 386 | 0x4795b8 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x430, 4) | inferred |
| 387 | 0x4795b8 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x430, 4) | inferred |
| 388 | 0x4795b8 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x430, 4) | inferred |
| 389 | 0x4795b8 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x430, 4) | inferred |
| 390 | 0x4795b8 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x430, 4) | inferred |
| 391 | 0x4795b8 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x430, 4) | inferred |
| 392 | 0x4795b8 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x430, 4) | inferred |
| 393 | 0x4795b8 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x430, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x430, 4) | inferred |
| 394 | 0x4795b8 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x430, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x430, 4) | inferred |
| 395 | 0x4795b8 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x430, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x430, 4) | inferred |
| 396 | 0x4795b8 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x430, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x430, 4) | inferred |
| 397 | 0x4795b8 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x430, 4) | inferred |
| 398 | 0x4795b8 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x430, 4) | inferred |
| 399 | 0x4795b8 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x430, 4) | inferred |
| 400 | 0x4795b8 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x430, 4) | inferred |
| 401 | 0x4795b8 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x430, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x430, 4) | inferred |
| 402 | 0x4795b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x430, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x430, 4) | inferred |
| 403 | 0x4795b8 | (unique, 0x10000d7d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000d7d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 404 | 0x4795b8 | (unique, 0x10000d85, 8) = cast((unique, 0x10000d7d, 8)) | (unique, 0x10000d85, 8) | (unique, 0x10000d7d, 8) | inferred |
| 405 | 0x4795c0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 406 | 0x4795c0 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x433, 4) | inferred |
| 407 | 0x4795c0 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x433, 4) | inferred |
| 408 | 0x4795c0 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x433, 4) | inferred |
| 409 | 0x4795c0 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x433, 4) | inferred |
| 410 | 0x4795c0 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x433, 4) | inferred |
| 411 | 0x4795c0 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x433, 4) | inferred |
| 412 | 0x4795c0 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x433, 4) | inferred |
| 413 | 0x4795c0 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x433, 4) | inferred |
| 414 | 0x4795c0 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x433, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x433, 4) | inferred |
| 415 | 0x4795c0 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x433, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x433, 4) | inferred |
| 416 | 0x4795c0 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x433, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x433, 4) | inferred |
| 417 | 0x4795c0 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x433, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x433, 4) | inferred |
| 418 | 0x4795c0 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x433, 4) | inferred |
| 419 | 0x4795c0 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x433, 4) | inferred |
| 420 | 0x4795c0 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x433, 4) | inferred |
| 421 | 0x4795c0 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x433, 4) | inferred |
| 422 | 0x4795c0 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x433, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x433, 4) | inferred |
| 423 | 0x4795c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x433, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x433, 4) | inferred |
| 424 | 0x4795d4 | (stack, 0xffffffffffff80a0, 8) = copy((const, 0xc974240049742400, 8)) | (stack, 0xffffffffffff80a0, 8) | (const, 0xc974240049742400, 8) | inferred |
| 425 | 0x4795e8 | (stack, 0xffffffffffff80a8, 8) = copy((const, 0x49742400c9742400, 8)) | (stack, 0xffffffffffff80a8, 8) | (const, 0x49742400c9742400, 8) | inferred |
| 426 | 0x4795f0 | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4795f4 | (unique, 0x23700, 8) = copy((const, 0x834148, 8)) | (unique, 0x23700, 8) | (const, 0x834148, 8) | inferred |
| 428 | 0x4795f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 429 | 0x4795f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000cd9, 8), (unique, 0x10000ce1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cd9, 8), (unique, 0x10000ce1, 8) | inferred |
| 430 | 0x4795f8 | (unique, 0x10000cd9, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000cd9, 8) | (register, 0x40e0, 8) | inferred |
| 431 | 0x4795f8 | (unique, 0x10000ce1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ce1, 8) | (unique, 0x23700, 8) | inferred |
| 432 | 0x4795fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 433 | 0x479600 | (ram, 0x32b850, 8)((unique, 0x10000d95, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000d95, 8), (unique, 0x3b500, 8) | inferred |
| 434 | 0x479600 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x465, 4) | inferred |
| 435 | 0x479600 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x465, 4) | inferred |
| 436 | 0x479600 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x465, 4) | inferred |
| 437 | 0x479600 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x465, 4) | inferred |
| 438 | 0x479600 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x465, 4) | inferred |
| 439 | 0x479600 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x465, 4) | inferred |
| 440 | 0x479600 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x465, 4) | inferred |
| 441 | 0x479600 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x465, 4) | inferred |
| 442 | 0x479600 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x465, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x465, 4) | inferred |
| 443 | 0x479600 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x465, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x465, 4) | inferred |
| 444 | 0x479600 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x465, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x465, 4) | inferred |
| 445 | 0x479600 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x465, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x465, 4) | inferred |
| 446 | 0x479600 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x465, 4) | inferred |
| 447 | 0x479600 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x465, 4) | inferred |
| 448 | 0x479600 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x465, 4) | inferred |
| 449 | 0x479600 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x465, 4) | inferred |
| 450 | 0x479600 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x465, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x465, 4) | inferred |
| 451 | 0x479600 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x465, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x465, 4) | inferred |
| 452 | 0x479600 | (unique, 0x10000cd5, 1) = copy((stack, 0xffffffffffff7f90, 1)) | (unique, 0x10000cd5, 1) | (stack, 0xffffffffffff7f90, 1) | inferred |
| 453 | 0x479600 | (unique, 0x10000cd6, 1) = copy((stack, 0xffffffffffff7f91, 1)) | (unique, 0x10000cd6, 1) | (stack, 0xffffffffffff7f91, 1) | inferred |
| 454 | 0x479600 | (unique, 0x10000cd7, 1) = copy((stack, 0xffffffffffff7f92, 1)) | (unique, 0x10000cd7, 1) | (stack, 0xffffffffffff7f92, 1) | inferred |
| 455 | 0x479600 | (unique, 0x10000cd8, 1) = copy((stack, 0xffffffffffff7f93, 1)) | (unique, 0x10000cd8, 1) | (stack, 0xffffffffffff7f93, 1) | inferred |
| 456 | 0x479600 | (unique, 0x10000d8d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000d8d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 457 | 0x479600 | (unique, 0x10000d95, 8) = cast((unique, 0x10000d8d, 8)) | (unique, 0x10000d95, 8) | (unique, 0x10000d8d, 8) | inferred |
| 458 | 0x479620 | (unique, 0x10000d9d, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffee4, 8), (const, 0x1, 8)) | (unique, 0x10000d9d, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffee4, 8), (const, 0x1, 8) | inferred |
| 459 | 0x479620 | (register, 0x4000, 8) = cast((unique, 0x10000d9d, 8)) | (register, 0x4000, 8) | (unique, 0x10000d9d, 8) | inferred |
| 460 | 0x479624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7f98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff7f98, 8) | inferred |
| 461 | 0x47962c | (stack, 0xffffffffffff8018, 2) = copy((const, 0x30, 2)) | (stack, 0xffffffffffff8018, 2) | (const, 0x30, 2) | inferred |
| 462 | 0x479630 | (stack, 0xffffffffffff80a8, 8) = copy((const, 0x3f800000, 8)) | (stack, 0xffffffffffff80a8, 8) | (const, 0x3f800000, 8) | inferred |
| 463 | 0x479630 | (stack, 0xffffffffffff80a0, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffff80a0, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 464 | 0x479634 | (stack, 0xffffffffffff80b0, 1) = copy((stack, 0xffffffffffff7f90, 1)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff7f90, 1) | inferred |
| 465 | 0x479638 | (stack, 0xffffffffffff80b1, 1) = copy((stack, 0xffffffffffff7f91, 1)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff7f91, 1) | inferred |
| 466 | 0x47963c | (stack, 0xffffffffffff80b2, 1) = copy((stack, 0xffffffffffff7f92, 1)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff7f92, 1) | inferred |
| 467 | 0x479640 | (stack, 0xffffffffffff80b3, 1) = copy((stack, 0xffffffffffff7f93, 1)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff7f93, 1) | inferred |
| 468 | 0x479644 | (stack, 0xffffffffffff80b4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffff80b4, 1) | (const, 0x0, 1) | inferred |
| 469 | 0x479648 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 470 | 0x479648 | (stack, 0xffffffffffff7f90, 1) = indirect((stack, 0xffffffffffff7f90, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f90, 1) | (stack, 0xffffffffffff7f90, 1), (const, 0x499, 4) | inferred |
| 471 | 0x479648 | (stack, 0xffffffffffff7f91, 1) = indirect((stack, 0xffffffffffff7f91, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f91, 1) | (stack, 0xffffffffffff7f91, 1), (const, 0x499, 4) | inferred |
| 472 | 0x479648 | (stack, 0xffffffffffff7f92, 1) = indirect((stack, 0xffffffffffff7f92, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f92, 1) | (stack, 0xffffffffffff7f92, 1), (const, 0x499, 4) | inferred |
| 473 | 0x479648 | (stack, 0xffffffffffff7f93, 1) = indirect((stack, 0xffffffffffff7f93, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f93, 1) | (stack, 0xffffffffffff7f93, 1), (const, 0x499, 4) | inferred |
| 474 | 0x479648 | (stack, 0xffffffffffff7f98, 1) = indirect((stack, 0xffffffffffff7f98, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f98, 1) | (stack, 0xffffffffffff7f98, 1), (const, 0x499, 4) | inferred |
| 475 | 0x479648 | (stack, 0xffffffffffff7f99, 1) = indirect((stack, 0xffffffffffff7f99, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f99, 1) | (stack, 0xffffffffffff7f99, 1), (const, 0x499, 4) | inferred |
| 476 | 0x479648 | (stack, 0xffffffffffff7f9a, 1) = indirect((stack, 0xffffffffffff7f9a, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f9a, 1) | (stack, 0xffffffffffff7f9a, 1), (const, 0x499, 4) | inferred |
| 477 | 0x479648 | (stack, 0xffffffffffff7f9b, 1) = indirect((stack, 0xffffffffffff7f9b, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff7f9b, 1) | (stack, 0xffffffffffff7f9b, 1), (const, 0x499, 4) | inferred |
| 478 | 0x479648 | (stack, 0xffffffffffff8018, 2) = indirect((stack, 0xffffffffffff8018, 2), (const, 0x499, 4)) | (stack, 0xffffffffffff8018, 2) | (stack, 0xffffffffffff8018, 2), (const, 0x499, 4) | inferred |
| 479 | 0x479648 | (stack, 0xffffffffffff8098, 8) = indirect((stack, 0xffffffffffff8098, 8), (const, 0x499, 4)) | (stack, 0xffffffffffff8098, 8) | (stack, 0xffffffffffff8098, 8), (const, 0x499, 4) | inferred |
| 480 | 0x479648 | (stack, 0xffffffffffff80a0, 8) = indirect((stack, 0xffffffffffff80a0, 8), (const, 0x499, 4)) | (stack, 0xffffffffffff80a0, 8) | (stack, 0xffffffffffff80a0, 8), (const, 0x499, 4) | inferred |
| 481 | 0x479648 | (stack, 0xffffffffffff80a8, 8) = indirect((stack, 0xffffffffffff80a8, 8), (const, 0x499, 4)) | (stack, 0xffffffffffff80a8, 8) | (stack, 0xffffffffffff80a8, 8), (const, 0x499, 4) | inferred |
| 482 | 0x479648 | (stack, 0xffffffffffff80b0, 1) = indirect((stack, 0xffffffffffff80b0, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff80b0, 1) | (stack, 0xffffffffffff80b0, 1), (const, 0x499, 4) | inferred |
| 483 | 0x479648 | (stack, 0xffffffffffff80b1, 1) = indirect((stack, 0xffffffffffff80b1, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff80b1, 1) | (stack, 0xffffffffffff80b1, 1), (const, 0x499, 4) | inferred |
| 484 | 0x479648 | (stack, 0xffffffffffff80b2, 1) = indirect((stack, 0xffffffffffff80b2, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff80b2, 1) | (stack, 0xffffffffffff80b2, 1), (const, 0x499, 4) | inferred |
| 485 | 0x479648 | (stack, 0xffffffffffff80b3, 1) = indirect((stack, 0xffffffffffff80b3, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff80b3, 1) | (stack, 0xffffffffffff80b3, 1), (const, 0x499, 4) | inferred |
| 486 | 0x479648 | (stack, 0xffffffffffff80b4, 1) = indirect((stack, 0xffffffffffff80b4, 1), (const, 0x499, 4)) | (stack, 0xffffffffffff80b4, 1) | (stack, 0xffffffffffff80b4, 1), (const, 0x499, 4) | inferred |
| 487 | 0x479648 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x499, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x499, 4) | inferred |
| 488 | 0x479654 | (unique, 0x10000da5, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x10000da5, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 489 | 0x479654 | *((unique, 0x10000394, 8)) = (stack, 0xffffffffffff8098, 8) |  | (const, 0x1b1, 4), (unique, 0x10000394, 8), (stack, 0xffffffffffff8... | exact |
| 490 | 0x479654 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49f, 4) | inferred |
| 491 | 0x479654 | (unique, 0x10000394, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 492 | 0x479654 | (unique, 0xcb00, 8) = cast((unique, 0x10000da5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000da5, 8) | inferred |
| 493 | 0x47965c | (unique, 0x10000dad, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000dad, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 494 | 0x47965c | *((unique, 0x100009cd, 8)) = (unique, 0x10000cd5, 1) |  | (const, 0x1b1, 4), (unique, 0x100009cd, 8), (unique, 0x10000cd5, 1) | exact |
| 495 | 0x47965c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4a6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4a6, 4) | inferred |
| 496 | 0x47965c | (unique, 0x1000039c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 497 | 0x47965c | (unique, 0x10000675, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 498 | 0x47965c | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 499 | 0x47965c | (unique, 0x100009cd, 8) = ptrsub((unique, 0x10000db5, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x10000db5, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32928 | local_80a0 | undefined8 | local | 0 | 0 | 0 |
| -32920 | local_8098 | undefined8 | local | 0 | 0 | 0 |
| -32912 | local_8090 | undefined1[16] | local | 0 | 0 | 0 |
| -32888 | local_8078 | undefined8 | local | 0 | 0 | 0 |
| -32880 | local_8070 | undefined1 | local | 0 | 0 | 0 |
| -32879 | local_806f | undefined1 | local | 0 | 0 | 0 |
| -32878 | local_806e | undefined1 | local | 0 | 0 | 0 |
| -32877 | local_806d | undefined1 | local | 0 | 0 | 0 |
| -32872 | local_8068 | undefined1 | local | 0 | 0 | 0 |
| -32871 | local_8067 | undefined1 | local | 0 | 0 | 0 |
| -32870 | local_8066 | undefined1 | local | 0 | 0 | 0 |
| -32869 | local_8065 | undefined1 | local | 0 | 0 | 0 |
| -32744 | local_7fe8 | undefined2 | local | 0 | 0 | 0 |
| -32616 | local_7f68 | undefined8 | local | 0 | 0 | 0 |
| -32608 | local_7f60 | undefined1[16] | local | 0 | 0 | 0 |
| -32592 | local_7f50 | undefined1 | local | 0 | 0 | 0 |
| -32591 | local_7f4f | undefined1 | local | 0 | 0 | 0 |
| -32590 | local_7f4e | undefined1 | local | 0 | 0 | 0 |
| -32589 | local_7f4d | undefined1 | local | 0 | 0 | 0 |
| -32588 | local_7f4c | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x479390\n0x47940c"]
    BB1["Block 1\n0x479410\n0x479470"]
    BB2["Block 2\n0x479474\n0x4794fc"]
    BB3["Block 3\n0x479580\n0x479584"]
    BB4["Block 4\n0x479588\n0x47959c"]
    BB5["Block 5\n0x4795a0\n0x4795f8"]
    BB6["Block 6\n0x4795f8\n0x4795f8"]
    BB7["Block 7\n0x4795f8\n0x47968c"]
    BB8["Block 8\n0x479500\n0x479504"]
    BB9["Block 9\n0x479508\n0x47950c"]
    BB10["Block 10\n0x479510\n0x479524"]
    BB11["Block 11\n0x479528\n0x479548"]
    BB12["Block 12\n0x47954c\n0x479554"]
    BB13["Block 13\n0x479558\n0x479578"]
    BB14["Block 14\n0x479690\n0x479904"]
    BB15["Block 15\n0x479908\n0x479928"]
    BB16["Block 16\n0x47992c\n0x47992c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x479390 | 0x47940c | 0 | 1 |
| 1 | 0x479410 | 0x479470 | 2 | 2 |
| 2 | 0x479474 | 0x4794fc | 1 | 2 |
| 3 | 0x479580 | 0x479584 | 1 | 2 |
| 4 | 0x479588 | 0x47959c | 1 | 1 |
| 5 | 0x4795a0 | 0x4795f8 | 2 | 2 |
| 6 | 0x4795f8 | 0x4795f8 | 1 | 1 |
| 7 | 0x4795f8 | 0x47968c | 2 | 2 |
| 8 | 0x479500 | 0x479504 | 1 | 2 |
| 9 | 0x479508 | 0x47950c | 1 | 1 |
| 10 | 0x479510 | 0x479524 | 2 | 2 |
| 11 | 0x479528 | 0x479548 | 2 | 2 |
| 12 | 0x47954c | 0x479554 | 1 | 1 |
| 13 | 0x479558 | 0x479578 | 2 | 2 |
| 14 | 0x479690 | 0x479904 | 4 | 2 |
| 15 | 0x479908 | 0x479928 | 1 | 0 |
| 16 | 0x47992c | 0x47992c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x479390\n0x47940f"]
    BB1["Block 1\n0x479410\n0x479473"]
    BB2["Block 2\n0x479474\n0x4794ff"]
    BB3["Block 3\n0x479500\n0x479507"]
    BB4["Block 4\n0x479508\n0x47950f"]
    BB5["Block 5\n0x479510\n0x479527"]
    BB6["Block 6\n0x479528\n0x47954b"]
    BB7["Block 7\n0x47954c\n0x479557"]
    BB8["Block 8\n0x479558\n0x47957b"]
    BB9["Block 9\n0x47957c\n0x47957f"]
    BB10["Block 10\n0x479580\n0x479587"]
    BB11["Block 11\n0x479588\n0x47959f"]
    BB12["Block 12\n0x4795a0\n0x47968f"]
    BB13["Block 13\n0x479690\n0x479907"]
    BB14["Block 14\n0x479908\n0x47992b"]
    BB15["Block 15\n0x47992c\n0x47992f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x479390 | 0x47940f | 32 |
| 1 | 0x479410 | 0x479473 | 25 |
| 2 | 0x479474 | 0x4794ff | 35 |
| 3 | 0x479500 | 0x479507 | 2 |
| 4 | 0x479508 | 0x47950f | 2 |
| 5 | 0x479510 | 0x479527 | 6 |
| 6 | 0x479528 | 0x47954b | 9 |
| 7 | 0x47954c | 0x479557 | 3 |
| 8 | 0x479558 | 0x47957b | 9 |
| 9 | 0x47957c | 0x47957f | 1 |
| 10 | 0x479580 | 0x479587 | 2 |
| 11 | 0x479588 | 0x47959f | 6 |
| 12 | 0x4795a0 | 0x47968f | 60 |
| 13 | 0x479690 | 0x479907 | 158 |
| 14 | 0x479908 | 0x47992b | 9 |
| 15 | 0x47992c | 0x47992f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |
| parameter | pszSprite | char * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bAlphabetize | bool |
| parameter | nNumEntries | int |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x10000bf5, 8) |
| global_write | addr: (unique, 0x10000bfd, 8) |
| global_write | addr: (unique, 0x10000c05, 8) |
| global_write | addr: (unique, 0x10000c0d, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000c1d, 8) |
| global_write | addr: (unique, 0x10000c3d, 8) |
| global_write | addr: (unique, 0x10000c2d, 8) |
| global_write | addr: (unique, 0x10000c4d, 8) |
| global_write | addr: (unique, 0x10000c5d, 8) |
| global_write | addr: (unique, 0x10000c7d, 8) |
| global_write | addr: (unique, 0x10000c6d, 8) |
| global_write | addr: (unique, 0x10000c8d, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidgetList["CWidgetList"]
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> CWidgetList
    None_callee[""]
    CWidgetList -->|"call"| None_callee
    CWidget_callee["CWidget"]
    CWidgetList -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetList -->|"call"| CSprite2d_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    None_callee[""]
    CWidgetList -->|"call"| None_callee
    strcpy_callee["strcpy"]
    CWidgetList -->|"call"| strcpy_callee
    qsort_callee["qsort"]
    CWidgetList -->|"call"| qsort_callee
    strcpy_callee["strcpy"]
    CWidgetList -->|"call"| strcpy_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetList -->|"call"| CSprite2d_callee
    strcpy_callee["strcpy"]
    CWidgetList -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    CWidgetList -->|"call"| memcpy_callee
    _CSprite2d_callee["~CSprite2d"]
    CWidgetList -->|"call"| _CSprite2d_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetList -->|"call"| CRGBA_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CWidgetList -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetList` | `CWidgetList` | `0x31b940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4793b4` | No | No |  |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x4793e8` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x479418` | No | Yes | CSprite2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x479440` | No | Yes | CRGBA |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4794ac` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x479518` | No | Yes | strcpy |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x47953c` | No | Yes | qsort |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x479560` | No | Yes | strcpy |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4795b8` | No | Yes | CRGBA |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4795c0` | No | Yes | CSprite2d |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x479600` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x479648` | No | Yes | memcpy |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x479678` | No | Yes | ~CSprite2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4796f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47974c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4797a4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4797fc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x479854` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4798ac` | No | Yes | CRGBA |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47992c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed50` | — | — | DATA | No | Yes |
| `0x31b94c` | CWidgetList::CWidgetList | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f980` | — | — | INDIRECTION | No | Yes |
| `0x8abb18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetList::CWidgetList | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
