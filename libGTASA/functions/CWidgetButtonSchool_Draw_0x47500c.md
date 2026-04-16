# Function: `Draw`

> **Qualified Name:** `CWidgetButtonSchool::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47500c` |
| **Signature** | `void Draw(CWidgetButtonSchool * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSchool` |
| **Class** | `CWidgetButtonSchool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x47500c` .. `0x4751c3` |

## Function Metadata

**Comment:**

WidgetButtonSchool.cpp:12
DWARF DIE: 33064c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetButtonSchool * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47500c
 * Qualified namespace: CWidgetButtonSchool
 * Class / struct (namespace): CWidgetButtonSchool
 * Signature: void Draw(CWidgetButtonSchool * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x31ec70 | CWidgetButton
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
 * TYPE: CWidgetButtonSchool * | CWidgetButtonSchool
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonSchool": ignoring overlapping field "m_szText" */
/* WidgetButtonSchool.cpp:12
   DWARF DIE: 33064c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetButtonSchool * this) */

void __thiscall CWidgetButtonSchool::Draw(CWidgetButtonSchool *this)

{
  undefined1 *__s;
  UInt8 alpha;
  uint uVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  size_t sVar2;
  GxtChar *pGVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  CRGBA aCStack_38 [2];
  
  CWidgetButton::Draw(&this->super_CWidgetButton);
  if ((this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha != '\0') {
    __s = &(this->super_CWidgetButton).field_0xc4;
    sVar2 = strlen(__s);
    if (sVar2 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fWidthLimit@[???] */
      CFont::SetBackground('\0','\0');
      CFont::SetProportional('\x01');
      CFont::SetFontStyle('\x02');
      CFont::SetOrientation('\0');
      CFont::SetEdge('\0');
      CRGBA::CRGBA(aCStack_38,'\0','\0','\0',
                   (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
                   field_0.field_0.alpha);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_38,0));
      uVar1 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0x14])(this,0);
      alpha = (this->super_CWidgetButton).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
              field_0.field_0.alpha;
      if ((uVar1 & 1) == 0) {
        CRGBA::CRGBA(aCStack_50,0xff,0xff,0xff,alpha);
        Color = SUB84(aCStack_50,0);
      }
      else {
        CRGBA::CRGBA(aCStack_48,0xff,'\0','\0',alpha);
        Color = SUB84(aCStack_48,0);
      }
      CFont::SetColor((CRGBA)Color);
                    /* Begin: inline float Height(CRect * this) */
      fVar5 = ABS((this->super_CWidgetButton).super_CWidget.m_RectScreen.top -
                  (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom) * 0.01;
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar5));
      pGVar3 = CText::Get(&TheText,__s);
      fVar4 = CFont::GetStringWidth(pGVar3,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
      fVar6 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
      fVar7 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
      fVar8 = ABS(fVar6 - fVar7) * 0.65;
      if (fVar8 < fVar4) {
        CFont::SetScale((float)(float16)ZEXT416((uint)((fVar8 / fVar4) * fVar5)));
        fVar7 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.left;
        fVar6 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.right;
      }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      fVar5 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.top;
      fVar8 = (this->super_CWidgetButton).super_CWidget.m_RectScreen.bottom;
      fVar4 = CFont::GetHeight(false);
      pGVar3 = CText::Get(&TheText,__s);
      CFont::PrintString((fVar7 + fVar6) * 0.5,fVar4 * -0.5 + (fVar5 + fVar8) * 0.5,pGVar3);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47500c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47500c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x475028` | **CALL** | `` | `(ram, 0x31ec70, 8), (unique, 0x1000044c, 8)` | Direct function call |
| 3 | `0x475028` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x47502c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x47502c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47502c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47502c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000011c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47502c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47502c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47502c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47502c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47502c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x475030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x475030` | **CBRANCH** | `` | `(ram, 0x4751ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x475034` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x475034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016c, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47503c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x475040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x475040` | **CBRANCH** | `` | `(ram, 0x4751ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x47504c` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 21 | `0x475054` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 22 | `0x47505c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 23 | `0x475064` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x47506c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x475070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x475070` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x475070` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x475070` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000194, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x475070` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x475070` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x475070` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x475070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x475070` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x475074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x475084` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 36 | `0x475088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47508c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 38 | `0x47508c` | **SUBPIECE** | `(unique, 0x10000464, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x47508c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| 40 | `0x475090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8)` | Load value from memory address |
| 41 | `0x475090` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x475090` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x475090` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x47509c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x47509c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4750a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x4750a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4750a4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4750a4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4750a4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000020c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4750a4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4750a4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4750a4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4750a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000468, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4750a4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4750a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x4750a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x4750a8` | **CBRANCH** | `` | `(ram, 0x4750c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4750ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4750bc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 61 | `0x4750c0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4750c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4750c4` | **BRANCH** | `` | `(ram, 0x4750e0, 1)` | Unconditional jump to target address |
| 64 | `0x4750d8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xf...` | Direct function call |
| 65 | `0x4750dc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4750e0` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000470, 4)` | Direct function call |
| 67 | `0x4750e0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4750e0` | **CAST** | `(unique, 0x10000470, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 69 | `0x4750e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4750e4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4750e4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4750e4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000027c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4750e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4750e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4750e8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4750e8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4750e8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002b4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4750e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4750f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 80 | `0x4750f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 81 | `0x475100` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 82 | `0x475108` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000474, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x475108` | **CAST** | `(unique, 0x10000474, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| 84 | `0x47510c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 85 | `0x47510c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000478, 16)` | P-code operation |
| 86 | `0x47510c` | **CAST** | `(unique, 0x10000478, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 87 | `0x47511c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x47511c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x475128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 90 | `0x47512c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x47512c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47512c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x47512c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x47512c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x475130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 96 | `0x475130` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x475130` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x475130` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x475130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47513c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 101 | `0x475140` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 102 | `0x475144` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 103 | `0x47514c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 104 | `0x47514c` | **CBRANCH** | `` | `(ram, 0x475164, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x475150` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 106 | `0x475154` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| 107 | `0x475154` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000488, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x475154` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 109 | `0x475158` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 110 | `0x475158` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000048c, 16)` | P-code operation |
| 111 | `0x475158` | **CAST** | `(unique, 0x1000048c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 112 | `0x47515c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 113 | `0x47515c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47515c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47515c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47515c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x475160` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x475160` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x475160` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x475160` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000384, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x475160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x475164` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x475164` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x475164` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x475164` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x475164` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x475164` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003bc, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x475164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x475168` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x475168` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x475168` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x475168` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003f4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x475168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000404, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x47516c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 135 | `0x475178` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 136 | `0x47517c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 137 | `0x475180` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 138 | `0x475190` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 139 | `0x475198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 140 | `0x475198` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x47519c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000f4, 8), (unique, 0x23700, 8)` | Direct function call |
| 142 | `0x47519c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4751a8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 144 | `0x4751c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x100000e0, 4) | ? | — | 247 | 2036 | 1789 |
| fVar5 | (register, 0x5000, 4) | ? | — | 267 | 295 | 28 |
| this | (register, 0x4000, 8) | ? | — | 101 | 2030 | 1929 |
| fVar6 | (register, 0x5020, 4) | ? | — | 278 | 1704 | 1426 |
| fVar6 | (register, 0x5020, 4) | ? | — | 194 | 1704 | 1510 |
| fVar6 | (register, 0x5020, 4) | ? | — | 261 | 1704 | 1443 |
| fVar7 | (register, 0x5040, 4) | ? | — | 278 | 1708 | 1430 |
| fVar7 | (register, 0x5040, 4) | ? | — | 200 | 1708 | 1508 |
| fVar7 | (register, 0x5040, 4) | ? | — | 255 | 1708 | 1453 |
| fVar8 | (register, 0x5060, 4) | ? | — | 222 | 242 | 20 |
| fVar8 | (register, 0x5060, 4) | ? | — | 273 | 295 | 22 |
| __s | (unique, 0x23700, 8) | ? | — | 43 | 1940 | 1897 |
| alpha | (unique, 0x4a100, 1) | ? | — | 103 | 375 | 272 |
| uVar1 | (register, 0x4000, 4) | ? | — | 101 | 106 | 5 |
| Color | (register, 0x4000, 4) | ? | — | 1695 | 2035 | 340 |
| Color | (register, 0x4000, 4) | ? | — | 1693 | 1695 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 1694 | 1695 | 1 |
| sVar2 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 187 | 192 | 5 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 319 | 327 | 8 |
| fVar4 | (register, 0x5000, 4) | ? | — | 192 | 242 | 50 |
| fVar4 | (register, 0x5000, 4) | ? | — | 301 | 310 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSchool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x475164 | FLOAT_ADD@0x47516c |
| fVar7 | (register, 0x5040, 4) | 0x475164 | FLOAT_ADD@0x47516c |
| Color | (register, 0x4000, 4) | 0x4750e0 | CAST@0x4750e0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 65

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47500c | — |
| block_1 | BlockNode | B1 | 0x475034 | — |
| block_2 | BlockNode | B2 | 0x475044 | — |
| block_3 | BlockNode | B3 | 0x4750c8 | — |
| block_4 | BlockNode | B4 | 0x4750ac | — |
| block_5 | BlockNode | B5 | 0x4750e0 | — |
| block_6 | BlockNode | B6 | 0x475150 | — |
| block_7 | BlockNode | B7 | 0x475164 | — |
| block_8 | BlockNode | B8 | 0x4751ac | — |
| stmt_0 | StmtNode | assignment | 0x47500c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47500c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x475028 | 2 |
| expr_5 | ExprNode | None (ram, 0x31ec70, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475028 | 3 |
| expr_7 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47502c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47502c | 5 |
| expr_11 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47502c | 6 |
| expr_13 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47502c | 7 |
| expr_15 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000011c, 8), (const, 0x55, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47502c | 8 |
| expr_17 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47502c | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47502c | 10 |
| expr_21 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47502c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47502c | 12 |
| expr_25 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x475030 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x475030 | 14 |
| expr_29 | ExprNode | None (ram, 0x4751ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x475034 | 15 |
| expr_31 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x475034 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016c, 8), (const, 0xc4, 8) | — | — |
| stmt_34 | StmtNode | call | 0x47503c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475040 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x475040 | 19 |
| expr_39 | ExprNode | None (ram, 0x4751ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x47504c | 20 |
| expr_41 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x475054 | 21 |
| expr_43 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x47505c | 22 |
| expr_45 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | call | 0x475064 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x47506c | 24 |
| expr_49 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x475070 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x475070 | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x475070 | 27 |
| expr_55 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x475070 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000194, 8), (const, 0x55, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x475070 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x475070 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x475070 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x475070 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045c, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x475070 | 33 |
| expr_67 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100001d4, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x475074 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x475084 | 35 |
| expr_71 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x475088 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x47508c | 37 |
| expr_75 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47508c | 38 |
| expr_77 | ExprNode | (unique, 0x10000464, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47508c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (unique, 0x10000464, 4) | — | — |
| stmt_80 | StmtNode | load | 0x475090 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000043c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x475090 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x475090 | 42 |
| expr_85 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x475090 | 43 |
| expr_87 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x47509c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47509c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4750a0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x4750a4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4750a4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4750a4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4750a4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000020c, 8), (const, 0x55, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4750a4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4750a4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4750a4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4750a4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000468, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4750a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000468, 8) (unique, 0x1000024c, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4750a8 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4750a8 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4750a8 | 58 |
| expr_117 | ExprNode | None (ram, 0x4750c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4750ac | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4750bc | 60 |
| expr_121 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0x0,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4750c0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4750c0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4750c4 | 63 |
| expr_127 | ExprNode | None (ram, 0x4750e0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4750d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xff, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x4750dc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4750e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000470, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4750e0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4750e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000470, 4) (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4750e4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4750e4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4750e4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4750e4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000027c, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4750e4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4750e8 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4750e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4750e8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4750e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002b4, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4750e8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c4, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4750f4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4750f8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x475100 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x475108 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 16) (unique, 0x10000474, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x475108 | 83 |
| expr_167 | ExprNode | (unique, 0x10000474, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x47510c | 84 |
| expr_169 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47510c | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000478, 16) | — | — |
| stmt_172 | StmtNode | assignment | 0x47510c | 86 |
| expr_173 | ExprNode | (unique, 0x10000478, 16) (register, 0x5000, 16) | — | — |
| stmt_174 | StmtNode | call | 0x47511c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000ec, 8), (unique, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x47511c | 88 |
| expr_177 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_178 | StmtNode | call | 0x475128 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_180 | StmtNode | load | 0x47512c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47512c | 91 |
| expr_183 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47512c | 92 |
| expr_185 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47512c | 93 |
| expr_187 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002ec, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x47512c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x475130 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x475130 | 96 |
| expr_193 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x475130 | 97 |
| expr_195 | ExprNode | (unique, 0x10000324, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x475130 | 98 |
| expr_197 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x475130 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032c, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47513c | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x475140 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x475144 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f266666, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47514c | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x47514c | 104 |
| expr_209 | ExprNode | None (ram, 0x475164, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x475150 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x475154 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x475154 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 16) (unique, 0x10000488, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x475154 | 108 |
| expr_217 | ExprNode | (unique, 0x10000488, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x475158 | 109 |
| expr_219 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x475158 | 110 |
| expr_221 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000048c, 16) | — | — |
| stmt_222 | StmtNode | assignment | 0x475158 | 111 |
| expr_223 | ExprNode | (unique, 0x1000048c, 16) (register, 0x5000, 16) | — | — |
| stmt_224 | StmtNode | load | 0x47515c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000354, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47515c | 113 |
| expr_227 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47515c | 114 |
| expr_229 | ExprNode | (unique, 0x10000354, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47515c | 115 |
| expr_231 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47515c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035c, 8), (const, 0x2c, 8) | — | — |
| stmt_234 | StmtNode | load | 0x475160 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x475160 | 118 |
| expr_237 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x475160 | 119 |
| expr_239 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x475160 | 120 |
| expr_241 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000384, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x475160 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x475164 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x475164 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x475164 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x475164 | 125 |
| expr_251 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x475164 | 126 |
| expr_253 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x475164 | 127 |
| expr_255 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003bc, 8), (const, 0x2c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x475164 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cc, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x475168 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x475168 | 130 |
| expr_261 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x475168 | 131 |
| expr_263 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x475168 | 132 |
| expr_265 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003f4, 8), (const, 0x2c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x475168 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000404, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47516c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x475178 | 135 |
| expr_271 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47517c | 136 |
| expr_273 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | call | 0x475180 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x475190 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x475198 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x475198 | 140 |
| expr_281 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | call | 0x47519c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000f4, 8), (unique, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x47519c | 142 |
| expr_285 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4751a8 | 143 |
| expr_287 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_288 | StmtNode | return | 0x4751c0 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47500c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x47500c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x475028 | (ram, 0x31ec70, 8)((unique, 0x1000044c, 8)) |  | (ram, 0x31ec70, 8), (unique, 0x1000044c, 8) | inferred |
| 3 | 0x475028 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x47502c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x47502c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47502c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47502c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x55, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000011c, 8), (const, 0x55, 8) | inferred |
| 8 | 0x47502c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47502c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47502c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x47502c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x3, 8) | inferred |
| 12 | 0x47502c | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 4)) | (unique, 0x10000454, 8) | (unique, 0x1000015c, 8), (const, 0x0, 4) | inferred |
| 13 | 0x475030 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x475030 | if ((unique, 0x31500, 1)) goto (ram, 0x4751ac, 1) |  | (ram, 0x4751ac, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x475034 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x475034 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0xc4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016c, 8), (const, 0xc4, 8) | inferred |
| 17 | 0x47503c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x475040 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x475040 | if ((unique, 0x31600, 1)) goto (ram, 0x4751ac, 1) |  | (ram, 0x4751ac, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x47504c | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 21 | 0x475054 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 22 | 0x47505c | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 23 | 0x475064 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 24 | 0x47506c | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 25 | 0x475070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x475070 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x475070 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 28 | 0x475070 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x55, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000194, 8), (const, 0x55, 8) | inferred |
| 29 | 0x475070 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x475070 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x475070 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x475070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045c, 8), (const, 0x3, 8) | inferred |
| 33 | 0x475070 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 4) | inferred |
| 34 | 0x475074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x475084 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 36 | 0x475088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x47508c | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x47508c | (unique, 0x10000464, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000464, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 39 | 0x47508c | (register, 0x4000, 4) = cast((unique, 0x10000464, 4)) | (register, 0x4000, 4) | (unique, 0x10000464, 4) | inferred |
| 40 | 0x475090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043c, 8) | exact |
| 41 | 0x475090 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x475090 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x475090 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x47509c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x47509c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4750a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4750a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4750a4 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4750a4 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4750a4 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x55, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000020c, 8), (const, 0x55, 8) | inferred |
| 51 | 0x4750a4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4750a4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4750a4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4750a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000468, 8), (const, 0x3, 8) | inferred |
| 55 | 0x4750a4 | (unique, 0x10000468, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 4)) | (unique, 0x10000468, 8) | (unique, 0x1000024c, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4750a8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 57 | 0x4750a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4750a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4750c8, 1) |  | (ram, 0x4750c8, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x4750ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 60 | 0x4750bc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 61 | 0x4750c0 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4750c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 63 | 0x4750c4 | branch((ram, 0x4750e0, 1)) |  | (ram, 0x4750e0, 1) | inferred |
| 64 | 0x4750d8 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0... | inferred |
| 65 | 0x4750dc | (register, 0x4000, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 66 | 0x4750e0 | (ram, 0x32b000, 8)((unique, 0x10000470, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000470, 4) | inferred |
| 67 | 0x4750e0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x4750e0 | (unique, 0x10000470, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000470, 4) | (register, 0x4000, 4) | inferred |
| 69 | 0x4750e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4750e4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4750e4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4750e4 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x2c, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000027c, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x4750e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4750e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4750e8 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4750e8 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4750e8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x2c, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002b4, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x4750e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8), (const, 0xc, 8) | inferred |
| 79 | 0x4750f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x4750f8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x475100 | (unique, 0x100000e0, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100000e0, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 82 | 0x475108 | (register, 0x5000, 16) = int_zext((unique, 0x10000474, 4)) | (register, 0x5000, 16) | (unique, 0x10000474, 4) | inferred |
| 83 | 0x475108 | (unique, 0x10000474, 4) = cast((unique, 0x100000e0, 4)) | (unique, 0x10000474, 4) | (unique, 0x100000e0, 4) | inferred |
| 84 | 0x47510c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 85 | 0x47510c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000478, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000478, 16) | inferred |
| 86 | 0x47510c | (unique, 0x10000478, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000478, 16) | (register, 0x5000, 16) | inferred |
| 87 | 0x47511c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000ec, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x47511c | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 89 | 0x475128 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 90 | 0x47512c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x47512c | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x47512c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 93 | 0x47512c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x2c, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002ec, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x47512c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 95 | 0x475130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 96 | 0x475130 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x475130 | (unique, 0x10000324, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x475130 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 99 | 0x475130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032c, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x47513c | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x475140 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 102 | 0x475144 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3f266666, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f266666, 4) | inferred |
| 103 | 0x47514c | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x47514c | if ((unique, 0x2b00, 1)) goto (ram, 0x475164, 1) |  | (ram, 0x475164, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x475150 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x475154 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x100000e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000e0, 4) | inferred |
| 107 | 0x475154 | (register, 0x5000, 16) = int_zext((unique, 0x10000488, 4)) | (register, 0x5000, 16) | (unique, 0x10000488, 4) | inferred |
| 108 | 0x475154 | (unique, 0x10000488, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000488, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x475158 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 110 | 0x475158 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000048c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000048c, 16) | inferred |
| 111 | 0x475158 | (unique, 0x1000048c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000048c, 16) | (register, 0x5000, 16) | inferred |
| 112 | 0x47515c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 113 | 0x47515c | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x47515c | (unique, 0x10000354, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x47515c | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 116 | 0x47515c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8), (const, 0x2c, 8) | inferred |
| 117 | 0x475160 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x475160 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x475160 | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 120 | 0x475160 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x2c, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000384, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x475160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 122 | 0x475164 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x475164 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x475164 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x475164 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x475164 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 127 | 0x475164 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x2c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003bc, 8), (const, 0x2c, 8) | inferred |
| 128 | 0x475164 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | inferred |
| 129 | 0x475168 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x475168 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x475168 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x475168 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x2c, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003f4, 8), (const, 0x2c, 8) | inferred |
| 133 | 0x475168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000404, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000404, 8), (const, 0xc, 8) | inferred |
| 134 | 0x47516c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x475178 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 136 | 0x47517c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x475180 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 138 | 0x475190 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 139 | 0x475198 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 140 | 0x475198 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x47519c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000f4, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000f4, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x47519c | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 143 | 0x4751a8 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 144 | 0x4751c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x47500c\n0x475030"]
    BB1["Block 1\n0x475034\n0x475040"]
    BB2["Block 2\n0x475044\n0x4750a8"]
    BB3["Block 3\n0x4750c8\n0x4750dc"]
    BB4["Block 4\n0x4750ac\n0x4750c4"]
    BB5["Block 5\n0x4750e0\n0x47514c"]
    BB6["Block 6\n0x475150\n0x475160"]
    BB7["Block 7\n0x475164\n0x4751a8"]
    BB8["Block 8\n0x4751ac\n0x4751c0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47500c | 0x475030 | 0 | 2 |
| 1 | 0x475034 | 0x475040 | 1 | 2 |
| 2 | 0x475044 | 0x4750a8 | 1 | 2 |
| 3 | 0x4750c8 | 0x4750dc | 1 | 1 |
| 4 | 0x4750ac | 0x4750c4 | 1 | 1 |
| 5 | 0x4750e0 | 0x47514c | 2 | 2 |
| 6 | 0x475150 | 0x475160 | 1 | 1 |
| 7 | 0x475164 | 0x4751a8 | 2 | 1 |
| 8 | 0x4751ac | 0x4751c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x47500c\n0x475033"]
    BB1["Block 1\n0x475034\n0x475043"]
    BB2["Block 2\n0x475044\n0x4750ab"]
    BB3["Block 3\n0x4750ac\n0x4750c7"]
    BB4["Block 4\n0x4750c8\n0x4750df"]
    BB5["Block 5\n0x4750e0\n0x47514f"]
    BB6["Block 6\n0x475150\n0x475163"]
    BB7["Block 7\n0x475164\n0x4751ab"]
    BB8["Block 8\n0x4751ac\n0x4751c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47500c | 0x475033 | 10 |
| 1 | 0x475034 | 0x475043 | 4 |
| 2 | 0x475044 | 0x4750ab | 26 |
| 3 | 0x4750ac | 0x4750c7 | 7 |
| 4 | 0x4750c8 | 0x4750df | 6 |
| 5 | 0x4750e0 | 0x47514f | 28 |
| 6 | 0x475150 | 0x475163 | 5 |
| 7 | 0x475164 | 0x4751ab | 18 |
| 8 | 0x4751ac | 0x4751c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSchool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec70, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    None_callee[""]
    Draw --->|"indirect"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetButton` | `0x31ec70` | `0x475028` | No | Yes | Draw |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47503c` | No | Yes | strlen |
| `SetBackground` | `CFont` | `0x31f520` | `0x47504c` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x475054` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47505c` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x475064` | No | Yes | SetOrientation |
| `SetEdge` | `CFont` | `0x319c70` | `0x47506c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x475084` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47508c` | No | Yes | SetDropColor |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4750a0` | Yes | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4750bc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4750d8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4750e0` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x47510c` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47511c` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x475128` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x475158` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x475180` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47519c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4751a8` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f678` | — | — | INDIRECTION | No | Yes |
| `0x8aae90` | — | — | DATA | No | Yes |
| `0x927908` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonSchool`

```mermaid
classDiagram
    class CWidgetButtonSchool {
        CWidgetButton super_CWidgetButton
        char[256] m_szText
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonSchool()
        CWidgetButtonSchool()
        virtual Draw()
        virtual ~CWidgetButtonSchool()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9278d0`
