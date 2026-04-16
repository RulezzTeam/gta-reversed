# Function: `AddItem`

> **Qualified Name:** `CWidgetList::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a950` |
| **Signature** | `void AddItem(CWidgetList * this, char * pszItemName, char * pszItemPrice)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x47a950` .. `0x47aac3` |

## Function Metadata

**Comment:**

WidgetList.cpp:356
DWARF DIE: 380d8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddItem(CWidgetList * this, char * pszItemName, char * pszItemPrice)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a950
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void AddItem(CWidgetList * this, char * pszItemName, char * pszItemPrice)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetList.cpp:356
   DWARF DIE: 380d8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddItem(CWidgetList * this, char * pszItemName, char *
   pszItemPrice) */

void __thiscall CWidgetList::AddItem(CWidgetList *this,char *pszItemName,char *pszItemPrice)

{
  int iVar1;
  long lVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_190 [2];
  char acStack_188 [128];
  char acStack_108 [128];
  CSprite2d local_88;
  undefined1[16] local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  RwUInt8 local_70;
  RwUInt8 local_6f;
  RwUInt8 local_6e;
  RwUInt8 local_6d;
  byte local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  CRGBA::CRGBA((CRGBA *)&local_190[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline void ItemData(ItemData * this, char * pszItemName, char *
                       pszItemPrice, CRect * RectUVs, CRGBA * Color, bool bBorder) */
  CSprite2d::CSprite2d(&local_88);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  if (pszItemName == (char *)0x0) {
    pszItemName = "0";
  }
  local_80 = 0x49742400;
  uStack_74 = 0x49742400;
  uStack_7c = 0xc9742400;
  uStack_78 = 0xc9742400;
  strcpy(acStack_188,pszItemName);
  if (pszItemPrice == (char *)0x0) {
    pszItemPrice = "0";
  }
  strcpy(acStack_108,pszItemPrice);
  uStack_78 = 0x3f800000;
  uStack_74 = 0;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  local_80 = 0;
  uStack_7c = 0x3f800000;
  local_70 = local_190[0].field_0.red;
  local_6f = local_190[0].field_0.green;
  local_6e = local_190[0].field_0.blue;
  local_6d = local_190[0].field_0.alpha;
  local_6c = 0;
  iVar1 = this->m_nEntries;
                    /* Begin: inline ItemData * operator=(ItemData * this, ItemData * ) */
  memcpy(this->m_ItemData + iVar1,acStack_188,0x100);
                    /* Begin: inline void ~ItemData(ItemData * this) */
  this->m_ItemData[iVar1].m_Sprite.mpTexture = local_88.mpTexture;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  this->m_ItemData[iVar1].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       local_190[0].field_0.red;
  this->m_ItemData[iVar1].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_190[0].field_0.green;
  this->m_ItemData[iVar1].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_190[0].field_0.blue;
  this->m_ItemData[iVar1].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_190[0].field_0.alpha;
  this->m_ItemData[iVar1].m_RectUVs.right = (float)uStack_78;
  this->m_ItemData[iVar1].m_RectUVs.bottom = (float)uStack_74;
  this->m_ItemData[iVar1].m_RectUVs.left = (float)local_80;
  this->m_ItemData[iVar1].m_RectUVs.top = (float)uStack_7c;
  this->m_ItemData[iVar1].m_bBorder = false;
  CSprite2d::~CSprite2d(&local_88);
  this->m_nEntries = this->m_nEntries + 1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a970` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47a974` | **INT_ADD** | `(unique, 0x10000442, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47a974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47a974` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8)` | Type cast without changing bit representation |
| 4 | `0x47a984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47a99c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000452, 8), (const, 0xff, 1), (const...` | Direct function call |
| 6 | `0x47a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe71, 1)` | `(stack, 0xfffffffffffffe71, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe72, 1)` | `(stack, 0xfffffffffffffe72, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x47a99c` | **INDIRECT** | `(stack, 0xfffffffffffffe73, 1)` | `(stack, 0xfffffffffffffe73, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x47a99c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x47a99c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47a99c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x47a99c` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 14 | `0x47a9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47a9ac` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x47a9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47a9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe71, 1)` | `(stack, 0xfffffffffffffe71, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47a9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe72, 1)` | `(stack, 0xfffffffffffffe72, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47a9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe73, 1)` | `(stack, 0xfffffffffffffe73, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x47a9ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x47a9ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47a9c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x834148, 8)` | Direct copy/assignment of a value |
| 23 | `0x47a9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x47a9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x47a9d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000432, 8), (unique, 0x1000043a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x47a9d8` | **COPY** | `(unique, 0x10000432, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x47a9d8` | **COPY** | `(unique, 0x1000043a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x47a9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47a9e4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 30 | `0x47a9e8` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 31 | `0x47a9ec` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 32 | `0x47a9ec` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 33 | `0x47a9f0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 34 | `0x47a9f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47a9f0` | **INDIRECT** | `(stack, 0xfffffffffffffe71, 1)` | `(stack, 0xfffffffffffffe71, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47a9f0` | **INDIRECT** | `(stack, 0xfffffffffffffe72, 1)` | `(stack, 0xfffffffffffffe72, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47a9f0` | **INDIRECT** | `(stack, 0xfffffffffffffe73, 1)` | `(stack, 0xfffffffffffffe73, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47a9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47a9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x47a9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x47a9fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x47a9fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000422, 8), (unique, 0x1000042a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x47a9fc` | **COPY** | `(unique, 0x10000422, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 49 | `0x47a9fc` | **COPY** | `(unique, 0x1000042a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x47aa00` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 51 | `0x47aa00` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 1)` | `(stack, 0xfffffffffffffe70, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47aa00` | **INDIRECT** | `(stack, 0xfffffffffffffe71, 1)` | `(stack, 0xfffffffffffffe71, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47aa00` | **INDIRECT** | `(stack, 0xfffffffffffffe72, 1)` | `(stack, 0xfffffffffffffe72, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47aa00` | **INDIRECT** | `(stack, 0xfffffffffffffe73, 1)` | `(stack, 0xfffffffffffffe73, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47aa00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47aa20` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x47aa20` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x47aa20` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 64 | `0x47aa20` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x47aa24` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xfffffffffffffe70, 1)` | Direct copy/assignment of a value |
| 66 | `0x47aa28` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xfffffffffffffe71, 1)` | Direct copy/assignment of a value |
| 67 | `0x47aa2c` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xfffffffffffffe72, 1)` | Direct copy/assignment of a value |
| 68 | `0x47aa30` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xfffffffffffffe73, 1)` | Direct copy/assignment of a value |
| 69 | `0x47aa34` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x47aa3c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x47aa3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x47aa3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x47aa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x47aa50` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x47aa50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x47aa54` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 85 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47aa54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x47aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 97 | `0x47aa60` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47aa60` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000019a, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x47aa60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47aa60` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x47aa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 102 | `0x47aa68` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x47aa68` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x47aa68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027a, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47aa68` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x47aa68` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x47aa68` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x47aa68` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x47aa68` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x47aa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe71, 1)` | Store value to memory address |
| 111 | `0x47aa6c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x47aa6c` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x47aa6c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47aa6c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47aa6c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47aa6c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x47aa6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000462, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x47aa6c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x47aa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe72, 1)` | Store value to memory address |
| 120 | `0x47aa70` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47aa70` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x47aa70` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x47aa70` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47aa70` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x47aa70` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x47aa70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x47aa70` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x47aa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe73, 1)` | Store value to memory address |
| 129 | `0x47aa74` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x47aa74` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001fa, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x47aa74` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x47aa74` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x47aa74` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x47aa74` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x47aa74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000472, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x47aa74` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x47aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x1000047a, 4)` | Store value to memory address |
| 138 | `0x47aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x10000482, 4)` | Store value to memory address |
| 139 | `0x47aa78` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x47aa78` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47aa78` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x47aa78` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000022a, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x47aa78` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100002e2, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47aa78` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x47aa78` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100002e2, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x47aa78` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x47aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (unique, 0x1000047e, 4)` | Store value to memory address |
| 148 | `0x47aa78` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100002d2, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x47aa78` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x47aa78` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002d2, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x47aa78` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x47aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x10000486, 4)` | Store value to memory address |
| 153 | `0x47aa78` | **CAST** | `(unique, 0x1000047a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 154 | `0x47aa78` | **CAST** | `(unique, 0x1000047e, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 155 | `0x47aa78` | **CAST** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 156 | `0x47aa78` | **CAST** | `(unique, 0x10000486, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 157 | `0x47aa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x47aa7c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x47aa7c` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000242, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x47aa7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fa, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x47aa80` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 162 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x47aa80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x47aa84` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x47aa84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x47aa88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x47aa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 176 | `0x47aa8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47aa90` | **INT_ADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 178 | `0x47aa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x47aa90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000048a, 8)` | Type cast without changing bit representation |
| 180 | `0x47aa98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 181 | `0x47aa9c` | **CBRANCH** | `` | `(ram, 0x47aac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x47aabc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 183 | `0x47aac0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 184 | `0x47aac0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 185 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x47aac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 209 | 685 | 476 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 685 | 686 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 686 | 687 | 1 |
| local_6d | (stack, 0xffffffffffffff93, 1) | ? | — | 687 | 687 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 213 | 692 | 479 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 692 | 693 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 693 | 694 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 1) | ? | — | 694 | 694 | 0 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 203 | 671 | 468 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 671 | 672 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 672 | 673 | 1 |
| local_6f | (stack, 0xffffffffffffff91, 1) | ? | — | 673 | 673 | 0 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 206 | 678 | 472 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 678 | 679 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 679 | 680 | 1 |
| local_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 680 | 680 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 695 | 649 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 695 | 696 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 696 | 697 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 697 | 698 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 698 | 699 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 699 | 700 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 299 | 701 | 402 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 701 | 701 | 0 |
| pszItemName | (unique, 0x3b500, 8) | ? | — | 153 | 383 | 230 |
| pszItemName | (unique, 0x10000432, 8) | ? | — | 383 | 916 | 533 |
| pszItemName | (unique, 0x1000043a, 8) | ? | — | 383 | 917 | 534 |
| pszItemName | (register, 0x4008, 8) | ? | — | 110 | 916 | 806 |
| pszItemPrice | (unique, 0x3b500, 8) | ? | — | 177 | 382 | 205 |
| pszItemPrice | (unique, 0x10000422, 8) | ? | — | 382 | 914 | 532 |
| pszItemPrice | (unique, 0x1000042a, 8) | ? | — | 382 | 915 | 533 |
| pszItemPrice | (register, 0x4010, 8) | ? | — | 159 | 914 | 755 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 149 | 655 | 506 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 655 | 656 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 656 | 656 | 0 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 631 | 657 | 26 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 657 | 926 | 269 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 658 | 659 | 1 |
| uStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 659 | 659 | 0 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 628 | 641 | 13 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 641 | 642 | 1 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 642 | 642 | 0 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 627 | 643 | 16 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 643 | 928 | 285 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 644 | 645 | 1 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 645 | 645 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 629 | 648 | 19 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 648 | 649 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 649 | 649 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 630 | 650 | 20 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 650 | 925 | 275 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 651 | 652 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 652 | 652 | 0 |
| this | (register, 0x4000, 8) | ? | — | 794 | 851 | 57 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 45 | 369 | 324 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 221 | 822 | 601 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 589 | 589 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 589 | 590 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 590 | 591 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 591 | 592 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 1) | ? | — | 200 | 592 | 392 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 147 | 634 | 487 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 634 | 635 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 635 | 635 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 626 | 636 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 636 | 927 | 291 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 637 | 638 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 638 | 638 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 200 | 664 | 464 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 664 | 665 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 665 | 666 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 666 | 666 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 617 | 617 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 617 | 618 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 618 | 619 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 619 | 620 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 620 | 621 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 247 | 621 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszItemName | char * | 4 |
| pszItemPrice | char * | 4 |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pszItemName | (unique, 0x3b500, 8) | 0x47a9d8 | CALL@0x47a9f0 |
| pszItemPrice | (unique, 0x3b500, 8) | 0x47a9fc | CALL@0x47aa00 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 165

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a950 | — |
| block_1 | BlockNode | B1 | 0x47a9d8 | — |
| block_2 | BlockNode | B2 | 0x47a9d8 | — |
| block_3 | BlockNode | B3 | 0x47a9fc | — |
| block_4 | BlockNode | B4 | 0x47a9fc | — |
| block_5 | BlockNode | B5 | 0x47aac0 | — |
| block_6 | BlockNode | B6 | 0x47aaa0 | — |
| stmt_0 | StmtNode | call | 0x47a970 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a974 | 1 |
| expr_3 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47a974 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47a974 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a984 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_10 | StmtNode | call | 0x47a99c | 5 |
| expr_11 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000452, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x47a99c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe70, 1) (stack, 0xfffffffffffffe70, 1), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a99c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe71, 1) (stack, 0xfffffffffffffe71, 1), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a99c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe72, 1) (stack, 0xfffffffffffffe72, 1), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47a99c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe73, 1) (stack, 0xfffffffffffffe73, 1), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a99c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47a99c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a99c | 12 |
| expr_25 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47a99c | 13 |
| expr_27 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47a9a4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_30 | StmtNode | call | 0x47a9ac | 15 |
| expr_31 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47a9ac | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe70, 1) (stack, 0xfffffffffffffe70, 1), (const, 0x5a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47a9ac | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe71, 1) (stack, 0xfffffffffffffe71, 1), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a9ac | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe72, 1) (stack, 0xfffffffffffffe72, 1), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47a9ac | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe73, 1) (stack, 0xfffffffffffffe73, 1), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a9ac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a9ac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47a9c4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (const, 0x834148, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47a9c8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x47a9d8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x47a9d8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000432, 8), (unique, 0x1000043a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47a9d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000432, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47a9d8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47a9dc | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47a9e4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x49742400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47a9e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x49742400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47a9ec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0xc9742400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47a9ec | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0xc9742400, 4) | — | — |
| stmt_66 | StmtNode | call | 0x47a9f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47a9f0 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe70, 1) (stack, 0xfffffffffffffe70, 1), (const, 0x99, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47a9f0 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe71, 1) (stack, 0xfffffffffffffe71, 1), (const, 0x99, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47a9f0 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe72, 1) (stack, 0xfffffffffffffe72, 1), (const, 0x99, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47a9f0 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe73, 1) (stack, 0xfffffffffffffe73, 1), (const, 0x99, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47a9f0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47a9f0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47a9f0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47a9f0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47a9f0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47a9f0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47a9f4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47a9f8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x47a9fc | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x47a9fc | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000422, 8), (unique, 0x1000042a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47a9fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000422, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47a9fc | 49 |
| expr_99 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x47aa00 | 50 |
| expr_101 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47aa00 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe70, 1) (stack, 0xfffffffffffffe70, 1), (const, 0xb1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47aa00 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe71, 1) (stack, 0xfffffffffffffe71, 1), (const, 0xb1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47aa00 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe72, 1) (stack, 0xfffffffffffffe72, 1), (const, 0xb1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47aa00 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe73, 1) (stack, 0xfffffffffffffe73, 1), (const, 0xb1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47aa00 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47aa00 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47aa00 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47aa00 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47aa00 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47aa00 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47aa20 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47aa20 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47aa20 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47aa20 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47aa24 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xfffffffffffffe70, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x47aa28 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xfffffffffffffe71, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x47aa2c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xfffffffffffffe72, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x47aa30 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xfffffffffffffe73, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x47aa34 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff94, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | load | 0x47aa3c | 70 |
| expr_141 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47aa3c | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x47aa3c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47aa3c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47aa3c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47aa3c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47aa3c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47aa3c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47aa3c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47aa3c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47aa3c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47aa44 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x47aa50 | 82 |
| expr_165 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47aa50 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_168 | StmtNode | call | 0x47aa54 | 84 |
| expr_169 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x47aa54 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47aa54 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47aa54 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x47aa54 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47aa54 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47aa54 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0xf2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x47aa54 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0xf2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47aa54 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xf2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47aa54 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0xf2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47aa54 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xf2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47aa54 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | — | — |
| stmt_192 | StmtNode | store | 0x47aa60 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47aa60 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47aa60 | 98 |
| expr_197 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000019a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x47aa60 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x100, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47aa60 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x47aa68 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (stack, 0xfffffffffffffe70, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x47aa68 | 102 |
| expr_205 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47aa68 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001b2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x47aa68 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027a, 8), (const, 0x118, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47aa68 | 105 |
| expr_211 | ExprNode | (unique, 0x10000312, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47aa68 | 106 |
| expr_213 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x47aa68 | 107 |
| expr_215 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x47aa68 | 108 |
| expr_217 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x47aa68 | 109 |
| expr_219 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x1000038a, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | store | 0x47aa6c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe71, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x47aa6c | 111 |
| expr_223 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x47aa6c | 112 |
| expr_225 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100001ca, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x47aa6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x118, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47aa6c | 114 |
| expr_229 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47aa6c | 115 |
| expr_231 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47aa6c | 116 |
| expr_233 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47aa6c | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000462, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x47aa6c | 118 |
| expr_237 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000392, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x47aa70 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe72, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x47aa70 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47aa70 | 121 |
| expr_243 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x47aa70 | 122 |
| expr_245 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x118, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47aa70 | 123 |
| expr_247 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47aa70 | 124 |
| expr_249 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x47aa70 | 125 |
| expr_251 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47aa70 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046a, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47aa70 | 127 |
| expr_255 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100003a2, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x47aa74 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe73, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x47aa74 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x47aa74 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001fa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x47aa74 | 131 |
| expr_263 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x118, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47aa74 | 132 |
| expr_265 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x47aa74 | 133 |
| expr_267 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47aa74 | 134 |
| expr_269 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x47aa74 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000472, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x47aa74 | 136 |
| expr_273 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100003b2, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x47aa78 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x1000047a, 4) | — | — |
| stmt_276 | StmtNode | store | 0x47aa78 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x10000482, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47aa78 | 139 |
| expr_279 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47aa78 | 140 |
| expr_281 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47aa78 | 141 |
| expr_283 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000212, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x47aa78 | 142 |
| expr_285 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000022a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x47aa78 | 143 |
| expr_287 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100002e2, 8), (const, 0x108, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47aa78 | 144 |
| expr_289 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x47aa78 | 145 |
| expr_291 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100002e2, 8), (const, 0x108, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x47aa78 | 146 |
| expr_293 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | store | 0x47aa78 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (unique, 0x1000047e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x47aa78 | 148 |
| expr_297 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100002d2, 8), (const, 0x108, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x47aa78 | 149 |
| expr_299 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x47aa78 | 150 |
| expr_301 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002d2, 8), (const, 0x108, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x47aa78 | 151 |
| expr_303 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x47aa78 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x10000486, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47aa78 | 153 |
| expr_307 | ExprNode | (unique, 0x1000047a, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47aa78 | 154 |
| expr_309 | ExprNode | (unique, 0x1000047e, 4) (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47aa78 | 155 |
| expr_311 | ExprNode | (unique, 0x10000482, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x47aa78 | 156 |
| expr_313 | ExprNode | (unique, 0x10000486, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_314 | StmtNode | store | 0x47aa7c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x47aa7c | 158 |
| expr_317 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x47aa7c | 159 |
| expr_319 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000242, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x47aa7c | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fa, 8), (const, 0x11c, 8) | — | — |
| stmt_322 | StmtNode | call | 0x47aa80 | 161 |
| expr_323 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x47aa80 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47aa80 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x47aa80 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47aa80 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47aa80 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x10f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47aa80 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x10f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47aa80 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x10f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47aa80 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x10f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x47aa80 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x10f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x47aa80 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | — | — |
| stmt_344 | StmtNode | load | 0x47aa84 | 172 |
| expr_345 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x47aa84 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x47aa88 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | store | 0x47aa8c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47aa8c | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47aa90 | 177 |
| expr_355 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_356 | StmtNode | load | 0x47aa90 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x47aa90 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000048a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x47aa98 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x47aa9c | 181 |
| expr_363 | ExprNode | None (ram, 0x47aac0, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | return | 0x47aabc | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x47aac0 | 183 |
| expr_367 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_368 | StmtNode | return | 0x47aac0 | 184 |
| expr_369 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47aac0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x160, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47aac0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x160, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47aac0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x160, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47aac0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x160, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47aac0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x160, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47aac0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff91, 1), (const, 0x160, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x47aac0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x160, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47aac0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff93, 1) (stack, 0xffffffffffffff93, 1), (const, 0x160, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47aac0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x160, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47aac0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a970 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47a974 | (unique, 0x10000442, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000442, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x47a974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47a974 | (unique, 0xc200, 8) = cast((unique, 0x10000442, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8) | inferred |
| 4 | 0x47a984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 5 | 0x47a99c | (ram, 0x327980, 8)((unique, 0x10000452, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000452, 8), (const, 0xff, 1), (con... | inferred |
| 6 | 0x47a99c | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x49, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x49, 4) | inferred |
| 7 | 0x47a99c | (stack, 0xfffffffffffffe71, 1) = indirect((stack, 0xfffffffffffffe71, 1), (const, 0x49, 4)) | (stack, 0xfffffffffffffe71, 1) | (stack, 0xfffffffffffffe71, 1), (const, 0x49, 4) | inferred |
| 8 | 0x47a99c | (stack, 0xfffffffffffffe72, 1) = indirect((stack, 0xfffffffffffffe72, 1), (const, 0x49, 4)) | (stack, 0xfffffffffffffe72, 1) | (stack, 0xfffffffffffffe72, 1), (const, 0x49, 4) | inferred |
| 9 | 0x47a99c | (stack, 0xfffffffffffffe73, 1) = indirect((stack, 0xfffffffffffffe73, 1), (const, 0x49, 4)) | (stack, 0xfffffffffffffe73, 1) | (stack, 0xfffffffffffffe73, 1), (const, 0x49, 4) | inferred |
| 10 | 0x47a99c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x49, 4) | inferred |
| 11 | 0x47a99c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x49, 4) | inferred |
| 12 | 0x47a99c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x47a99c | (unique, 0x10000452, 8) = cast((unique, 0x1000044a, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8) | inferred |
| 14 | 0x47a9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 15 | 0x47a9ac | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x47a9ac | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x5a, 4) | inferred |
| 17 | 0x47a9ac | (stack, 0xfffffffffffffe71, 1) = indirect((stack, 0xfffffffffffffe71, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe71, 1) | (stack, 0xfffffffffffffe71, 1), (const, 0x5a, 4) | inferred |
| 18 | 0x47a9ac | (stack, 0xfffffffffffffe72, 1) = indirect((stack, 0xfffffffffffffe72, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe72, 1) | (stack, 0xfffffffffffffe72, 1), (const, 0x5a, 4) | inferred |
| 19 | 0x47a9ac | (stack, 0xfffffffffffffe73, 1) = indirect((stack, 0xfffffffffffffe73, 1), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe73, 1) | (stack, 0xfffffffffffffe73, 1), (const, 0x5a, 4) | inferred |
| 20 | 0x47a9ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5a, 4) | inferred |
| 21 | 0x47a9ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a, 4) | inferred |
| 22 | 0x47a9c4 | (unique, 0x23700, 8) = copy((const, 0x834148, 8)) | (unique, 0x23700, 8) | (const, 0x834148, 8) | inferred |
| 23 | 0x47a9c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x47a9d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x47a9d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000432, 8), (unique, 0x1000043a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000432, 8), (unique, 0x1000043a, 8) | inferred |
| 26 | 0x47a9d8 | (unique, 0x10000432, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000432, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x47a9d8 | (unique, 0x1000043a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043a, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x47a9dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 29 | 0x47a9e4 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x49742400, 4) | inferred |
| 30 | 0x47a9e8 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x49742400, 4) | inferred |
| 31 | 0x47a9ec | (stack, 0xffffffffffffff84, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0xc9742400, 4) | inferred |
| 32 | 0x47a9ec | (stack, 0xffffffffffffff88, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0xc9742400, 4) | inferred |
| 33 | 0x47a9f0 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 34 | 0x47a9f0 | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0x99, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0x99, 4) | inferred |
| 35 | 0x47a9f0 | (stack, 0xfffffffffffffe71, 1) = indirect((stack, 0xfffffffffffffe71, 1), (const, 0x99, 4)) | (stack, 0xfffffffffffffe71, 1) | (stack, 0xfffffffffffffe71, 1), (const, 0x99, 4) | inferred |
| 36 | 0x47a9f0 | (stack, 0xfffffffffffffe72, 1) = indirect((stack, 0xfffffffffffffe72, 1), (const, 0x99, 4)) | (stack, 0xfffffffffffffe72, 1) | (stack, 0xfffffffffffffe72, 1), (const, 0x99, 4) | inferred |
| 37 | 0x47a9f0 | (stack, 0xfffffffffffffe73, 1) = indirect((stack, 0xfffffffffffffe73, 1), (const, 0x99, 4)) | (stack, 0xfffffffffffffe73, 1) | (stack, 0xfffffffffffffe73, 1), (const, 0x99, 4) | inferred |
| 38 | 0x47a9f0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x99, 4) | inferred |
| 39 | 0x47a9f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x99, 4) | inferred |
| 40 | 0x47a9f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x99, 4) | inferred |
| 41 | 0x47a9f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x99, 4) | inferred |
| 42 | 0x47a9f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x99, 4) | inferred |
| 43 | 0x47a9f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 44 | 0x47a9f4 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x47a9f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 46 | 0x47a9fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x47a9fc | (unique, 0x3b500, 8) = phi((unique, 0x10000422, 8), (unique, 0x1000042a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000422, 8), (unique, 0x1000042a, 8) | inferred |
| 48 | 0x47a9fc | (unique, 0x10000422, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000422, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x47a9fc | (unique, 0x1000042a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042a, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x47aa00 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 51 | 0x47aa00 | (stack, 0xfffffffffffffe70, 1) = indirect((stack, 0xfffffffffffffe70, 1), (const, 0xb1, 4)) | (stack, 0xfffffffffffffe70, 1) | (stack, 0xfffffffffffffe70, 1), (const, 0xb1, 4) | inferred |
| 52 | 0x47aa00 | (stack, 0xfffffffffffffe71, 1) = indirect((stack, 0xfffffffffffffe71, 1), (const, 0xb1, 4)) | (stack, 0xfffffffffffffe71, 1) | (stack, 0xfffffffffffffe71, 1), (const, 0xb1, 4) | inferred |
| 53 | 0x47aa00 | (stack, 0xfffffffffffffe72, 1) = indirect((stack, 0xfffffffffffffe72, 1), (const, 0xb1, 4)) | (stack, 0xfffffffffffffe72, 1) | (stack, 0xfffffffffffffe72, 1), (const, 0xb1, 4) | inferred |
| 54 | 0x47aa00 | (stack, 0xfffffffffffffe73, 1) = indirect((stack, 0xfffffffffffffe73, 1), (const, 0xb1, 4)) | (stack, 0xfffffffffffffe73, 1) | (stack, 0xfffffffffffffe73, 1), (const, 0xb1, 4) | inferred |
| 55 | 0x47aa00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb1, 4) | inferred |
| 56 | 0x47aa00 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb1, 4) | inferred |
| 57 | 0x47aa00 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb1, 4) | inferred |
| 58 | 0x47aa00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb1, 4) | inferred |
| 59 | 0x47aa00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb1, 4) | inferred |
| 60 | 0x47aa00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | inferred |
| 61 | 0x47aa20 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x47aa20 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x47aa20 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f800000, 4) | inferred |
| 64 | 0x47aa20 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x47aa24 | (stack, 0xffffffffffffff90, 1) = copy((stack, 0xfffffffffffffe70, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xfffffffffffffe70, 1) | inferred |
| 66 | 0x47aa28 | (stack, 0xffffffffffffff91, 1) = copy((stack, 0xfffffffffffffe71, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xfffffffffffffe71, 1) | inferred |
| 67 | 0x47aa2c | (stack, 0xffffffffffffff92, 1) = copy((stack, 0xfffffffffffffe72, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xfffffffffffffe72, 1) | inferred |
| 68 | 0x47aa30 | (stack, 0xffffffffffffff93, 1) = copy((stack, 0xfffffffffffffe73, 1)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xfffffffffffffe73, 1) | inferred |
| 69 | 0x47aa34 | (stack, 0xffffffffffffff94, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x47aa3c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x47aa3c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 72 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 73 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 74 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 75 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 76 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 77 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 78 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 79 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 80 | 0x47aa3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 81 | 0x47aa44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 82 | 0x47aa50 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 83 | 0x47aa50 | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 84 | 0x47aa54 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x100, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 85 | 0x47aa54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf2, 4) | inferred |
| 86 | 0x47aa54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf2, 4) | inferred |
| 87 | 0x47aa54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf2, 4) | inferred |
| 88 | 0x47aa54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf2, 4) | inferred |
| 89 | 0x47aa54 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4) | inferred |
| 90 | 0x47aa54 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0xf2, 4) | inferred |
| 91 | 0x47aa54 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0xf2, 4) | inferred |
| 92 | 0x47aa54 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xf2, 4) | inferred |
| 93 | 0x47aa54 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0xf2, 4) | inferred |
| 94 | 0x47aa54 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xf2, 4) | inferred |
| 95 | 0x47aa54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf2, 4) | inferred |
| 96 | 0x47aa60 | *((unique, 0x1000030a, 8)) = (stack, 0xffffffffffffff78, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (stack, 0xfffffffffffff... | exact |
| 97 | 0x47aa60 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 98 | 0x47aa60 | (unique, 0x1000026a, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000019a, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 99 | 0x47aa60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x100, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x100, 8) | inferred |
| 100 | 0x47aa60 | (unique, 0x1000030a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 101 | 0x47aa68 | *((unique, 0x100003c2, 8)) = (stack, 0xfffffffffffffe70, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (stack, 0xfffffffffffff... | exact |
| 102 | 0x47aa68 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 103 | 0x47aa68 | (unique, 0x1000027a, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001b2, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 104 | 0x47aa68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027a, 8), (const, 0x118, 8) | inferred |
| 105 | 0x47aa68 | (unique, 0x10000312, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x47aa68 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 107 | 0x47aa68 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 108 | 0x47aa68 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x47aa68 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 4)) | (unique, 0x1000045a, 8) | (unique, 0x1000038a, 8), (const, 0x0, 4) | inferred |
| 110 | 0x47aa6c | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe71, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe71, 1) | exact |
| 111 | 0x47aa6c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 112 | 0x47aa6c | (unique, 0x1000028a, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 113 | 0x47aa6c | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x118, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x118, 8) | inferred |
| 114 | 0x47aa6c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47aa6c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x47aa6c | (unique, 0x10000392, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 117 | 0x47aa6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000462, 8), (const, 0x1, 8) | inferred |
| 118 | 0x47aa6c | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 4)) | (unique, 0x10000462, 8) | (unique, 0x10000392, 8), (const, 0x0, 4) | inferred |
| 119 | 0x47aa70 | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe72, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe72, 1) | exact |
| 120 | 0x47aa70 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 121 | 0x47aa70 | (unique, 0x100002a2, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 122 | 0x47aa70 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x118, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x118, 8) | inferred |
| 123 | 0x47aa70 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 124 | 0x47aa70 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x47aa70 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 126 | 0x47aa70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046a, 8), (const, 0x2, 8) | inferred |
| 127 | 0x47aa70 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 4)) | (unique, 0x1000046a, 8) | (unique, 0x100003a2, 8), (const, 0x0, 4) | inferred |
| 128 | 0x47aa74 | *((unique, 0xbc00, 8)) = (stack, 0xfffffffffffffe73, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe73, 1) | exact |
| 129 | 0x47aa74 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 130 | 0x47aa74 | (unique, 0x100002ba, 8) = ptradd((unique, 0x100001fa, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001fa, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 131 | 0x47aa74 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x118, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x118, 8) | inferred |
| 132 | 0x47aa74 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 133 | 0x47aa74 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 134 | 0x47aa74 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x47aa74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000472, 8), (const, 0x3, 8) | inferred |
| 136 | 0x47aa74 | (unique, 0x10000472, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 4)) | (unique, 0x10000472, 8) | (unique, 0x100003b2, 8), (const, 0x0, 4) | inferred |
| 137 | 0x47aa78 | *((unique, 0x100003ea, 8)) = (unique, 0x1000047a, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x1000047a, 4) | exact |
| 138 | 0x47aa78 | *((unique, 0x1000040a, 8)) = (unique, 0x10000482, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x10000482, 4) | exact |
| 139 | 0x47aa78 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 140 | 0x47aa78 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 141 | 0x47aa78 | (unique, 0x100002d2, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 142 | 0x47aa78 | (unique, 0x100002e2, 8) = ptradd((unique, 0x1000022a, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000022a, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 143 | 0x47aa78 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x108, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100002e2, 8), (const, 0x108, 8) | inferred |
| 144 | 0x47aa78 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 145 | 0x47aa78 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x108, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100002e2, 8), (const, 0x108, 8) | inferred |
| 146 | 0x47aa78 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0xc, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0xc, 8) | inferred |
| 147 | 0x47aa78 | *((unique, 0x100003fa, 8)) = (unique, 0x1000047e, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (unique, 0x1000047e, 4) | exact |
| 148 | 0x47aa78 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x108, 8)) | (unique, 0x10000402, 8) | (unique, 0x100002d2, 8), (const, 0x108, 8) | inferred |
| 149 | 0x47aa78 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 150 | 0x47aa78 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x108, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002d2, 8), (const, 0x108, 8) | inferred |
| 151 | 0x47aa78 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x4, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x4, 8) | inferred |
| 152 | 0x47aa78 | *((unique, 0x1000041a, 8)) = (unique, 0x10000486, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (unique, 0x10000486, 4) | exact |
| 153 | 0x47aa78 | (unique, 0x1000047a, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000047a, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 154 | 0x47aa78 | (unique, 0x1000047e, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000047e, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 155 | 0x47aa78 | (unique, 0x10000482, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000482, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 156 | 0x47aa78 | (unique, 0x10000486, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000486, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 157 | 0x47aa7c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 158 | 0x47aa7c | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 159 | 0x47aa7c | (unique, 0x100002fa, 8) = ptradd((unique, 0x10000242, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000242, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 160 | 0x47aa7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fa, 8), (const, 0x11c, 8) | inferred |
| 161 | 0x47aa80 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x47aa80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | inferred |
| 163 | 0x47aa80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | inferred |
| 164 | 0x47aa80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | inferred |
| 165 | 0x47aa80 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | inferred |
| 166 | 0x47aa80 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x10f, 4) | inferred |
| 167 | 0x47aa80 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x10f, 4) | inferred |
| 168 | 0x47aa80 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x10f, 4) | inferred |
| 169 | 0x47aa80 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x10f, 4) | inferred |
| 170 | 0x47aa80 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x10f, 4) | inferred |
| 171 | 0x47aa80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10f, 4) | inferred |
| 172 | 0x47aa84 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x47aa84 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 174 | 0x47aa88 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 175 | 0x47aa8c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 176 | 0x47aa8c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 177 | 0x47aa90 | (unique, 0x1000048a, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000048a, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 178 | 0x47aa90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x47aa90 | (unique, 0xc200, 8) = cast((unique, 0x1000048a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048a, 8) | inferred |
| 180 | 0x47aa98 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 181 | 0x47aa9c | if ((register, 0x108, 1)) goto (ram, 0x47aac0, 1) |  | (ram, 0x47aac0, 1), (register, 0x108, 1) | inferred |
| 182 | 0x47aabc | return  |  | (const, 0x0, 8) | inferred |
| 183 | 0x47aac0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 184 | 0x47aac0 | return  |  | (const, 0x1, 4) | inferred |
| 185 | 0x47aac0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x160, 4) | inferred |
| 186 | 0x47aac0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x160, 4) | inferred |
| 187 | 0x47aac0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x160, 4) | inferred |
| 188 | 0x47aac0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x160, 4) | inferred |
| 189 | 0x47aac0 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x160, 4) | inferred |
| 190 | 0x47aac0 | (stack, 0xffffffffffffff91, 1) = indirect((stack, 0xffffffffffffff91, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (const, 0x160, 4) | inferred |
| 191 | 0x47aac0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x160, 4) | inferred |
| 192 | 0x47aac0 | (stack, 0xffffffffffffff93, 1) = indirect((stack, 0xffffffffffffff93, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff93, 1) | (stack, 0xffffffffffffff93, 1), (const, 0x160, 4) | inferred |
| 193 | 0x47aac0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x160, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x160, 4) | inferred |
| 194 | 0x47aac0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -399 | local_18f | undefined1 | local | 0 | 0 | 0 |
| -398 | local_18e | undefined1 | local | 0 | 0 | 0 |
| -397 | local_18d | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -111 | local_6f | undefined1 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -109 | local_6d | undefined1 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47a950\n0x47a9d8"]
    BB1["Block 1\n0x47a9d8\n0x47a9d8"]
    BB2["Block 2\n0x47a9d8\n0x47a9fc"]
    BB3["Block 3\n0x47a9fc\n0x47a9fc"]
    BB4["Block 4\n0x47a9fc\n0x47aa9c"]
    BB5["Block 5\n0x47aac0\n0x47aac0"]
    BB6["Block 6\n0x47aaa0\n0x47aabc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a950 | 0x47a9d8 | 0 | 2 |
| 1 | 0x47a9d8 | 0x47a9d8 | 1 | 1 |
| 2 | 0x47a9d8 | 0x47a9fc | 2 | 2 |
| 3 | 0x47a9fc | 0x47a9fc | 1 | 1 |
| 4 | 0x47a9fc | 0x47aa9c | 2 | 2 |
| 5 | 0x47aac0 | 0x47aac0 | 1 | 0 |
| 6 | 0x47aaa0 | 0x47aabc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x47a950\n0x47aa9f"]
    BB1["Block 1\n0x47aaa0\n0x47aabf"]
    BB2["Block 2\n0x47aac0\n0x47aac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a950 | 0x47aa9f | 84 |
| 1 | 0x47aaa0 | 0x47aabf | 8 |
| 2 | 0x47aac0 | 0x47aac3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszItemName | char * |
| parameter | pszItemPrice | char * |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    None_callee[""]
    AddItem -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    AddItem -->|"call"| CRGBA_callee
    CSprite2d_callee["CSprite2d"]
    AddItem -->|"call"| CSprite2d_callee
    strcpy_callee["strcpy"]
    AddItem -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    AddItem -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    AddItem -->|"call"| memcpy_callee
    _CSprite2d_callee["~CSprite2d"]
    AddItem -->|"call"| _CSprite2d_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    AddItem -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `CWidgetList` | `0x32bb60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47a970` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47a99c` | No | Yes | CRGBA |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x47a9ac` | No | Yes | CSprite2d |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47a9f0` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47aa00` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47aa54` | No | Yes | memcpy |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47aa80` | No | Yes | ~CSprite2d |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47aac0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e60` | — | — | DATA | No | Yes |
| `0x32bb6c` | CWidgetList::AddItem | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f9d8` | — | — | INDIRECTION | No | Yes |
| `0x8abcd8` | — | — | DATA | No | Yes |
| `0x928da0` | — | — | DATA | No | Yes |
| `0x929000` | — | — | DATA | No | Yes |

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
