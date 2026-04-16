# Function: `CWidgetListShop`

> **Qualified Name:** `CWidgetListShop::CWidgetListShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ac04` |
| **Signature** | `void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x47ac04` .. `0x47aedf` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:26
DWARF DIE: 384985
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ac04
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char * pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetList @ 0x31b940 | CWidgetList
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: AssignImage @ 0x47bb9c | CWidgetListShop
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CWidgetListShop * | CWidgetListShop
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetListShop.cpp:26
   DWARF DIE: 384985
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetListShop(CWidgetListShop * this, char * pszTitle, char *
   pszSprite, WidgetPosition * WidgetPos, char * * pszEntries, int nNumEntries, bool bShowThumbs) */

void __thiscall
CWidgetListShop::CWidgetListShop
          (CWidgetListShop *this,char *pszTitle,char *pszSprite,WidgetPosition *WidgetPos,
          char **pszEntries,int nNumEntries,bool bShowThumbs)

{
  int *piVar1;
  uint uVar2;
  int nIndex;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_38 [2];
  
  CWidgetList::CWidgetList
            (&this->super_CWidgetList,pszSprite,WidgetPos,pszEntries,nNumEntries,false,true,false);
  uVar2 = (this->super_CWidgetList).super_CWidget.m_nFlags;
  (this->super_CWidgetList).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidgetList_00928db8;
  if (pszTitle == (char *)0x0) {
    pszTitle = "";
  }
  (this->super_CWidgetList).super_CWidget.m_nFlags = uVar2 | 4;
  (this->super_CWidgetList).m_bAlwaysHasSelection = true;
  (this->super_CWidgetList).m_nSelectedItem = 0;
  strcpy(this->m_szTitle,pszTitle);
  (this->super_CWidgetList).m_fRowHeight = ((float)RsGlobal.screenHeight / 448.0) * 40.0;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,'\0','\0','\0','\0');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidgetList).m_ColorBorder.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_38[0].field_0.red;
  (this->super_CWidgetList).m_ColorBorder.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_38[0].field_0.green;
  (this->super_CWidgetList).m_ColorBorder.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_38[0].field_0.blue;
  (this->super_CWidgetList).m_ColorBorder.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_38[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,'@');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidgetList).m_ColorSelectedItemLeft.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  red = local_38[0].field_0.red;
  (this->super_CWidgetList).m_ColorSelectedItemLeft.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  green = local_38[0].field_0.green;
  (this->super_CWidgetList).m_ColorSelectedItemLeft.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  blue = local_38[0].field_0.blue;
  (this->super_CWidgetList).m_ColorSelectedItemLeft.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  alpha = local_38[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,' ');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidgetList).m_ColorSelectedItemRight.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  red = local_38[0].field_0.red;
  (this->super_CWidgetList).m_ColorSelectedItemRight.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  green = local_38[0].field_0.green;
  (this->super_CWidgetList).m_ColorSelectedItemRight.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  blue = local_38[0].field_0.blue;
  (this->super_CWidgetList).m_ColorSelectedItemRight.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
  alpha = local_38[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,'\0');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidgetList).m_ColorEvenItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_38[0].field_0.red;
  (this->super_CWidgetList).m_ColorEvenItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_38[0].field_0.green;
  (this->super_CWidgetList).m_ColorEvenItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_38[0].field_0.blue;
  (this->super_CWidgetList).m_ColorEvenItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_38[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,'\0');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->super_CWidgetList).m_ColorOddItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_38[0].field_0.red;
  (this->super_CWidgetList).m_ColorOddItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_38[0].field_0.green;
  (this->super_CWidgetList).m_ColorOddItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_38[0].field_0.blue;
  (this->super_CWidgetList).m_ColorOddItem.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_38[0].field_0.alpha;
                    /* Begin: inline void AssignImages(CWidgetListShop * this)
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  this->m_bShowThumbs = bShowThumbs;
  piVar1 = &(this->super_CWidgetList).m_nEntries;
  if (0 < *piVar1) {
    nIndex = 0;
    do {
      AssignImage(this,nIndex);
      nIndex = nIndex + 1;
    } while (nIndex < *piVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ac44` | **CALL** | `` | `(ram, 0x31b940, 8), (unique, 0x100007ba, 8), (register, 0x4010, 8), (...` | Direct function call |
| 1 | `0x47ac44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x47ac44` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x47ac44` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x47ac44` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x47ac44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x47ac44` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x47ac50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x47ac50` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47ac50` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47ac50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47ac68` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 12 | `0x47ac6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x47ac7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x12108, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47ac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (unique, 0x100007c2, 8)` | Store value to memory address |
| 15 | `0x47ac80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47ac80` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x928db8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47ac80` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47ac80` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47ac80` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47ac80` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 21 | `0x47ac84` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 22 | `0x47ac88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x47ac88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007aa, 8), (unique, 0x100007b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x47ac88` | **COPY** | `(unique, 0x100007aa, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 25 | `0x47ac88` | **COPY** | `(unique, 0x100007b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x47ac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 27 | `0x47ac8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x47ac8c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47ac8c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47ac8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47ac90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x47ac90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x47ac90` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47ac90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8), (const, 0x120ee, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47ac94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x47ac94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47ac94` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47ac94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47ac98` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)` | Direct function call |
| 40 | `0x47ac98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47ac98` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47ac98` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47ac98` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47ac98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47acc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 46 | `0x47acc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 47 | `0x47acc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 48 | `0x47accc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47ace0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x47ace0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47ace0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x47ace0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100000c2, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x47ace4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100007d2, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 54 | `0x47ace4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47ace4` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47ace4` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47ace4` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47ace4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47ace4` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x47ace4` | **CAST** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 61 | `0x47acf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x47acf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 63 | `0x47acf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47acf8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x47acf8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x47acf8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x47acf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47acf8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47acf8` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47acf8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x47ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 72 | `0x47ad0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47ad0c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x47ad0c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100000f2, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47ad0c` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x47ad0c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x47ad0c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x47ad0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100007e2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x47ad0c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x47ad20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 81 | `0x47ad20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47ad20` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x47ad20` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000102, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x47ad20` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x47ad20` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x47ad20` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x47ad20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100007ea, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47ad20` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x47ad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 90 | `0x47ad38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x47ad38` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47ad38` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000112, 8), (const, 0x120f0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x47ad38` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x47ad38` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x47ad38` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x47ad38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100007f2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47ad38` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x47ad3c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000802, 8), (const, 0xff, 1), (const...` | Direct function call |
| 99 | `0x47ad3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x47ad3c` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47ad3c` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47ad3c` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47ad3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47ad3c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x47ad3c` | **CAST** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8)` | Type cast without changing bit representation |
| 106 | `0x47ad4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x47ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 108 | `0x47ad50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47ad50` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x47ad50` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x47ad50` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x47ad50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000012a, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x47ad50` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47ad50` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47ad50` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x47ad64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 117 | `0x47ad64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47ad64` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x47ad64` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000142, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x47ad64` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47ad64` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47ad64` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x47ad64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000812, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47ad64` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x47ad78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 126 | `0x47ad78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x47ad78` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x47ad78` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000152, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x47ad78` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x47ad78` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x47ad78` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x47ad78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000081a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x47ad78` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x47ad90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 135 | `0x47ad90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47ad90` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x47ad90` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000162, 8), (const, 0x120f4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x47ad90` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x47ad90` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x47ad90` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47ad90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000822, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x47ad90` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x47ad94` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000832, 8), (const, 0xff, 1), (const...` | Direct function call |
| 144 | `0x47ad94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x47ad94` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47ad94` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47ad94` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x47ad94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x47ad94` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x47ad94` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 151 | `0x47ada4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x47ada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 153 | `0x47ada8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47ada8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x47ada8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x47ada8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x47ada8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000017a, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x47ada8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x47ada8` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x47ada8` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x47adbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 162 | `0x47adbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47adbc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x47adbc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000192, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x47adbc` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x47adbc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x47adbc` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x47adbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000842, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x47adbc` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x47add0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 171 | `0x47add0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x47add0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x47add0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100001a2, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x47add0` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x47add0` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47add0` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47add0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000084a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x47add0` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x47ade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 180 | `0x47ade8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47ade8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x47ade8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100001b2, 8), (const, 0x120f8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x47ade8` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x47ade8` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47ade8` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47ade8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000852, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47ade8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x47adec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000862, 8), (const, 0xff, 1), (const...` | Direct function call |
| 189 | `0x47adec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47adec` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x47adec` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x47adec` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x47adec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x47adec` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x47adec` | **CAST** | `(unique, 0x10000862, 8)` | `(unique, 0x1000085a, 8)` | Type cast without changing bit representation |
| 196 | `0x47adfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x47ae00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 198 | `0x47ae00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x47ae00` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47ae00` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x47ae00` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x47ae00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001ca, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x47ae00` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x47ae00` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x47ae00` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x47ae14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 207 | `0x47ae14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x47ae14` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x47ae14` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100001e2, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x47ae14` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x47ae14` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x47ae14` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x47ae14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000872, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47ae14` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x47ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 216 | `0x47ae28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x47ae28` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x47ae28` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001f2, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47ae28` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x47ae28` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x47ae28` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x47ae28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000087a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x47ae28` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x47ae40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 225 | `0x47ae40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x47ae40` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x47ae40` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000202, 8), (const, 0x120fc, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x47ae40` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x47ae40` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x47ae40` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x47ae40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000882, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x47ae40` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x47ae44` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000892, 8), (const, 0xff, 1), (const...` | Direct function call |
| 234 | `0x47ae44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x47ae44` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x47ae44` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47ae44` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47ae44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47ae44` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x47ae44` | **CAST** | `(unique, 0x10000892, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 241 | `0x47ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 242 | `0x47ae54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x47ae54` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x47ae54` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x47ae54` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x47ae54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x47ae54` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x47ae54` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x47ae54` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x47ae64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 251 | `0x47ae64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47ae64` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x47ae64` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000022a, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x47ae64` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x47ae64` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x47ae64` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x47ae64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100008a2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x47ae64` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 259 | `0x47ae74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 260 | `0x47ae74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x47ae74` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x47ae74` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000023a, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x47ae74` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x47ae74` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x47ae74` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x47ae74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100008aa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x47ae74` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x47ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 269 | `0x47ae84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x47ae84` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x47ae84` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000024a, 8), (const, 0x12100, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x47ae84` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x47ae84` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x47ae84` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x47ae84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100008b2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x47ae84` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x47ae98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 278 | `0x47ae98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x47ae98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x12208, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x47ae9c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x47ae9c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000262, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x47aea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 283 | `0x47aea8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 284 | `0x47aea8` | **CBRANCH** | `` | `(ram, 0x47aecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x47aeac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x47aeb0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x47aeb0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x47aeb8` | **CALL** | `` | `(ram, 0x47bb9c, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 289 | `0x47aeb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x47aebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 291 | `0x47aec0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x47aec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 293 | `0x47aec8` | **CBRANCH** | `` | `(ram, 0x47aeb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 294 | `0x47aecc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x47aedc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 296 | `0x47aedc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1239 | 1239 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1239 | 1240 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1240 | 1241 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 199 | 1242 | 1043 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 270 | 1243 | 973 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 341 | 1244 | 903 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 413 | 1245 | 832 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 478 | 1245 | 767 |
| pszSprite | (register, 0x4010, 8) | ? | — | 41 | 41 | 0 |
| pszTitle | (unique, 0x3b500, 8) | ? | — | 117 | 637 | 520 |
| pszTitle | (unique, 0x100007aa, 8) | ? | — | 637 | 1611 | 974 |
| pszTitle | (unique, 0x100007b2, 8) | ? | — | 637 | 1612 | 975 |
| pszTitle | (register, 0x4008, 8) | ? | — | 67 | 1611 | 1544 |
| pszEntries | (register, 0x4020, 8) | ? | — | 41 | 41 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 41 | 41 | 0 |
| bShowThumbs | (register, 0x4030, 1) | ? | — | 531 | 531 | 0 |
| nNumEntries | (register, 0x4028, 4) | ? | — | 41 | 41 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 46 | 94 | 48 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 540 | 1492 | 952 |
| this | (register, 0x4000, 8) | ? | — | 559 | 1613 | 1054 |
| nIndex | (unique, 0x22f00, 4) | ? | — | 566 | 1235 | 669 |
| nIndex | (register, 0x40a0, 4) | ? | — | 559 | 1235 | 676 |
| nIndex | (register, 0x40a0, 4) | ? | — | 1234 | 1235 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| pszTitle | char * | 4 |
| pszEntries | char * * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| bShowThumbs | bool | 1 |
| nNumEntries | int | 1 |
| this | CWidgetListShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszTitle | (unique, 0x3b500, 8) | 0x47ac88 | CALL@0x47ac98 |
| nIndex | (register, 0x40a0, 4) | 0x47aeb0 | CALL@0x47aeb8, INT_ADD@0x47aec0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 76

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ac04 | — |
| block_1 | BlockNode | B1 | 0x47ac88 | — |
| block_2 | BlockNode | B2 | 0x47ac88 | — |
| block_3 | BlockNode | B3 | 0x47aeac | — |
| block_4 | BlockNode | B4 | 0x47aeb0 | — |
| block_5 | BlockNode | B5 | 0x47aecc | — |
| stmt_0 | StmtNode | call | 0x47ac44 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b940, 8), (unique, 0x100007ba, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47ac44 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ac44 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ac44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ac44 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47ac44 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47ac44 | 6 |
| expr_13 | ExprNode | (unique, 0x100007ba, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x47ac50 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ac50 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47ac50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ac50 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x8c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47ac68 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47ac6c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47ac7c | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x12108, 8) | — | — |
| stmt_28 | StmtNode | store | 0x47ac80 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000402, 8), (unique, 0x100007c2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47ac80 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47ac80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x928db8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47ac80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47ac80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47ac80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47ac80 | 20 |
| expr_41 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x10000062, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47ac84 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x47ac88 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47ac88 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007aa, 8), (unique, 0x100007b2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47ac88 | 24 |
| expr_49 | ExprNode | (unique, 0x100007aa, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47ac88 | 25 |
| expr_51 | ExprNode | (unique, 0x100007b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | store | 0x47ac8c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47ac8c | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47ac8c | 28 |
| expr_57 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47ac8c | 29 |
| expr_59 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47ac8c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x8c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x47ac90 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x47ac90 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47ac90 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47ac90 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8), (const, 0x120ee, 8) | — | — |
| stmt_70 | StmtNode | store | 0x47ac94 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47ac94 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47ac94 | 37 |
| expr_75 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47ac94 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (const, 0x120d8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x47ac98 | 39 |
| expr_79 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47ac98 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x75, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47ac98 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x75, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47ac98 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47ac98 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47ac98 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47acc0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47acc4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47acc8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47accc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x47ace0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47ace0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47ace0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47ace0 | 52 |
| expr_105 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000c2, 8), (const, 0x120cc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x47ace4 | 53 |
| expr_107 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100007d2, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x47ace4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xb3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47ace4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0xb3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47ace4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0xb3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47ace4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47ace4 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47ace4 | 59 |
| expr_119 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47ace4 | 60 |
| expr_121 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x100007ca, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47acf4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x47acf8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052a, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x47acf8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47acf8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x47acf8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ea, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47acf8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47acf8 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (const, 0x120f0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47acf8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x47acf8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100007da, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47acf8 | 70 |
| expr_141 | ExprNode | (unique, 0x100007da, 8) (unique, 0x10000412, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | store | 0x47ad0c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x47ad0c | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47ad0c | 73 |
| expr_147 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47ad0c | 74 |
| expr_149 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100000f2, 8), (const, 0x120f0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x47ad0c | 75 |
| expr_151 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x47ad0c | 76 |
| expr_153 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47ad0c | 77 |
| expr_155 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x47ad0c | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007e2, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x47ad0c | 79 |
| expr_159 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x10000642, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | store | 0x47ad20 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x47ad20 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47ad20 | 82 |
| expr_165 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47ad20 | 83 |
| expr_167 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000102, 8), (const, 0x120f0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47ad20 | 84 |
| expr_169 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x47ad20 | 85 |
| expr_171 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47ad20 | 86 |
| expr_173 | ExprNode | (unique, 0x10000652, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x47ad20 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007ea, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47ad20 | 88 |
| expr_177 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x10000652, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x47ad38 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x47ad38 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x47ad38 | 91 |
| expr_183 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47ad38 | 92 |
| expr_185 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000112, 8), (const, 0x120f0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47ad38 | 93 |
| expr_187 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x47ad38 | 94 |
| expr_189 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x47ad38 | 95 |
| expr_191 | ExprNode | (unique, 0x10000662, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47ad38 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007f2, 8), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47ad38 | 97 |
| expr_195 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x10000662, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x47ad3c | 98 |
| expr_197 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000802, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x47ad3c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xfa, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47ad3c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0xfa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47ad3c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0xfa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47ad3c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0xfa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47ad3c | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47ad3c | 104 |
| expr_209 | ExprNode | (unique, 0x100007fa, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47ad3c | 105 |
| expr_211 | ExprNode | (unique, 0x10000802, 8) (unique, 0x100007fa, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47ad4c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x47ad50 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000562, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x47ad50 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47ad50 | 109 |
| expr_219 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x47ad50 | 110 |
| expr_221 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x47ad50 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x47ad50 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012a, 8), (const, 0x120f4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47ad50 | 113 |
| expr_227 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47ad50 | 114 |
| expr_229 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000080a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47ad50 | 115 |
| expr_231 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x1000044a, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x47ad64 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x47ad64 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47ad64 | 118 |
| expr_237 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47ad64 | 119 |
| expr_239 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000142, 8), (const, 0x120f4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47ad64 | 120 |
| expr_241 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47ad64 | 121 |
| expr_243 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47ad64 | 122 |
| expr_245 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000056a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47ad64 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000812, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47ad64 | 124 |
| expr_249 | ExprNode | (unique, 0x10000812, 8) (unique, 0x10000672, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x47ad78 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x47ad78 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47ad78 | 127 |
| expr_255 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47ad78 | 128 |
| expr_257 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000152, 8), (const, 0x120f4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x47ad78 | 129 |
| expr_259 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x47ad78 | 130 |
| expr_261 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47ad78 | 131 |
| expr_263 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000057a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47ad78 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000081a, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x47ad78 | 133 |
| expr_267 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x10000682, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x47ad90 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x47ad90 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x13f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47ad90 | 136 |
| expr_273 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x47ad90 | 137 |
| expr_275 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000162, 8), (const, 0x120f4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47ad90 | 138 |
| expr_277 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47ad90 | 139 |
| expr_279 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47ad90 | 140 |
| expr_281 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000058a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47ad90 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000822, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x47ad90 | 142 |
| expr_285 | ExprNode | (unique, 0x10000822, 8) (unique, 0x10000692, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | call | 0x47ad94 | 143 |
| expr_287 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000832, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x47ad94 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x141, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47ad94 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x141, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47ad94 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x141, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47ad94 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x141, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x47ad94 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x141, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47ad94 | 149 |
| expr_299 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x47ad94 | 150 |
| expr_301 | ExprNode | (unique, 0x10000832, 8) (unique, 0x1000082a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x47ada4 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_304 | StmtNode | store | 0x47ada8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059a, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x47ada8 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x155, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47ada8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x47ada8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x47ada8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x47ada8 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017a, 8), (const, 0x120f8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x47ada8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x47ada8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x1000083a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x47ada8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000083a, 8) (unique, 0x10000482, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x47adbc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x47adbc | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x165, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47adbc | 163 |
| expr_327 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x47adbc | 164 |
| expr_329 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000192, 8), (const, 0x120f8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x47adbc | 165 |
| expr_331 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x47adbc | 166 |
| expr_333 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x47adbc | 167 |
| expr_335 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47adbc | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000842, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47adbc | 169 |
| expr_339 | ExprNode | (unique, 0x10000842, 8) (unique, 0x100006a2, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x47add0 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x47add0 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x175, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47add0 | 172 |
| expr_345 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x47add0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100001a2, 8), (const, 0x120f8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x47add0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x47add0 | 175 |
| expr_351 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000049a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x47add0 | 176 |
| expr_353 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100005b2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47add0 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000084a, 8), (const, 0x2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x47add0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x100006b2, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | store | 0x47ade8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x47ade8 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x187, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47ade8 | 181 |
| expr_363 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x47ade8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100001b2, 8), (const, 0x120f8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x47ade8 | 183 |
| expr_367 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47ade8 | 184 |
| expr_369 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100004aa, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47ade8 | 185 |
| expr_371 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100005c2, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47ade8 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000852, 8), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x47ade8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000852, 8) (unique, 0x100006c2, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | call | 0x47adec | 188 |
| expr_377 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000862, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x47adec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x189, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47adec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x189, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x47adec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x189, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47adec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x189, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47adec | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x189, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47adec | 194 |
| expr_389 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47adec | 195 |
| expr_391 | ExprNode | (unique, 0x10000862, 8) (unique, 0x1000085a, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x47adfc | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x47ae00 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d2, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x47ae00 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47ae00 | 199 |
| expr_399 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47ae00 | 200 |
| expr_401 | ExprNode | (unique, 0x100001da, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47ae00 | 201 |
| expr_403 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47ae00 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ca, 8), (const, 0x120fc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47ae00 | 203 |
| expr_407 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47ae00 | 204 |
| expr_409 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x1000086a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x47ae00 | 205 |
| expr_411 | ExprNode | (unique, 0x1000086a, 8) (unique, 0x100004ba, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | store | 0x47ae14 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x47ae14 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x47ae14 | 208 |
| expr_417 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x47ae14 | 209 |
| expr_419 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001e2, 8), (const, 0x120fc, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x47ae14 | 210 |
| expr_421 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x47ae14 | 211 |
| expr_423 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x47ae14 | 212 |
| expr_425 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100005da, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x47ae14 | 213 |
| expr_427 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000872, 8), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x47ae14 | 214 |
| expr_429 | ExprNode | (unique, 0x10000872, 8) (unique, 0x100006d2, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x47ae28 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x47ae28 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1bd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47ae28 | 217 |
| expr_435 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x47ae28 | 218 |
| expr_437 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001f2, 8), (const, 0x120fc, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47ae28 | 219 |
| expr_439 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x47ae28 | 220 |
| expr_441 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x47ae28 | 221 |
| expr_443 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x47ae28 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000087a, 8), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x47ae28 | 223 |
| expr_447 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x100006e2, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | store | 0x47ae40 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x47ae40 | 225 |
| expr_451 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47ae40 | 226 |
| expr_453 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x47ae40 | 227 |
| expr_455 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000202, 8), (const, 0x120fc, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x47ae40 | 228 |
| expr_457 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x47ae40 | 229 |
| expr_459 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x47ae40 | 230 |
| expr_461 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100005fa, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x47ae40 | 231 |
| expr_463 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000882, 8), (const, 0x3, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47ae40 | 232 |
| expr_465 | ExprNode | (unique, 0x10000882, 8) (unique, 0x100006f2, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | call | 0x47ae44 | 233 |
| expr_467 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000892, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_468 | StmtNode | assignment | 0x47ae44 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x1d1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x47ae44 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x1d1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x47ae44 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x1d1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x47ae44 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x1d1, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x47ae44 | 238 |
| expr_477 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1d1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x47ae44 | 239 |
| expr_479 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x47ae44 | 240 |
| expr_481 | ExprNode | (unique, 0x10000892, 8) (unique, 0x1000088a, 8) | — | — |
| stmt_482 | StmtNode | store | 0x47ae54 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060a, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x47ae54 | 242 |
| expr_485 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1de, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x47ae54 | 243 |
| expr_487 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x47ae54 | 244 |
| expr_489 | ExprNode | (unique, 0x10000222, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x47ae54 | 245 |
| expr_491 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x47ae54 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ac44 | (ram, 0x31b940, 8)((unique, 0x100007ba, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x31b940, 8), (unique, 0x100007ba, 8), (register, 0x4010, 8),... | inferred |
| 1 | 0x47ac44 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | inferred |
| 2 | 0x47ac44 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x29, 4) | inferred |
| 3 | 0x47ac44 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x29, 4) | inferred |
| 4 | 0x47ac44 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x29, 4) | inferred |
| 5 | 0x47ac44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 6 | 0x47ac44 | (unique, 0x100007ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x47ac50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x47ac50 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47ac50 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47ac50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x8c, 8) | inferred |
| 11 | 0x47ac68 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 12 | 0x47ac6c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x47ac7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x12108, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x12108, 8) | inferred |
| 14 | 0x47ac80 | *((unique, 0x10000402, 8)) = (unique, 0x100007c2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (unique, 0x100007c2, 8) | exact |
| 15 | 0x47ac80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 16 | 0x47ac80 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x928db8, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x928db8, 8) | inferred |
| 17 | 0x47ac80 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x47ac80 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47ac80 | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47ac80 | (unique, 0x100007c2, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100007c2, 8) | (unique, 0x10000062, 8) | inferred |
| 21 | 0x47ac84 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 22 | 0x47ac88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x47ac88 | (unique, 0x3b500, 8) = phi((unique, 0x100007aa, 8), (unique, 0x100007b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007aa, 8), (unique, 0x100007b2, 8) | inferred |
| 24 | 0x47ac88 | (unique, 0x100007aa, 8) = copy((register, 0x4008, 8)) | (unique, 0x100007aa, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x47ac88 | (unique, 0x100007b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007b2, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x47ac8c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 27 | 0x47ac8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 28 | 0x47ac8c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47ac8c | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47ac8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x8c, 8) | inferred |
| 31 | 0x47ac90 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 32 | 0x47ac90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6c, 4) | inferred |
| 33 | 0x47ac90 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x47ac90 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x120ee, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8), (const, 0x120ee, 8) | inferred |
| 35 | 0x47ac94 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 36 | 0x47ac94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 37 | 0x47ac94 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x47ac94 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x120d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (const, 0x120d8, 8) | inferred |
| 39 | 0x47ac98 | (ram, 0x32b850, 8)((unique, 0x24100, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 40 | 0x47ac98 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x75, 4) | inferred |
| 41 | 0x47ac98 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x75, 4) | inferred |
| 42 | 0x47ac98 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x75, 4) | inferred |
| 43 | 0x47ac98 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x75, 4) | inferred |
| 44 | 0x47ac98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x75, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x75, 4) | inferred |
| 45 | 0x47acc0 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 46 | 0x47acc4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 47 | 0x47acc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 48 | 0x47accc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x47ace0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 50 | 0x47ace0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb1, 4) | inferred |
| 51 | 0x47ace0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x47ace0 | (unique, 0x284300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x120cc, 8)) | (unique, 0x284300, 8) | (unique, 0x100000c2, 8), (const, 0x120cc, 8) | inferred |
| 53 | 0x47ace4 | (ram, 0x327980, 8)((unique, 0x100007d2, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100007d2, 8), (const, 0x0, 1), (cons... | inferred |
| 54 | 0x47ace4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xb3, 4) | inferred |
| 55 | 0x47ace4 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0xb3, 4) | inferred |
| 56 | 0x47ace4 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0xb3, 4) | inferred |
| 57 | 0x47ace4 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0xb3, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0xb3, 4) | inferred |
| 58 | 0x47ace4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb3, 4) | inferred |
| 59 | 0x47ace4 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007ca, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 60 | 0x47ace4 | (unique, 0x100007d2, 8) = cast((unique, 0x100007ca, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8) | inferred |
| 61 | 0x47acf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 62 | 0x47acf8 | *((unique, 0x1000052a, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052a, 8), (stack, 0xfffffffffffff... | exact |
| 63 | 0x47acf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc7, 4) | inferred |
| 64 | 0x47acf8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x47acf8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x47acf8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 67 | 0x47acf8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x120f0, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (const, 0x120f0, 8) | inferred |
| 68 | 0x47acf8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x47acf8 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100007da, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100007da, 8), (const, 0x0, 8) | inferred |
| 70 | 0x47acf8 | (unique, 0x100007da, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 4)) | (unique, 0x100007da, 8) | (unique, 0x10000412, 8), (const, 0x0, 4) | inferred |
| 71 | 0x47ad0c | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 72 | 0x47ad0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 73 | 0x47ad0c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x47ad0c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x120f0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100000f2, 8), (const, 0x120f0, 8) | inferred |
| 75 | 0x47ad0c | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x47ad0c | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x47ad0c | (unique, 0x10000642, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 78 | 0x47ad0c | (unique, 0xe300, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100007e2, 8), (const, 0x1, 8) | inferred |
| 79 | 0x47ad0c | (unique, 0x100007e2, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 4)) | (unique, 0x100007e2, 8) | (unique, 0x10000642, 8), (const, 0x0, 4) | inferred |
| 80 | 0x47ad20 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 81 | 0x47ad20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe7, 4) | inferred |
| 82 | 0x47ad20 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x47ad20 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x120f0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000102, 8), (const, 0x120f0, 8) | inferred |
| 84 | 0x47ad20 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 85 | 0x47ad20 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x47ad20 | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 87 | 0x47ad20 | (unique, 0xe300, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100007ea, 8), (const, 0x2, 8) | inferred |
| 88 | 0x47ad20 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 4)) | (unique, 0x100007ea, 8) | (unique, 0x10000652, 8), (const, 0x0, 4) | inferred |
| 89 | 0x47ad38 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 90 | 0x47ad38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf8, 4) | inferred |
| 91 | 0x47ad38 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x47ad38 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x120f0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000112, 8), (const, 0x120f0, 8) | inferred |
| 93 | 0x47ad38 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 94 | 0x47ad38 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x47ad38 | (unique, 0x10000662, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 96 | 0x47ad38 | (unique, 0xe300, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x100007f2, 8), (const, 0x3, 8) | inferred |
| 97 | 0x47ad38 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 4)) | (unique, 0x100007f2, 8) | (unique, 0x10000662, 8), (const, 0x0, 4) | inferred |
| 98 | 0x47ad3c | (ram, 0x327980, 8)((unique, 0x10000802, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x40, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000802, 8), (const, 0xff, 1), (con... | inferred |
| 99 | 0x47ad3c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xfa, 4) | inferred |
| 100 | 0x47ad3c | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0xfa, 4) | inferred |
| 101 | 0x47ad3c | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0xfa, 4) | inferred |
| 102 | 0x47ad3c | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0xfa, 4) | inferred |
| 103 | 0x47ad3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfa, 4) | inferred |
| 104 | 0x47ad3c | (unique, 0x100007fa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007fa, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 105 | 0x47ad3c | (unique, 0x10000802, 8) = cast((unique, 0x100007fa, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007fa, 8) | inferred |
| 106 | 0x47ad4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 107 | 0x47ad50 | *((unique, 0x10000562, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (stack, 0xfffffffffffff... | exact |
| 108 | 0x47ad50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10e, 4) | inferred |
| 109 | 0x47ad50 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x47ad50 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 111 | 0x47ad50 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x47ad50 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x120f4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012a, 8), (const, 0x120f4, 8) | inferred |
| 113 | 0x47ad50 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 114 | 0x47ad50 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47ad50 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 4)) | (unique, 0x1000080a, 8) | (unique, 0x1000044a, 8), (const, 0x0, 4) | inferred |
| 116 | 0x47ad64 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 117 | 0x47ad64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11e, 4) | inferred |
| 118 | 0x47ad64 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x47ad64 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x120f4, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000142, 8), (const, 0x120f4, 8) | inferred |
| 120 | 0x47ad64 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 121 | 0x47ad64 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 122 | 0x47ad64 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x47ad64 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000812, 8), (const, 0x1, 8) | inferred |
| 124 | 0x47ad64 | (unique, 0x10000812, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 4)) | (unique, 0x10000812, 8) | (unique, 0x10000672, 8), (const, 0x0, 4) | inferred |
| 125 | 0x47ad78 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 126 | 0x47ad78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12e, 4) | inferred |
| 127 | 0x47ad78 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x47ad78 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x120f4, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000152, 8), (const, 0x120f4, 8) | inferred |
| 129 | 0x47ad78 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 130 | 0x47ad78 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 131 | 0x47ad78 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x47ad78 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000081a, 8), (const, 0x2, 8) | inferred |
| 133 | 0x47ad78 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 4)) | (unique, 0x1000081a, 8) | (unique, 0x10000682, 8), (const, 0x0, 4) | inferred |
| 134 | 0x47ad90 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 135 | 0x47ad90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13f, 4) | inferred |
| 136 | 0x47ad90 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x47ad90 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x120f4, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000162, 8), (const, 0x120f4, 8) | inferred |
| 138 | 0x47ad90 | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 139 | 0x47ad90 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 140 | 0x47ad90 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x47ad90 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x10000822, 8), (const, 0x3, 8) | inferred |
| 142 | 0x47ad90 | (unique, 0x10000822, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 4)) | (unique, 0x10000822, 8) | (unique, 0x10000692, 8), (const, 0x0, 4) | inferred |
| 143 | 0x47ad94 | (ram, 0x327980, 8)((unique, 0x10000832, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x20, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000832, 8), (const, 0xff, 1), (con... | inferred |
| 144 | 0x47ad94 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x141, 4) | inferred |
| 145 | 0x47ad94 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x141, 4) | inferred |
| 146 | 0x47ad94 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x141, 4) | inferred |
| 147 | 0x47ad94 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x141, 4) | inferred |
| 148 | 0x47ad94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x141, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x141, 4) | inferred |
| 149 | 0x47ad94 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000082a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x47ad94 | (unique, 0x10000832, 8) = cast((unique, 0x1000082a, 8)) | (unique, 0x10000832, 8) | (unique, 0x1000082a, 8) | inferred |
| 151 | 0x47ada4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 152 | 0x47ada8 | *((unique, 0x1000059a, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (stack, 0xfffffffffffff... | exact |
| 153 | 0x47ada8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 154 | 0x47ada8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x47ada8 | (unique, 0x1000018a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 156 | 0x47ada8 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x47ada8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x120f8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017a, 8), (const, 0x120f8, 8) | inferred |
| 158 | 0x47ada8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 159 | 0x47ada8 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000083a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x47ada8 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 4)) | (unique, 0x1000083a, 8) | (unique, 0x10000482, 8), (const, 0x0, 4) | inferred |
| 161 | 0x47adbc | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 162 | 0x47adbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 163 | 0x47adbc | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x47adbc | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x120f8, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000192, 8), (const, 0x120f8, 8) | inferred |
| 165 | 0x47adbc | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 166 | 0x47adbc | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x47adbc | (unique, 0x100006a2, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 168 | 0x47adbc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000842, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000842, 8), (const, 0x1, 8) | inferred |
| 169 | 0x47adbc | (unique, 0x10000842, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 4)) | (unique, 0x10000842, 8) | (unique, 0x100006a2, 8), (const, 0x0, 4) | inferred |
| 170 | 0x47add0 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 171 | 0x47add0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x175, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x175, 4) | inferred |
| 172 | 0x47add0 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x47add0 | (unique, 0x10000352, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x120f8, 8)) | (unique, 0x10000352, 8) | (unique, 0x100001a2, 8), (const, 0x120f8, 8) | inferred |
| 174 | 0x47add0 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 175 | 0x47add0 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x47add0 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100005b2, 8), (const, 0x0, 8) | inferred |
| 177 | 0x47add0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000084a, 8), (const, 0x2, 8) | inferred |
| 178 | 0x47add0 | (unique, 0x1000084a, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 4)) | (unique, 0x1000084a, 8) | (unique, 0x100006b2, 8), (const, 0x0, 4) | inferred |
| 179 | 0x47ade8 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 180 | 0x47ade8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x187, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x187, 4) | inferred |
| 181 | 0x47ade8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x47ade8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x120f8, 8)) | (unique, 0x10000362, 8) | (unique, 0x100001b2, 8), (const, 0x120f8, 8) | inferred |
| 183 | 0x47ade8 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 184 | 0x47ade8 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 185 | 0x47ade8 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 186 | 0x47ade8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x10000852, 8), (const, 0x3, 8) | inferred |
| 187 | 0x47ade8 | (unique, 0x10000852, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 4)) | (unique, 0x10000852, 8) | (unique, 0x100006c2, 8), (const, 0x0, 4) | inferred |
| 188 | 0x47adec | (ram, 0x327980, 8)((unique, 0x10000862, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000862, 8), (const, 0xff, 1), (con... | inferred |
| 189 | 0x47adec | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x189, 4) | inferred |
| 190 | 0x47adec | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x189, 4) | inferred |
| 191 | 0x47adec | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x189, 4) | inferred |
| 192 | 0x47adec | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x189, 4) | inferred |
| 193 | 0x47adec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x189, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x189, 4) | inferred |
| 194 | 0x47adec | (unique, 0x1000085a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000085a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 195 | 0x47adec | (unique, 0x10000862, 8) = cast((unique, 0x1000085a, 8)) | (unique, 0x10000862, 8) | (unique, 0x1000085a, 8) | inferred |
| 196 | 0x47adfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 197 | 0x47ae00 | *((unique, 0x100005d2, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d2, 8), (stack, 0xfffffffffffff... | exact |
| 198 | 0x47ae00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19d, 4) | inferred |
| 199 | 0x47ae00 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x47ae00 | (unique, 0x100001da, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 201 | 0x47ae00 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 202 | 0x47ae00 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x120fc, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ca, 8), (const, 0x120fc, 8) | inferred |
| 203 | 0x47ae00 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 204 | 0x47ae00 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x1000086a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x47ae00 | (unique, 0x1000086a, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 4)) | (unique, 0x1000086a, 8) | (unique, 0x100004ba, 8), (const, 0x0, 4) | inferred |
| 206 | 0x47ae14 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 207 | 0x47ae14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | inferred |
| 208 | 0x47ae14 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x47ae14 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x120fc, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001e2, 8), (const, 0x120fc, 8) | inferred |
| 210 | 0x47ae14 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 211 | 0x47ae14 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 212 | 0x47ae14 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 213 | 0x47ae14 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000872, 8), (const, 0x1, 8) | inferred |
| 214 | 0x47ae14 | (unique, 0x10000872, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 4)) | (unique, 0x10000872, 8) | (unique, 0x100006d2, 8), (const, 0x0, 4) | inferred |
| 215 | 0x47ae28 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 216 | 0x47ae28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bd, 4) | inferred |
| 217 | 0x47ae28 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x47ae28 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x120fc, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001f2, 8), (const, 0x120fc, 8) | inferred |
| 219 | 0x47ae28 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 220 | 0x47ae28 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 221 | 0x47ae28 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 222 | 0x47ae28 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000087a, 8), (const, 0x2, 8) | inferred |
| 223 | 0x47ae28 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 4)) | (unique, 0x1000087a, 8) | (unique, 0x100006e2, 8), (const, 0x0, 4) | inferred |
| 224 | 0x47ae40 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 225 | 0x47ae40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | inferred |
| 226 | 0x47ae40 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x47ae40 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x120fc, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000202, 8), (const, 0x120fc, 8) | inferred |
| 228 | 0x47ae40 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 229 | 0x47ae40 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 230 | 0x47ae40 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 231 | 0x47ae40 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x10000882, 8), (const, 0x3, 8) | inferred |
| 232 | 0x47ae40 | (unique, 0x10000882, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 4)) | (unique, 0x10000882, 8) | (unique, 0x100006f2, 8), (const, 0x0, 4) | inferred |
| 233 | 0x47ae44 | (ram, 0x327980, 8)((unique, 0x10000892, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000892, 8), (const, 0xff, 1), (con... | inferred |
| 234 | 0x47ae44 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x1d1, 4) | inferred |
| 235 | 0x47ae44 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x1d1, 4) | inferred |
| 236 | 0x47ae44 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x1d1, 4) | inferred |
| 237 | 0x47ae44 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x1d1, 4) | inferred |
| 238 | 0x47ae44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d1, 4) | inferred |
| 239 | 0x47ae44 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000088a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 240 | 0x47ae44 | (unique, 0x10000892, 8) = cast((unique, 0x1000088a, 8)) | (unique, 0x10000892, 8) | (unique, 0x1000088a, 8) | inferred |
| 241 | 0x47ae54 | *((unique, 0x1000060a, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x1000060a, 8), (stack, 0xfffffffffffff... | exact |
| 242 | 0x47ae54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1de, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1de, 4) | inferred |
| 243 | 0x47ae54 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x47ae54 | (unique, 0x10000222, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 245 | 0x47ae54 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 246 | 0x47ae54 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x12100, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (const, 0x12100, 8) | inferred |
| 247 | 0x47ae54 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 248 | 0x47ae54 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x1000089a, 8), (const, 0x0, 8) | inferred |
| 249 | 0x47ae54 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 4)) | (unique, 0x1000089a, 8) | (unique, 0x100004f2, 8), (const, 0x0, 4) | inferred |
| 250 | 0x47ae64 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 251 | 0x47ae64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1eb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1eb, 4) | inferred |
| 252 | 0x47ae64 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x47ae64 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x12100, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000022a, 8), (const, 0x12100, 8) | inferred |
| 254 | 0x47ae64 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 255 | 0x47ae64 | (unique, 0x10000612, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 256 | 0x47ae64 | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 257 | 0x47ae64 | (unique, 0xe300, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008a2, 8), (const, 0x1, 8) | inferred |
| 258 | 0x47ae64 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 4)) | (unique, 0x100008a2, 8) | (unique, 0x10000702, 8), (const, 0x0, 4) | inferred |
| 259 | 0x47ae74 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 260 | 0x47ae74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f8, 4) | inferred |
| 261 | 0x47ae74 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x47ae74 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x12100, 8)) | (unique, 0x100003d2, 8) | (unique, 0x1000023a, 8), (const, 0x12100, 8) | inferred |
| 263 | 0x47ae74 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 264 | 0x47ae74 | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 265 | 0x47ae74 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 266 | 0x47ae74 | (unique, 0xe300, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100008aa, 8), (const, 0x2, 8) | inferred |
| 267 | 0x47ae74 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 4)) | (unique, 0x100008aa, 8) | (unique, 0x10000712, 8), (const, 0x0, 4) | inferred |
| 268 | 0x47ae84 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 269 | 0x47ae84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x205, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x205, 4) | inferred |
| 270 | 0x47ae84 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x47ae84 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x12100, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000024a, 8), (const, 0x12100, 8) | inferred |
| 272 | 0x47ae84 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 273 | 0x47ae84 | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 274 | 0x47ae84 | (unique, 0x10000722, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 275 | 0x47ae84 | (unique, 0xe300, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x3, 8)) | (unique, 0xe300, 8) | (unique, 0x100008b2, 8), (const, 0x3, 8) | inferred |
| 276 | 0x47ae84 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 4)) | (unique, 0x100008b2, 8) | (unique, 0x10000722, 8), (const, 0x0, 4) | inferred |
| 277 | 0x47ae98 | *((unique, 0xe300, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1) | exact |
| 278 | 0x47ae98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x213, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x213, 4) | inferred |
| 279 | 0x47ae98 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x12208, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x12208, 8) | inferred |
| 280 | 0x47ae9c | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x47ae9c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000262, 8), (const, 0x120c8, 8) | inferred |
| 282 | 0x47aea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 283 | 0x47aea8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 284 | 0x47aea8 | if ((unique, 0x2400, 1)) goto (ram, 0x47aecc, 1) |  | (ram, 0x47aecc, 1), (unique, 0x2400, 1) | inferred |
| 285 | 0x47aeac | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 286 | 0x47aeb0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 287 | 0x47aeb0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 288 | 0x47aeb8 | (ram, 0x47bb9c, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x47bb9c, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 289 | 0x47aeb8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22f, 4) | inferred |
| 290 | 0x47aebc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 291 | 0x47aec0 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 292 | 0x47aec8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 293 | 0x47aec8 | if ((unique, 0x2400, 1)) goto (ram, 0x47aeb0, 1) |  | (ram, 0x47aeb0, 1), (unique, 0x2400, 1) | inferred |
| 294 | 0x47aecc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 295 | 0x47aedc | return  |  | (const, 0x0, 8) | inferred |
| 296 | 0x47aedc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -55 | local_37 | undefined1 | local | 0 | 0 | 0 |
| -54 | local_36 | undefined1 | local | 0 | 0 | 0 |
| -53 | local_35 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47ac04\n0x47ac88"]
    BB1["Block 1\n0x47ac88\n0x47ac88"]
    BB2["Block 2\n0x47ac88\n0x47aea8"]
    BB3["Block 3\n0x47aeac\n0x47aeac"]
    BB4["Block 4\n0x47aeb0\n0x47aec8"]
    BB5["Block 5\n0x47aecc\n0x47aedc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ac04 | 0x47ac88 | 0 | 2 |
| 1 | 0x47ac88 | 0x47ac88 | 1 | 1 |
| 2 | 0x47ac88 | 0x47aea8 | 2 | 2 |
| 3 | 0x47aeac | 0x47aeac | 1 | 1 |
| 4 | 0x47aeb0 | 0x47aec8 | 2 | 2 |
| 5 | 0x47aecc | 0x47aedc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47ac04\n0x47aeab"]
    BB1["Block 1\n0x47aeac\n0x47aeaf"]
    BB2["Block 2\n0x47aeb0\n0x47aecb"]
    BB3["Block 3\n0x47aecc\n0x47aedf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ac04 | 0x47aeab | 170 |
| 1 | 0x47aeac | 0x47aeaf | 1 |
| 2 | 0x47aeb0 | 0x47aecb | 7 |
| 3 | 0x47aecc | 0x47aedf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | pszTitle | char * |
| parameter | pszEntries | char * * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bShowThumbs | bool |
| parameter | nNumEntries | int |
| parameter | this | CWidgetListShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b940, 8) |
| global_write | addr: (unique, 0x10000402, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x1000052a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000562, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100005d2, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x1000060a, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidgetListShop["CWidgetListShop"]
    CWidgetListShop_caller["CWidgetListShop"]
    CWidgetListShop_caller --> CWidgetListShop
    CWidgetList_callee["CWidgetList"]
    CWidgetListShop -->|"call"| CWidgetList_callee
    strcpy_callee["strcpy"]
    CWidgetListShop -->|"call"| strcpy_callee
    CRGBA_callee["CRGBA"]
    CWidgetListShop -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetListShop -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetListShop -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetListShop -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetListShop -->|"call"| CRGBA_callee
    AssignImage_callee["AssignImage"]
    CWidgetListShop -->|"call"| AssignImage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetListShop` | `CWidgetListShop` | `0x31e040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetList` | `CWidgetList` | `0x31b940` | `0x47ac44` | No | Yes | CWidgetList |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47ac98` | No | Yes | strcpy |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ace4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ad3c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ad94` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47adec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ae44` | No | Yes | CRGBA |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` | `0x47aeb8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400d0` | — | — | DATA | No | Yes |
| `0x31e04c` | CWidgetListShop::CWidgetListShop | CWidgetListShop | COMPUTED_CALL | Yes | Yes |
| `0x86fa20` | — | — | INDIRECTION | No | Yes |
| `0x8abdf8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
