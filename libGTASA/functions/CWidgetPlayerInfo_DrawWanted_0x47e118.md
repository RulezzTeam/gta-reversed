# Function: `DrawWanted`

> **Qualified Name:** `CWidgetPlayerInfo::DrawWanted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e118` |
| **Signature** | `void DrawWanted(CWidgetPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x47e118` .. `0x47e457` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:467
DWARF DIE: 395e89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWanted(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e118
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void DrawWanted(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CWanted * | CWanted
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: Char[20] | Char[20
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:467
   DWARF DIE: 395e89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWanted(CWidgetPlayerInfo * this) */

void __thiscall CWidgetPlayerInfo::DrawWanted(CWidgetPlayerInfo *this)

{
  eWantedLevel eVar1;
  eWantedLevel eVar2;
  long lVar3;
  uint32 uVar4;
  bool bVar5;
  CWanted *pCVar6;
  uint8 NewStyle;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float x;
  float fVar11;
  CRGBA aCStack_100 [2];
  CRGBA aCStack_f8 [2];
  undefined1[8] auStack_f0 [8];
  CRGBA CStack_e8;
  GxtChar aGStack_e4 [20];
  Char local_bc [20];
  long local_a8;
  
                    /* Unresolved local var: bool8 wait_frame@[???]
                       Unresolved local var: int nWantedLevel@[???]
                       Unresolved local var: int nWantedParole@[???] */
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  pCVar6 = FindPlayerWanted(-1);
  eVar1 = pCVar6->m_WantedLevel;
  pCVar6 = FindPlayerWanted(-1);
  eVar2 = pCVar6->m_WantedLevelBeforeParole;
  bVar5 = *(eWantedLevel *)&(this->super_CWidget).field_0xa4 != eVar1;
  if (bVar5) {
    *(eWantedLevel *)&(this->super_CWidget).field_0xa4 = eVar1;
  }
  if ((0 < (int)eVar2) || (0 < (int)eVar1 && !bVar5)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[20] TempString@[DW_OP_breg31(sp): +68]
                       Unresolved local var: GxtChar[20] GxtTempString@[DW_OP_breg31(sp): +28]
                       Unresolved local var: float fTextX@[???]
                       Unresolved local var: float WantedStartY@[???] */
    CFont::SetBackground('\0','\0');
    CFont::SetOrientation('\x02');
    CFont::SetProportional('\x01');
    NewStyle = '\0';
    if (CFont::UsingEFIGSLanguage == '\0') {
      NewStyle = '\x04';
    }
    CFont::SetFontStyle(NewStyle);
    local_bc[0] = ']';
    local_bc[1] = '\0';
    AsciiToGxtChar(local_bc,aGStack_e4);
    fVar11 = (this->super_CWidget).m_RectScreen.top;
    x = (this->super_CWidget).m_RectScreen.right;
    fVar8 = CFont::GetHeight(false);
                    /* Begin: inline float GetAspectRatio(void) */
    fVar11 = fVar11 - fVar8;
    iVar7 = 0;
    fVar8 = fVar11 + -30.0;
    if (CDraw::ms_fAspectRatio <= 1.9) {
      fVar8 = fVar11;
    }
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: Int32 ndxStar@[???] */
      CFont::SetEdge('\x01');
      CRGBA::CRGBA(&CStack_e8,'\0','\0','\0',
                   (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                   alpha);
      CFont::SetDropColor((RwRGBA)SUB84(&CStack_e8,0));
                    /* Begin: inline float Width(CRect * this) */
      CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.right -
                                                         (this->super_CWidget).m_RectScreen.left) *
                                                    0.007)));
      uVar4 = CTimer::m_snTimeInMilliseconds;
      if ((iVar7 < (int)eVar1) &&
         ((pCVar6 = FindPlayerWanted(-1), pCVar6->m_LastTimeWantedLevelChanged + 2000 < uVar4 ||
          (0x96 < CTimer::m_snTimeInMilliseconds % 0x15e)))) {
        CHudColours::GetRGB(&HudColour,'\a',
                            (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
                            field_0.alpha);
        CFont::SetColor((RwRGBA)SUB84(auStack_f0,0));
LAB_0047e3d8:
        CFont::PrintString(x,fVar8,aGStack_e4);
        CFont::RenderFontBuffer();
      }
      else {
        if ((iVar7 < (int)eVar2) && (0x96 < CTimer::m_snTimeInMilliseconds % 0x15e)) {
          fVar11 = (float)NEON_ucvtf((uint)HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0
                                           .field_0.red);
          fVar9 = (float)NEON_ucvtf((uint)HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0.
                                          field_0.green);
          fVar10 = (float)NEON_ucvtf((uint)HudColour.value[7].super_RwRGBA.super_RwRGBA_Base.field_0
                                           .field_0.blue);
          CRGBA::CRGBA(aCStack_f8,(UInt8)(int)(fVar11 * 0.8),(UInt8)(int)(fVar9 * 0.8),
                       (UInt8)(int)(fVar10 * 0.8),
                       (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                       alpha);
          CFont::SetColor((RwRGBA)SUB84(aCStack_f8,0));
          goto LAB_0047e3d8;
        }
        if ((int)eVar1 <= iVar7) {
          CFont::SetEdge('\0');
          CRGBA::CRGBA(aCStack_100,'\0','\0','\0',
                       (UInt8)(int)((float)(this->super_CWidget).m_Color.super_RwRGBA.
                                           super_RwRGBA_Base.field_0.field_0.alpha * 0.7));
          CFont::SetColor((RwRGBA)SUB84(aCStack_100,0));
                    /* Begin: inline float Width(CRect * this) */
          CFont::SetScale((float)(float16)ZEXT416((uint)(ABS((this->super_CWidget).m_RectScreen.
                                                             right - (this->super_CWidget).
                                                                     m_RectScreen.left) * 0.0075)));
          goto LAB_0047e3d8;
        }
      }
                    /* Begin: inline float Width(CRect * this) */
      iVar7 = iVar7 + 1;
      x = x + ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left
                 ) * -0.15;
    } while (iVar7 != 6);
    CFont::SetEdge('\0');
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e118` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47e118` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47e148` | **CALLOTHER** | `(unique, 0x100000e1, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x47e14c` | **INT_ADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x47e14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x47e14c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 6 | `0x47e15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x47e15c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47e15c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x47e15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x47e15c` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x47e15c` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47e15c` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x47e15c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x47e15c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x47e160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x47e160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47e168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x47e168` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47e168` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x47e168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x47e168` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47e168` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x47e168` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x47e168` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x47e168` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x47e16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 27 | `0x47e16c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47e16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47e16c` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x47e170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x47e170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47e174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 33 | `0x47e178` | **CBRANCH** | `` | `(ram, 0x47e184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x47e188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x47e188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47e188` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47e188` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47e188` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47e188` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47e188` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47e188` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47e188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47e188` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x47e18c` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x47e198` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000527, 4)` | Signed integer less-than (<) |
| 51 | `0x47e198` | **CBRANCH** | `` | `(ram, 0x47e1a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x47e198` | **CAST** | `(unique, 0x10000527, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 53 | `0x47e1a0` | **CBRANCH** | `` | `(ram, 0x47e414, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 54 | `0x47e1a0` | **INT_SLESS** | `(unique, 0x100001a0, 1)` | `(const, 0x0, 4), (unique, 0x1000052b, 4)` | Signed integer less-than (<) |
| 55 | `0x47e1a0` | **BOOL_AND** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a0, 1), (unique, 0x100001a6, 1)` | Boolean AND |
| 56 | `0x47e1a0` | **BOOL_NEGATE** | `(unique, 0x100001a6, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 57 | `0x47e1a0` | **CAST** | `(unique, 0x1000052b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 58 | `0x47e1ac` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 59 | `0x47e1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47e1ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47e1ac` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47e1ac` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47e1ac` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47e1ac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47e1ac` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47e1b4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 67 | `0x47e1b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47e1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47e1b4` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47e1b4` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47e1b4` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47e1b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47e1b4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47e1bc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 75 | `0x47e1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47e1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47e1bc` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47e1bc` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47e1bc` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47e1bc` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47e1bc` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47e1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1773, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x47e1d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x47e1d4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x47e1d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 86 | `0x47e1d4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x47e1d8` | **CALL** | `` | `(ram, 0x3200a0, 8), (unique, 0x3b200, 1)` | Direct function call |
| 88 | `0x47e1d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47e1d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47e1d8` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x47e1d8` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x47e1d8` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x47e1d8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x47e1d8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47e1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x47e1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47e1e8` | **PIECE** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff44, 1)` | Concatenate two values into a larger one |
| 98 | `0x47e1e8` | **COPY** | `(stack, 0xffffffffffffff44, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| 99 | `0x47e1e8` | **COPY** | `(stack, 0xffffffffffffff45, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x47e1ec` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x47e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47e1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47e1ec` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47e1ec` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47e1ec` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47e1ec` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47e1ec` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47e1f0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x47e1f0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x47e1f0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x47e1f0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x47e1f0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000022d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47e1f0` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000023d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x47e1f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47e1f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x47e1f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 118 | `0x47e1f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47e1f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47e1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47e1f8` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x47e1f8` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47e1f8` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47e1f8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47e1f8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x47e248` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 127 | `0x47e254` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 128 | `0x47e260` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x47e264` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xdc7f00, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 130 | `0x47e264` | **CBRANCH** | `` | `(ram, 0x47e268, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x47e264` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 132 | `0x47e264` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 133 | `0x47e270` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x47e270` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x47e270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x47e270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x47e270` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x47e270` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000503, 4), (unique, 0x10000507, 4), (unique, 0x1000050b...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x47e274` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 145 | `0x47e274` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47e274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47e274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x47e274` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x47e274` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x47e274` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x47e274` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x47e274` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47e278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x47e278` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x47e278` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000024d, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x47e278` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x47e278` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x47e278` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x47e278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x47e278` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x47e27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x47e28c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 163 | `0x47e28c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x47e28c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x47e28c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47e28c` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47e28c` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47e28c` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47e28c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x47e28c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x47e290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x47e294` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 173 | `0x47e294` | **SUBPIECE** | `(unique, 0x10000537, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x47e294` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x47e294` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x47e294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x47e294` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x47e294` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47e294` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47e294` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47e294` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47e294` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| 183 | `0x47e298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x47e298` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47e298` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000026d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47e298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x47e29c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 188 | `0x47e29c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x47e29c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x47e29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x47e2a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 192 | `0x47e2a4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 193 | `0x47e2ac` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(register, 0x5000, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| 194 | `0x47e2b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000053b, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x47e2b0` | **CAST** | `(unique, 0x1000053b, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| 196 | `0x47e2b4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 197 | `0x47e2b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000053f, 16)` | P-code operation |
| 198 | `0x47e2b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x47e2b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x47e2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x47e2b4` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x47e2b4` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x47e2b4` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x47e2b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x47e2b4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x47e2b4` | **COPY** | `(unique, 0x100004ff, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x47e2b4` | **CAST** | `(unique, 0x1000053f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 208 | `0x47e2bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (unique, 0x1000054f, 4)` | Signed integer less-than (<) |
| 209 | `0x47e2bc` | **CBRANCH** | `` | `(ram, 0x47e314, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x47e2bc` | **CAST** | `(unique, 0x1000054f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 211 | `0x47e2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 212 | `0x47e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x47e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x47e2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x47e2c8` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x47e2c8` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x47e2c8` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x47e2c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x47e2c8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x47e2cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x47e2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x47e2d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Integer addition |
| 223 | `0x47e2d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (unique, 0x100004ff, 4)` | Unsigned integer less-than (<) |
| 224 | `0x47e2d8` | **CBRANCH** | `` | `(ram, 0x47e2f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x47e2e8` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 226 | `0x47e2ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 227 | `0x47e2f0` | **CBRANCH** | `` | `(ram, 0x47e314, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 228 | `0x47e2f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x47e2f4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x47e2f4` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000029d, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x47e2f4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x47e2f4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x47e2f4` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47e2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000593, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47e2f4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x47e304` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x100001d5, 8), (const, 0x7, 1), (unique...` | Direct function call |
| 237 | `0x47e304` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47e304` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47e304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x47e304` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x47e304` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x47e304` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x47e304` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x47e304` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47e304` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x47e308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x47e30c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 248 | `0x47e30c` | **SUBPIECE** | `(unique, 0x1000059b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x47e30c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x47e30c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x47e30c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47e30c` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x47e30c` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x47e30c` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x47e30c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x47e30c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x47e30c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| 258 | `0x47e310` | **BRANCH** | `` | `(ram, 0x47e3d8, 1)` | Unconditional jump to target address |
| 259 | `0x47e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x47e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x47e314` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x47e318` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (unique, 0x10000553, 4)` | Signed integer less-than (<) |
| 268 | `0x47e318` | **CBRANCH** | `` | `(ram, 0x47e37c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x47e318` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 270 | `0x47e328` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Unsigned integer remainder / modulo |
| 271 | `0x47e32c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 272 | `0x47e330` | **CBRANCH** | `` | `(ram, 0x47e37c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 273 | `0x47e340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x47e340` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x47e340` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002b5, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x47e340` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x47e340` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x47e340` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x47e340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000557, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x47e340` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x47e344` | **CALLOTHER** | `(unique, 0x1000055f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x47e344` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xd20ead, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x47e344` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 284 | `0x47e348` | **CALLOTHER** | `(unique, 0x10000563, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x47e348` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xd20eae, 1)` | Zero-extend integer to a larger bit-width |
| 286 | `0x47e348` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| 287 | `0x47e34c` | **CALLOTHER** | `(unique, 0x10000567, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 288 | `0x47e34c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(ram, 0xd20eaf, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x47e34c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| 290 | `0x47e350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 291 | `0x47e354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 292 | `0x47e358` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 293 | `0x47e35c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 294 | `0x47e360` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 295 | `0x47e364` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 296 | `0x47e368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x47e36c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 298 | `0x47e36c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x47e36c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x47e36c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x47e36c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47e36c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47e36c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x47e36c` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x47e36c` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x47e36c` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x47e36c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x47e36c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x47e370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x47e374` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 311 | `0x47e374` | **SUBPIECE** | `(unique, 0x1000056b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x47e374` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x47e374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x47e374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x47e374` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x47e374` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x47e374` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x47e374` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x47e374` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x47e374` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| 321 | `0x47e378` | **BRANCH** | `` | `(ram, 0x47e3d8, 1)` | Unconditional jump to target address |
| 322 | `0x47e380` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000056f, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 323 | `0x47e380` | **CBRANCH** | `` | `(ram, 0x47e3ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 324 | `0x47e380` | **CAST** | `(unique, 0x1000056f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 325 | `0x47e388` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 326 | `0x47e388` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x47e388` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x47e388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47e388` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47e388` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47e388` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47e388` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47e388` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47e38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x47e38c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x47e38c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100002d5, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x47e38c` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x47e38c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x47e38c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x47e38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000573, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x47e38c` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x47e39c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001c4, 4)` | P-code operation |
| 343 | `0x47e39c` | **INT_ZEXT** | `(unique, 0x100001c4, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x47e3a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 345 | `0x47e3a4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 346 | `0x47e3ac` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 347 | `0x47e3ac` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x47e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x47e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x47e3ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x47e3ac` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x47e3ac` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x47e3ac` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x47e3ac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x47e3ac` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x47e3b4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 357 | `0x47e3b4` | **SUBPIECE** | `(unique, 0x1000057b, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x47e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x47e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47e3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47e3b4` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47e3b4` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47e3b4` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47e3b4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47e3b4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x47e3b4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| 367 | `0x47e3b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x47e3b8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x47e3b8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002e5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x47e3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x47e3bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 372 | `0x47e3bc` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x47e3bc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x47e3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x47e3c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 376 | `0x47e3c4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 377 | `0x47e3cc` | **FLOAT_MULT** | `(unique, 0x100001cc, 4)` | `(register, 0x5000, 4), (const, 0x3bf5c28f, 4)` | Floating-point multiplication |
| 378 | `0x47e3d0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000057f, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x47e3d0` | **CAST** | `(unique, 0x1000057f, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| 380 | `0x47e3d4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 381 | `0x47e3d4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000583, 16)` | P-code operation |
| 382 | `0x47e3d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x47e3d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x47e3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x47e3d4` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47e3d4` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47e3d4` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47e3d4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x47e3d4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x47e3d4` | **CAST** | `(unique, 0x10000583, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 391 | `0x47e3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x47e3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x47e3d8` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x47e3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x47e3e4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (unique, 0x1000010c, 4), (...` | Direct function call |
| 401 | `0x47e3e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x47e3e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x47e3e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x47e3e4` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x47e3e4` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x47e3e4` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x47e3e4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x47e3e4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x47e3e8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 410 | `0x47e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x47e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x47e3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x47e3e8` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x47e3e8` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x47e3e8` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x47e3e8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x47e3e8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x47e3ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x47e3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x47e3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x47e3ec` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x47e3ec` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x47e3ec` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000315, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x47e3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x47e3f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 431 | `0x47e3f0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x47e3f0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x47e3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x47e3f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x47e3f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 436 | `0x47e3fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 437 | `0x47e400` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 438 | `0x47e404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 439 | `0x47e404` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x47e408` | **CBRANCH** | `` | `(ram, 0x47e270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x47e408` | **COPY** | `(unique, 0x10000503, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| 442 | `0x47e410` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 443 | `0x47e410` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x47e410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x47e410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x47e410` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x47e410` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x47e410` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x47e410` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x47e410` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x47e414` | **INT_ADD** | `(unique, 0x1000059f, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 452 | `0x47e414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x47e414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x47e414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (ram, 0xd20ead, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (ram, 0xd20eae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x47e414` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x47e414` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000059f, 8)` | Type cast without changing bit representation |
| 462 | `0x47e41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 463 | `0x47e420` | **CBRANCH** | `` | `(ram, 0x47e454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x47e450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 465 | `0x47e450` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 466 | `0x47e450` | **COPY** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1)` | Direct copy/assignment of a value |
| 467 | `0x47e450` | **COPY** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1)` | Direct copy/assignment of a value |
| 468 | `0x47e450` | **COPY** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1)` | Direct copy/assignment of a value |
| 469 | `0x47e450` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 470 | `0x47e450` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 471 | `0x47e454` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 472 | `0x47e454` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 473 | `0x47e454` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x47e454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x47e454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x47e454` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 477 | `0x47e454` | **INDIRECT** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x47e454` | **COPY** | `(ram, 0xd20ead, 1)` | `(ram, 0xd20ead, 1)` | Direct copy/assignment of a value |
| 479 | `0x47e454` | **INDIRECT** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x47e454` | **COPY** | `(ram, 0xd20eae, 1)` | `(ram, 0xd20eae, 1)` | Direct copy/assignment of a value |
| 481 | `0x47e454` | **INDIRECT** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x47e454` | **COPY** | `(ram, 0xd20eaf, 1)` | `(ram, 0xd20eaf, 1)` | Direct copy/assignment of a value |
| 483 | `0x47e454` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x47e454` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |
| 485 | `0x47e454` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x47e454` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_REM | Unsigned integer remainder / modulo |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 251 | 4181 | 3930 |
| fVar11 | (register, 0x5000, 4) | ? | — | 676 | 4194 | 3518 |
| fVar11 | (register, 0x5120, 4) | ? | — | 182 | 251 | 69 |
| x | (register, 0x5100, 4) | ? | — | 471 | 3068 | 2597 |
| x | (register, 0x5100, 4) | ? | — | 514 | 3068 | 2554 |
| x | (register, 0x5100, 4) | ? | — | 188 | 3068 | 2880 |
| fVar10 | (register, 0x5040, 4) | ? | — | 686 | 4196 | 3510 |
| fVar9 | (register, 0x5020, 4) | ? | — | 681 | 4195 | 3514 |
| fVar8 | (unique, 0x1000010c, 4) | ? | — | 471 | 4179 | 3708 |
| fVar8 | (unique, 0x10000503, 4) | ? | — | 4071 | 4179 | 108 |
| fVar8 | (unique, 0x10000507, 4) | ? | — | 4071 | 4180 | 109 |
| fVar8 | (unique, 0x1000050b, 4) | ? | — | 4071 | 4181 | 110 |
| fVar8 | (register, 0x5000, 4) | ? | — | 196 | 251 | 55 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 489 | 3099 | 2610 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 381 | 3099 | 2718 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 3098 | 3099 | 1 |
| NewStyle | (unique, 0x3b200, 1) | ? | — | 160 | 3203 | 3043 |
| NewStyle | (unique, 0x3b200, 1) | ? | — | 3201 | 3203 | 2 |
| NewStyle | (register, 0x4040, 1) | ? | — | 3202 | 3203 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 66 | 4075 | 4009 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 72 | 4078 | 4006 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 388 | 4096 | 3708 |
| bVar5 | (register, 0x108, 1) | ? | — | 83 | 3846 | 3763 |
| uVar4 | (unique, 0x100004ff, 4) | ? | — | 409 | 4178 | 3769 |
| lVar3 | (unique, 0x100000e1, 8) | ? | — | 59 | 853 | 794 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3212 | 3212 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3212 | 3213 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3213 | 3238 | 25 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3218 | 4175 | 957 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3218 | 3219 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3219 | 3240 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3220 | 3240 | 20 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3220 | 3221 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3221 | 3222 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3222 | 3223 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3223 | 3241 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3224 | 3241 | 17 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3231 | 3232 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3232 | 3237 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3225 | 3241 | 16 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3229 | 3230 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3230 | 3237 | 7 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3225 | 3226 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3226 | 3227 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3227 | 3228 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3228 | 3237 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3233 | 3237 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3233 | 3234 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3234 | 3239 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3235 | 3240 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3235 | 3238 | 3 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3236 | 3238 | 2 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 3236 | 3236 | 0 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 77 | 4192 | 4115 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 68 | 4198 | 4130 |
| local_a8 | (register, 0x4040, 8) | ? | — | 60 | 3242 | 3182 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3242 | 3243 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3243 | 3268 | 25 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3244 | 3245 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3245 | 3246 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3246 | 3247 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3247 | 3248 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3248 | 3249 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3249 | 3270 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3250 | 3270 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3250 | 3251 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3251 | 3252 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3252 | 3253 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3253 | 3271 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3254 | 3271 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3261 | 3262 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3262 | 3267 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3255 | 3271 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3259 | 3260 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3260 | 3267 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3255 | 3256 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3256 | 3257 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3257 | 3258 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3258 | 3267 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3263 | 3267 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3263 | 3264 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3264 | 3269 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3265 | 3270 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3265 | 3268 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 529 | 3268 | 2739 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3266 | 3266 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4076 | 4114 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| x | (register, 0x5100, 4) | 0x47e270 | CALL@0x47e3e4, FLOAT_ADD@0x47e404 |
| fVar8 | (unique, 0x1000010c, 4) | 0x47e270 | CALL@0x47e3e4, COPY@0x47e408 |
| iVar7 | (register, 0x40c0, 4) | 0x47e270 | INT_SLESS@0x47e2bc, INT_SLESS@0x47e318, INT_SLESSEQUAL@0x47e380, INT_ADD@0x47e3f4 |
| NewStyle | (unique, 0x3b200, 1) | 0x47e1d4 | CALL@0x47e1d8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x47e270 | INDIRECT@0x47e274 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x47e314 | INDIRECT@0x47e36c, INDIRECT@0x47e388, MULTIEQUAL@0x47e3ec |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x47e3d8 | INDIRECT@0x47e3e4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x47e3ec | MULTIEQUAL@0x47e270, INDIRECT@0x47e410 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x47e414 | INDIRECT@0x47e454 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47e270 | INDIRECT@0x47e274 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47e314 | INDIRECT@0x47e36c, INDIRECT@0x47e388, MULTIEQUAL@0x47e3ec |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47e3d8 | INDIRECT@0x47e3e4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47e3ec | MULTIEQUAL@0x47e270, INDIRECT@0x47e410 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47e414 | INT_EQUAL@0x47e41c, INDIRECT@0x47e454 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 213

## Decompiler AST

Nodes: 998 | Edges: 997

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e118 | — |
| block_1 | BlockNode | B1 | 0x47e184 | — |
| block_2 | BlockNode | B2 | 0x47e18c | — |
| block_3 | BlockNode | B3 | 0x47e19c | — |
| block_4 | BlockNode | B4 | 0x47e1a4 | — |
| block_5 | BlockNode | B5 | 0x47e1d4 | — |
| block_6 | BlockNode | B6 | 0x47e1d4 | — |
| block_7 | BlockNode | B7 | 0x47e264 | — |
| block_8 | BlockNode | B8 | 0x47e270 | — |
| block_9 | BlockNode | B9 | 0x47e2c0 | — |
| block_10 | BlockNode | B10 | 0x47e2dc | — |
| block_11 | BlockNode | B11 | 0x47e314 | — |
| block_12 | BlockNode | B12 | 0x47e31c | — |
| block_13 | BlockNode | B13 | 0x47e334 | — |
| block_14 | BlockNode | B14 | 0x47e37c | — |
| block_15 | BlockNode | B15 | 0x47e384 | — |
| block_16 | BlockNode | B16 | 0x47e2f4 | — |
| block_17 | BlockNode | B17 | 0x47e3d8 | — |
| block_18 | BlockNode | B18 | 0x47e3ec | — |
| block_19 | BlockNode | B19 | 0x47e40c | — |
| block_20 | BlockNode | B20 | 0x47e414 | — |
| block_21 | BlockNode | B21 | 0x47e454 | — |
| block_22 | BlockNode | B22 | 0x47e424 | — |
| stmt_0 | StmtNode | assignment | 0x47e118 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47e118 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | call | 0x47e148 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e1, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x47e14c | 3 |
| expr_7 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100000e1, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x47e14c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47e14c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050f, 8) | — | — |
| stmt_12 | StmtNode | call | 0x47e15c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47e15c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47e15c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47e15c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47e15c | 10 |
| expr_21 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47e15c | 11 |
| expr_23 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47e15c | 12 |
| expr_25 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47e15c | 13 |
| expr_27 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47e15c | 14 |
| expr_29 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | load | 0x47e160 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47e160 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x47e168 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47e168 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47e168 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47e168 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e168 | 21 |
| expr_43 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47e168 | 22 |
| expr_45 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47e168 | 23 |
| expr_47 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e168 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47e168 | 25 |
| expr_51 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | load | 0x47e16c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47e16c | 27 |
| expr_55 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47e16c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0xa4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47e16c | 29 |
| expr_59 | ExprNode | (unique, 0x10000517, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x47e170 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47e170 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47e174 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x47e178 | 33 |
| expr_67 | ExprNode | None (ram, 0x47e184, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x47e188 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47e188 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x321, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47e188 | 36 |
| expr_73 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x321, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47e188 | 37 |
| expr_75 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x321, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47e188 | 38 |
| expr_77 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x321, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47e188 | 39 |
| expr_79 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x321, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47e188 | 40 |
| expr_81 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x321, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47e188 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47e188 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0xa4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47e188 | 43 |
| expr_87 | ExprNode | (unique, 0x1000051f, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47e18c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47e18c | 45 |
| expr_91 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x47e18c | 46 |
| expr_93 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x47e18c | 47 |
| expr_95 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x47e18c | 48 |
| expr_97 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47e18c | 49 |
| expr_99 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x47e198 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000527, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x47e198 | 51 |
| expr_103 | ExprNode | None (ram, 0x47e1a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x47e198 | 52 |
| expr_105 | ExprNode | (unique, 0x10000527, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x47e1a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x47e414, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x47e1a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a0, 1) (const, 0x0, 4), (unique, 0x1000052b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47e1a0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x100001a0, 1), (unique, 0x100001a6, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x47e1a0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a6, 1) (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x47e1a0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000052b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | call | 0x47e1ac | 58 |
| expr_117 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x47e1ac | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47e1ac | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47e1ac | 61 |
| expr_123 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47e1ac | 62 |
| expr_125 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47e1ac | 63 |
| expr_127 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47e1ac | 64 |
| expr_129 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47e1ac | 65 |
| expr_131 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | call | 0x47e1b4 | 66 |
| expr_133 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x47e1b4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47e1b4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47e1b4 | 69 |
| expr_139 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47e1b4 | 70 |
| expr_141 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47e1b4 | 71 |
| expr_143 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47e1b4 | 72 |
| expr_145 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47e1b4 | 73 |
| expr_147 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | call | 0x47e1bc | 74 |
| expr_149 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x47e1bc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x87, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47e1bc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47e1bc | 77 |
| expr_155 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47e1bc | 78 |
| expr_157 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x87, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47e1bc | 79 |
| expr_159 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x87, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47e1bc | 80 |
| expr_161 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47e1bc | 81 |
| expr_163 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47e1cc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xde1773, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x47e1d4 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x47e1d4 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x47e1d4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x47e1d4 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (register, 0x4040, 1) | — | — |
| stmt_174 | StmtNode | call | 0x47e1d8 | 87 |
| expr_175 | ExprNode | None (ram, 0x3200a0, 8), (unique, 0x3b200, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x47e1d8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47e1d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47e1d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x47e1d8 | 91 |
| expr_183 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0xa0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47e1d8 | 92 |
| expr_185 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0xa0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47e1d8 | 93 |
| expr_187 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xa0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47e1d8 | 94 |
| expr_189 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xa0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47e1e0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47e1e4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47e1e8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff45, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x47e1e8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff44, 1) (const, 0x5d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x47e1e8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff45, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x47e1ec | 100 |
| expr_201 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47e1ec | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0xb4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47e1ec | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47e1ec | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47e1ec | 104 |
| expr_209 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0xb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47e1ec | 105 |
| expr_211 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47e1ec | 106 |
| expr_213 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47e1ec | 107 |
| expr_215 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47e1ec | 108 |
| expr_217 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | load | 0x47e1f0 | 109 |
| expr_219 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x47e1f0 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x47e1f0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x47e1f0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47e1f0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000022d, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x47e1f0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000023d, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47e1f0 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47e1f0 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000035e, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x47e1f8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x47e1f8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47e1f8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47e1f8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47e1f8 | 121 |
| expr_243 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0xc4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47e1f8 | 122 |
| expr_245 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0xc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47e1f8 | 123 |
| expr_247 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0xc4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47e1f8 | 124 |
| expr_249 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47e1f8 | 125 |
| expr_251 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xc4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x47e248 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47e254 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x47e260 | 128 |
| expr_257 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x47e264 | 129 |
| expr_259 | ExprNode | (unique, 0x4100, 1) (ram, 0xdc7f00, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x47e264 | 130 |
| expr_261 | ExprNode | None (ram, 0x47e268, 1), (unique, 0x4100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x47e264 | 131 |
| expr_263 | ExprNode | (unique, 0x10000507, 4) (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47e264 | 132 |
| expr_265 | ExprNode | (unique, 0x1000050b, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47e270 | 133 |
| expr_267 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x47e270 | 134 |
| expr_269 | ExprNode | (register, 0x40c0, 4) (unique, 0x22f00, 4), (register, 0x40c0, 4), (register,... | — | — |
| stmt_270 | StmtNode | assignment | 0x47e270 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x47e270 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x47e270 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47e270 | 138 |
| expr_277 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x47e270 | 139 |
| expr_279 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x47e270 | 140 |
| expr_281 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x47e270 | 141 |
| expr_283 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47e270 | 142 |
| expr_285 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x47e270 | 143 |
| expr_287 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x10000503, 4), (unique, 0x10000507, 4), (un... | — | — |
| stmt_288 | StmtNode | call | 0x47e274 | 144 |
| expr_289 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x47e274 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x132, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47e274 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x132, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47e274 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x47e274 | 148 |
| expr_297 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x132, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47e274 | 149 |
| expr_299 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x132, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x47e274 | 150 |
| expr_301 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x132, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47e274 | 151 |
| expr_303 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x132, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47e274 | 152 |
| expr_305 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x132, 4) | — | — |
| stmt_306 | StmtNode | load | 0x47e278 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x47e278 | 154 |
| expr_309 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x47e278 | 155 |
| expr_311 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000024d, 8), (const, 0x55, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x47e278 | 156 |
| expr_313 | ExprNode | (unique, 0x10000407, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x47e278 | 157 |
| expr_315 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x47e278 | 158 |
| expr_317 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x47e278 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000052f, 8), (const, 0x3, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x47e278 | 160 |
| expr_321 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000049f, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47e27c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x47e28c | 162 |
| expr_325 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_326 | StmtNode | assignment | 0x47e28c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x144, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x47e28c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x144, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47e28c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47e28c | 166 |
| expr_333 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x144, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47e28c | 167 |
| expr_335 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x144, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47e28c | 168 |
| expr_337 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x144, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47e28c | 169 |
| expr_339 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x144, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x47e28c | 170 |
| expr_341 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x144, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x47e290 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_344 | StmtNode | call | 0x47e294 | 172 |
| expr_345 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x47e294 | 173 |
| expr_347 | ExprNode | (unique, 0x10000537, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47e294 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x14d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47e294 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x14d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47e294 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x47e294 | 177 |
| expr_355 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x14d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47e294 | 178 |
| expr_357 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x14d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47e294 | 179 |
| expr_359 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x14d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47e294 | 180 |
| expr_361 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x14d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47e294 | 181 |
| expr_363 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x14d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47e294 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (unique, 0x10000537, 4) | — | — |
| stmt_366 | StmtNode | load | 0x47e298 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47e298 | 184 |
| expr_369 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47e298 | 185 |
| expr_371 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000026d, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47e298 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x47e29c | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x47e29c | 188 |
| expr_377 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x47e29c | 189 |
| expr_379 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x47e29c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x2c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47e2a0 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47e2a4 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47e2ac | 193 |
| expr_387 | ExprNode | (unique, 0x100001b8, 4) (register, 0x5000, 4), (const, 0x3be56042, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47e2b0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 16) (unique, 0x1000053b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47e2b0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000053b, 4) (unique, 0x100001b8, 4) | — | — |
| stmt_392 | StmtNode | call | 0x47e2b4 | 196 |
| expr_393 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x47e2b4 | 197 |
| expr_395 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000053f, 16) | — | — |
| stmt_396 | StmtNode | assignment | 0x47e2b4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x172, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47e2b4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x172, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47e2b4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x47e2b4 | 201 |
| expr_403 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x172, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47e2b4 | 202 |
| expr_405 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x172, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47e2b4 | 203 |
| expr_407 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x172, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x47e2b4 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x172, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47e2b4 | 205 |
| expr_411 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x172, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x47e2b4 | 206 |
| expr_413 | ExprNode | (unique, 0x100004ff, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x47e2b4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000053f, 16) (register, 0x5000, 16) | — | — |
| stmt_416 | StmtNode | assignment | 0x47e2bc | 208 |
| expr_417 | ExprNode | (unique, 0x2b00, 1) (register, 0x40c0, 4), (unique, 0x1000054f, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x47e2bc | 209 |
| expr_419 | ExprNode | None (ram, 0x47e314, 1), (unique, 0x2b00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x47e2bc | 210 |
| expr_421 | ExprNode | (unique, 0x1000054f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | call | 0x47e2c8 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47e2c8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x184, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x47e2c8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x184, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47e2c8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x184, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47e2c8 | 215 |
| expr_431 | ExprNode | (ram, 0xd20ead, 1) (ram, 0xd20ead, 1), (const, 0x184, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47e2c8 | 216 |
| expr_433 | ExprNode | (ram, 0xd20eae, 1) (ram, 0xd20eae, 1), (const, 0x184, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47e2c8 | 217 |
| expr_435 | ExprNode | (ram, 0xd20eaf, 1) (ram, 0xd20eaf, 1), (const, 0x184, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47e2c8 | 218 |
| expr_437 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x184, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x47e2c8 | 219 |
| expr_439 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x184, 4) | — | — |
| stmt_440 | StmtNode | load | 0x47e2cc | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x47e2cc | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x47e2d0 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7d0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x47e2d8 | 223 |
| expr_447 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (unique, 0x100004ff, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x47e2d8 | 224 |
| expr_449 | ExprNode | None (ram, 0x47e2f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x47e2e8 | 225 |
| expr_451 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47e2ec | 226 |
| expr_453 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x55700, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x47e2f0 | 227 |
| expr_455 | ExprNode | None (ram, 0x47e314, 1), (register, 0x105, 1) | — | — |
| stmt_456 | StmtNode | load | 0x47e2f4 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x47e2f4 | 229 |
| expr_459 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x47e2f4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000029d, 8), (const, 0x55, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x47e2f4 | 231 |
| expr_463 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47e2f4 | 232 |
| expr_465 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000041f, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x47e2f4 | 233 |
| expr_467 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x47e2f4 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000593, 8), (const, 0x3, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x47e2f4 | 235 |
| expr_471 | ExprNode | (unique, 0x10000593, 8) (unique, 0x100004af, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | call | 0x47e304 | 236 |
| expr_473 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x100001d5, 8), (const, 0x7, 1), (unique, 0... | — | — |
| stmt_474 | StmtNode | assignment | 0x47e304 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff44, 2) (stack, 0xffffffffffffff44, 2), (const, 0x1be, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e118 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x47e118 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x47e148 | (unique, 0x100000e1, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000e1, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x47e14c | (unique, 0x1000050f, 8) = (unique, 0x100000e1, 8) + (const, 0x28, 8) | (unique, 0x1000050f, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8) | exact |
| 4 | 0x47e14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x47e14c | (unique, 0xc200, 8) = cast((unique, 0x1000050f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050f, 8) | inferred |
| 6 | 0x47e15c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x47e15c | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x42, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x42, 4) | inferred |
| 8 | 0x47e15c | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x42, 4) | inferred |
| 9 | 0x47e15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 10 | 0x47e15c | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x42, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x42, 4) | inferred |
| 11 | 0x47e15c | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x42, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x42, 4) | inferred |
| 12 | 0x47e15c | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x42, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x42, 4) | inferred |
| 13 | 0x47e15c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x42, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x42, 4) | inferred |
| 14 | 0x47e15c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x42, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x42, 4) | inferred |
| 15 | 0x47e160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x47e160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x47e168 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 18 | 0x47e168 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x48, 4) | inferred |
| 19 | 0x47e168 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | inferred |
| 20 | 0x47e168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 21 | 0x47e168 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x48, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x48, 4) | inferred |
| 22 | 0x47e168 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x48, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x48, 4) | inferred |
| 23 | 0x47e168 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x48, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x48, 4) | inferred |
| 24 | 0x47e168 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x48, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x48, 4) | inferred |
| 25 | 0x47e168 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x48, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x48, 4) | inferred |
| 26 | 0x47e16c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 27 | 0x47e16c | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47e16c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0xa4, 8) | inferred |
| 29 | 0x47e16c | (unique, 0x10000517, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000517, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x47e170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x47e170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x47e174 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x47e178 | if ((register, 0x108, 1)) goto (ram, 0x47e184, 1) |  | (ram, 0x47e184, 1), (register, 0x108, 1) | inferred |
| 34 | 0x47e188 | *((unique, 0x1000051f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x47e188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x321, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x321, 4) | inferred |
| 36 | 0x47e188 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x321, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x321, 4) | inferred |
| 37 | 0x47e188 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x321, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x321, 4) | inferred |
| 38 | 0x47e188 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x321, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x321, 4) | inferred |
| 39 | 0x47e188 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x321, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x321, 4) | inferred |
| 40 | 0x47e188 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x321, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x321, 4) | inferred |
| 41 | 0x47e188 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x47e188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0xa4, 8) | inferred |
| 43 | 0x47e188 | (unique, 0x1000051f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000051f, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x47e18c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x47e18c | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 46 | 0x47e18c | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 47 | 0x47e18c | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 48 | 0x47e18c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 49 | 0x47e18c | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 50 | 0x47e198 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000527, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000527, 4) | inferred |
| 51 | 0x47e198 | if ((unique, 0x2800, 1)) goto (ram, 0x47e1a4, 1) |  | (ram, 0x47e1a4, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x47e198 | (unique, 0x10000527, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000527, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x47e1a0 | if ((unique, 0x100001a4, 1)) goto (ram, 0x47e414, 1) |  | (ram, 0x47e414, 1), (unique, 0x100001a4, 1) | inferred |
| 54 | 0x47e1a0 | (unique, 0x100001a0, 1) = int_sless((const, 0x0, 4), (unique, 0x1000052b, 4)) | (unique, 0x100001a0, 1) | (const, 0x0, 4), (unique, 0x1000052b, 4) | inferred |
| 55 | 0x47e1a0 | (unique, 0x100001a4, 1) = bool_and((unique, 0x100001a0, 1), (unique, 0x100001a6, 1)) | (unique, 0x100001a4, 1) | (unique, 0x100001a0, 1), (unique, 0x100001a6, 1) | inferred |
| 56 | 0x47e1a0 | (unique, 0x100001a6, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100001a6, 1) | (register, 0x108, 1) | inferred |
| 57 | 0x47e1a0 | (unique, 0x1000052b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000052b, 4) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x47e1ac | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 59 | 0x47e1ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | inferred |
| 60 | 0x47e1ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 61 | 0x47e1ac | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x81, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x81, 4) | inferred |
| 62 | 0x47e1ac | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x81, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x81, 4) | inferred |
| 63 | 0x47e1ac | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x81, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x81, 4) | inferred |
| 64 | 0x47e1ac | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x81, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x81, 4) | inferred |
| 65 | 0x47e1ac | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x81, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x81, 4) | inferred |
| 66 | 0x47e1b4 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 67 | 0x47e1b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x84, 4) | inferred |
| 68 | 0x47e1b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 69 | 0x47e1b4 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x84, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x84, 4) | inferred |
| 70 | 0x47e1b4 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x84, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x84, 4) | inferred |
| 71 | 0x47e1b4 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x84, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x84, 4) | inferred |
| 72 | 0x47e1b4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x84, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x84, 4) | inferred |
| 73 | 0x47e1b4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x84, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x84, 4) | inferred |
| 74 | 0x47e1bc | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 75 | 0x47e1bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x87, 4) | inferred |
| 76 | 0x47e1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 77 | 0x47e1bc | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x87, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x87, 4) | inferred |
| 78 | 0x47e1bc | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x87, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x87, 4) | inferred |
| 79 | 0x47e1bc | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x87, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x87, 4) | inferred |
| 80 | 0x47e1bc | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x87, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x87, 4) | inferred |
| 81 | 0x47e1bc | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x87, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x87, 4) | inferred |
| 82 | 0x47e1cc | (register, 0x108, 1) = int_equal((ram, 0xde1773, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1773, 1), (const, 0x0, 1) | inferred |
| 83 | 0x47e1d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x47e1d4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x47e1d4 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 86 | 0x47e1d4 | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (register, 0x4040, 1) | inferred |
| 87 | 0x47e1d8 | (ram, 0x3200a0, 8)((unique, 0x3b200, 1)) |  | (ram, 0x3200a0, 8), (unique, 0x3b200, 1) | inferred |
| 88 | 0x47e1d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa0, 4) | inferred |
| 89 | 0x47e1d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 90 | 0x47e1d8 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0xa0, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0xa0, 4) | inferred |
| 91 | 0x47e1d8 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0xa0, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0xa0, 4) | inferred |
| 92 | 0x47e1d8 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0xa0, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0xa0, 4) | inferred |
| 93 | 0x47e1d8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xa0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xa0, 4) | inferred |
| 94 | 0x47e1d8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xa0, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xa0, 4) | inferred |
| 95 | 0x47e1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 96 | 0x47e1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 97 | 0x47e1e8 | (stack, 0xffffffffffffff44, 2) = piece((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff44, 1) | inferred |
| 98 | 0x47e1e8 | (stack, 0xffffffffffffff44, 1) = copy((const, 0x5d, 1)) | (stack, 0xffffffffffffff44, 1) | (const, 0x5d, 1) | inferred |
| 99 | 0x47e1e8 | (stack, 0xffffffffffffff45, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff45, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x47e1ec | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x47e1ec | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0xb4, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0xb4, 4) | inferred |
| 102 | 0x47e1ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb4, 4) | inferred |
| 103 | 0x47e1ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 104 | 0x47e1ec | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0xb4, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0xb4, 4) | inferred |
| 105 | 0x47e1ec | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0xb4, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0xb4, 4) | inferred |
| 106 | 0x47e1ec | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0xb4, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0xb4, 4) | inferred |
| 107 | 0x47e1ec | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xb4, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xb4, 4) | inferred |
| 108 | 0x47e1ec | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xb4, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xb4, 4) | inferred |
| 109 | 0x47e1f0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x47e1f0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x47e1f0 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x47e1f0 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x47e1f0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x2c, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000022d, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x47e1f0 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x2c, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000023d, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x47e1f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | inferred |
| 116 | 0x47e1f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | inferred |
| 117 | 0x47e1f8 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 118 | 0x47e1f8 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0xc4, 4) | inferred |
| 119 | 0x47e1f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc4, 4) | inferred |
| 120 | 0x47e1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 121 | 0x47e1f8 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0xc4, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0xc4, 4) | inferred |
| 122 | 0x47e1f8 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0xc4, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0xc4, 4) | inferred |
| 123 | 0x47e1f8 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0xc4, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0xc4, 4) | inferred |
| 124 | 0x47e1f8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc4, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc4, 4) | inferred |
| 125 | 0x47e1f8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xc4, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xc4, 4) | inferred |
| 126 | 0x47e248 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x47e254 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 128 | 0x47e260 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x47e264 | (unique, 0x4100, 1) = float_lessequal((ram, 0xdc7f00, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (ram, 0xdc7f00, 4), (const, 0x3ff33333, 4) | inferred |
| 130 | 0x47e264 | if ((unique, 0x4100, 1)) goto (ram, 0x47e268, 1) |  | (ram, 0x47e268, 1), (unique, 0x4100, 1) | inferred |
| 131 | 0x47e264 | (unique, 0x10000507, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000507, 4) | (register, 0x5020, 4) | inferred |
| 132 | 0x47e264 | (unique, 0x1000050b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000050b, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x47e270 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x47e270 | (register, 0x40c0, 4) = phi((unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x22f00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 135 | 0x47e270 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (st... | inferred |
| 136 | 0x47e270 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 137 | 0x47e270 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 138 | 0x47e270 | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 139 | 0x47e270 | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 140 | 0x47e270 | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 141 | 0x47e270 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 142 | 0x47e270 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 143 | 0x47e270 | (unique, 0x1000010c, 4) = phi((unique, 0x10000503, 4), (unique, 0x10000507, 4), (unique, 0x1000050b, 4)) | (unique, 0x1000010c, 4) | (unique, 0x10000503, 4), (unique, 0x10000507, 4), (unique, 0x100005... | inferred |
| 144 | 0x47e274 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 145 | 0x47e274 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x132, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x132, 4) | inferred |
| 146 | 0x47e274 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x132, 4) | inferred |
| 147 | 0x47e274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 148 | 0x47e274 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x132, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x132, 4) | inferred |
| 149 | 0x47e274 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x132, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x132, 4) | inferred |
| 150 | 0x47e274 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x132, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x132, 4) | inferred |
| 151 | 0x47e274 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x132, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x132, 4) | inferred |
| 152 | 0x47e274 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x132, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x132, 4) | inferred |
| 153 | 0x47e278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x47e278 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x47e278 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x55, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000024d, 8), (const, 0x55, 8) | inferred |
| 156 | 0x47e278 | (unique, 0x10000407, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 157 | 0x47e278 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 158 | 0x47e278 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 159 | 0x47e278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052f, 8), (const, 0x3, 8) | inferred |
| 160 | 0x47e278 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 4)) | (unique, 0x1000052f, 8) | (unique, 0x1000049f, 8), (const, 0x0, 4) | inferred |
| 161 | 0x47e27c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 162 | 0x47e28c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 163 | 0x47e28c | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x144, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x144, 4) | inferred |
| 164 | 0x47e28c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x144, 4) | inferred |
| 165 | 0x47e28c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 166 | 0x47e28c | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x144, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x144, 4) | inferred |
| 167 | 0x47e28c | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x144, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x144, 4) | inferred |
| 168 | 0x47e28c | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x144, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x144, 4) | inferred |
| 169 | 0x47e28c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x144, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x144, 4) | inferred |
| 170 | 0x47e28c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x144, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x144, 4) | inferred |
| 171 | 0x47e290 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 172 | 0x47e294 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 173 | 0x47e294 | (unique, 0x10000537, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000537, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 174 | 0x47e294 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x14d, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x14d, 4) | inferred |
| 175 | 0x47e294 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x14d, 4) | inferred |
| 176 | 0x47e294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 177 | 0x47e294 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x14d, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x14d, 4) | inferred |
| 178 | 0x47e294 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x14d, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x14d, 4) | inferred |
| 179 | 0x47e294 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x14d, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x14d, 4) | inferred |
| 180 | 0x47e294 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x14d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x14d, 4) | inferred |
| 181 | 0x47e294 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x14d, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x14d, 4) | inferred |
| 182 | 0x47e294 | (register, 0x4000, 4) = cast((unique, 0x10000537, 4)) | (register, 0x4000, 4) | (unique, 0x10000537, 4) | inferred |
| 183 | 0x47e298 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x47e298 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x47e298 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x2c, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000026d, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x47e298 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 187 | 0x47e29c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 188 | 0x47e29c | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x47e29c | (unique, 0x1000028d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x47e29c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x2c, 8) | inferred |
| 191 | 0x47e2a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x47e2a4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x47e2ac | (unique, 0x100001b8, 4) = float_mult((register, 0x5000, 4), (const, 0x3be56042, 4)) | (unique, 0x100001b8, 4) | (register, 0x5000, 4), (const, 0x3be56042, 4) | inferred |
| 194 | 0x47e2b0 | (register, 0x5000, 16) = int_zext((unique, 0x1000053b, 4)) | (register, 0x5000, 16) | (unique, 0x1000053b, 4) | inferred |
| 195 | 0x47e2b0 | (unique, 0x1000053b, 4) = cast((unique, 0x100001b8, 4)) | (unique, 0x1000053b, 4) | (unique, 0x100001b8, 4) | inferred |
| 196 | 0x47e2b4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 197 | 0x47e2b4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000053f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000053f, 16) | inferred |
| 198 | 0x47e2b4 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x172, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x172, 4) | inferred |
| 199 | 0x47e2b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x172, 4) | inferred |
| 200 | 0x47e2b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 201 | 0x47e2b4 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x172, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x172, 4) | inferred |
| 202 | 0x47e2b4 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x172, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x172, 4) | inferred |
| 203 | 0x47e2b4 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x172, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x172, 4) | inferred |
| 204 | 0x47e2b4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x172, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x172, 4) | inferred |
| 205 | 0x47e2b4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x172, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x172, 4) | inferred |
| 206 | 0x47e2b4 | (unique, 0x100004ff, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004ff, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x47e2b4 | (unique, 0x1000053f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000053f, 16) | (register, 0x5000, 16) | inferred |
| 208 | 0x47e2bc | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (unique, 0x1000054f, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (unique, 0x1000054f, 4) | inferred |
| 209 | 0x47e2bc | if ((unique, 0x2b00, 1)) goto (ram, 0x47e314, 1) |  | (ram, 0x47e314, 1), (unique, 0x2b00, 1) | inferred |
| 210 | 0x47e2bc | (unique, 0x1000054f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000054f, 4) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x47e2c8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 212 | 0x47e2c8 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x184, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x184, 4) | inferred |
| 213 | 0x47e2c8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x184, 4) | inferred |
| 214 | 0x47e2c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 215 | 0x47e2c8 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x184, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x184, 4) | inferred |
| 216 | 0x47e2c8 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x184, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x184, 4) | inferred |
| 217 | 0x47e2c8 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x184, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x184, 4) | inferred |
| 218 | 0x47e2c8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x184, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x184, 4) | inferred |
| 219 | 0x47e2c8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x184, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x184, 4) | inferred |
| 220 | 0x47e2cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x47e2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 222 | 0x47e2d0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7d0, 4) | exact |
| 223 | 0x47e2d8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100004ff, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (unique, 0x100004ff, 4) | inferred |
| 224 | 0x47e2d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x47e2f4, 1) |  | (ram, 0x47e2f4, 1), (unique, 0x1d00, 1) | inferred |
| 225 | 0x47e2e8 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 226 | 0x47e2ec | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x55700, 4) | inferred |
| 227 | 0x47e2f0 | if ((register, 0x105, 1)) goto (ram, 0x47e314, 1) |  | (ram, 0x47e314, 1), (register, 0x105, 1) | inferred |
| 228 | 0x47e2f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x47e2f4 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x47e2f4 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x55, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000029d, 8), (const, 0x55, 8) | inferred |
| 231 | 0x47e2f4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 232 | 0x47e2f4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 233 | 0x47e2f4 | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 234 | 0x47e2f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000593, 8), (const, 0x3, 8) | inferred |
| 235 | 0x47e2f4 | (unique, 0x10000593, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 4)) | (unique, 0x10000593, 8) | (unique, 0x100004af, 8), (const, 0x0, 4) | inferred |
| 236 | 0x47e304 | (ram, 0x32e7c0, 8)((unique, 0x100001d5, 8), (const, 0x7, 1), (unique, 0x4a100, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x100001d5, 8), (const, 0x7, 1), (uniq... | inferred |
| 237 | 0x47e304 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x1be, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x1be, 4) | inferred |
| 238 | 0x47e304 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1be, 4) | inferred |
| 239 | 0x47e304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 240 | 0x47e304 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x1be, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x1be, 4) | inferred |
| 241 | 0x47e304 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x1be, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x1be, 4) | inferred |
| 242 | 0x47e304 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x1be, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x1be, 4) | inferred |
| 243 | 0x47e304 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1be, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1be, 4) | inferred |
| 244 | 0x47e304 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1be, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1be, 4) | inferred |
| 245 | 0x47e304 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 246 | 0x47e308 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 247 | 0x47e30c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 248 | 0x47e30c | (unique, 0x1000059b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000059b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 249 | 0x47e30c | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x1c7, 4) | inferred |
| 250 | 0x47e30c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c7, 4) | inferred |
| 251 | 0x47e30c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 252 | 0x47e30c | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x1c7, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x1c7, 4) | inferred |
| 253 | 0x47e30c | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x1c7, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x1c7, 4) | inferred |
| 254 | 0x47e30c | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x1c7, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x1c7, 4) | inferred |
| 255 | 0x47e30c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1c7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1c7, 4) | inferred |
| 256 | 0x47e30c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1c7, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1c7, 4) | inferred |
| 257 | 0x47e30c | (register, 0x4000, 4) = cast((unique, 0x1000059b, 4)) | (register, 0x4000, 4) | (unique, 0x1000059b, 4) | inferred |
| 258 | 0x47e310 | branch((ram, 0x47e3d8, 1)) |  | (ram, 0x47e3d8, 1) | inferred |
| 259 | 0x47e314 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 260 | 0x47e314 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 261 | 0x47e314 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 262 | 0x47e314 | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 263 | 0x47e314 | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 264 | 0x47e314 | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 265 | 0x47e314 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 266 | 0x47e314 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 267 | 0x47e318 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (unique, 0x10000553, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (unique, 0x10000553, 4) | inferred |
| 268 | 0x47e318 | if ((unique, 0x2b00, 1)) goto (ram, 0x47e37c, 1) |  | (ram, 0x47e37c, 1), (unique, 0x2b00, 1) | inferred |
| 269 | 0x47e318 | (unique, 0x10000553, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000553, 4) | (unique, 0x48f00, 4) | inferred |
| 270 | 0x47e328 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 271 | 0x47e32c | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x55700, 4) | inferred |
| 272 | 0x47e330 | if ((register, 0x105, 1)) goto (ram, 0x47e37c, 1) |  | (ram, 0x47e37c, 1), (register, 0x105, 1) | inferred |
| 273 | 0x47e340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x47e340 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x47e340 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x55, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002b5, 8), (const, 0x55, 8) | inferred |
| 276 | 0x47e340 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 277 | 0x47e340 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 278 | 0x47e340 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x47e340 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000557, 8), (const, 0x3, 8) | inferred |
| 280 | 0x47e340 | (unique, 0x10000557, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 4)) | (unique, 0x10000557, 8) | (unique, 0x100004bf, 8), (const, 0x0, 4) | inferred |
| 281 | 0x47e344 | (unique, 0x1000055f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000055f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x47e344 | (register, 0x5000, 4) = int_zext((ram, 0xd20ead, 1)) | (register, 0x5000, 4) | (ram, 0xd20ead, 1) | inferred |
| 283 | 0x47e344 | (register, 0x5000, 4) = cast((unique, 0x1000055f, 4)) | (register, 0x5000, 4) | (unique, 0x1000055f, 4) | inferred |
| 284 | 0x47e348 | (unique, 0x10000563, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000563, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x47e348 | (register, 0x5020, 4) = int_zext((ram, 0xd20eae, 1)) | (register, 0x5020, 4) | (ram, 0xd20eae, 1) | inferred |
| 286 | 0x47e348 | (register, 0x5020, 4) = cast((unique, 0x10000563, 4)) | (register, 0x5020, 4) | (unique, 0x10000563, 4) | inferred |
| 287 | 0x47e34c | (unique, 0x10000567, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000567, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x47e34c | (register, 0x5040, 4) = int_zext((ram, 0xd20eaf, 1)) | (register, 0x5040, 4) | (ram, 0xd20eaf, 1) | inferred |
| 289 | 0x47e34c | (register, 0x5040, 4) = cast((unique, 0x10000567, 4)) | (register, 0x5040, 4) | (unique, 0x10000567, 4) | inferred |
| 290 | 0x47e350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 291 | 0x47e354 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 292 | 0x47e358 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 293 | 0x47e35c | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x47e360 | (register, 0x4010, 4) = trunc((register, 0x5020, 4)) | (register, 0x4010, 4) | (register, 0x5020, 4) | inferred |
| 295 | 0x47e364 | (register, 0x4018, 4) = trunc((register, 0x5040, 4)) | (register, 0x4018, 4) | (register, 0x5040, 4) | inferred |
| 296 | 0x47e368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 297 | 0x47e36c | (ram, 0x327980, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 298 | 0x47e36c | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 299 | 0x47e36c | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 300 | 0x47e36c | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 301 | 0x47e36c | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x2c1, 4) | inferred |
| 302 | 0x47e36c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2c1, 4) | inferred |
| 303 | 0x47e36c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c1, 4) | inferred |
| 304 | 0x47e36c | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x2c1, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x2c1, 4) | inferred |
| 305 | 0x47e36c | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x2c1, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x2c1, 4) | inferred |
| 306 | 0x47e36c | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x2c1, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x2c1, 4) | inferred |
| 307 | 0x47e36c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2c1, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2c1, 4) | inferred |
| 308 | 0x47e36c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2c1, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2c1, 4) | inferred |
| 309 | 0x47e370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 310 | 0x47e374 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 311 | 0x47e374 | (unique, 0x1000056b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000056b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 312 | 0x47e374 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x2ca, 4) | inferred |
| 313 | 0x47e374 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2ca, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2ca, 4) | inferred |
| 314 | 0x47e374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ca, 4) | inferred |
| 315 | 0x47e374 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x2ca, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x2ca, 4) | inferred |
| 316 | 0x47e374 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x2ca, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x2ca, 4) | inferred |
| 317 | 0x47e374 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x2ca, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x2ca, 4) | inferred |
| 318 | 0x47e374 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2ca, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2ca, 4) | inferred |
| 319 | 0x47e374 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2ca, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2ca, 4) | inferred |
| 320 | 0x47e374 | (register, 0x4000, 4) = cast((unique, 0x1000056b, 4)) | (register, 0x4000, 4) | (unique, 0x1000056b, 4) | inferred |
| 321 | 0x47e378 | branch((ram, 0x47e3d8, 1)) |  | (ram, 0x47e3d8, 1) | inferred |
| 322 | 0x47e380 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000056f, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (unique, 0x1000056f, 4), (register, 0x40c0, 4) | inferred |
| 323 | 0x47e380 | if ((unique, 0x2800, 1)) goto (ram, 0x47e3ec, 1) |  | (ram, 0x47e3ec, 1), (unique, 0x2800, 1) | inferred |
| 324 | 0x47e380 | (unique, 0x1000056f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000056f, 4) | (unique, 0x48f00, 4) | inferred |
| 325 | 0x47e388 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 326 | 0x47e388 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x2dc, 4) | inferred |
| 327 | 0x47e388 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4) | inferred |
| 328 | 0x47e388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dc, 4) | inferred |
| 329 | 0x47e388 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x2dc, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x2dc, 4) | inferred |
| 330 | 0x47e388 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x2dc, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x2dc, 4) | inferred |
| 331 | 0x47e388 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x2dc, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x2dc, 4) | inferred |
| 332 | 0x47e388 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2dc, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2dc, 4) | inferred |
| 333 | 0x47e388 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2dc, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2dc, 4) | inferred |
| 334 | 0x47e38c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x47e38c | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x47e38c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x55, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100002d5, 8), (const, 0x55, 8) | inferred |
| 337 | 0x47e38c | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 338 | 0x47e38c | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 339 | 0x47e38c | (unique, 0x100004cf, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 340 | 0x47e38c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000573, 8), (const, 0x3, 8) | inferred |
| 341 | 0x47e38c | (unique, 0x10000573, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 4)) | (unique, 0x10000573, 8) | (unique, 0x100004cf, 8), (const, 0x0, 4) | inferred |
| 342 | 0x47e39c | (register, 0x5000, 4) = int2float((unique, 0x100001c4, 4)) | (register, 0x5000, 4) | (unique, 0x100001c4, 4) | inferred |
| 343 | 0x47e39c | (unique, 0x100001c4, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001c4, 4) | (unique, 0x4a100, 1) | inferred |
| 344 | 0x47e3a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 345 | 0x47e3a4 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 346 | 0x47e3ac | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 347 | 0x47e3ac | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 348 | 0x47e3ac | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x2f5, 4) | inferred |
| 349 | 0x47e3ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2f5, 4) | inferred |
| 350 | 0x47e3ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f5, 4) | inferred |
| 351 | 0x47e3ac | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x2f5, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x2f5, 4) | inferred |
| 352 | 0x47e3ac | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x2f5, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x2f5, 4) | inferred |
| 353 | 0x47e3ac | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x2f5, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x2f5, 4) | inferred |
| 354 | 0x47e3ac | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2f5, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2f5, 4) | inferred |
| 355 | 0x47e3ac | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2f5, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2f5, 4) | inferred |
| 356 | 0x47e3b4 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 357 | 0x47e3b4 | (unique, 0x1000057b, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000057b, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 358 | 0x47e3b4 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x2f8, 4) | inferred |
| 359 | 0x47e3b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2f8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2f8, 4) | inferred |
| 360 | 0x47e3b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f8, 4) | inferred |
| 361 | 0x47e3b4 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x2f8, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x2f8, 4) | inferred |
| 362 | 0x47e3b4 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x2f8, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x2f8, 4) | inferred |
| 363 | 0x47e3b4 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x2f8, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x2f8, 4) | inferred |
| 364 | 0x47e3b4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2f8, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2f8, 4) | inferred |
| 365 | 0x47e3b4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x2f8, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x2f8, 4) | inferred |
| 366 | 0x47e3b4 | (register, 0x4000, 4) = cast((unique, 0x1000057b, 4)) | (register, 0x4000, 4) | (unique, 0x1000057b, 4) | inferred |
| 367 | 0x47e3b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x47e3b8 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x47e3b8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x2c, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002e5, 8), (const, 0x2c, 8) | inferred |
| 370 | 0x47e3b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 371 | 0x47e3bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 372 | 0x47e3bc | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x47e3bc | (unique, 0x10000305, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x47e3bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x2c, 8) | inferred |
| 375 | 0x47e3c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 376 | 0x47e3c4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 377 | 0x47e3cc | (unique, 0x100001cc, 4) = float_mult((register, 0x5000, 4), (const, 0x3bf5c28f, 4)) | (unique, 0x100001cc, 4) | (register, 0x5000, 4), (const, 0x3bf5c28f, 4) | inferred |
| 378 | 0x47e3d0 | (register, 0x5000, 16) = int_zext((unique, 0x1000057f, 4)) | (register, 0x5000, 16) | (unique, 0x1000057f, 4) | inferred |
| 379 | 0x47e3d0 | (unique, 0x1000057f, 4) = cast((unique, 0x100001cc, 4)) | (unique, 0x1000057f, 4) | (unique, 0x100001cc, 4) | inferred |
| 380 | 0x47e3d4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 381 | 0x47e3d4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000583, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000583, 16) | inferred |
| 382 | 0x47e3d4 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x31d, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x31d, 4) | inferred |
| 383 | 0x47e3d4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x31d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x31d, 4) | inferred |
| 384 | 0x47e3d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31d, 4) | inferred |
| 385 | 0x47e3d4 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x31d, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x31d, 4) | inferred |
| 386 | 0x47e3d4 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x31d, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x31d, 4) | inferred |
| 387 | 0x47e3d4 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x31d, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x31d, 4) | inferred |
| 388 | 0x47e3d4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x31d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x31d, 4) | inferred |
| 389 | 0x47e3d4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x31d, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x31d, 4) | inferred |
| 390 | 0x47e3d4 | (unique, 0x10000583, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000583, 16) | (register, 0x5000, 16) | inferred |
| 391 | 0x47e3d8 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (st... | inferred |
| 392 | 0x47e3d8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 393 | 0x47e3d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 394 | 0x47e3d8 | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 395 | 0x47e3d8 | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 396 | 0x47e3d8 | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 397 | 0x47e3d8 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 398 | 0x47e3d8 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 399 | 0x47e3d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 400 | 0x47e3e4 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (unique, 0x1000010c, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (unique, 0x1000010c, 4),... | inferred |
| 401 | 0x47e3e4 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x1d7, 4) | inferred |
| 402 | 0x47e3e4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d7, 4) | inferred |
| 403 | 0x47e3e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 404 | 0x47e3e4 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x1d7, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x1d7, 4) | inferred |
| 405 | 0x47e3e4 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x1d7, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x1d7, 4) | inferred |
| 406 | 0x47e3e4 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x1d7, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x1d7, 4) | inferred |
| 407 | 0x47e3e4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1d7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1d7, 4) | inferred |
| 408 | 0x47e3e4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1d7, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1d7, 4) | inferred |
| 409 | 0x47e3e8 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 410 | 0x47e3e8 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x1d9, 4) | inferred |
| 411 | 0x47e3e8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d9, 4) | inferred |
| 412 | 0x47e3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 413 | 0x47e3e8 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x1d9, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x1d9, 4) | inferred |
| 414 | 0x47e3e8 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x1d9, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x1d9, 4) | inferred |
| 415 | 0x47e3e8 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x1d9, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x1d9, 4) | inferred |
| 416 | 0x47e3e8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1d9, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1d9, 4) | inferred |
| 417 | 0x47e3e8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1d9, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1d9, 4) | inferred |
| 418 | 0x47e3ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x47e3ec | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 420 | 0x47e3ec | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 421 | 0x47e3ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 422 | 0x47e3ec | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 423 | 0x47e3ec | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 424 | 0x47e3ec | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 425 | 0x47e3ec | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 426 | 0x47e3ec | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 427 | 0x47e3ec | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x47e3ec | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x2c, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000315, 8), (const, 0x2c, 8) | inferred |
| 429 | 0x47e3ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 430 | 0x47e3f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 431 | 0x47e3f0 | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x47e3f0 | (unique, 0x10000335, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x47e3f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0x2c, 8) | inferred |
| 434 | 0x47e3f4 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 435 | 0x47e3f8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 436 | 0x47e3fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x47e400 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 438 | 0x47e404 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 439 | 0x47e404 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 440 | 0x47e408 | if ((register, 0x108, 1)) goto (ram, 0x47e270, 1) |  | (ram, 0x47e270, 1), (register, 0x108, 1) | inferred |
| 441 | 0x47e408 | (unique, 0x10000503, 4) = copy((unique, 0x1000010c, 4)) | (unique, 0x10000503, 4) | (unique, 0x1000010c, 4) | inferred |
| 442 | 0x47e410 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 443 | 0x47e410 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x208, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x208, 4) | inferred |
| 444 | 0x47e410 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x208, 4) | inferred |
| 445 | 0x47e410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 446 | 0x47e410 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x208, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x208, 4) | inferred |
| 447 | 0x47e410 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x208, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x208, 4) | inferred |
| 448 | 0x47e410 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x208, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x208, 4) | inferred |
| 449 | 0x47e410 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x208, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x208, 4) | inferred |
| 450 | 0x47e410 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x208, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x208, 4) | inferred |
| 451 | 0x47e414 | (unique, 0x1000059f, 8) = (unique, 0x100000e1, 8) + (const, 0x28, 8) | (unique, 0x1000059f, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8) | exact |
| 452 | 0x47e414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x47e414 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 454 | 0x47e414 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 455 | 0x47e414 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 456 | 0x47e414 | (ram, 0xd20ead, 1) = phi((ram, 0xd20ead, 1), (ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (ram, 0xd20ead, 1) | inferred |
| 457 | 0x47e414 | (ram, 0xd20eae, 1) = phi((ram, 0xd20eae, 1), (ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (ram, 0xd20eae, 1) | inferred |
| 458 | 0x47e414 | (ram, 0xd20eaf, 1) = phi((ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (ram, 0xd20eaf, 1) | inferred |
| 459 | 0x47e414 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 460 | 0x47e414 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 461 | 0x47e414 | (unique, 0xc200, 8) = cast((unique, 0x1000059f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059f, 8) | inferred |
| 462 | 0x47e41c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 463 | 0x47e420 | if ((register, 0x108, 1)) goto (ram, 0x47e454, 1) |  | (ram, 0x47e454, 1), (register, 0x108, 1) | inferred |
| 464 | 0x47e450 | return  |  | (const, 0x0, 8) | inferred |
| 465 | 0x47e450 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 466 | 0x47e450 | (ram, 0xd20ead, 1) = copy((ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1) | inferred |
| 467 | 0x47e450 | (ram, 0xd20eae, 1) = copy((ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1) | inferred |
| 468 | 0x47e450 | (ram, 0xd20eaf, 1) = copy((ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1) | inferred |
| 469 | 0x47e450 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |
| 470 | 0x47e450 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 471 | 0x47e454 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 472 | 0x47e454 | return  |  | (const, 0x1, 4) | inferred |
| 473 | 0x47e454 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x269, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x269, 4) | inferred |
| 474 | 0x47e454 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x269, 4) | inferred |
| 475 | 0x47e454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x269, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x269, 4) | inferred |
| 476 | 0x47e454 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 477 | 0x47e454 | (ram, 0xd20ead, 1) = indirect((ram, 0xd20ead, 1), (const, 0x269, 4)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1), (const, 0x269, 4) | inferred |
| 478 | 0x47e454 | (ram, 0xd20ead, 1) = copy((ram, 0xd20ead, 1)) | (ram, 0xd20ead, 1) | (ram, 0xd20ead, 1) | inferred |
| 479 | 0x47e454 | (ram, 0xd20eae, 1) = indirect((ram, 0xd20eae, 1), (const, 0x269, 4)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1), (const, 0x269, 4) | inferred |
| 480 | 0x47e454 | (ram, 0xd20eae, 1) = copy((ram, 0xd20eae, 1)) | (ram, 0xd20eae, 1) | (ram, 0xd20eae, 1) | inferred |
| 481 | 0x47e454 | (ram, 0xd20eaf, 1) = indirect((ram, 0xd20eaf, 1), (const, 0x269, 4)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1), (const, 0x269, 4) | inferred |
| 482 | 0x47e454 | (ram, 0xd20eaf, 1) = copy((ram, 0xd20eaf, 1)) | (ram, 0xd20eaf, 1) | (ram, 0xd20eaf, 1) | inferred |
| 483 | 0x47e454 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x269, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x269, 4) | inferred |
| 484 | 0x47e454 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |
| 485 | 0x47e454 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x269, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x269, 4) | inferred |
| 486 | 0x47e454 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined2 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x47e118\n0x47e178"]
    BB1["Block 1\n0x47e184\n0x47e188"]
    BB2["Block 2\n0x47e18c\n0x47e198"]
    BB3["Block 3\n0x47e19c\n0x47e1a0"]
    BB4["Block 4\n0x47e1a4\n0x47e1d4"]
    BB5["Block 5\n0x47e1d4\n0x47e1d4"]
    BB6["Block 6\n0x47e1d4\n0x47e264"]
    BB7["Block 7\n0x47e264\n0x47e264"]
    BB8["Block 8\n0x47e270\n0x47e2bc"]
    BB9["Block 9\n0x47e2c0\n0x47e2d8"]
    BB10["Block 10\n0x47e2dc\n0x47e2f0"]
    BB11["Block 11\n0x47e314\n0x47e318"]
    BB12["Block 12\n0x47e31c\n0x47e330"]
    BB13["Block 13\n0x47e334\n0x47e378"]
    BB14["Block 14\n0x47e37c\n0x47e380"]
    BB15["Block 15\n0x47e384\n0x47e3d4"]
    BB16["Block 16\n0x47e2f4\n0x47e310"]
    BB17["Block 17\n0x47e3d8\n0x47e3e8"]
    BB18["Block 18\n0x47e3ec\n0x47e408"]
    BB19["Block 19\n0x47e40c\n0x47e410"]
    BB20["Block 20\n0x47e414\n0x47e420"]
    BB21["Block 21\n0x47e454\n0x47e454"]
    BB22["Block 22\n0x47e424\n0x47e450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e118 | 0x47e178 | 0 | 2 |
| 1 | 0x47e184 | 0x47e188 | 1 | 1 |
| 2 | 0x47e18c | 0x47e198 | 2 | 2 |
| 3 | 0x47e19c | 0x47e1a0 | 1 | 2 |
| 4 | 0x47e1a4 | 0x47e1d4 | 2 | 2 |
| 5 | 0x47e1d4 | 0x47e1d4 | 1 | 1 |
| 6 | 0x47e1d4 | 0x47e264 | 2 | 2 |
| 7 | 0x47e264 | 0x47e264 | 1 | 1 |
| 8 | 0x47e270 | 0x47e2bc | 3 | 2 |
| 9 | 0x47e2c0 | 0x47e2d8 | 1 | 2 |
| 10 | 0x47e2dc | 0x47e2f0 | 1 | 2 |
| 11 | 0x47e314 | 0x47e318 | 2 | 2 |
| 12 | 0x47e31c | 0x47e330 | 1 | 2 |
| 13 | 0x47e334 | 0x47e378 | 1 | 1 |
| 14 | 0x47e37c | 0x47e380 | 2 | 2 |
| 15 | 0x47e384 | 0x47e3d4 | 1 | 1 |
| 16 | 0x47e2f4 | 0x47e310 | 2 | 1 |
| 17 | 0x47e3d8 | 0x47e3e8 | 3 | 1 |
| 18 | 0x47e3ec | 0x47e408 | 2 | 2 |
| 19 | 0x47e40c | 0x47e410 | 1 | 1 |
| 20 | 0x47e414 | 0x47e420 | 2 | 2 |
| 21 | 0x47e454 | 0x47e454 | 1 | 0 |
| 22 | 0x47e424 | 0x47e450 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x47e118\n0x47e17b"]
    BB1["Block 1\n0x47e17c\n0x47e183"]
    BB2["Block 2\n0x47e184\n0x47e18b"]
    BB3["Block 3\n0x47e18c\n0x47e19b"]
    BB4["Block 4\n0x47e19c\n0x47e1a3"]
    BB5["Block 5\n0x47e1a4\n0x47e26f"]
    BB6["Block 6\n0x47e270\n0x47e2bf"]
    BB7["Block 7\n0x47e2c0\n0x47e2db"]
    BB8["Block 8\n0x47e2dc\n0x47e2f3"]
    BB9["Block 9\n0x47e2f4\n0x47e313"]
    BB10["Block 10\n0x47e314\n0x47e31b"]
    BB11["Block 11\n0x47e31c\n0x47e333"]
    BB12["Block 12\n0x47e334\n0x47e37b"]
    BB13["Block 13\n0x47e37c\n0x47e383"]
    BB14["Block 14\n0x47e384\n0x47e3d7"]
    BB15["Block 15\n0x47e3d8\n0x47e3eb"]
    BB16["Block 16\n0x47e3ec\n0x47e40b"]
    BB17["Block 17\n0x47e40c\n0x47e413"]
    BB18["Block 18\n0x47e414\n0x47e423"]
    BB19["Block 19\n0x47e424\n0x47e453"]
    BB20["Block 20\n0x47e454\n0x47e457"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e118 | 0x47e17b | 25 |
| 1 | 0x47e17c | 0x47e183 | 2 |
| 2 | 0x47e184 | 0x47e18b | 2 |
| 3 | 0x47e18c | 0x47e19b | 4 |
| 4 | 0x47e19c | 0x47e1a3 | 2 |
| 5 | 0x47e1a4 | 0x47e26f | 51 |
| 6 | 0x47e270 | 0x47e2bf | 20 |
| 7 | 0x47e2c0 | 0x47e2db | 7 |
| 8 | 0x47e2dc | 0x47e2f3 | 6 |
| 9 | 0x47e2f4 | 0x47e313 | 8 |
| 10 | 0x47e314 | 0x47e31b | 2 |
| 11 | 0x47e31c | 0x47e333 | 6 |
| 12 | 0x47e334 | 0x47e37b | 18 |
| 13 | 0x47e37c | 0x47e383 | 2 |
| 14 | 0x47e384 | 0x47e3d7 | 21 |
| 15 | 0x47e3d8 | 0x47e3eb | 5 |
| 16 | 0x47e3ec | 0x47e40b | 8 |
| 17 | 0x47e40c | 0x47e413 | 2 |
| 18 | 0x47e414 | 0x47e423 | 4 |
| 19 | 0x47e424 | 0x47e453 | 12 |
| 20 | 0x47e454 | 0x47e457 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 9 | 16 |
| 8 | 17 |
| 8 | 18 |
| 18 | 19 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWanted["DrawWanted"]
    Draw_caller["Draw"]
    Draw_caller --> DrawWanted
    None_callee[""]
    DrawWanted -->|"call"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    DrawWanted -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    DrawWanted -->|"call"| FindPlayerWanted_callee
    SetBackground_callee["SetBackground"]
    DrawWanted -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    DrawWanted -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    DrawWanted -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawWanted -->|"call"| SetFontStyle_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawWanted -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    DrawWanted -->|"call"| GetHeight_callee
    SetEdge_callee["SetEdge"]
    DrawWanted -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawWanted -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawWanted -->|"call"| SetDropColor_callee
    SetScale_callee["SetScale"]
    DrawWanted -->|"call"| SetScale_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    DrawWanted -->|"call"| FindPlayerWanted_callee
    GetRGB_callee["GetRGB"]
    DrawWanted -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawWanted -->|"call"| SetColor_callee
    None_callee[""]
    DrawWanted -->|"call"| None_callee
    None_callee[""]
    DrawWanted -->|"call"| None_callee
    None_callee[""]
    DrawWanted -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DrawWanted -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawWanted -->|"call"| SetColor_callee
    SetEdge_callee["SetEdge"]
    DrawWanted -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DrawWanted -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawWanted -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    DrawWanted -->|"call"| SetScale_callee
    PrintString_callee["PrintString"]
    DrawWanted -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    DrawWanted -->|"call"| RenderFontBuffer_callee
    SetEdge_callee["SetEdge"]
    DrawWanted -->|"call"| SetEdge_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DrawWanted -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47e148` | No | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x47e15c` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x47e168` | No | Yes | FindPlayerWanted |
| `SetBackground` | `CFont` | `0x31f520` | `0x47e1ac` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47e1b4` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47e1bc` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47e1d8` | No | Yes | SetFontStyle |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47e1ec` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47e1f8` | No | Yes | GetHeight |
| `SetEdge` | `CFont` | `0x319c70` | `0x47e274` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47e28c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47e294` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x47e2b4` | No | Yes | SetScale |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x47e2c8` | No | Yes | FindPlayerWanted |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47e304` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x47e30c` | No | Yes | SetColor |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47e344` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47e348` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x47e34c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47e36c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47e374` | No | Yes | SetColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x47e388` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47e3ac` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47e3b4` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x47e3d4` | No | Yes | SetScale |
| `PrintString` | `CFont` | `0x329bc0` | `0x47e3e4` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47e3e8` | No | Yes | RenderFontBuffer |
| `SetEdge` | `CFont` | `0x319c70` | `0x47e410` | No | Yes | SetEdge |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47e454` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb20` | — | — | INDIRECTION | No | Yes |
| `0x8ac2d0` | — | — | DATA | No | Yes |
| `0x47d6d0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
