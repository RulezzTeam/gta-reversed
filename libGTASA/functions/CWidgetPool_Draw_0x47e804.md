# Function: `Draw`

> **Qualified Name:** `CWidgetPool::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e804` |
| **Signature** | `void Draw(CWidgetPool * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPool` |
| **Class** | `CWidgetPool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 308 |
| **Body Range** | `0x47e804` .. `0x47ecd3` |

## Function Metadata

**Comment:**

WidgetPool.cpp:29
DWARF DIE: 3a83a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetPool * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e804
 * Qualified namespace: CWidgetPool
 * Class / struct (namespace): CWidgetPool
 * Signature: void Draw(CWidgetPool * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: CWidgetPool * | CWidgetPool
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPool": ignoring overlapping field "m_DataCell" */
/* WidgetPool.cpp:29
   DWARF DIE: 3a83a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetPool * this) */

void __thiscall CWidgetPool::Draw(CWidgetPool *this)

{
  undefined1 *__s;
  byte bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  GxtChar *pGVar5;
  UInt8 alpha;
  UInt8 alpha_00;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  undefined1[16] auVar13 [16];
  undefined1[16] auVar14 [16];
  undefined1[16] auVar15 [16];
  float fVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CRGBA aCStack_e8 [2];
  CRGBA aCStack_e0 [2];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRect local_b0;
  CRGBA aCStack_58 [2];
  
                    /* Unresolved local var: int nDataCells@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fTop@[???] */
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    __s = &(this->super_CWidget).field_0xa4;
    sVar4 = strlen(__s);
    if (sVar4 == 0) {
      uVar9 = 0;
    }
    else {
      iVar2 = strcasecmp(__s,"DUMMY");
      uVar9 = (ulong)(iVar2 != 0);
    }
    sVar4 = strlen(&this->field_0x1b0);
    if (sVar4 != 0) {
      iVar2 = strcasecmp(&this->field_0x1b0,"DUMMY");
      uVar8 = (uint)uVar9;
      if (iVar2 != 0) {
        uVar8 = uVar8 + 1;
      }
      uVar9 = (ulong)uVar8;
    }
    iVar2 = (int)uVar9;
    if (iVar2 != 0) {
                    /* Begin: inline float Height(CRect * this) */
      fVar20 = ABS((this->super_CWidget).m_RectScreen.top -
                   (this->super_CWidget).m_RectScreen.bottom) * 0.5 + -0.5;
      fVar18 = (float)bVar1 / 255.0;
      CFont::SetBackground('\0','\0');
      CFont::SetProportional('\x01');
      CFont::SetFontStyle('\x02');
      CFont::SetOrientation('\x01');
      CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
      CFont::SetEdge('\0');
      alpha = (UInt8)(int)(fVar18 * 255.0);
      CRGBA::CRGBA(aCStack_58,'\0','\0','\0',alpha);
      CFont::SetDropColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x48));
      CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
      CFont::SetCentreSize((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
      uVar17 = CONCAT44(0,fVar20 * 0.0325);
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar17;
      CFont::SetScale((float)(float16)auVar13);
                    /* Begin: lexical_block_2
                       Unresolved local var: int ndx@[???] */
      if (iVar2 != 0) {
        pcVar6 = &this->field_0x124;
        uVar10 = uVar9;
        do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float fWidthLimit@[???] */
          sVar4 = strlen(pcVar6);
          fVar11 = 0.9;
          if (sVar4 != 0) {
            iVar3 = strcasecmp(pcVar6,"DUMMY");
            fVar11 = *(float *)(&DAT_0083e200 + (ulong)(iVar3 != 0) * 4);
          }
                    /* Begin: inline float Width(CRect * this) */
          pcVar7 = pcVar6 + -0x80;
          fVar11 = fVar11 * ABS((this->super_CWidget).m_RectScreen.right -
                                (this->super_CWidget).m_RectScreen.left);
          sVar4 = strlen(pcVar7);
          if ((sVar4 != 0) && (iVar3 = strcasecmp(pcVar7,"DUMMY"), iVar3 != 0)) {
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: float fWidth@[???] */
            pGVar5 = CText::Get(&TheText,pcVar7);
            fVar12 = CFont::GetStringWidth(pGVar5,'\x01','\0');
            if (fVar11 < fVar12) {
              uVar17 = CONCAT44(0,(float)uVar17 * (fVar11 / fVar12));
              auVar14._8_8_ = 0;
              auVar14._0_8_ = uVar17;
              CFont::SetScale((float)(float16)auVar14);
            }
          }
          sVar4 = strlen(pcVar6);
          if ((sVar4 != 0) && (iVar3 = strcasecmp(pcVar6,"DUMMY"), iVar3 != 0)) {
                    /* Begin: lexical_block_2_0_2
                       Unresolved local var: float fWidth@[???] */
            pGVar5 = CText::Get(&TheText,pcVar6);
            fVar12 = CFont::GetStringWidth(pGVar5,'\x01','\0');
            if (fVar11 < fVar12) {
              uVar17 = CONCAT44(0,(float)uVar17 * (fVar11 / fVar12));
              auVar15._8_8_ = 0;
              auVar15._0_8_ = uVar17;
              CFont::SetScale((float)(float16)auVar15);
            }
          }
          uVar10 = uVar10 - 1;
          pcVar6 = pcVar6 + 0x10c;
        } while (uVar10 != 0);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int ndx@[???] */
        if (iVar2 != 0) {
          fVar11 = (this->super_CWidget).m_RectScreen.bottom;
          pcVar6 = &(this->super_CWidget).field_0xa4;
          do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CRect RectCell@[???] */
            local_b0.left = (this->super_CWidget).m_RectScreen.left;
            local_b0.right = (this->super_CWidget).m_RectScreen.right;
            local_b0.top = fVar20 + fVar11;
            alpha_00 = (UInt8)(int)(fVar18 * 128.0);
            local_b0.bottom = fVar11;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
            CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',alpha_00);
            CRGBA::CRGBA(aCStack_c0,'\0','\0','\0',alpha_00);
            CRGBA::CRGBA(aCStack_c8,'\0','\0','\0',alpha);
            CRGBA::CRGBA(aCStack_d0,'\0','\0','\0',alpha);
            CSprite2d::DrawRect(&local_b0,aCStack_b8,aCStack_c0,aCStack_c8,aCStack_d0);
            pcVar7 = pcVar6 + 0x80;
            sVar4 = strlen(pcVar7);
            if ((sVar4 == 0) || (iVar2 = strcasecmp(pcVar7,"DUMMY"), iVar2 == 0)) {
              CFont::SetOrientation('\0');
              CRGBA::CRGBA(aCStack_e8,']',0x8e,0xbe,alpha);
              CFont::SetColor((RwRGBA)SUB84(aCStack_e8,0));
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
              fVar12 = local_b0.left + local_b0.right;
              fVar19 = local_b0.top + local_b0.bottom;
              fVar16 = CFont::GetHeight(false);
              pGVar5 = CText::Get(&TheText,pcVar6);
              CFont::PrintString(fVar12 * 0.5,fVar16 * -0.5 + fVar19 * 0.5,pGVar5);
            }
            else {
              CFont::SetOrientation('\x01');
              CRGBA::CRGBA(aCStack_d8,0xff,0xff,0xff,alpha);
              CFont::SetColor((RwRGBA)SUB84(aCStack_d8,0));
                    /* Begin: inline float Width(CRect * this) */
              fVar16 = local_b0.left + ABS(local_b0.right - local_b0.left) * 0.03;
              fVar19 = local_b0.top + local_b0.bottom;
              fVar12 = CFont::GetHeight(false);
              pGVar5 = CText::Get(&TheText,pcVar6);
              CFont::PrintString(fVar16,fVar12 * -0.5 + fVar19 * 0.5,pGVar5);
              CFont::SetOrientation('\x02');
              CRGBA::CRGBA(aCStack_e0,']',0x8e,0xbe,alpha);
              CFont::SetColor((RwRGBA)SUB84(aCStack_e0,0));
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
              fVar16 = local_b0.right - ABS(local_b0.right - local_b0.left) * 0.03;
              fVar19 = local_b0.top + local_b0.bottom;
              fVar12 = CFont::GetHeight(false);
              pGVar5 = CText::Get(&TheText,pcVar7);
              CFont::PrintString(fVar16,fVar12 * -0.5 + fVar19 * 0.5,pGVar5);
              CFont::RenderFontBuffer();
            }
            fVar11 = fVar20 + 1.0 + fVar11;
            uVar9 = uVar9 - 1;
            pcVar6 = pcVar6 + 0x10c;
          } while (uVar9 != 0);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47e838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x47e838` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47e838` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000328, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47e838` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47e838` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47e838` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47e838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000558, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47e838` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x47e83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x47e83c` | **CBRANCH** | `` | `(ram, 0x47eca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x47e840` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47e840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000338, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x47e848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x47e848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x47e84c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x47e84c` | **CBRANCH** | `` | `(ram, 0x47e86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x47e85c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002a0, 8)` | Direct function call |
| 18 | `0x47e85c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47e85c` | **COPY** | `(unique, 0x100002a0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 20 | `0x47e860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x47e864` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x47e868` | **BRANCH** | `` | `(ram, 0x47e870, 1)` | Unconditional jump to target address |
| 23 | `0x47e86c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x47e870` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x47e870` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x47e870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47e878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x47e878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x47e87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x47e87c` | **CBRANCH** | `` | `(ram, 0x47e898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x47e88c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002b0, 8)` | Direct function call |
| 32 | `0x47e88c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x47e88c` | **COPY** | `(unique, 0x100002b0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 34 | `0x47e890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x47e894` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x47e894` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x47e894` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x47e894` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x47e894` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x47e898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x47e898` | **CBRANCH** | `` | `(ram, 0x47eca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x47e898` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x47e898` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x47e898` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x47e89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x47e89c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47e89c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000350, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47e89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000480, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47e8a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x47e8a0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x47e8a0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000360, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x47e8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x47e8b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x47e8b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000027a, 4)` | P-code operation |
| 55 | `0x47e8b8` | **INT_ZEXT** | `(unique, 0x1000027a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x47e8bc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 57 | `0x47e8c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 58 | `0x47e8c8` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 59 | `0x47e8cc` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 60 | `0x47e8d0` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 61 | `0x47e8d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47e8d8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 63 | `0x47e8d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47e8e0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 65 | `0x47e8e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47e8e8` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 67 | `0x47e8e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47e8ec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 69 | `0x47e8f0` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 70 | `0x47e8f0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000560, 16)` | P-code operation |
| 71 | `0x47e8f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47e8f0` | **CAST** | `(unique, 0x10000560, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 73 | `0x47e8f8` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 74 | `0x47e8f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47e8fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 76 | `0x47e900` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 77 | `0x47e904` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x47e918` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 79 | `0x47e918` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x47e918` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47e91c` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x1000021d, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 82 | `0x47e920` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x10000570, 4)` | Direct function call |
| 83 | `0x47e920` | **SUBPIECE** | `(unique, 0x1000021d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x47e920` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x47e920` | **CAST** | `(unique, 0x10000570, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 86 | `0x47e930` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 87 | `0x47e930` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000574, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x47e930` | **CAST** | `(unique, 0x10000574, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 89 | `0x47e934` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 90 | `0x47e934` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000578, 16)` | P-code operation |
| 91 | `0x47e934` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x47e934` | **CAST** | `(unique, 0x10000578, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 93 | `0x47e93c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 94 | `0x47e93c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000588, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x47e93c` | **CAST** | `(unique, 0x10000588, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 96 | `0x47e940` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 97 | `0x47e940` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000058c, 16)` | P-code operation |
| 98 | `0x47e940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47e940` | **CAST** | `(unique, 0x1000058c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 100 | `0x47e94c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 101 | `0x47e94c` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 102 | `0x47e950` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 103 | `0x47e950` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x47e950` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 105 | `0x47e954` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 106 | `0x47e954` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000059c, 16)` | P-code operation |
| 107 | `0x47e954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47e954` | **CAST** | `(unique, 0x1000059c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 109 | `0x47e95c` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x47e95c` | **CBRANCH** | `` | `(ram, 0x47eca4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x47e968` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 112 | `0x47e978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x47e984` | **COPY** | `(unique, 0x10000548, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 114 | `0x47e988` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x47e988` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000548, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x47e988` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x47e988` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x47e98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 119 | `0x47e98c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47e994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x47e994` | **CBRANCH** | `` | `(ram, 0x47e9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x47e994` | **COPY** | `(unique, 0x10000550, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 123 | `0x47e9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 124 | `0x47e9a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47e9a0` | **COPY** | `(unique, 0x100002c0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 126 | `0x47e9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x47e9a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x47e9ac` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 129 | `0x47e9ac` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000290, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x47e9ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8)` | Load value from memory address |
| 131 | `0x47e9ac` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0x83e200, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x47e9ac` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 133 | `0x47e9b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x47e9b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000550, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x47e9b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x47e9b0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x47e9b0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000380, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x47e9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x47e9b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 140 | `0x47e9b4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47e9b4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x47e9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x47e9b8` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x47e9c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 145 | `0x47e9c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 146 | `0x47e9c8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 147 | `0x47e9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40c0, 8)` | Direct function call |
| 148 | `0x47e9cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x47e9d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x47e9d0` | **CBRANCH** | `` | `(ram, 0x47ea14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x47e9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c0, 8), (unique, 0x100002d0, 8)` | Direct function call |
| 152 | `0x47e9dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47e9dc` | **COPY** | `(unique, 0x100002d0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 154 | `0x47e9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x47e9e0` | **CBRANCH** | `` | `(ram, 0x47ea14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x47e9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100002f8, 8), (register, 0x40c0, 8)` | Direct function call |
| 157 | `0x47e9ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47e9ec` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x47e9f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 160 | `0x47e9f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x47ea00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 162 | `0x47ea00` | **CBRANCH** | `` | `(ram, 0x47ea14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x47ea04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 164 | `0x47ea08` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x47ea08` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x47ea08` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 167 | `0x47ea0c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 168 | `0x47ea0c` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x47ea0c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 170 | `0x47ea10` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 171 | `0x47ea10` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005b4, 16)` | P-code operation |
| 172 | `0x47ea10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47ea10` | **CAST** | `(unique, 0x100005b4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 174 | `0x47ea14` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x47ea14` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x47ea18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 177 | `0x47ea18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x47ea1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x47ea1c` | **CBRANCH** | `` | `(ram, 0x47ea60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x47ea28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 181 | `0x47ea28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47ea28` | **COPY** | `(unique, 0x100002e0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 183 | `0x47ea2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x47ea2c` | **CBRANCH** | `` | `(ram, 0x47ea60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x47ea38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000300, 8), (register, 0x40a8, 8)` | Direct function call |
| 186 | `0x47ea38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x47ea38` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x47ea44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 189 | `0x47ea44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47ea4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 191 | `0x47ea4c` | **CBRANCH** | `` | `(ram, 0x47ea60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x47ea50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 193 | `0x47ea54` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 194 | `0x47ea54` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x47ea54` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 196 | `0x47ea58` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 197 | `0x47ea58` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x47ea58` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 199 | `0x47ea5c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 200 | `0x47ea5c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005c4, 16)` | P-code operation |
| 201 | `0x47ea5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x47ea5c` | **CAST** | `(unique, 0x100005c4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 203 | `0x47ea60` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 204 | `0x47ea60` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x47ea60` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x47ea64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x47ea68` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x47ea68` | **CBRANCH** | `` | `(ram, 0x47e988, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x47ea70` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x47ea70` | **CBRANCH** | `` | `(ram, 0x47eca4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 211 | `0x47ea7c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x47ea7c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x47ea7c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100003a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47ea7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x47ea90` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5120, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 216 | `0x47ea90` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 217 | `0x47ea94` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5180, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 218 | `0x47ea98` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47ea98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x47eaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 221 | `0x47eaa0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x47eaa0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x47eaa0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x47eaa0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x47eaa0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x47eaa0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x47eaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x47eaa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x47eaa4` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x47eaa4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100003e0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x47eaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x47eaa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 233 | `0x47eaac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47ead0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 235 | `0x47ead0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x47ead0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47ead0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47ead0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47ead0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000554, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x47ead0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x47ead0` | **COPY** | `(unique, 0x10000554, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 242 | `0x47ead4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x47eae8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 244 | `0x47eae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47eae8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x47eae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x47eae8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x47eae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x47eaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x47eb00` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 251 | `0x47eb00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47eb00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x47eb00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x47eb00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x47eb00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x47eb04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x47eb18` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 258 | `0x47eb18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x47eb18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x47eb18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x47eb18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x47eb18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x47eb1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x47eb20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x47eb24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x47eb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x47eb2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x47eb30` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 269 | `0x47eb30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x47eb30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47eb30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x47eb30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x47eb30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x47eb34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x47eb3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 276 | `0x47eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x47eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x47eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x47eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x47eb3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x47eb40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 282 | `0x47eb40` | **CBRANCH** | `` | `(ram, 0x47ec30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 283 | `0x47eb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002f0, 8)` | Direct function call |
| 284 | `0x47eb4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47eb4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x47eb4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x47eb4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x47eb4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x47eb4c` | **COPY** | `(unique, 0x100002f0, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 290 | `0x47eb50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x47eb50` | **CBRANCH** | `` | `(ram, 0x47ec30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x47eb58` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 293 | `0x47eb58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x47eb58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x47eb58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47eb58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x47eb58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47eb5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x47eb70` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 300 | `0x47eb70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x47eb70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47eb70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47eb70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x47eb70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x47eb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x47eb78` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 307 | `0x47eb78` | **SUBPIECE** | `(unique, 0x100005d8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x47eb78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x47eb78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x47eb78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x47eb78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x47eb78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47eb78` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| 314 | `0x47eb88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 315 | `0x47eb8c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 316 | `0x47eb90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 317 | `0x47eb90` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x47eb94` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 319 | `0x47eb98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 320 | `0x47eb98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x47eb98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x47eb98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x47eb98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x47eb98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47eb9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 326 | `0x47eba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 327 | `0x47eba8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x47ebac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000308, 8), (register, 0x40b0, 8)` | Direct function call |
| 329 | `0x47ebac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47ebac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47ebac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47ebac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47ebac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47ebac` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x47ebb8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 336 | `0x47ebb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x47ebb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x47ebb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x47ebb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x47ebb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x47ebc0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 342 | `0x47ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x47ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x47ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x47ebc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x47ebc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x47ebc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x47ebd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 349 | `0x47ebd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x47ebd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x47ebd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x47ebd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x47ebd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x47ebdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x47ebe0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 356 | `0x47ebe0` | **SUBPIECE** | `(unique, 0x100005dc, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x47ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x47ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x47ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47ebe0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47ebe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47ebe0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| 363 | `0x47ebf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 364 | `0x47ebf8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 365 | `0x47ebfc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 366 | `0x47ebfc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 367 | `0x47ec00` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 368 | `0x47ec04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 369 | `0x47ec04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x47ec04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x47ec04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x47ec04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x47ec04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x47ec08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 375 | `0x47ec14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 376 | `0x47ec14` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x47ec18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000310, 8), (unique, 0x23700, 8)` | Direct function call |
| 378 | `0x47ec18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x47ec18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x47ec18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x47ec18` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x47ec18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x47ec18` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x47ec24` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 385 | `0x47ec24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47ec24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47ec24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47ec24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x47ec24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x47ec28` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 391 | `0x47ec28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x47ec28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x47ec28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x47ec28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x47ec28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x47ec2c` | **BRANCH** | `` | `(ram, 0x47ec94, 1)` | Unconditional jump to target address |
| 397 | `0x47ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x47ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x47ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x47ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x47ec30` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x47ec34` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 403 | `0x47ec34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x47ec34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x47ec34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x47ec34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x47ec34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x47ec38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x47ec4c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 410 | `0x47ec4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x47ec4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x47ec4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x47ec4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x47ec4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x47ec50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x47ec54` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 417 | `0x47ec54` | **SUBPIECE** | `(unique, 0x100005d4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x47ec54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x47ec54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x47ec54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x47ec54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x47ec54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x47ec54` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| 424 | `0x47ec64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 425 | `0x47ec68` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 426 | `0x47ec6c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point addition |
| 427 | `0x47ec70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 428 | `0x47ec70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x47ec70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x47ec70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x47ec70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x47ec70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x47ec74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 434 | `0x47ec80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 435 | `0x47ec80` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x47ec84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000318, 8), (register, 0x40b0, 8)` | Direct function call |
| 437 | `0x47ec84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x47ec84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x47ec84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x47ec84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x47ec84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x47ec84` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x47ec90` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 444 | `0x47ec90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x47ec90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x47ec90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x47ec90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x47ec90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x47ec94` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 450 | `0x47ec94` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x47ec98` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 452 | `0x47ec9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x47eca0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x47eca0` | **CBRANCH** | `` | `(ram, 0x47eaa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x47eca4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x47ecd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 457 | `0x47ecd0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7255 | 7278 | 23 |
| uVar10 | (unique, 0x10000548, 8) | ? | — | 2453 | 7329 | 4876 |
| uVar10 | (register, 0x40d8, 8) | ? | — | 490 | 2453 | 1963 |
| uVar10 | (register, 0x40d8, 8) | ? | — | 490 | 2453 | 1963 |
| fVar11 | (unique, 0x10000550, 4) | ? | — | 5544 | 7330 | 1786 |
| fVar11 | (register, 0x5000, 4) | ? | — | 386 | 5544 | 5158 |
| fVar11 | (register, 0x5000, 4) | ? | — | 357 | 5544 | 5187 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 563 | 7331 | 6768 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 515 | 5591 | 5076 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 882 | 5591 | 4709 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 386 | 475 | 89 |
| fVar12 | (register, 0x5000, 4) | ? | — | 409 | 425 | 16 |
| fVar12 | (register, 0x5000, 4) | ? | — | 459 | 475 | 16 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1030 | 1035 | 5 |
| fVar12 | (register, 0x5000, 4) | ? | — | 770 | 771 | 1 |
| fVar12 | (register, 0x5000, 4) | ? | — | 859 | 860 | 1 |
| auVar13 | (register, 0x5000, 16) | ? | — | 2557 | 7339 | 4782 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2432 | 7265 | 4833 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 494 | 2432 | 1938 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 2434 | 7307 | 4873 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 891 | 2434 | 1543 |
| pcVar6 | (register, 0x40a8, 8) | ? | — | 332 | 2432 | 2100 |
| pcVar6 | (register, 0x40b0, 8) | ? | — | 680 | 2434 | 1754 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 680 | 870 | 190 |
| pcVar7 | (register, 0x40c0, 8) | ? | — | 374 | 404 | 30 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 136 | 1282 | 1146 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 135 | 1282 | 1147 |
| uVar8 | (register, 0x40d0, 4) | ? | — | 135 | 2440 | 2305 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 887 | 2450 | 1563 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 2442 | 7329 | 4887 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 887 | 2450 | 1563 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 2440 | 2452 | 12 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 136 | 2451 | 2315 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 96 | 2452 | 2356 |
| uVar9 | (register, 0x40d0, 8) | ? | — | 1067 | 2452 | 1385 |
| sVar4 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 332 | 336 | 4 |
| sVar4 | (register, 0x4000, 8) | ? | — | 392 | 393 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 442 | 443 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 686 | 687 | 1 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 404 | 409 | 5 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 454 | 459 | 5 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 1057 | 1065 | 8 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 781 | 789 | 8 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 870 | 878 | 8 |
| alpha | (register, 0x4020, 1) | ? | — | 234 | 2212 | 1978 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 591 | 2213 | 1622 |
| __s | (unique, 0x23700, 8) | ? | — | 71 | 7297 | 7226 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 58 | 7153 | 7095 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 90 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 120 | 126 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 692 | 693 | 1 |
| iVar2 | (register, 0x40d0, 4) | ? | — | 137 | 2442 | 2305 |
| iVar3 | (register, 0x4000, 4) | ? | — | 341 | 347 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 398 | 399 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 448 | 449 | 1 |
| fVar18 | (register, 0x5120, 4) | ? | — | 190 | 535 | 345 |
| fVar19 | (register, 0x5120, 4) | ? | — | 1040 | 1054 | 14 |
| fVar19 | (register, 0x5120, 4) | ? | — | 764 | 778 | 14 |
| fVar19 | (register, 0x5120, 4) | ? | — | 853 | 867 | 14 |
| fVar20 | (register, 0x5180, 4) | ? | — | 189 | 563 | 374 |
| auVar14 | (register, 0x5000, 16) | ? | — | 2561 | 7341 | 4780 |
| auVar15 | (register, 0x5000, 16) | ? | — | 2563 | 7342 | 4779 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1046 | 1047 | 1 |
| fVar16 | (register, 0x5100, 4) | ? | — | 763 | 789 | 26 |
| fVar16 | (register, 0x5100, 4) | ? | — | 852 | 878 | 26 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3876 | 3878 | 2 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3848 | 3877 | 29 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3870 | 7328 | 3458 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3847 | 3878 | 31 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3868 | 7326 | 3458 |
| uVar17 | (register, 0x5100, 8) | ? | — | 3866 | 7324 | 3458 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 558 | 5728 | 5170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5728 | 5729 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5729 | 5730 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5730 | 5731 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5731 | 5732 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5732 | 5733 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5733 | 5757 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5734 | 5757 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5741 | 5742 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5742 | 5743 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 752 | 5744 | 4992 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5744 | 5745 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5745 | 5746 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5746 | 5747 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5747 | 5748 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5748 | 5749 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 841 | 5750 | 4909 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5750 | 5751 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5751 | 5752 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5752 | 5753 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5753 | 5753 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5735 | 5757 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5735 | 5736 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5736 | 5737 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1030 | 5738 | 4708 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5738 | 5739 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5739 | 5740 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5740 | 5740 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x40d8, 8) | 0x47e988 | INT_SUB@0x47ea60 |
| fVar11 | (register, 0x5000, 4) | 0x47e9b0 | FLOAT_MULT@0x47e9c8 |
| fVar11 | (register, 0x51a0, 4) | 0x47eaa0 | FLOAT_ADD@0x47eaa8, COPY@0x47ead0, FLOAT_ADD@0x47ec94 |
| pcVar6 | (register, 0x40a8, 8) | 0x47e988 | CALL@0x47e98c, CALL@0x47e9a0, PTRADD@0x47e9b8, CALL@0x47ea18, CALL@0x47ea28, CALL@0x47e... |
| pcVar6 | (register, 0x40b0, 8) | 0x47eaa0 | PTRADD@0x47eb34, CALL@0x47ec84, CALL@0x47ebac, PTRADD@0x47ec9c |
| uVar8 | (unique, 0x34700, 4) | 0x47e894 | INT_ZEXT@0x47e894 |
| uVar9 | (register, 0x40d0, 8) | 0x47eaa0 | INT_SUB@0x47ec98 |
| uVar9 | (register, 0x40d0, 8) | 0x47e898 | SUBPIECE@0x47e898, COPY@0x47e984, MULTIEQUAL@0x47eaa0 |
| uVar9 | (register, 0x40d0, 8) | 0x47e870 | SUBPIECE@0x47e894, MULTIEQUAL@0x47e898 |
| uVar17 | (register, 0x5100, 8) | 0x47ea60 | MULTIEQUAL@0x47e988 |
| uVar17 | (register, 0x5100, 8) | 0x47ea14 | SUBPIECE@0x47ea54, MULTIEQUAL@0x47ea60, MULTIEQUAL@0x47ea60, MULTIEQUAL@0x47ea60 |
| uVar17 | (register, 0x5100, 8) | 0x47e988 | SUBPIECE@0x47ea08, MULTIEQUAL@0x47ea14, MULTIEQUAL@0x47ea14, MULTIEQUAL@0x47ea14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x47ec30 | INDIRECT@0x47ec34 |

### SSA Def-Use Graph

Nodes: 101 | Edges: 264

## Decompiler AST

Nodes: 947 | Edges: 946

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e804 | — |
| block_1 | BlockNode | B1 | 0x47e840 | — |
| block_2 | BlockNode | B2 | 0x47e86c | — |
| block_3 | BlockNode | B3 | 0x47e850 | — |
| block_4 | BlockNode | B4 | 0x47e870 | — |
| block_5 | BlockNode | B5 | 0x47e880 | — |
| block_6 | BlockNode | B6 | 0x47e894 | — |
| block_7 | BlockNode | B7 | 0x47e894 | — |
| block_8 | BlockNode | B8 | 0x47e898 | — |
| block_9 | BlockNode | B9 | 0x47e89c | — |
| block_10 | BlockNode | B10 | 0x47e960 | — |
| block_11 | BlockNode | B11 | 0x47e988 | — |
| block_12 | BlockNode | B12 | 0x47e998 | — |
| block_13 | BlockNode | B13 | 0x47e9b0 | — |
| block_14 | BlockNode | B14 | 0x47e9d4 | — |
| block_15 | BlockNode | B15 | 0x47e9e4 | — |
| block_16 | BlockNode | B16 | 0x47ea04 | — |
| block_17 | BlockNode | B17 | 0x47ea14 | — |
| block_18 | BlockNode | B18 | 0x47ea20 | — |
| block_19 | BlockNode | B19 | 0x47ea30 | — |
| block_20 | BlockNode | B20 | 0x47ea50 | — |
| block_21 | BlockNode | B21 | 0x47ea60 | — |
| block_22 | BlockNode | B22 | 0x47ea6c | — |
| block_23 | BlockNode | B23 | 0x47ea74 | — |
| block_24 | BlockNode | B24 | 0x47eaa0 | — |
| block_25 | BlockNode | B25 | 0x47eb44 | — |
| block_26 | BlockNode | B26 | 0x47ec30 | — |
| block_27 | BlockNode | B27 | 0x47eb54 | — |
| block_28 | BlockNode | B28 | 0x47ec94 | — |
| block_29 | BlockNode | B29 | 0x47eca4 | — |
| stmt_0 | StmtNode | assignment | 0x47e830 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x47e838 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47e838 | 2 |
| expr_5 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47e838 | 3 |
| expr_7 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000328, 8), (const, 0x55, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47e838 | 4 |
| expr_9 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47e838 | 5 |
| expr_11 | ExprNode | (unique, 0x10000520, 8) (unique, 0x100004e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e838 | 6 |
| expr_13 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47e838 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000558, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47e838 | 8 |
| expr_17 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000530, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47e83c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x47e83c | 10 |
| expr_21 | ExprNode | None (ram, 0x47eca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x47e840 | 11 |
| expr_23 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47e840 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000338, 8), (const, 0xa4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x47e848 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47e848 | 14 |
| expr_29 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47e84c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x47e84c | 16 |
| expr_33 | ExprNode | None (ram, 0x47e86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x47e85c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_36 | StmtNode | assignment | 0x47e85c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47e85c | 19 |
| expr_39 | ExprNode | (unique, 0x100002a0, 8) (const, 0x85ce47, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47e860 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e864 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 8) (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x47e868 | 22 |
| expr_45 | ExprNode | None (ram, 0x47e870, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47e86c | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e870 | 24 |
| expr_49 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47e870 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47e870 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x47e878 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47e878 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47e87c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x47e87c | 30 |
| expr_61 | ExprNode | None (ram, 0x47e898, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x47e88c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_64 | StmtNode | assignment | 0x47e88c | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47e88c | 33 |
| expr_67 | ExprNode | (unique, 0x100002b0, 8) (const, 0x85ce47, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47e890 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x47e894 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x47e894 | 36 |
| expr_73 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47e894 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (unique, 0x34700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47e894 | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (unique, 0x34700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47e894 | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47e898 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x47e898 | 41 |
| expr_83 | ExprNode | None (ram, 0x47eca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x47e898 | 42 |
| expr_85 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47e898 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47e898 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_90 | StmtNode | load | 0x47e89c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x47e89c | 46 |
| expr_93 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47e89c | 47 |
| expr_95 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000350, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47e89c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000480, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x47e8a0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47e8a0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47e8a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000360, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x47e8a0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000490, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47e8b0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47e8b8 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (unique, 0x1000027a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47e8b8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x47e8bc | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47e8c8 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47e8c8 | 58 |
| expr_117 | ExprNode | (register, 0x5180, 4) (unique, 0x176400, 4), (const, 0xbf000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47e8cc | 59 |
| expr_119 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x47e8d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x47e8d0 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc4, 4) | — | — |
| stmt_124 | StmtNode | call | 0x47e8d8 | 62 |
| expr_125 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x47e8d8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc7, 4) | — | — |
| stmt_128 | StmtNode | call | 0x47e8e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x47e8e0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xca, 4) | — | — |
| stmt_132 | StmtNode | call | 0x47e8e8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x47e8e8 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47e8ec | 68 |
| expr_137 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x47e8f0 | 69 |
| expr_139 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47e8f0 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000560, 16) | — | — |
| stmt_142 | StmtNode | assignment | 0x47e8f0 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47e8f0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000560, 16) (register, 0x5000, 16) | — | — |
| stmt_146 | StmtNode | call | 0x47e8f8 | 73 |
| expr_147 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x47e8f8 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47e8fc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x437f0000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47e900 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47e904 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x47e918 | 78 |
| expr_157 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_158 | StmtNode | assignment | 0x47e918 | 79 |
| expr_159 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47e918 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xea, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47e91c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (unique, 0x1000021d, 4), (const, 0xffffffb8, 4) | — | — |
| stmt_164 | StmtNode | call | 0x47e920 | 82 |
| expr_165 | ExprNode | None (ram, 0x32c8a0, 8), (unique, 0x10000570, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x47e920 | 83 |
| expr_167 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47e920 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47e920 | 85 |
| expr_171 | ExprNode | (unique, 0x10000570, 4) (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47e930 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47e930 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 16) (unique, 0x10000574, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x47e930 | 88 |
| expr_177 | ExprNode | (unique, 0x10000574, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x47e934 | 89 |
| expr_179 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47e934 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000578, 16) | — | — |
| stmt_182 | StmtNode | assignment | 0x47e934 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47e934 | 92 |
| expr_185 | ExprNode | (unique, 0x10000578, 16) (register, 0x5000, 16) | — | — |
| stmt_186 | StmtNode | assignment | 0x47e93c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47e93c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 16) (unique, 0x10000588, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47e93c | 95 |
| expr_191 | ExprNode | (unique, 0x10000588, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | call | 0x47e940 | 96 |
| expr_193 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47e940 | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000058c, 16) | — | — |
| stmt_196 | StmtNode | assignment | 0x47e940 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47e940 | 99 |
| expr_199 | ExprNode | (unique, 0x1000058c, 16) (register, 0x5000, 16) | — | — |
| stmt_200 | StmtNode | assignment | 0x47e94c | 100 |
| expr_201 | ExprNode | (register, 0x5100, 4) (register, 0x5180, 4), (const, 0x3d051eb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47e94c | 101 |
| expr_203 | ExprNode | (register, 0x5100, 8) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47e950 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47e950 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47e950 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_210 | StmtNode | call | 0x47e954 | 105 |
| expr_211 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47e954 | 106 |
| expr_213 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000059c, 16) | — | — |
| stmt_214 | StmtNode | assignment | 0x47e954 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47e954 | 108 |
| expr_217 | ExprNode | (unique, 0x1000059c, 16) (register, 0x5000, 16) | — | — |
| stmt_218 | StmtNode | assignment | 0x47e95c | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x47e95c | 110 |
| expr_221 | ExprNode | None (ram, 0x47eca4, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x47e968 | 111 |
| expr_223 | ExprNode | (register, 0x51a0, 4) (const, 0x3f666666, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47e978 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47e984 | 113 |
| expr_227 | ExprNode | (unique, 0x10000548, 8) (register, 0x40d0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47e988 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47e988 | 115 |
| expr_231 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000548, 8), (register, 0x40d8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47e988 | 116 |
| expr_233 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47e988 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_236 | StmtNode | call | 0x47e98c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47e98c | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47e994 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x47e994 | 121 |
| expr_243 | ExprNode | None (ram, 0x47e9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x47e994 | 122 |
| expr_245 | ExprNode | (unique, 0x10000550, 4) (register, 0x51a0, 4) | — | — |
| stmt_246 | StmtNode | call | 0x47e9a0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x47e9a0 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x155, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47e9a0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c0, 8) (const, 0x85ce47, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47e9a4 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47e9a8 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x47e9ac | 128 |
| expr_257 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x47e9ac | 129 |
| expr_259 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000290, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_260 | StmtNode | load | 0x47e9ac | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005ac, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47e9ac | 131 |
| expr_263 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0x83e200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x47e9ac | 132 |
| expr_265 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_266 | StmtNode | load | 0x47e9b0 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x47e9b0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x10000550, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47e9b0 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47e9b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x47e9b0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000380, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47e9b0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a0, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x47e9b4 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47e9b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47e9b4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x47e9b4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000390, 8), (const, 0x2c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x47e9b8 | 143 |
| expr_287 | ExprNode | (register, 0x40c0, 8) (register, 0x40a8, 8), (const, 0xffffffffffffff80, 8), ... | — | — |
| stmt_288 | StmtNode | assignment | 0x47e9c0 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47e9c4 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47e9c8 | 146 |
| expr_293 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | call | 0x47e9cc | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x47e9cc | 148 |
| expr_297 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x188, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47e9d0 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x47e9d0 | 150 |
| expr_301 | ExprNode | None (ram, 0x47ea14, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | call | 0x47e9dc | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40c0, 8), (unique, 0x1... | — | — |
| stmt_304 | StmtNode | assignment | 0x47e9dc | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47e9dc | 153 |
| expr_307 | ExprNode | (unique, 0x100002d0, 8) (const, 0x85ce47, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x47e9e0 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x47e9e0 | 155 |
| expr_311 | ExprNode | None (ram, 0x47ea14, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | call | 0x47e9ec | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100002f8, 8), (register,... | — | — |
| stmt_314 | StmtNode | assignment | 0x47e9ec | 157 |
| expr_315 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x194, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47e9ec | 158 |
| expr_317 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_318 | StmtNode | call | 0x47e9f8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_320 | StmtNode | assignment | 0x47e9f8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x199, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47ea00 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x47ea00 | 162 |
| expr_325 | ExprNode | None (ram, 0x47ea14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x47ea04 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x47ea08 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47ea08 | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47ea08 | 166 |
| expr_333 | ExprNode | (register, 0x5100, 8) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47ea0c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47ea0c | 168 |
| expr_337 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47ea0c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_340 | StmtNode | call | 0x47ea10 | 170 |
| expr_341 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x47ea10 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100005b4, 16) | — | — |
| stmt_344 | StmtNode | assignment | 0x47ea10 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x47ea10 | 173 |
| expr_347 | ExprNode | (unique, 0x100005b4, 16) (register, 0x5000, 16) | — | — |
| stmt_348 | StmtNode | assignment | 0x47ea14 | 174 |
| expr_349 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x47ea14 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_352 | StmtNode | call | 0x47ea18 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47ea18 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ba, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47ea1c | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x47ea1c | 179 |
| expr_359 | ExprNode | None (ram, 0x47ea60, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | call | 0x47ea28 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x47ea28 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47ea28 | 182 |
| expr_365 | ExprNode | (unique, 0x100002e0, 8) (const, 0x85ce47, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x47ea2c | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x47ea2c | 184 |
| expr_369 | ExprNode | None (ram, 0x47ea60, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | call | 0x47ea38 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000300, 8), (register,... | — | — |
| stmt_372 | StmtNode | assignment | 0x47ea38 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47ea38 | 187 |
| expr_375 | ExprNode | (unique, 0x10000300, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_376 | StmtNode | call | 0x47ea44 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_378 | StmtNode | assignment | 0x47ea44 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47ea4c | 190 |
| expr_381 | ExprNode | (unique, 0x2b00, 1) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x47ea4c | 191 |
| expr_383 | ExprNode | None (ram, 0x47ea60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x47ea50 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47ea54 | 193 |
| expr_387 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47ea54 | 194 |
| expr_389 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47ea54 | 195 |
| expr_391 | ExprNode | (register, 0x5100, 8) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x47ea58 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47ea58 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47ea58 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_398 | StmtNode | call | 0x47ea5c | 199 |
| expr_399 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47ea5c | 200 |
| expr_401 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100005c4, 16) | — | — |
| stmt_402 | StmtNode | assignment | 0x47ea5c | 201 |
| expr_403 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47ea5c | 202 |
| expr_405 | ExprNode | (unique, 0x100005c4, 16) (register, 0x5000, 16) | — | — |
| stmt_406 | StmtNode | assignment | 0x47ea60 | 203 |
| expr_407 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47ea60 | 204 |
| expr_409 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_410 | StmtNode | assignment | 0x47ea60 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x47ea64 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10c, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47ea68 | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x47ea68 | 208 |
| expr_417 | ExprNode | None (ram, 0x47e988, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x47ea70 | 209 |
| expr_419 | ExprNode | (unique, 0x2400, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x47ea70 | 210 |
| expr_421 | ExprNode | None (ram, 0x47eca4, 1), (unique, 0x2400, 1) | — | — |
| stmt_422 | StmtNode | load | 0x47ea7c | 211 |
| expr_423 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x47ea7c | 212 |
| expr_425 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x47ea7c | 213 |
| expr_427 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100003a8, 8), (const, 0x2c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x47ea7c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b8, 8), (const, 0xc, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x47ea90 | 215 |
| expr_431 | ExprNode | (unique, 0x170900, 4) (register, 0x5120, 4), (const, 0x43000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47ea90 | 216 |
| expr_433 | ExprNode | (register, 0x40a8, 4) (unique, 0x170900, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47ea94 | 217 |
| expr_435 | ExprNode | (register, 0x51c0, 4) (register, 0x5180, 4), (const, 0x3f800000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47ea98 | 218 |
| expr_437 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47ea98 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (const, 0xa4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x47eaa0 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x47eaa0 | 221 |
| expr_443 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x47eaa0 | 222 |
| expr_445 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x47eaa0 | 223 |
| expr_447 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47eaa0 | 224 |
| expr_449 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47eaa0 | 225 |
| expr_451 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x47eaa0 | 226 |
| expr_453 | ExprNode | (unique, 0x100003d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x47eaa0 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c8, 8), (const, 0x2c, 8) | — | — |
| stmt_456 | StmtNode | load | 0x47eaa4 | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x47eaa4 | 229 |
| expr_459 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x47eaa4 | 230 |
| expr_461 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100003e0, 8), (const, 0x2c, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x47eaa4 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47eaa8 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x51a0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x47eaac | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_468 | StmtNode | call | 0x47ead0 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x47e838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x47e838 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47e838 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x55, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000328, 8), (const, 0x55, 8) | inferred |
| 4 | 0x47e838 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47e838 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47e838 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47e838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000558, 8), (const, 0x3, 8) | inferred |
| 8 | 0x47e838 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 4)) | (unique, 0x10000558, 8) | (unique, 0x10000530, 8), (const, 0x0, 4) | inferred |
| 9 | 0x47e83c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x47e83c | if ((unique, 0x31500, 1)) goto (ram, 0x47eca4, 1) |  | (ram, 0x47eca4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x47e840 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x47e840 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000338, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000338, 8), (const, 0xa4, 8) | inferred |
| 13 | 0x47e848 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x47e848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47, 4) | inferred |
| 15 | 0x47e84c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47e84c | if ((unique, 0x31600, 1)) goto (ram, 0x47e86c, 1) |  | (ram, 0x47e86c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x47e85c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100002a0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002a0, 8) | inferred |
| 18 | 0x47e85c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 19 | 0x47e85c | (unique, 0x100002a0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002a0, 8) | (const, 0x85ce47, 8) | inferred |
| 20 | 0x47e860 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x47e864 | (register, 0x40d0, 8) = int_zext((register, 0x108, 1)) | (register, 0x40d0, 8) | (register, 0x108, 1) | inferred |
| 22 | 0x47e868 | branch((ram, 0x47e870, 1)) |  | (ram, 0x47e870, 1) | inferred |
| 23 | 0x47e86c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x47e870 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 25 | 0x47e870 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 26 | 0x47e870 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 27 | 0x47e878 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x47e878 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 29 | 0x47e87c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47e87c | if ((unique, 0x31600, 1)) goto (ram, 0x47e898, 1) |  | (ram, 0x47e898, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x47e88c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100002b0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002b0, 8) | inferred |
| 32 | 0x47e88c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x78, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x78, 4) | inferred |
| 33 | 0x47e88c | (unique, 0x100002b0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002b0, 8) | (const, 0x85ce47, 8) | inferred |
| 34 | 0x47e890 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x47e894 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x47e894 | (unique, 0x34700, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 37 | 0x47e894 | (register, 0x40d0, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x40d0, 8) | (unique, 0x34700, 4) | inferred |
| 38 | 0x47e894 | (unique, 0x34700, 4) = phi((register, 0x40d0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (unique, 0x34700, 4) | inferred |
| 39 | 0x47e894 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x47e898 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 41 | 0x47e898 | if ((unique, 0x31500, 1)) goto (ram, 0x47eca4, 1) |  | (ram, 0x47eca4, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x47e898 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 43 | 0x47e898 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 44 | 0x47e898 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 45 | 0x47e89c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x47e89c | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x47e89c | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x2c, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000350, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x47e89c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000480, 8), (const, 0x4, 8) | inferred |
| 49 | 0x47e8a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x47e8a0 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x47e8a0 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x2c, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000360, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x47e8a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0xc, 8) | inferred |
| 53 | 0x47e8b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x47e8b8 | (register, 0x5040, 4) = int2float((unique, 0x1000027a, 4)) | (register, 0x5040, 4) | (unique, 0x1000027a, 4) | inferred |
| 55 | 0x47e8b8 | (unique, 0x1000027a, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000027a, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x47e8bc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x47e8c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 58 | 0x47e8c8 | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 59 | 0x47e8cc | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 60 | 0x47e8d0 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 61 | 0x47e8d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc4, 4) | inferred |
| 62 | 0x47e8d8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 63 | 0x47e8d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc7, 4) | inferred |
| 64 | 0x47e8e0 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 65 | 0x47e8e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xca, 4) | inferred |
| 66 | 0x47e8e8 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 67 | 0x47e8e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcd, 4) | inferred |
| 68 | 0x47e8ec | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 69 | 0x47e8f0 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 70 | 0x47e8f0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000560, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000560, 16) | inferred |
| 71 | 0x47e8f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 72 | 0x47e8f0 | (unique, 0x10000560, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000560, 16) | (register, 0x5000, 16) | inferred |
| 73 | 0x47e8f8 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 74 | 0x47e8f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd9, 4) | inferred |
| 75 | 0x47e8fc | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x437f0000, 4) | inferred |
| 76 | 0x47e900 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x47e904 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 78 | 0x47e918 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 79 | 0x47e918 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 80 | 0x47e918 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xea, 4) | inferred |
| 81 | 0x47e91c | (register, 0x4000, 4) = (unique, 0x1000021d, 4) + (const, 0xffffffb8, 4) | (register, 0x4000, 4) | (unique, 0x1000021d, 4), (const, 0xffffffb8, 4) | exact |
| 82 | 0x47e920 | (ram, 0x32c8a0, 8)((unique, 0x10000570, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x10000570, 4) | inferred |
| 83 | 0x47e920 | (unique, 0x1000021d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 84 | 0x47e920 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 85 | 0x47e920 | (unique, 0x10000570, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000570, 4) | (register, 0x4000, 4) | inferred |
| 86 | 0x47e930 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 87 | 0x47e930 | (register, 0x5000, 16) = int_zext((unique, 0x10000574, 4)) | (register, 0x5000, 16) | (unique, 0x10000574, 4) | inferred |
| 88 | 0x47e930 | (unique, 0x10000574, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000574, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x47e934 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 90 | 0x47e934 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000578, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000578, 16) | inferred |
| 91 | 0x47e934 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfd, 4) | inferred |
| 92 | 0x47e934 | (unique, 0x10000578, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000578, 16) | (register, 0x5000, 16) | inferred |
| 93 | 0x47e93c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 94 | 0x47e93c | (register, 0x5000, 16) = int_zext((unique, 0x10000588, 4)) | (register, 0x5000, 16) | (unique, 0x10000588, 4) | inferred |
| 95 | 0x47e93c | (unique, 0x10000588, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000588, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x47e940 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 97 | 0x47e940 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000058c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000058c, 16) | inferred |
| 98 | 0x47e940 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 99 | 0x47e940 | (unique, 0x1000058c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000058c, 16) | (register, 0x5000, 16) | inferred |
| 100 | 0x47e94c | (register, 0x5100, 4) = float_mult((register, 0x5180, 4), (const, 0x3d051eb8, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (const, 0x3d051eb8, 4) | inferred |
| 101 | 0x47e94c | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 102 | 0x47e950 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 103 | 0x47e950 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x47e950 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 105 | 0x47e954 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 106 | 0x47e954 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000059c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000059c, 16) | inferred |
| 107 | 0x47e954 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 108 | 0x47e954 | (unique, 0x1000059c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000059c, 16) | (register, 0x5000, 16) | inferred |
| 109 | 0x47e95c | (unique, 0x2400, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 110 | 0x47e95c | if ((unique, 0x2400, 1)) goto (ram, 0x47eca4, 1) |  | (ram, 0x47eca4, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x47e968 | (register, 0x51a0, 4) = copy((const, 0x3f666666, 4)) | (register, 0x51a0, 4) | (const, 0x3f666666, 4) | inferred |
| 112 | 0x47e978 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 113 | 0x47e984 | (unique, 0x10000548, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000548, 8) | (register, 0x40d0, 8) | inferred |
| 114 | 0x47e988 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x47e988 | (register, 0x40d8, 8) = phi((unique, 0x10000548, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000548, 8), (register, 0x40d8, 8) | inferred |
| 116 | 0x47e988 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 117 | 0x47e988 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 118 | 0x47e98c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a8, 8) | inferred |
| 119 | 0x47e98c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14c, 4) | inferred |
| 120 | 0x47e994 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x47e994 | if ((unique, 0x31600, 1)) goto (ram, 0x47e9b0, 1) |  | (ram, 0x47e9b0, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x47e994 | (unique, 0x10000550, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000550, 4) | (register, 0x51a0, 4) | inferred |
| 123 | 0x47e9a0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (unique, 0x100002c0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x100002c0, 8) | inferred |
| 124 | 0x47e9a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 125 | 0x47e9a0 | (unique, 0x100002c0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002c0, 8) | (const, 0x85ce47, 8) | inferred |
| 126 | 0x47e9a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 127 | 0x47e9a8 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 128 | 0x47e9ac | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 129 | 0x47e9ac | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000290, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000290, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 130 | 0x47e9ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ac, 8) | exact |
| 131 | 0x47e9ac | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0x83e200, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0x83e200, 8) | inferred |
| 132 | 0x47e9ac | (unique, 0x100005ac, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100005ac, 8) | (unique, 0x1a5600, 8) | inferred |
| 133 | 0x47e9b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x47e9b0 | (register, 0x5000, 4) = phi((unique, 0x10000550, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000550, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x47e9b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x47e9b0 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x47e9b0 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x2c, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000380, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x47e9b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x8, 8) | inferred |
| 139 | 0x47e9b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 140 | 0x47e9b4 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x47e9b4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x47e9b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x2c, 8) | inferred |
| 143 | 0x47e9b8 | (register, 0x40c0, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffff80, 8), (const, 0x1, 8) | inferred |
| 144 | 0x47e9c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x47e9c4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 146 | 0x47e9c8 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x47e9cc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40c0, 8) | inferred |
| 148 | 0x47e9cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x188, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x188, 4) | inferred |
| 149 | 0x47e9d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x47e9d0 | if ((unique, 0x31600, 1)) goto (ram, 0x47ea14, 1) |  | (ram, 0x47ea14, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x47e9dc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40c0, 8), (unique, 0x100002d0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40c0, 8), (unique, 0x100002d0, 8) | inferred |
| 152 | 0x47e9dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18e, 4) | inferred |
| 153 | 0x47e9dc | (unique, 0x100002d0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002d0, 8) | (const, 0x85ce47, 8) | inferred |
| 154 | 0x47e9e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 155 | 0x47e9e0 | if ((unique, 0x31500, 1)) goto (ram, 0x47ea14, 1) |  | (ram, 0x47ea14, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x47e9ec | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100002f8, 8), (register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100002f8, 8), (register, 0x40c0, 8) | inferred |
| 157 | 0x47e9ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x194, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x194, 4) | inferred |
| 158 | 0x47e9ec | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 159 | 0x47e9f8 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 160 | 0x47e9f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x199, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x199, 4) | inferred |
| 161 | 0x47ea00 | (unique, 0x2b00, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x47ea00 | if ((unique, 0x2b00, 1)) goto (ram, 0x47ea14, 1) |  | (ram, 0x47ea14, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x47ea04 | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x47ea08 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x47ea08 | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 166 | 0x47ea08 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 167 | 0x47ea0c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 168 | 0x47ea0c | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x47ea0c | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 170 | 0x47ea10 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 171 | 0x47ea10 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005b4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005b4, 16) | inferred |
| 172 | 0x47ea10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b7, 4) | inferred |
| 173 | 0x47ea10 | (unique, 0x100005b4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005b4, 16) | (register, 0x5000, 16) | inferred |
| 174 | 0x47ea14 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)... | inferred |
| 175 | 0x47ea14 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 176 | 0x47ea18 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a8, 8) | inferred |
| 177 | 0x47ea18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ba, 4) | inferred |
| 178 | 0x47ea1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x47ea1c | if ((unique, 0x31600, 1)) goto (ram, 0x47ea60, 1) |  | (ram, 0x47ea60, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x47ea28 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (unique, 0x100002e0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (unique, 0x100002e0, 8) | inferred |
| 181 | 0x47ea28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c0, 4) | inferred |
| 182 | 0x47ea28 | (unique, 0x100002e0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002e0, 8) | (const, 0x85ce47, 8) | inferred |
| 183 | 0x47ea2c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 184 | 0x47ea2c | if ((unique, 0x31500, 1)) goto (ram, 0x47ea60, 1) |  | (ram, 0x47ea60, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x47ea38 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000300, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000300, 8), (register, 0x40a8, 8) | inferred |
| 186 | 0x47ea38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c6, 4) | inferred |
| 187 | 0x47ea38 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 188 | 0x47ea44 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 189 | 0x47ea44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cb, 4) | inferred |
| 190 | 0x47ea4c | (unique, 0x2b00, 1) = float_less((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x47ea4c | if ((unique, 0x2b00, 1)) goto (ram, 0x47ea60, 1) |  | (ram, 0x47ea60, 1), (unique, 0x2b00, 1) | inferred |
| 192 | 0x47ea50 | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x47ea54 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x47ea54 | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 195 | 0x47ea54 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 196 | 0x47ea58 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 197 | 0x47ea58 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x47ea58 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 199 | 0x47ea5c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 200 | 0x47ea5c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005c4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005c4, 16) | inferred |
| 201 | 0x47ea5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e9, 4) | inferred |
| 202 | 0x47ea5c | (unique, 0x100005c4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005c4, 16) | (register, 0x5000, 16) | inferred |
| 203 | 0x47ea60 | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 204 | 0x47ea60 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)... | inferred |
| 205 | 0x47ea60 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 206 | 0x47ea64 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x10c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10c, 8), (const, 0x1, 8) | inferred |
| 207 | 0x47ea68 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 208 | 0x47ea68 | if ((unique, 0x31400, 1)) goto (ram, 0x47e988, 1) |  | (ram, 0x47e988, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x47ea70 | (unique, 0x2400, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 210 | 0x47ea70 | if ((unique, 0x2400, 1)) goto (ram, 0x47eca4, 1) |  | (ram, 0x47eca4, 1), (unique, 0x2400, 1) | inferred |
| 211 | 0x47ea7c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x47ea7c | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x47ea7c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x2c, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100003a8, 8), (const, 0x2c, 8) | inferred |
| 214 | 0x47ea7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (const, 0xc, 8) | inferred |
| 215 | 0x47ea90 | (unique, 0x170900, 4) = float_mult((register, 0x5120, 4), (const, 0x43000000, 4)) | (unique, 0x170900, 4) | (register, 0x5120, 4), (const, 0x43000000, 4) | inferred |
| 216 | 0x47ea90 | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 217 | 0x47ea94 | (register, 0x51c0, 4) = float_add((register, 0x5180, 4), (const, 0x3f800000, 4)) | (register, 0x51c0, 4) | (register, 0x5180, 4), (const, 0x3f800000, 4) | inferred |
| 218 | 0x47ea98 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x47ea98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (const, 0xa4, 8) | inferred |
| 220 | 0x47eaa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 221 | 0x47eaa0 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x47eaa0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 223 | 0x47eaa0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 224 | 0x47eaa0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 225 | 0x47eaa0 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x47eaa0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x47eaa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x2c, 8) | inferred |
| 228 | 0x47eaa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x47eaa4 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x47eaa4 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x2c, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100003e0, 8), (const, 0x2c, 8) | inferred |
| 231 | 0x47eaa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 232 | 0x47eaa8 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 233 | 0x47eaac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 234 | 0x47ead0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 235 | 0x47ead0 | (register, 0x4020, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 236 | 0x47ead0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x24f, 4) | inferred |
| 237 | 0x47ead0 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x24f, 4) | inferred |
| 238 | 0x47ead0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x24f, 4) | inferred |
| 239 | 0x47ead0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000554, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000554, 4), (const, 0x24f, 4) | inferred |
| 240 | 0x47ead0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24f, 4) | inferred |
| 241 | 0x47ead0 | (unique, 0x10000554, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000554, 4) | (register, 0x51a0, 4) | inferred |
| 242 | 0x47ead4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 243 | 0x47eae8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 244 | 0x47eae8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x25f, 4) | inferred |
| 245 | 0x47eae8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x25f, 4) | inferred |
| 246 | 0x47eae8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x25f, 4) | inferred |
| 247 | 0x47eae8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x25f, 4) | inferred |
| 248 | 0x47eae8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25f, 4) | inferred |
| 249 | 0x47eaec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 250 | 0x47eb00 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 251 | 0x47eb00 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x26f, 4) | inferred |
| 252 | 0x47eb00 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x26f, 4) | inferred |
| 253 | 0x47eb00 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x26f, 4) | inferred |
| 254 | 0x47eb00 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x26f, 4) | inferred |
| 255 | 0x47eb00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26f, 4) | inferred |
| 256 | 0x47eb04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 257 | 0x47eb18 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 258 | 0x47eb18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x27f, 4) | inferred |
| 259 | 0x47eb18 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x27f, 4) | inferred |
| 260 | 0x47eb18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x27f, 4) | inferred |
| 261 | 0x47eb18 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x27f, 4) | inferred |
| 262 | 0x47eb18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27f, 4) | inferred |
| 263 | 0x47eb1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 264 | 0x47eb20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 265 | 0x47eb24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 266 | 0x47eb28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 267 | 0x47eb2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 268 | 0x47eb30 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 269 | 0x47eb30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a4, 4) | inferred |
| 270 | 0x47eb30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a4, 4) | inferred |
| 271 | 0x47eb30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a4, 4) | inferred |
| 272 | 0x47eb30 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2a4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2a4, 4) | inferred |
| 273 | 0x47eb30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a4, 4) | inferred |
| 274 | 0x47eb34 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 275 | 0x47eb3c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 276 | 0x47eb3c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ae, 4) | inferred |
| 277 | 0x47eb3c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2ae, 4) | inferred |
| 278 | 0x47eb3c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2ae, 4) | inferred |
| 279 | 0x47eb3c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2ae, 4) | inferred |
| 280 | 0x47eb3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ae, 4) | inferred |
| 281 | 0x47eb40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x47eb40 | if ((unique, 0x31600, 1)) goto (ram, 0x47ec30, 1) |  | (ram, 0x47ec30, 1), (unique, 0x31600, 1) | inferred |
| 283 | 0x47eb4c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x100002f0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x100002f0, 8) | inferred |
| 284 | 0x47eb4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4) | inferred |
| 285 | 0x47eb4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4) | inferred |
| 286 | 0x47eb4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4) | inferred |
| 287 | 0x47eb4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2b4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2b4, 4) | inferred |
| 288 | 0x47eb4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b4, 4) | inferred |
| 289 | 0x47eb4c | (unique, 0x100002f0, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x100002f0, 8) | (const, 0x85ce47, 8) | inferred |
| 290 | 0x47eb50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 291 | 0x47eb50 | if ((unique, 0x31500, 1)) goto (ram, 0x47ec30, 1) |  | (ram, 0x47ec30, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x47eb58 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 293 | 0x47eb58 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b9, 4) | inferred |
| 294 | 0x47eb58 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b9, 4) | inferred |
| 295 | 0x47eb58 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b9, 4) | inferred |
| 296 | 0x47eb58 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2b9, 4) | inferred |
| 297 | 0x47eb58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b9, 4) | inferred |
| 298 | 0x47eb5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 299 | 0x47eb70 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 300 | 0x47eb70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4) | inferred |
| 301 | 0x47eb70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4) | inferred |
| 302 | 0x47eb70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4) | inferred |
| 303 | 0x47eb70 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2cc, 4) | inferred |
| 304 | 0x47eb70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2cc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2cc, 4) | inferred |
| 305 | 0x47eb74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 306 | 0x47eb78 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 307 | 0x47eb78 | (unique, 0x100005d8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005d8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 308 | 0x47eb78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4) | inferred |
| 309 | 0x47eb78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4) | inferred |
| 310 | 0x47eb78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d5, 4) | inferred |
| 311 | 0x47eb78 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2d5, 4) | inferred |
| 312 | 0x47eb78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d5, 4) | inferred |
| 313 | 0x47eb78 | (register, 0x4000, 4) = cast((unique, 0x100005d8, 4)) | (register, 0x4000, 4) | (unique, 0x100005d8, 4) | inferred |
| 314 | 0x47eb88 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 315 | 0x47eb8c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 316 | 0x47eb90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3cf5c28f, 4) | inferred |
| 317 | 0x47eb90 | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x47eb94 | (register, 0x5120, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 319 | 0x47eb98 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 320 | 0x47eb98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x302, 4) | inferred |
| 321 | 0x47eb98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x302, 4) | inferred |
| 322 | 0x47eb98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x302, 4) | inferred |
| 323 | 0x47eb98 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x302, 4) | inferred |
| 324 | 0x47eb98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x302, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x302, 4) | inferred |
| 325 | 0x47eb9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 326 | 0x47eba8 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 327 | 0x47eba8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x47ebac | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000308, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000308, 8), (register, 0x40b0, 8) | inferred |
| 329 | 0x47ebac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x30d, 4) | inferred |
| 330 | 0x47ebac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x30d, 4) | inferred |
| 331 | 0x47ebac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x30d, 4) | inferred |
| 332 | 0x47ebac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x30d, 4) | inferred |
| 333 | 0x47ebac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30d, 4) | inferred |
| 334 | 0x47ebac | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 335 | 0x47ebb8 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 336 | 0x47ebb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x315, 4) | inferred |
| 337 | 0x47ebb8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x315, 4) | inferred |
| 338 | 0x47ebb8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x315, 4) | inferred |
| 339 | 0x47ebb8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x315, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x315, 4) | inferred |
| 340 | 0x47ebb8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x315, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x315, 4) | inferred |
| 341 | 0x47ebc0 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 342 | 0x47ebc0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x318, 4) | inferred |
| 343 | 0x47ebc0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x318, 4) | inferred |
| 344 | 0x47ebc0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x318, 4) | inferred |
| 345 | 0x47ebc0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x318, 4) | inferred |
| 346 | 0x47ebc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x318, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x318, 4) | inferred |
| 347 | 0x47ebc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 348 | 0x47ebd8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x5d, 1), (const, 0x8e, 1), (const, 0xbe, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const,... | inferred |
| 349 | 0x47ebd8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x325, 4) | inferred |
| 350 | 0x47ebd8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x325, 4) | inferred |
| 351 | 0x47ebd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x325, 4) | inferred |
| 352 | 0x47ebd8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x325, 4) | inferred |
| 353 | 0x47ebd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x325, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x325, 4) | inferred |
| 354 | 0x47ebdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 355 | 0x47ebe0 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 356 | 0x47ebe0 | (unique, 0x100005dc, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 357 | 0x47ebe0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x32e, 4) | inferred |
| 358 | 0x47ebe0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x32e, 4) | inferred |
| 359 | 0x47ebe0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32e, 4) | inferred |
| 360 | 0x47ebe0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x32e, 4) | inferred |
| 361 | 0x47ebe0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32e, 4) | inferred |
| 362 | 0x47ebe0 | (register, 0x4000, 4) = cast((unique, 0x100005dc, 4)) | (register, 0x4000, 4) | (unique, 0x100005dc, 4) | inferred |
| 363 | 0x47ebf4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 364 | 0x47ebf8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 365 | 0x47ebfc | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3cf5c28f, 4) | inferred |
| 366 | 0x47ebfc | (register, 0x5100, 4) = float_sub((stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x190f00, 4) | inferred |
| 367 | 0x47ec00 | (register, 0x5120, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 368 | 0x47ec04 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 369 | 0x47ec04 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35b, 4) | inferred |
| 370 | 0x47ec04 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x35b, 4) | inferred |
| 371 | 0x47ec04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35b, 4) | inferred |
| 372 | 0x47ec04 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x35b, 4) | inferred |
| 373 | 0x47ec04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35b, 4) | inferred |
| 374 | 0x47ec08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 375 | 0x47ec14 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 376 | 0x47ec14 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x47ec18 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000310, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000310, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x47ec18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x366, 4) | inferred |
| 379 | 0x47ec18 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x366, 4) | inferred |
| 380 | 0x47ec18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x366, 4) | inferred |
| 381 | 0x47ec18 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x366, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x366, 4) | inferred |
| 382 | 0x47ec18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x366, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x366, 4) | inferred |
| 383 | 0x47ec18 | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 384 | 0x47ec24 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 385 | 0x47ec24 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x36e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x36e, 4) | inferred |
| 386 | 0x47ec24 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x36e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x36e, 4) | inferred |
| 387 | 0x47ec24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36e, 4) | inferred |
| 388 | 0x47ec24 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x36e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x36e, 4) | inferred |
| 389 | 0x47ec24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36e, 4) | inferred |
| 390 | 0x47ec28 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 391 | 0x47ec28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x370, 4) | inferred |
| 392 | 0x47ec28 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x370, 4) | inferred |
| 393 | 0x47ec28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x370, 4) | inferred |
| 394 | 0x47ec28 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x370, 4) | inferred |
| 395 | 0x47ec28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x370, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x370, 4) | inferred |
| 396 | 0x47ec2c | branch((ram, 0x47ec94, 1)) |  | (ram, 0x47ec94, 1) | inferred |
| 397 | 0x47ec30 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 398 | 0x47ec30 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 399 | 0x47ec30 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 400 | 0x47ec30 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 401 | 0x47ec30 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 402 | 0x47ec34 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 403 | 0x47ec34 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d5, 4) | inferred |
| 404 | 0x47ec34 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d5, 4) | inferred |
| 405 | 0x47ec34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4) | inferred |
| 406 | 0x47ec34 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3d5, 4) | inferred |
| 407 | 0x47ec34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d5, 4) | inferred |
| 408 | 0x47ec38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 409 | 0x47ec4c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x5d, 1), (const, 0x8e, 1), (const, 0xbe, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const,... | inferred |
| 410 | 0x47ec4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4) | inferred |
| 411 | 0x47ec4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4) | inferred |
| 412 | 0x47ec4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4) | inferred |
| 413 | 0x47ec4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3e2, 4) | inferred |
| 414 | 0x47ec4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e2, 4) | inferred |
| 415 | 0x47ec50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 416 | 0x47ec54 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 417 | 0x47ec54 | (unique, 0x100005d4, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 418 | 0x47ec54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3eb, 4) | inferred |
| 419 | 0x47ec54 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3eb, 4) | inferred |
| 420 | 0x47ec54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3eb, 4) | inferred |
| 421 | 0x47ec54 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3eb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3eb, 4) | inferred |
| 422 | 0x47ec54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3eb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3eb, 4) | inferred |
| 423 | 0x47ec54 | (register, 0x4000, 4) = cast((unique, 0x100005d4, 4)) | (register, 0x4000, 4) | (unique, 0x100005d4, 4) | inferred |
| 424 | 0x47ec64 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 425 | 0x47ec68 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 426 | 0x47ec6c | (register, 0x5120, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 427 | 0x47ec70 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 428 | 0x47ec70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x416, 4) | inferred |
| 429 | 0x47ec70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x416, 4) | inferred |
| 430 | 0x47ec70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x416, 4) | inferred |
| 431 | 0x47ec70 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x416, 4) | inferred |
| 432 | 0x47ec70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x416, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x416, 4) | inferred |
| 433 | 0x47ec74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 434 | 0x47ec80 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 435 | 0x47ec80 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x47ec84 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000318, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000318, 8), (register, 0x40b0, 8) | inferred |
| 437 | 0x47ec84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x421, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x421, 4) | inferred |
| 438 | 0x47ec84 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x421, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x421, 4) | inferred |
| 439 | 0x47ec84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x421, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x421, 4) | inferred |
| 440 | 0x47ec84 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x421, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x421, 4) | inferred |
| 441 | 0x47ec84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x421, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x421, 4) | inferred |
| 442 | 0x47ec84 | (unique, 0x10000318, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000318, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 443 | 0x47ec90 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 444 | 0x47ec90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x429, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x429, 4) | inferred |
| 445 | 0x47ec90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x429, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x429, 4) | inferred |
| 446 | 0x47ec90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x429, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x429, 4) | inferred |
| 447 | 0x47ec90 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x429, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x429, 4) | inferred |
| 448 | 0x47ec90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x429, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x429, 4) | inferred |
| 449 | 0x47ec94 | (register, 0x51a0, 4) = float_add((register, 0x51c0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51c0, 4), (register, 0x51a0, 4) | inferred |
| 450 | 0x47ec94 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 451 | 0x47ec98 | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x1, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 452 | 0x47ec9c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x1, 8) | inferred |
| 453 | 0x47eca0 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 454 | 0x47eca0 | if ((unique, 0x31400, 1)) goto (ram, 0x47eaa0, 1) |  | (ram, 0x47eaa0, 1), (unique, 0x31400, 1) | inferred |
| 455 | 0x47eca4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 456 | 0x47ecd0 | return  |  | (const, 0x0, 8) | inferred |
| 457 | 0x47ecd0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x47e804\n0x47e83c"]
    BB1["Block 1\n0x47e840\n0x47e84c"]
    BB2["Block 2\n0x47e86c\n0x47e86c"]
    BB3["Block 3\n0x47e850\n0x47e868"]
    BB4["Block 4\n0x47e870\n0x47e87c"]
    BB5["Block 5\n0x47e880\n0x47e894"]
    BB6["Block 6\n0x47e894\n0x47e894"]
    BB7["Block 7\n0x47e894\n0x47e894"]
    BB8["Block 8\n0x47e898\n0x47e898"]
    BB9["Block 9\n0x47e89c\n0x47e95c"]
    BB10["Block 10\n0x47e960\n0x47e984"]
    BB11["Block 11\n0x47e988\n0x47e994"]
    BB12["Block 12\n0x47e998\n0x47e9ac"]
    BB13["Block 13\n0x47e9b0\n0x47e9d0"]
    BB14["Block 14\n0x47e9d4\n0x47e9e0"]
    BB15["Block 15\n0x47e9e4\n0x47ea00"]
    BB16["Block 16\n0x47ea04\n0x47ea10"]
    BB17["Block 17\n0x47ea14\n0x47ea1c"]
    BB18["Block 18\n0x47ea20\n0x47ea2c"]
    BB19["Block 19\n0x47ea30\n0x47ea4c"]
    BB20["Block 20\n0x47ea50\n0x47ea5c"]
    BB21["Block 21\n0x47ea60\n0x47ea68"]
    BB22["Block 22\n0x47ea6c\n0x47ea70"]
    BB23["Block 23\n0x47ea74\n0x47ea9c"]
    BB24["Block 24\n0x47eaa0\n0x47eb40"]
    BB25["Block 25\n0x47eb44\n0x47eb50"]
    BB26["Block 26\n0x47ec30\n0x47ec90"]
    BB27["Block 27\n0x47eb54\n0x47ec2c"]
    BB28["Block 28\n0x47ec94\n0x47eca0"]
    BB29["Block 29\n0x47eca4\n0x47ecd0"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e804 | 0x47e83c | 0 | 2 |
| 1 | 0x47e840 | 0x47e84c | 1 | 2 |
| 2 | 0x47e86c | 0x47e86c | 1 | 1 |
| 3 | 0x47e850 | 0x47e868 | 1 | 1 |
| 4 | 0x47e870 | 0x47e87c | 2 | 2 |
| 5 | 0x47e880 | 0x47e894 | 1 | 2 |
| 6 | 0x47e894 | 0x47e894 | 1 | 1 |
| 7 | 0x47e894 | 0x47e894 | 2 | 1 |
| 8 | 0x47e898 | 0x47e898 | 2 | 2 |
| 9 | 0x47e89c | 0x47e95c | 1 | 2 |
| 10 | 0x47e960 | 0x47e984 | 1 | 1 |
| 11 | 0x47e988 | 0x47e994 | 2 | 2 |
| 12 | 0x47e998 | 0x47e9ac | 1 | 1 |
| 13 | 0x47e9b0 | 0x47e9d0 | 2 | 2 |
| 14 | 0x47e9d4 | 0x47e9e0 | 1 | 2 |
| 15 | 0x47e9e4 | 0x47ea00 | 1 | 2 |
| 16 | 0x47ea04 | 0x47ea10 | 1 | 1 |
| 17 | 0x47ea14 | 0x47ea1c | 4 | 2 |
| 18 | 0x47ea20 | 0x47ea2c | 1 | 2 |
| 19 | 0x47ea30 | 0x47ea4c | 1 | 2 |
| 20 | 0x47ea50 | 0x47ea5c | 1 | 1 |
| 21 | 0x47ea60 | 0x47ea68 | 4 | 2 |
| 22 | 0x47ea6c | 0x47ea70 | 1 | 2 |
| 23 | 0x47ea74 | 0x47ea9c | 1 | 1 |
| 24 | 0x47eaa0 | 0x47eb40 | 2 | 2 |
| 25 | 0x47eb44 | 0x47eb50 | 1 | 2 |
| 26 | 0x47ec30 | 0x47ec90 | 2 | 1 |
| 27 | 0x47eb54 | 0x47ec2c | 1 | 1 |
| 28 | 0x47ec94 | 0x47eca0 | 2 | 2 |
| 29 | 0x47eca4 | 0x47ecd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x47e804\n0x47e83f"]
    BB1["Block 1\n0x47e840\n0x47e84f"]
    BB2["Block 2\n0x47e850\n0x47e86b"]
    BB3["Block 3\n0x47e86c\n0x47e86f"]
    BB4["Block 4\n0x47e870\n0x47e87f"]
    BB5["Block 5\n0x47e880\n0x47e897"]
    BB6["Block 6\n0x47e898\n0x47e89b"]
    BB7["Block 7\n0x47e89c\n0x47e95f"]
    BB8["Block 8\n0x47e960\n0x47e987"]
    BB9["Block 9\n0x47e988\n0x47e997"]
    BB10["Block 10\n0x47e998\n0x47e9af"]
    BB11["Block 11\n0x47e9b0\n0x47e9d3"]
    BB12["Block 12\n0x47e9d4\n0x47e9e3"]
    BB13["Block 13\n0x47e9e4\n0x47ea03"]
    BB14["Block 14\n0x47ea04\n0x47ea13"]
    BB15["Block 15\n0x47ea14\n0x47ea1f"]
    BB16["Block 16\n0x47ea20\n0x47ea2f"]
    BB17["Block 17\n0x47ea30\n0x47ea4f"]
    BB18["Block 18\n0x47ea50\n0x47ea5f"]
    BB19["Block 19\n0x47ea60\n0x47ea6b"]
    BB20["Block 20\n0x47ea6c\n0x47ea73"]
    BB21["Block 21\n0x47ea74\n0x47ea9f"]
    BB22["Block 22\n0x47eaa0\n0x47eb43"]
    BB23["Block 23\n0x47eb44\n0x47eb53"]
    BB24["Block 24\n0x47eb54\n0x47ec2f"]
    BB25["Block 25\n0x47ec30\n0x47ec93"]
    BB26["Block 26\n0x47ec94\n0x47eca3"]
    BB27["Block 27\n0x47eca4\n0x47ecd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e804 | 0x47e83f | 15 |
| 1 | 0x47e840 | 0x47e84f | 4 |
| 2 | 0x47e850 | 0x47e86b | 7 |
| 3 | 0x47e86c | 0x47e86f | 1 |
| 4 | 0x47e870 | 0x47e87f | 4 |
| 5 | 0x47e880 | 0x47e897 | 6 |
| 6 | 0x47e898 | 0x47e89b | 1 |
| 7 | 0x47e89c | 0x47e95f | 49 |
| 8 | 0x47e960 | 0x47e987 | 10 |
| 9 | 0x47e988 | 0x47e997 | 4 |
| 10 | 0x47e998 | 0x47e9af | 6 |
| 11 | 0x47e9b0 | 0x47e9d3 | 9 |
| 12 | 0x47e9d4 | 0x47e9e3 | 4 |
| 13 | 0x47e9e4 | 0x47ea03 | 8 |
| 14 | 0x47ea04 | 0x47ea13 | 4 |
| 15 | 0x47ea14 | 0x47ea1f | 3 |
| 16 | 0x47ea20 | 0x47ea2f | 4 |
| 17 | 0x47ea30 | 0x47ea4f | 8 |
| 18 | 0x47ea50 | 0x47ea5f | 4 |
| 19 | 0x47ea60 | 0x47ea6b | 3 |
| 20 | 0x47ea6c | 0x47ea73 | 2 |
| 21 | 0x47ea74 | 0x47ea9f | 11 |
| 22 | 0x47eaa0 | 0x47eb43 | 41 |
| 23 | 0x47eb44 | 0x47eb53 | 4 |
| 24 | 0x47eb54 | 0x47ec2f | 55 |
| 25 | 0x47ec30 | 0x47ec93 | 25 |
| 26 | 0x47ec94 | 0x47eca3 | 4 |
| 27 | 0x47eca4 | 0x47ecd3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 24 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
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
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47e848` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47e85c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47e878` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47e88c` | No | Yes | strcasecmp |
| `SetBackground` | `CFont` | `0x31f520` | `0x47e8d0` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47e8d8` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47e8e0` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47e8e8` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47e8f0` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x47e8f8` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47e918` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47e920` | No | Yes | SetDropColor |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47e934` | No | Yes | SetWrapx |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x47e940` | No | Yes | SetCentreSize |
| `SetScale` | `CFont` | `0x320440` | `0x47e954` | No | Yes | SetScale |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47e98c` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47e9a0` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47e9cc` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47e9dc` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x47e9ec` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47e9f8` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47ea10` | No | Yes | SetScale |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47ea18` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ea28` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x47ea38` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47ea44` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47ea5c` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ead0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47eae8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47eb00` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47eb18` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47eb30` | No | Yes | DrawRect |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47eb3c` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47eb4c` | No | Yes | strcasecmp |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47eb58` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47eb70` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47eb78` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47eb98` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47ebac` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47ebb8` | No | Yes | PrintString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47ebc0` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ebd8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47ebe0` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47ec04` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47ec18` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47ec24` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47ec28` | No | Yes | RenderFontBuffer |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47ec34` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ec4c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47ec54` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47ec70` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47ec84` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47ec90` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb78` | — | — | INDIRECTION | No | Yes |
| `0x8ac450` | — | — | DATA | No | Yes |
| `0x9293b8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetPool`

```mermaid
classDiagram
    class CWidgetPool {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPool()
        CWidgetPool()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929380`
