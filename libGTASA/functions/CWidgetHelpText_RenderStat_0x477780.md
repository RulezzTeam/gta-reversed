# Function: `RenderStat`

> **Qualified Name:** `CWidgetHelpText::RenderStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477780` |
| **Signature** | `void RenderStat(CWidgetHelpText * this, float fX, float fY, bool bMidScreenStyle, float fTextScale)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 221 |
| **Body Range** | `0x477780` .. `0x477af3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:501
DWARF DIE: 371256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderStat(CWidgetHelpText * this, float fX, float fY, bool bMidScreenStyle, float fTextScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477780
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void RenderStat(CWidgetHelpText * this, float fX, float fY, bool bMidScreenStyle, float fTextScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtStringCompare @ 0x324e60 | CMessages
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: DrawBarChart @ 0x321f00 | CSprite2d
 * TYPE: float | float
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetHelpText.cpp:501
   DWARF DIE: 371256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderStat(CWidgetHelpText * this, float fX, float fY, bool
   bMidScreenStyle, float fTextScale) */

void __thiscall
CWidgetHelpText::RenderStat
          (CWidgetHelpText *this,float fX,float fY,bool bMidScreenStyle,float fTextScale)

{
  ushort uVar1;
  UInt16 index;
  Bool8 BVar2;
  int iVar3;
  GxtChar *pGVar4;
  CPlayerPed *pCVar5;
  char *__format;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1[8] auStack_98 [8];
  undefined1[8] auStack_88 [8];
  
                    /* Unresolved local var: float fBarChartY@[???]
                       Unresolved local var: float fBarChartX@[???]
                       Unresolved local var: float fBarChartWidth@[???]
                       Unresolved local var: float fStatValue@[???]
                       Unresolved local var: bool bPlusSign@[???] */
  uVar1 = this->m_messages[0].m_nStatID;
  if (uVar1 < 10) {
    __format = "STAT00%d";
  }
  else if (uVar1 < 100) {
    __format = "STAT0%d";
  }
  else {
    __format = "STAT%d";
  }
  sprintf(gString,__format);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: float fSpacing@[???] */
  pGVar4 = CText::Get(&TheText,gString);
  if (bMidScreenStyle) {
    fVar6 = CFont::GetStringWidth(pGVar4,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar8 = ABS((this->m_RectClient).right - (this->m_RectClient).left);
    if (fVar8 < fVar6) {
      CFont::SetScale((float)(float16)ZEXT416((uint)((fVar8 / fVar6) * fTextScale)));
    }
    fVar6 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar8 = (this->m_RectClient).top;
    fVar9 = (this->m_RectClient).bottom;
    fVar7 = CFont::GetHeight(false);
    fY = ((fVar8 + fVar9) * 0.5 - fVar7) + fVar6 * -0.1;
    pGVar4 = CText::Get(&TheText,gString);
  }
  CFont::PrintString(fX,fY,pGVar4);
  index = this->m_messages[0].m_nStatID;
  if (index == 0x150) {
    pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    iVar3 = CPedGroupMembership::CountMembersExcludingLeader
                      (&CPedGroups::ms_groups[((pCVar5->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership);
    fVar6 = (float)iVar3;
  }
  else {
    fVar6 = CStats::GetStatValue(index);
  }
  pGVar4 = CText::Get(&TheText,gString);
  fVar8 = CFont::GetStringWidth(pGVar4,'\x01','\0');
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  if (bMidScreenStyle) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fSpacing@[???] */
    fVar8 = CFont::GetHeight(false);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    fVar8 = ((this->m_RectClient).top + (this->m_RectClient).bottom) * 0.5 + fVar8 * 0.1;
  }
  else {
    fX = fVar8 + fX + ((float)RsGlobal.screenWidth / 640.0) * 5.0;
    fVar8 = this->m_fTextHeight * -0.7 * 0.5 +
            ((this->super_CWidget).m_RectScreen.top + (this->super_CWidget).m_RectScreen.bottom) *
            0.5;
  }
  fVar11 = (float)NEON_fminnm(((float)RsGlobal.screenWidth / 640.0) * 75.0,
                              ((this->super_CWidget).m_RectScreen.right - fX) +
                              ((float)RsGlobal.screenWidth / 640.0) * -14.0);
  AsciiToGxtChar((Char *)"+",gGxtString);
  BVar2 = CMessages::GxtStringCompare(gGxtString,this->m_messages[0].m_GxtString,400);
  fVar7 = this->m_fTextHeight;
  fVar9 = this->m_messages[0].m_fStatMaxValue;
  fVar10 = this->m_messages[0].m_fStatRate / fVar9;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar10 <= 3.0) {
    fVar10 = 3.0;
  }
  fVar6 = (fVar6 / fVar9) * 100.0;
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar6 <= 2.0) {
    fVar6 = 2.0;
  }
  CHudColours::GetRGB(&HudColour,'\x05',
                      (uint8)(int)(*(float *)&(this->super_CWidget).field_0xa4 * 255.0));
  CHudColours::GetRGB(&HudColour,BVar2 != '\0',
                      (uint8)(int)(*(float *)&(this->super_CWidget).field_0xa4 * 255.0));
  CSprite2d::DrawBarChart
            (fX,fVar8,(uint16)(int)fVar11,(uint8)(int)(fVar7 * 0.7),fVar6,(int8)(int)fVar10,'\0',
             '\x01',(RwRGBA)SUB84(auStack_88,0),(RwRGBA)SUB84(auStack_98,0));
  CFont::PrintString(fX + fVar11 + ((float)RsGlobal.screenWidth / 640.0) * 2.0,fVar8,
                     this->m_messages[0].m_GxtString);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4777b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4777b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4777b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019a, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4777d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 4 | `0x4777d0` | **CBRANCH** | `` | `(ram, 0x4777e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4777d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ddd0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4777dc` | **BRANCH** | `` | `(ram, 0x4777fc, 1)` | Unconditional jump to target address |
| 7 | `0x4777e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x64, 2)` | Unsigned integer less-than (<) |
| 8 | `0x4777e4` | **CBRANCH** | `` | `(ram, 0x4777f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4777ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ddd9, 8)` | Direct copy/assignment of a value |
| 10 | `0x4777f0` | **BRANCH** | `` | `(ram, 0x4777fc, 1)` | Unconditional jump to target address |
| 11 | `0x4777f8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83dde1, 8)` | Direct copy/assignment of a value |
| 12 | `0x4777fc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000132, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x4777fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4777fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4777fc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x477810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000172, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 17 | `0x477810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x477810` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x477810` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x477814` | **CBRANCH** | `` | `(ram, 0x47789c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 21 | `0x477820` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 22 | `0x477820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x477824` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x477824` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x477824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x477828` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 27 | `0x477828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x477828` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47782c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 30 | `0x477830` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 31 | `0x477838` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x477838` | **CBRANCH** | `` | `(ram, 0x477848, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x47783c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 34 | `0x477840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x477840` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000393, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x477840` | **CAST** | `(unique, 0x10000393, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 37 | `0x477844` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 38 | `0x477844` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000397, 16)` | P-code operation |
| 39 | `0x477844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x477844` | **CAST** | `(unique, 0x10000397, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 41 | `0x477848` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x47784c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 43 | `0x47784c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x477854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x477854` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x477854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x477858` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x477858` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x477858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x477860` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x477864` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x477864` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x477884` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 54 | `0x477884` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x477888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 56 | `0x477888` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x47788c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000017a, 8), (unique, 0x10000142, 8)` | Direct function call |
| 58 | `0x47788c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47788c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47788c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x477898` | **BRANCH** | `` | `(ram, 0x4778a4, 1)` | Unconditional jump to target address |
| 62 | `0x4778a4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 63 | `0x4778a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4778a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4778a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4778a4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4778a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x4778a8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4778a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4778ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x150, 2)` | Integer equality comparison (==) |
| 71 | `0x4778b0` | **CBRANCH** | `` | `(ram, 0x4778e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4778b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x4778b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4778bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4778bc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4778bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4778c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4778c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4778c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4778d8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4778d8` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4778d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4778dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x4778dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4778e0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 86 | `0x4778e4` | **BRANCH** | `` | `(ram, 0x4778f0, 1)` | Unconditional jump to target address |
| 87 | `0x4778e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (unique, 0x4a500, 2)` | Direct function call |
| 88 | `0x4778e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4778f0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4778f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x477900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000182, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 92 | `0x477900` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x477900` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x477900` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x47790c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 96 | `0x47790c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x477924` | **CBRANCH** | `` | `(ram, 0x477954, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 98 | `0x47792c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 99 | `0x47792c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x477930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x477930` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x477930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x477934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x477934` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x477934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x477944` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 107 | `0x477948` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 108 | `0x47794c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 109 | `0x47794c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x477950` | **BRANCH** | `` | `(ram, 0x477990, 1)` | Unconditional jump to target address |
| 111 | `0x47795c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x47795c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x47795c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000023a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47795c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x477960` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x477960` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x477960` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000024a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x477960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x477964` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x477964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47796c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 122 | `0x477970` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 123 | `0x477978` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 124 | `0x47797c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x44200000, 4)` | Floating-point division |
| 125 | `0x477980` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xbf333333, 4)` | Floating-point multiplication |
| 126 | `0x477984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 127 | `0x477984` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x477988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 129 | `0x47798c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 130 | `0x47798c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x477990` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 132 | `0x477990` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x477990` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x477990` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x477998` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x477998` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x477998` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000262, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x477998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4779ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 140 | `0x4779b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 141 | `0x4779b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x42960000, 4)` | Floating-point multiplication |
| 142 | `0x4779bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc1600000, 4)` | Floating-point multiplication |
| 143 | `0x4779bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x4779c8` | **CALLOTHER** | `(unique, 0x100003a7, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x4779c8` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| 146 | `0x4779cc` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100003ab, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 147 | `0x4779cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4779cc` | **COPY** | `(unique, 0x1000012a, 8)` | `(const, 0x8371fd, 8)` | Direct copy/assignment of a value |
| 149 | `0x4779cc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4779cc` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 151 | `0x4779d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4779e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324e60, 8), (unique, 0x10000192, 8), (unique, 0x100003b3, 8),...` | Direct function call |
| 153 | `0x4779e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4779e0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4779e0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4779e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x4779e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4779ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4779ec` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4779ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4779f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x4779f0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4779f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4779fc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point division |
| 165 | `0x477a00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 166 | `0x477a04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 167 | `0x477a10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x477a10` | **CBRANCH** | `` | `(ram, 0x477a14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x477a10` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 170 | `0x477a14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 171 | `0x477a14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x477a14` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x477a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x477a14` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 175 | `0x477a28` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 176 | `0x477a2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 177 | `0x477a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x477a34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 179 | `0x477a38` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 180 | `0x477a3c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 181 | `0x477a4c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 182 | `0x477a50` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 183 | `0x477a58` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 184 | `0x477a58` | **CBRANCH** | `` | `(ram, 0x477a5c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x477a58` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 186 | `0x477a58` | **COPY** | `(unique, 0x1000038f, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 187 | `0x477a5c` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000152, 8), (const, 0x5, 1), (regist...` | Direct function call |
| 188 | `0x477a5c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x477a5c` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x477a5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x477a5c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x477a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 193 | `0x477a60` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x477a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x477a60` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 196 | `0x477a70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 197 | `0x477a74` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 198 | `0x477a78` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x1000015a, 8), (register, 0x108, 1), (r...` | Direct function call |
| 199 | `0x477a78` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x477a78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x477a78` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x477a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x477a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x477aa4` | **CALL** | `` | `(ram, 0x321f00, 8), (register, 0x5100, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 205 | `0x477aa4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x477aa4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x477aa4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x477aa4` | **SUBPIECE** | `(unique, 0x100003cb, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x477aa4` | **SUBPIECE** | `(unique, 0x100003cf, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x477aa4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x477aa4` | **CAST** | `(register, 0x4028, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| 212 | `0x477aa4` | **CAST** | `(register, 0x4030, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| 213 | `0x477aac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point addition |
| 214 | `0x477ab4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 215 | `0x477ab8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 216 | `0x477abc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 217 | `0x477abc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x477ac4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (un...` | Direct function call |
| 219 | `0x477ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x477ac4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x477af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x477af0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | ? | — | 525 | 3225 | 2700 |
| fVar10 | (register, 0x5020, 4) | ? | — | 439 | 3225 | 2786 |
| fVar10 | (register, 0x5020, 4) | ? | — | 3225 | 3226 | 1 |
| fVar11 | (register, 0x5180, 4) | ? | — | 523 | 3798 | 3275 |
| fY | (register, 0x5020, 4) | ? | — | 224 | 3157 | 2933 |
| fY | (register, 0x5020, 4) | ? | — | 3157 | 3157 | 0 |
| fY | (register, 0x5120, 4) | ? | — | 213 | 3157 | 2944 |
| fX | (register, 0x5000, 4) | ? | — | 224 | 3277 | 3053 |
| fX | (register, 0x5100, 4) | ? | — | 372 | 3277 | 2905 |
| fX | (register, 0x5100, 4) | ? | — | 760 | 3277 | 2517 |
| fTextScale | (register, 0x5040, 4) | ? | — | 153 | 153 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3731 | 3766 | 35 |
| bMidScreenStyle | (register, 0x4008, 1) | ? | — | 105 | 301 | 196 |
| index | (unique, 0x4a500, 2) | ? | — | 226 | 769 | 543 |
| BVar2 | (register, 0x4000, 1) | ? | — | 407 | 497 | 90 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 54 | 790 | 736 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 242 | 3743 | 3501 |
| __format | (unique, 0x23700, 8) | ? | — | 86 | 1214 | 1128 |
| __format | (unique, 0x23700, 8) | ? | — | 796 | 1214 | 418 |
| __format | (register, 0x4008, 8) | ? | — | 92 | 1214 | 1122 |
| __format | (register, 0x4008, 8) | ? | — | 808 | 1214 | 406 |
| iVar3 | (register, 0x4000, 4) | ? | — | 262 | 263 | 1 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 224 | 1181 | 957 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 215 | 1181 | 966 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 100 | 1181 | 1081 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 276 | 281 | 5 |
| fVar8 | (register, 0x5000, 4) | ? | — | 168 | 181 | 13 |
| fVar8 | (register, 0x5000, 4) | ? | — | 281 | 734 | 453 |
| fVar8 | (register, 0x5000, 4) | ? | — | 305 | 338 | 33 |
| fVar8 | (register, 0x5020, 4) | ? | — | 128 | 148 | 20 |
| fVar8 | (register, 0x5140, 4) | ? | — | 597 | 3202 | 2605 |
| fVar8 | (register, 0x5140, 4) | ? | — | 339 | 3202 | 2863 |
| fVar8 | (register, 0x5140, 4) | ? | — | 767 | 3202 | 2435 |
| fVar9 | (register, 0x5020, 4) | ? | — | 174 | 181 | 7 |
| fVar9 | (register, 0x5020, 4) | ? | — | 416 | 439 | 23 |
| fVar6 | (unique, 0x10000107, 4) | ? | — | 597 | 3255 | 2658 |
| fVar6 | (unique, 0x1000038b, 4) | ? | — | 3255 | 3794 | 539 |
| fVar6 | (unique, 0x1000038f, 4) | ? | — | 3255 | 3795 | 540 |
| fVar6 | (register, 0x5000, 4) | ? | — | 110 | 148 | 38 |
| fVar6 | (register, 0x5000, 4) | ? | — | 163 | 212 | 49 |
| fVar6 | (register, 0x5000, 4) | ? | — | 769 | 3163 | 2394 |
| fVar6 | (register, 0x5040, 4) | ? | — | 502 | 3794 | 3292 |
| fVar6 | (register, 0x5120, 4) | ? | — | 434 | 3163 | 2729 |
| fVar6 | (register, 0x5120, 4) | ? | — | 263 | 3163 | 2900 |
| fVar7 | (register, 0x5000, 4) | ? | — | 187 | 207 | 20 |
| fVar7 | (register, 0x5000, 4) | ? | — | 410 | 444 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fY | float | 3 |
| fX | float | 3 |
| fTextScale | float | 1 |
| this | CWidgetHelpText * | 1 |
| bMidScreenStyle | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | 0x477a14 | TRUNC@0x477a50 |
| fY | (register, 0x5020, 4) | 0x4778a4 | CALL@0x4778a4 |
| fX | (register, 0x5100, 4) | 0x477990 | FLOAT_SUB@0x4779b0, CALL@0x477aa4, FLOAT_ADD@0x477aac |
| __format | (register, 0x4008, 8) | 0x4777fc | CALL@0x4777fc |
| pGVar4 | (register, 0x4000, 8) | 0x4778a4 | CALL@0x4778a4 |
| fVar8 | (register, 0x5140, 4) | 0x477990 | CALL@0x477aa4, CALL@0x477ac4 |
| fVar6 | (unique, 0x10000107, 4) | 0x477a5c | CALL@0x477aa4 |
| fVar6 | (register, 0x5120, 4) | 0x4778f0 | FLOAT_DIV@0x4779fc |

### SSA Def-Use Graph

Nodes: 46 | Edges: 119

## Decompiler AST

Nodes: 467 | Edges: 466

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477780 | — |
| block_1 | BlockNode | B1 | 0x4777e0 | — |
| block_2 | BlockNode | B2 | 0x4777f4 | — |
| block_3 | BlockNode | B3 | 0x4777e8 | — |
| block_4 | BlockNode | B4 | 0x4777d4 | — |
| block_5 | BlockNode | B5 | 0x4777fc | — |
| block_6 | BlockNode | B6 | 0x477818 | — |
| block_7 | BlockNode | B7 | 0x47783c | — |
| block_8 | BlockNode | B8 | 0x477848 | — |
| block_9 | BlockNode | B9 | 0x4778a4 | — |
| block_10 | BlockNode | B10 | 0x4778e8 | — |
| block_11 | BlockNode | B11 | 0x4778b4 | — |
| block_12 | BlockNode | B12 | 0x4778f0 | — |
| block_13 | BlockNode | B13 | 0x477954 | — |
| block_14 | BlockNode | B14 | 0x477928 | — |
| block_15 | BlockNode | B15 | 0x477990 | — |
| block_16 | BlockNode | B16 | 0x477a10 | — |
| block_17 | BlockNode | B17 | 0x477a14 | — |
| block_18 | BlockNode | B18 | 0x477a58 | — |
| block_19 | BlockNode | B19 | 0x477a5c | — |
| stmt_0 | StmtNode | load | 0x4777b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4777b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4777b0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019a, 8), (const, 0x324, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4777d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0xa, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x4777d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4777e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4777d8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x83ddd0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4777dc | 6 |
| expr_13 | ExprNode | None (ram, 0x4777fc, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4777e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x64, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4777e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4777f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4777ec | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x83ddd9, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4777f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4777fc, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4777f8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x83dde1, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4777fc | 12 |
| expr_25 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000132, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4777fc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x4777fc | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4777fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x477810 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000172, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x477810 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x477810 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x477810 | 19 |
| expr_39 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x477814 | 20 |
| expr_41 | ExprNode | None (ram, 0x47789c, 1), (register, 0x4008, 1) | — | — |
| stmt_42 | StmtNode | call | 0x477820 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_44 | StmtNode | assignment | 0x477820 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | load | 0x477824 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x477824 | 24 |
| expr_49 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x477824 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x477828 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x477828 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x477828 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47782c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x477830 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x477838 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x477838 | 32 |
| expr_65 | ExprNode | None (ram, 0x477848, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x47783c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x477840 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x477840 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 16) (unique, 0x10000393, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x477840 | 36 |
| expr_73 | ExprNode | (unique, 0x10000393, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x477844 | 37 |
| expr_75 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x477844 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000397, 16) | — | — |
| stmt_78 | StmtNode | assignment | 0x477844 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x477844 | 40 |
| expr_81 | ExprNode | (unique, 0x10000397, 16) (register, 0x5000, 16) | — | — |
| stmt_82 | StmtNode | assignment | 0x477848 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | call | 0x47784c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x47784c | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa3, 4) | — | — |
| stmt_88 | StmtNode | load | 0x477854 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x477854 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x477854 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x477858 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x477858 | 48 |
| expr_97 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x477858 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x477860 | 50 |
| expr_101 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | call | 0x477864 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x477864 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x477884 | 53 |
| expr_107 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x477884 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x477888 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x477888 | 56 |
| expr_113 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | call | 0x47788c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000017a, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x47788c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47788c | 59 |
| expr_119 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47788c | 60 |
| expr_121 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x477898 | 61 |
| expr_123 | ExprNode | None (ram, 0x4778a4, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4778a4 | 62 |
| expr_125 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_126 | StmtNode | assignment | 0x4778a4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4778a4 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4778a4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4778a4 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4778a8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4778a8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4778a8 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8), (const, 0x324, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4778ac | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x150, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x4778b0 | 71 |
| expr_143 | ExprNode | None (ram, 0x4778e8, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4778b8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4778b8 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf2, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4778bc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4778bc | 75 |
| expr_151 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4778bc | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8), (const, 0x540, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4778c8 | 77 |
| expr_155 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4778c8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4778c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4778d8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4778d8 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000162, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x4778d8 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d2, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4778dc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4778dc | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x106, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4778e0 | 85 |
| expr_171 | ExprNode | (register, 0x5120, 4) (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4778e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x4778f0, 1) | — | — |
| stmt_174 | StmtNode | call | 0x4778e8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x4778e8 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x301, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4778f0 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4778f0 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_182 | StmtNode | call | 0x477900 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000182, 8), (unique, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x477900 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x114, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x477900 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x477900 | 94 |
| expr_189 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_190 | StmtNode | call | 0x47790c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_192 | StmtNode | assignment | 0x47790c | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x119, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x477924 | 97 |
| expr_195 | ExprNode | None (ram, 0x477954, 1), (register, 0x4008, 1) | — | — |
| stmt_196 | StmtNode | call | 0x47792c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x47792c | 99 |
| expr_199 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x131, 4) | — | — |
| stmt_200 | StmtNode | load | 0x477930 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x477930 | 101 |
| expr_203 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x477930 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x477934 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x477934 | 104 |
| expr_209 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x477934 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x477944 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x477948 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47794c | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47794c | 109 |
| expr_219 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x477950 | 110 |
| expr_221 | ExprNode | None (ram, 0x477990, 1) | — | — |
| stmt_222 | StmtNode | load | 0x47795c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x47795c | 112 |
| expr_225 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47795c | 113 |
| expr_227 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000023a, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47795c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x477960 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x477960 | 116 |
| expr_233 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x477960 | 117 |
| expr_235 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000024a, 8), (const, 0x2c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x477960 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | load | 0x477964 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x477964 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47796c | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x477970 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x477978 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47797c | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (const, 0x44200000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x477980 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xbf333333, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x477984 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x40a00000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x477984 | 127 |
| expr_255 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x477988 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x47798c | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47798c | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x477990 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x477990 | 132 |
| expr_265 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x477990 | 133 |
| expr_267 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x477990 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_270 | StmtNode | load | 0x477998 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x477998 | 136 |
| expr_273 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x477998 | 137 |
| expr_275 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000262, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x477998 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4779ac | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4779b0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4779b8 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x42960000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4779bc | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc1600000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4779bc | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | call | 0x4779c8 | 144 |
| expr_289 | ExprNode | (unique, 0x100003a7, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x4779c8 | 145 |
| expr_291 | ExprNode | (register, 0x5180, 4) (unique, 0x100003a7, 4) | — | — |
| stmt_292 | StmtNode | call | 0x4779cc | 146 |
| expr_293 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100003ab, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4779cc | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4779cc | 148 |
| expr_297 | ExprNode | (unique, 0x1000012a, 8) (const, 0x8371fd, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4779cc | 149 |
| expr_299 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4779cc | 150 |
| expr_301 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4779d0 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_304 | StmtNode | call | 0x4779e0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x324e60, 8), (unique, 0x10000192, 8), (unique, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x4779e0 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x197, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4779e0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4779e0 | 155 |
| expr_311 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x4779e8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4779e8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4779ec | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4779ec | 159 |
| expr_319 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4779ec | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x32c, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4779f0 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4779f0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4779f0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x328, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4779fc | 164 |
| expr_329 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x477a00 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x477a04 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x477a10 | 167 |
| expr_335 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x477a10 | 168 |
| expr_337 | ExprNode | None (ram, 0x477a14, 1), (unique, 0x177b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x477a10 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_340 | StmtNode | load | 0x477a14 | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x477a14 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x477a14 | 172 |
| expr_345 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x477a14 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0xa4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x477a14 | 174 |
| expr_349 | ExprNode | (unique, 0x100003bb, 8) (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x477a28 | 175 |
| expr_351 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x477a2c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x477a30 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x477a34 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x42c80000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x477a38 | 179 |
| expr_359 | ExprNode | (register, 0x51c0, 4) (const, 0x40000000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x477a3c | 180 |
| expr_361 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x477a4c | 181 |
| expr_363 | ExprNode | (register, 0x40a8, 4) (register, 0x5180, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x477a50 | 182 |
| expr_365 | ExprNode | (register, 0x40b8, 4) (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x477a58 | 183 |
| expr_367 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x477a58 | 184 |
| expr_369 | ExprNode | None (ram, 0x477a5c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x477a58 | 185 |
| expr_371 | ExprNode | (unique, 0x1000038b, 4) (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x477a58 | 186 |
| expr_373 | ExprNode | (unique, 0x1000038f, 4) (register, 0x51c0, 4) | — | — |
| stmt_374 | StmtNode | call | 0x477a5c | 187 |
| expr_375 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x10000152, 8), (const, 0x5, 1), (register,... | — | — |
| stmt_376 | StmtNode | assignment | 0x477a5c | 188 |
| expr_377 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x477a5c | 189 |
| expr_379 | ExprNode | (unique, 0x10000107, 4) (unique, 0x1000038b, 4), (unique, 0x1000038f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x477a5c | 190 |
| expr_381 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x477a5c | 191 |
| expr_383 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_384 | StmtNode | load | 0x477a60 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003c3, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x477a60 | 193 |
| expr_387 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x477a60 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b2, 8), (const, 0xa4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x477a60 | 195 |
| expr_391 | ExprNode | (unique, 0x100003c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x477a70 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x477a74 | 197 |
| expr_395 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | call | 0x477a78 | 198 |
| expr_397 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x1000015a, 8), (register, 0x108, 1), (regi... | — | — |
| stmt_398 | StmtNode | assignment | 0x477a78 | 199 |
| expr_399 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x477a78 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x236, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x477a78 | 201 |
| expr_403 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x477a80 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x477a84 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_408 | StmtNode | call | 0x477aa4 | 204 |
| expr_409 | ExprNode | None (ram, 0x321f00, 8), (register, 0x5100, 4), (register, 0x5140, 4), (regis... | — | — |
| stmt_410 | StmtNode | assignment | 0x477aa4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x477aa4 | 206 |
| expr_413 | ExprNode | (register, 0x4008, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x477aa4 | 207 |
| expr_415 | ExprNode | (register, 0x4010, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x477aa4 | 208 |
| expr_417 | ExprNode | (unique, 0x100003cb, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x477aa4 | 209 |
| expr_419 | ExprNode | (unique, 0x100003cf, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x477aa4 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x255, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x477aa4 | 211 |
| expr_423 | ExprNode | (register, 0x4028, 4) (unique, 0x100003cb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x477aa4 | 212 |
| expr_425 | ExprNode | (register, 0x4030, 4) (unique, 0x100003cf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x477aac | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x477ab4 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x477ab8 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x477abc | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x477abc | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | call | 0x477ac4 | 218 |
| expr_437 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (uniqu... | — | — |
| stmt_438 | StmtNode | assignment | 0x477ac4 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x272, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x477ac4 | 220 |
| expr_441 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | return | 0x477af0 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x477af0 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4777b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4777b0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 2 | 0x4777b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019a, 8), (const, 0x324, 8) | inferred |
| 3 | 0x4777d0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0xa, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0xa, 2) | inferred |
| 4 | 0x4777d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4777e0, 1) |  | (ram, 0x4777e0, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4777d8 | (unique, 0x23700, 8) = copy((const, 0x83ddd0, 8)) | (unique, 0x23700, 8) | (const, 0x83ddd0, 8) | inferred |
| 6 | 0x4777dc | branch((ram, 0x4777fc, 1)) |  | (ram, 0x4777fc, 1) | inferred |
| 7 | 0x4777e4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x64, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x64, 2) | inferred |
| 8 | 0x4777e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4777f4, 1) |  | (ram, 0x4777f4, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x4777ec | (unique, 0x23700, 8) = copy((const, 0x83ddd9, 8)) | (unique, 0x23700, 8) | (const, 0x83ddd9, 8) | inferred |
| 10 | 0x4777f0 | branch((ram, 0x4777fc, 1)) |  | (ram, 0x4777fc, 1) | inferred |
| 11 | 0x4777f8 | (register, 0x4008, 8) = copy((const, 0x83dde1, 8)) | (register, 0x4008, 8) | (const, 0x83dde1, 8) | inferred |
| 12 | 0x4777fc | (ram, 0x32ef30, 8)((unique, 0x10000132, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000132, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x4777fc | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x4777fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5c, 4) | inferred |
| 15 | 0x4777fc | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 16 | 0x477810 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000172, 8), (unique, 0x1000013a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000172, 8), (unique, 0x1000013a, 8) | inferred |
| 17 | 0x477810 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 18 | 0x477810 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 19 | 0x477810 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 20 | 0x477814 | if ((register, 0x4008, 1)) goto (ram, 0x47789c, 1) |  | (ram, 0x47789c, 1), (register, 0x4008, 1) | inferred |
| 21 | 0x477820 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 22 | 0x477820 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x477824 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x477824 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 25 | 0x477824 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 26 | 0x477828 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 27 | 0x477828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 28 | 0x477828 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47782c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x477830 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x477838 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x477838 | if ((unique, 0x2b00, 1)) goto (ram, 0x477848, 1) |  | (ram, 0x477848, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x47783c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x477840 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x477840 | (register, 0x5000, 16) = int_zext((unique, 0x10000393, 4)) | (register, 0x5000, 16) | (unique, 0x10000393, 4) | inferred |
| 36 | 0x477840 | (unique, 0x10000393, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000393, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x477844 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 38 | 0x477844 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000397, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000397, 16) | inferred |
| 39 | 0x477844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9f, 4) | inferred |
| 40 | 0x477844 | (unique, 0x10000397, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000397, 16) | (register, 0x5000, 16) | inferred |
| 41 | 0x477848 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 42 | 0x47784c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 43 | 0x47784c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa3, 4) | inferred |
| 44 | 0x477854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x477854 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 46 | 0x477854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 47 | 0x477858 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x477858 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 49 | 0x477858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0xc, 8) | inferred |
| 50 | 0x477860 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x477864 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 52 | 0x477864 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbb, 4) | inferred |
| 53 | 0x477884 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 54 | 0x477884 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x477888 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 56 | 0x477888 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x47788c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000017a, 8), (unique, 0x10000142, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000017a, 8), (unique, 0x10000142, 8) | inferred |
| 58 | 0x47788c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd7, 4) | inferred |
| 59 | 0x47788c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 60 | 0x47788c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 61 | 0x477898 | branch((ram, 0x4778a4, 1)) |  | (ram, 0x4778a4, 1) | inferred |
| 62 | 0x4778a4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 63 | 0x4778a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x4778a4 | (register, 0x5020, 4) = phi((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x4778a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe0, 4) | inferred |
| 66 | 0x4778a4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 67 | 0x4778a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x4778a8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 69 | 0x4778a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8), (const, 0x324, 8) | inferred |
| 70 | 0x4778ac | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x150, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x150, 2) | inferred |
| 71 | 0x4778b0 | if ((register, 0x108, 1)) goto (ram, 0x4778e8, 1) |  | (ram, 0x4778e8, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4778b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 73 | 0x4778b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf2, 4) | inferred |
| 74 | 0x4778bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4778bc | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4778bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8), (const, 0x540, 8) | inferred |
| 77 | 0x4778c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4778c8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x4778c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 80 | 0x4778d8 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 81 | 0x4778d8 | (unique, 0x100002d2, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 82 | 0x4778d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d2, 8), (const, 0x10, 8) | inferred |
| 83 | 0x4778dc | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x4778dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 85 | 0x4778e0 | (register, 0x5120, 4) = int2float((register, 0x4000, 4)) | (register, 0x5120, 4) | (register, 0x4000, 4) | inferred |
| 86 | 0x4778e4 | branch((ram, 0x4778f0, 1)) |  | (ram, 0x4778f0, 1) | inferred |
| 87 | 0x4778e8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((unique, 0x4a500, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (unique, 0x4a500, 2) | inferred |
| 88 | 0x4778e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x301, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x301, 4) | inferred |
| 89 | 0x4778f0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x4778f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 91 | 0x477900 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000182, 8), (unique, 0x1000014a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000182, 8), (unique, 0x1000014a, 8) | inferred |
| 92 | 0x477900 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x114, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x114, 4) | inferred |
| 93 | 0x477900 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 94 | 0x477900 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 95 | 0x47790c | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 96 | 0x47790c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x119, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x119, 4) | inferred |
| 97 | 0x477924 | if ((register, 0x4008, 1)) goto (ram, 0x477954, 1) |  | (ram, 0x477954, 1), (register, 0x4008, 1) | inferred |
| 98 | 0x47792c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 99 | 0x47792c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x131, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x131, 4) | inferred |
| 100 | 0x477930 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x477930 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 102 | 0x477930 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 103 | 0x477934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x477934 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 105 | 0x477934 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0xc, 8) | inferred |
| 106 | 0x477944 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x477948 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 108 | 0x47794c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 109 | 0x47794c | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x477950 | branch((ram, 0x477990, 1)) |  | (ram, 0x477990, 1) | inferred |
| 111 | 0x47795c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x47795c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x47795c | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x2c, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000023a, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x47795c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 115 | 0x477960 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x477960 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x477960 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x2c, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000024a, 8), (const, 0x2c, 8) | inferred |
| 118 | 0x477960 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0xc, 8) | inferred |
| 119 | 0x477964 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x477964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 121 | 0x47796c | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 122 | 0x477970 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x477978 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x47797c | (register, 0x5060, 4) = float_div((register, 0x50c0, 4), (const, 0x44200000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (const, 0x44200000, 4) | inferred |
| 125 | 0x477980 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0xbf333333, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xbf333333, 4) | inferred |
| 126 | 0x477984 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40a00000, 4) | inferred |
| 127 | 0x477984 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x477988 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 129 | 0x47798c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 130 | 0x47798c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x477990 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 132 | 0x477990 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 133 | 0x477990 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x477990 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 135 | 0x477998 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x477998 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x477998 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x2c, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000262, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x477998 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4779ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 140 | 0x4779b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 141 | 0x4779b8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x42960000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x42960000, 4) | inferred |
| 142 | 0x4779bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc1600000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc1600000, 4) | inferred |
| 143 | 0x4779bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x4779c8 | (unique, 0x100003a7, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100003a7, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x4779c8 | (register, 0x5180, 4) = cast((unique, 0x100003a7, 4)) | (register, 0x5180, 4) | (unique, 0x100003a7, 4) | inferred |
| 146 | 0x4779cc | (ram, 0x325eb0, 8)((unique, 0x100003ab, 8), (unique, 0x1000018a, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100003ab, 8), (unique, 0x1000018a, 8) | inferred |
| 147 | 0x4779cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18b, 4) | inferred |
| 148 | 0x4779cc | (unique, 0x1000012a, 8) = copy((const, 0x8371fd, 8)) | (unique, 0x1000012a, 8) | (const, 0x8371fd, 8) | inferred |
| 149 | 0x4779cc | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 150 | 0x4779cc | (unique, 0x100003ab, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000012a, 8) | inferred |
| 151 | 0x4779d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 152 | 0x4779e0 | (register, 0x4000, 1) = (ram, 0x324e60, 8)((unique, 0x10000192, 8), (unique, 0x100003b3, 8), (const, 0x190, 2)) | (register, 0x4000, 1) | (ram, 0x324e60, 8), (unique, 0x10000192, 8), (unique, 0x100003b3, 8... | inferred |
| 153 | 0x4779e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x197, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x197, 4) | inferred |
| 154 | 0x4779e0 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 155 | 0x4779e0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4779e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x4779e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 158 | 0x4779ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4779ec | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 160 | 0x4779ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x32c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x32c, 8) | inferred |
| 161 | 0x4779f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x4779f0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 163 | 0x4779f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x328, 8) | inferred |
| 164 | 0x4779fc | (register, 0x5080, 4) = float_div((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x477a00 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x477a04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 167 | 0x477a10 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 168 | 0x477a10 | if ((unique, 0x177b00, 1)) goto (ram, 0x477a14, 1) |  | (ram, 0x477a14, 1), (unique, 0x177b00, 1) | inferred |
| 169 | 0x477a10 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 170 | 0x477a14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 171 | 0x477a14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x477a14 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x477a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0xa4, 8) | inferred |
| 174 | 0x477a14 | (unique, 0x100003bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003bb, 8) | (unique, 0xc000, 8) | inferred |
| 175 | 0x477a28 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x477a2c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 177 | 0x477a30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 178 | 0x477a34 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x42c80000, 4) | inferred |
| 179 | 0x477a38 | (register, 0x51c0, 4) = copy((const, 0x40000000, 4)) | (register, 0x51c0, 4) | (const, 0x40000000, 4) | inferred |
| 180 | 0x477a3c | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x477a4c | (register, 0x40a8, 4) = trunc((register, 0x5180, 4)) | (register, 0x40a8, 4) | (register, 0x5180, 4) | inferred |
| 182 | 0x477a50 | (register, 0x40b8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b8, 4) | (register, 0x5020, 4) | inferred |
| 183 | 0x477a58 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 184 | 0x477a58 | if ((unique, 0x177b00, 1)) goto (ram, 0x477a5c, 1) |  | (ram, 0x477a5c, 1), (unique, 0x177b00, 1) | inferred |
| 185 | 0x477a58 | (unique, 0x1000038b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000038b, 4) | (register, 0x5040, 4) | inferred |
| 186 | 0x477a58 | (unique, 0x1000038f, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000038f, 4) | (register, 0x51c0, 4) | inferred |
| 187 | 0x477a5c | (ram, 0x32e7c0, 8)((unique, 0x10000152, 8), (const, 0x5, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x10000152, 8), (const, 0x5, 1), (regi... | inferred |
| 188 | 0x477a5c | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 189 | 0x477a5c | (unique, 0x10000107, 4) = phi((unique, 0x1000038b, 4), (unique, 0x1000038f, 4)) | (unique, 0x10000107, 4) | (unique, 0x1000038b, 4), (unique, 0x1000038f, 4) | inferred |
| 190 | 0x477a5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21e, 4) | inferred |
| 191 | 0x477a5c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 192 | 0x477a60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 193 | 0x477a60 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x477a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b2, 8), (const, 0xa4, 8) | inferred |
| 195 | 0x477a60 | (unique, 0x100003c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003c3, 8) | (unique, 0xc000, 8) | inferred |
| 196 | 0x477a70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 197 | 0x477a74 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 198 | 0x477a78 | (ram, 0x32e7c0, 8)((unique, 0x1000015a, 8), (register, 0x108, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x1000015a, 8), (register, 0x108, 1), ... | inferred |
| 199 | 0x477a78 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 200 | 0x477a78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x236, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x236, 4) | inferred |
| 201 | 0x477a78 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 202 | 0x477a80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 203 | 0x477a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 204 | 0x477aa4 | (ram, 0x321f00, 8)((register, 0x5100, 4), (register, 0x5140, 4), (register, 0x4000, 2), (register, 0x4008, 1), (unique, 0x10000107, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x321f00, 8), (register, 0x5100, 4), (register, 0x5140, 4), (... | inferred |
| 205 | 0x477aa4 | (register, 0x4000, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 206 | 0x477aa4 | (register, 0x4008, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 207 | 0x477aa4 | (register, 0x4010, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 208 | 0x477aa4 | (unique, 0x100003cb, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 209 | 0x477aa4 | (unique, 0x100003cf, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003cf, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 210 | 0x477aa4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x255, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x255, 4) | inferred |
| 211 | 0x477aa4 | (register, 0x4028, 4) = cast((unique, 0x100003cb, 4)) | (register, 0x4028, 4) | (unique, 0x100003cb, 4) | inferred |
| 212 | 0x477aa4 | (register, 0x4030, 4) = cast((unique, 0x100003cf, 4)) | (register, 0x4030, 4) | (unique, 0x100003cf, 4) | inferred |
| 213 | 0x477aac | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 214 | 0x477ab4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 215 | 0x477ab8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 216 | 0x477abc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 217 | 0x477abc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x477ac4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5140, 4), (unique, 0x100003d3, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (... | inferred |
| 219 | 0x477ac4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x272, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x272, 4) | inferred |
| 220 | 0x477ac4 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 221 | 0x477af0 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x477af0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x477780\n0x4777d0"]
    BB1["Block 1\n0x4777e0\n0x4777e4"]
    BB2["Block 2\n0x4777f4\n0x4777f8"]
    BB3["Block 3\n0x4777e8\n0x4777f0"]
    BB4["Block 4\n0x4777d4\n0x4777dc"]
    BB5["Block 5\n0x4777fc\n0x477814"]
    BB6["Block 6\n0x477818\n0x477838"]
    BB7["Block 7\n0x47783c\n0x477844"]
    BB8["Block 8\n0x477848\n0x477898"]
    BB9["Block 9\n0x4778a4\n0x4778b0"]
    BB10["Block 10\n0x4778e8\n0x4778ec"]
    BB11["Block 11\n0x4778b4\n0x4778e4"]
    BB12["Block 12\n0x4778f0\n0x477924"]
    BB13["Block 13\n0x477954\n0x47798c"]
    BB14["Block 14\n0x477928\n0x477950"]
    BB15["Block 15\n0x477990\n0x477a10"]
    BB16["Block 16\n0x477a10\n0x477a10"]
    BB17["Block 17\n0x477a14\n0x477a58"]
    BB18["Block 18\n0x477a58\n0x477a58"]
    BB19["Block 19\n0x477a5c\n0x477af0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477780 | 0x4777d0 | 0 | 2 |
| 1 | 0x4777e0 | 0x4777e4 | 1 | 2 |
| 2 | 0x4777f4 | 0x4777f8 | 1 | 1 |
| 3 | 0x4777e8 | 0x4777f0 | 1 | 1 |
| 4 | 0x4777d4 | 0x4777dc | 1 | 1 |
| 5 | 0x4777fc | 0x477814 | 3 | 2 |
| 6 | 0x477818 | 0x477838 | 1 | 2 |
| 7 | 0x47783c | 0x477844 | 1 | 1 |
| 8 | 0x477848 | 0x477898 | 2 | 1 |
| 9 | 0x4778a4 | 0x4778b0 | 2 | 2 |
| 10 | 0x4778e8 | 0x4778ec | 1 | 1 |
| 11 | 0x4778b4 | 0x4778e4 | 1 | 1 |
| 12 | 0x4778f0 | 0x477924 | 2 | 2 |
| 13 | 0x477954 | 0x47798c | 1 | 1 |
| 14 | 0x477928 | 0x477950 | 1 | 1 |
| 15 | 0x477990 | 0x477a10 | 2 | 2 |
| 16 | 0x477a10 | 0x477a10 | 1 | 1 |
| 17 | 0x477a14 | 0x477a58 | 2 | 2 |
| 18 | 0x477a58 | 0x477a58 | 1 | 1 |
| 19 | 0x477a5c | 0x477af0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x477780\n0x4777d3"]
    BB1["Block 1\n0x4777d4\n0x4777df"]
    BB2["Block 2\n0x4777e0\n0x4777e7"]
    BB3["Block 3\n0x4777e8\n0x4777f3"]
    BB4["Block 4\n0x4777f4\n0x4777fb"]
    BB5["Block 5\n0x4777fc\n0x477817"]
    BB6["Block 6\n0x477818\n0x47783b"]
    BB7["Block 7\n0x47783c\n0x477847"]
    BB8["Block 8\n0x477848\n0x47789b"]
    BB9["Block 9\n0x47789c\n0x4778a3"]
    BB10["Block 10\n0x4778a4\n0x4778b3"]
    BB11["Block 11\n0x4778b4\n0x4778e7"]
    BB12["Block 12\n0x4778e8\n0x4778ef"]
    BB13["Block 13\n0x4778f0\n0x477927"]
    BB14["Block 14\n0x477928\n0x477953"]
    BB15["Block 15\n0x477954\n0x47798f"]
    BB16["Block 16\n0x477990\n0x477af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477780 | 0x4777d3 | 21 |
| 1 | 0x4777d4 | 0x4777df | 3 |
| 2 | 0x4777e0 | 0x4777e7 | 2 |
| 3 | 0x4777e8 | 0x4777f3 | 3 |
| 4 | 0x4777f4 | 0x4777fb | 2 |
| 5 | 0x4777fc | 0x477817 | 7 |
| 6 | 0x477818 | 0x47783b | 9 |
| 7 | 0x47783c | 0x477847 | 3 |
| 8 | 0x477848 | 0x47789b | 21 |
| 9 | 0x47789c | 0x4778a3 | 2 |
| 10 | 0x4778a4 | 0x4778b3 | 4 |
| 11 | 0x4778b4 | 0x4778e7 | 13 |
| 12 | 0x4778e8 | 0x4778ef | 2 |
| 13 | 0x4778f0 | 0x477927 | 14 |
| 14 | 0x477928 | 0x477953 | 11 |
| 15 | 0x477954 | 0x47798f | 15 |
| 16 | 0x477990 | 0x477af3 | 89 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fY | float |
| parameter | fX | float |
| parameter | fTextScale | float |
| parameter | this | CWidgetHelpText * |
| parameter | bMidScreenStyle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x324e60, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x321f00, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderStat["RenderStat"]
    RenderTopStyle_caller["RenderTopStyle"]
    RenderTopStyle_caller --> RenderStat
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> RenderStat
    sprintf_callee["sprintf"]
    RenderStat -->|"call"| sprintf_callee
    Get_callee["Get"]
    RenderStat -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    RenderStat -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    RenderStat -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    RenderStat -->|"call"| GetHeight_callee
    GetHeight_callee["GetHeight"]
    RenderStat -->|"call"| GetHeight_callee
    Get_callee["Get"]
    RenderStat -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    RenderStat -->|"call"| PrintString_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RenderStat -->|"call"| FindPlayerPed_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    RenderStat -->|"call"| CountMembersExcludingLeader_callee
    GetStatValue_callee["GetStatValue"]
    RenderStat -->|"call"| GetStatValue_callee
    Get_callee["Get"]
    RenderStat -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    RenderStat -->|"call"| GetStringWidth_callee
    GetHeight_callee["GetHeight"]
    RenderStat -->|"call"| GetHeight_callee
    None_callee[""]
    RenderStat -->|"call"| None_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    RenderStat -->|"call"| AsciiToGxtChar_callee
    GxtStringCompare_callee["GxtStringCompare"]
    RenderStat -->|"call"| GxtStringCompare_callee
    GetRGB_callee["GetRGB"]
    RenderStat -->|"call"| GetRGB_callee
    GetRGB_callee["GetRGB"]
    RenderStat -->|"call"| GetRGB_callee
    DrawBarChart_callee["DrawBarChart"]
    RenderStat -->|"call"| DrawBarChart_callee
    PrintString_callee["PrintString"]
    RenderStat -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4777fc` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x477810` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x477820` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x477844` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47784c` | No | Yes | GetHeight |
| `GetHeight` | `CFont` | `0x32deb0` | `0x477864` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47788c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4778a4` | No | Yes | PrintString |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4778b8` | No | Yes | FindPlayerPed |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x4778dc` | No | Yes | CountMembersExcludingLeader |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4778e8` | No | Yes | GetStatValue |
| `Get` | `CText` | `0x319730` | `0x477900` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47790c` | No | Yes | GetStringWidth |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47792c` | No | Yes | GetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4779c8` | No | No |  |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4779cc` | No | Yes | AsciiToGxtChar |
| `GxtStringCompare` | `CMessages` | `0x324e60` | `0x4779e0` | No | Yes | GxtStringCompare |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x477a5c` | No | Yes | GetRGB |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x477a78` | No | Yes | GetRGB |
| `DrawBarChart` | `CSprite2d` | `0x321f00` | `0x477aa4` | No | Yes | DrawBarChart |
| `PrintString` | `CFont` | `0x329bc0` | `0x477ac4` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8b8` | — | — | INDIRECTION | No | Yes |
| `0x8ab778` | — | — | DATA | No | Yes |
| `0x47774c` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477cd8` | CWidgetHelpText::RenderTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
