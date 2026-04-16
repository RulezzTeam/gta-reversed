# Function: `DrawAmmo`

> **Qualified Name:** `CWidgetPlayerInfo::DrawAmmo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47de18` |
| **Signature** | `void DrawAmmo(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x47de18` .. `0x47e117` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:344
DWARF DIE: 3a3967
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawAmmo(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47de18
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void DrawAmmo(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: CPed * | CPed
 * TYPE: float | float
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:344
   DWARF DIE: 3a3967
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawAmmo(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect
   RectWeapon, float fWeaponAlpha) */

void __thiscall
CWidgetPlayerInfo::DrawAmmo
          (CWidgetPlayerInfo *this,CPed *pPlayerPed,CRect RectWeapon,float fWeaponAlpha)

{
  eWeaponType eVar1;
  bool bVar2;
  int8 nSkillLevel;
  CWeaponInfo *pCVar3;
  int iVar4;
  int param3;
  uint8 NewStyle;
  float fVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_70 [2];
  undefined1[8] auStack_68 [8];
  
                    /* Unresolved local var: Int32 nAmmo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline float Min(float v1, float v2) */
  iVar4 = pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_nAmmoTotal;
                    /* Begin: inline int32 GetWeaponAmmoInClip(CWeapon * this) */
  fVar6 = (float)NEON_fminnm((float)(iVar4 - pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon]
                                             .m_nAmmoInClip),0x461c3c00);
  if ((fVar6 != 9999.0) && (bVar2 = CDarkel::FrenzyOnGoing(), !bVar2)) {
    eVar1 = pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_eWeaponType;
    if (((WEAPONTYPE_PARACHUTE < eVar1) || ((1L << ((ulong)eVar1 & 0x3f) & 0x41000000fc01U) == 0))
       && ((pCVar3 = CWeaponInfo::GetWeaponInfo(eVar1,'\x01'), pCVar3->m_eFireType != FIRETYPE_USE
           && (pCVar3 = CWeaponInfo::GetWeaponInfo
                                  (pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].
                                   m_eWeaponType,'\x01'), 1 < pCVar3->m_nWeaponSlot)))) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fAvailableWidth@[???]
                       Unresolved local var: float fLength@[???]
                       Unresolved local var: int32 nClipSize@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar1 = pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_eWeaponType;
      nSkillLevel = CPed::GetWeaponSkill(pPlayerPed);
      pCVar3 = CWeaponInfo::GetWeaponInfo(eVar1,nSkillLevel);
      if ((ushort)pCVar3->m_nAmmo - 2 < 0x3e6) {
        param3 = pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_nAmmoInClip;
        iVar4 = iVar4 - param3;
        if (pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_eWeaponType ==
            WEAPONTYPE_FLAMETHROWER) {
          iVar4 = iVar4 / 10;
          param3 = param3 / 10;
        }
        sprintf(gString,"%d-%d",iVar4,param3);
      }
      else {
        sprintf(gString,"%d",iVar4);
      }
      AsciiToGxtChar((Char *)gString,gGxtString);
      CFont::SetBackground('\0','\0');
      CFont::SetOrientation('\0');
      CFont::SetCentreSize
                ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
      CFont::SetProportional('\x01');
      NewStyle = '\x06';
      if (CFont::UsingEFIGSLanguage != '\0') {
        NewStyle = '\x01';
      }
      CFont::SetFontStyle(NewStyle);
      CFont::SetEdge('\x01');
      CHudColours::GetRGB(&HudColour,'\x03',(uint8)(int)fWeaponAlpha);
      CFont::SetColor((RwRGBA)SUB84(auStack_68,0));
      CRGBA::CRGBA(aCStack_70,'\0','\0','\0',(uint8)(int)fWeaponAlpha);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_70,0));
                    /* Begin: inline float Width(CRect * this) */
      fVar6 = ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left
                 ) * 0.0055;
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar6));
                    /* Begin: inline float Width(CRect * this) */
      fVar7 = ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left
                 ) * 0.425;
      fVar5 = CFont::GetStringWidth(gGxtString,'\x01','\0');
      if (fVar7 < fVar5) {
        CFont::SetScale((float)(float16)ZEXT416((uint)((fVar7 / fVar5) * fVar6)));
      }
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
      CFont::PrintString(RectWeapon.left + ABS(RectWeapon.right - RectWeapon.left) * 0.5,
                         RectWeapon.bottom + ABS(RectWeapon.top - RectWeapon.bottom) * 0.9,
                         gGxtString);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47de18` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x47de18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x47de18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x47de18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47de18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47de18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47de3c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x47de3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47de3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x47de3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x47de50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x47de50` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47de50` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x47de50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47de54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x47de54` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47de54` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x47de54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47de64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 19 | `0x47de68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 20 | `0x47de6c` | **CALLOTHER** | `(unique, 0x10000450, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x461c3c00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x47de6c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| 22 | `0x47de74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x461c3c00, 4)` | Floating-point inequality comparison |
| 23 | `0x47de7c` | **CBRANCH** | `` | `(ram, 0x47deb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47de80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 25 | `0x47de80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x47de80` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x47de84` | **CBRANCH** | `` | `(ram, 0x47deb4, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 28 | `0x47de84` | **BOOL_NEGATE** | `(unique, 0x10000193, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 29 | `0x47de88` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x47de88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x47de88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47de90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 33 | `0x47de90` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x47de90` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47de90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x47de90` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47de98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2e, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 38 | `0x47de98` | **CBRANCH** | `` | `(ram, 0x47ded4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x47dea4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Bitwise AND |
| 40 | `0x47dea4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 41 | `0x47deac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x41000000fc01, 8)` | Bitwise AND |
| 42 | `0x47deb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x47deb0` | **CBRANCH** | `` | `(ram, 0x47ded4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x47deb4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x47deb4` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x47ded0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x47ded0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 48 | `0x47ded0` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 49 | `0x47ded8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 50 | `0x47ded8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47ded8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47dedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 53 | `0x47dedc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47dee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 55 | `0x47dee4` | **CBRANCH** | `` | `(ram, 0x47deb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x47dee8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x47dee8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 58 | `0x47dee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x47def4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 60 | `0x47def4` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x47def4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x47def4` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x47def8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 64 | `0x47def8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47def8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47defc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x47defc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x47df04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 69 | `0x47df04` | **CBRANCH** | `` | `(ram, 0x47deb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x47df08` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x47df08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 72 | `0x47df08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47df14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 74 | `0x47df14` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47df14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x47df14` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x47df18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x47df18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47df18` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47df24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 81 | `0x47df24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47df24` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x47df28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x47df28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x47df2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 86 | `0x47df2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000454, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x47df2c` | **CAST** | `(unique, 0x10000454, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 88 | `0x47df34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3e6, 4)` | Unsigned integer less-than (<) |
| 89 | `0x47df34` | **CBRANCH** | `` | `(ram, 0x47df94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x47df38` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x47df38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x47df38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x47df38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 94 | `0x47df40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 95 | `0x47df40` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x47df40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x47df40` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47df44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x47df44` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47df44` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x47df44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x47df48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 103 | `0x47df4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 104 | `0x47df50` | **CBRANCH** | `` | `(ram, 0x47df7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x47df74` | **INT_SDIV** | `(unique, 0x1000017f, 4)` | `(unique, 0x79a00, 4), (const, 0xa, 4)` | Signed integer division |
| 106 | `0x47df78` | **INT_SDIV** | `(unique, 0x10000187, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Signed integer division |
| 107 | `0x47df7c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x47df7c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x47df8c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001c0, 8), (unique, 0x100001a8, 8),...` | Direct function call |
| 110 | `0x47df8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47df8c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47df8c` | **COPY** | `(unique, 0x100001a8, 8)` | `(const, 0x83e1ef, 8)` | Direct copy/assignment of a value |
| 113 | `0x47df8c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x47df90` | **BRANCH** | `` | `(ram, 0x47dfac, 1)` | Unconditional jump to target address |
| 115 | `0x47dfa8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100001c8, 8), (unique, 0x100001b8, 8),...` | Direct function call |
| 116 | `0x47dfa8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47dfa8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47dfa8` | **COPY** | `(unique, 0x100001b8, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 119 | `0x47dfa8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x47dfac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x47dfac` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x47dfc0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000456, 8), (unique, 0x100001f0, 8)` | Direct function call |
| 123 | `0x47dfc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47dfc0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47dfc0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x47dfc0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x47dfc0` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 128 | `0x47dfcc` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 129 | `0x47dfcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x47dfcc` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x47dfd4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 132 | `0x47dfd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x47dfd4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x47dfec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 135 | `0x47dff0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 136 | `0x47dff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 137 | `0x47dff4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000045e, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x47dff4` | **CAST** | `(unique, 0x1000045e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 139 | `0x47dff8` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 140 | `0x47dff8` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000462, 16)` | P-code operation |
| 141 | `0x47dff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47dff8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47dff8` | **CAST** | `(unique, 0x10000462, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 144 | `0x47e000` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 145 | `0x47e000` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47e000` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47e010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1773, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x47e014` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 149 | `0x47e018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x47e018` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x47e018` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x47e01c` | **CALL** | `` | `(ram, 0x3200a0, 8), (unique, 0x3c500, 1)` | Direct function call |
| 153 | `0x47e01c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47e01c` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x47e024` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 156 | `0x47e024` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x47e024` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47e030` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 159 | `0x47e040` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x100001d8, 8), (const, 0x3, 1), (regist...` | Direct function call |
| 160 | `0x47e040` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x47e040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x47e040` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47e040` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x47e044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x47e048` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 166 | `0x47e048` | **SUBPIECE** | `(unique, 0x10000472, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x47e048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47e048` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47e048` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| 170 | `0x47e060` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 171 | `0x47e060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x47e060` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47e068` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 174 | `0x47e068` | **SUBPIECE** | `(unique, 0x10000476, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x47e068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x47e068` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x47e068` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| 178 | `0x47e06c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x47e06c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x47e06c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000350, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x47e06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x47e070` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 183 | `0x47e070` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x47e070` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47e070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x47e07c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 187 | `0x47e080` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 188 | `0x47e088` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(register, 0x5000, 4), (const, 0x3bb43958, 4)` | Floating-point multiplication |
| 189 | `0x47e090` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000047a, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x47e090` | **CAST** | `(unique, 0x1000047a, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| 191 | `0x47e094` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 192 | `0x47e094` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000047e, 16)` | P-code operation |
| 193 | `0x47e094` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x47e094` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x47e094` | **CAST** | `(unique, 0x1000047e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 196 | `0x47e098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x47e098` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x47e098` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000378, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x47e098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47e09c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 201 | `0x47e09c` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x47e09c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x47e09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x47e0ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 205 | `0x47e0b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 206 | `0x47e0bc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3ed9999a, 4)` | Floating-point multiplication |
| 207 | `0x47e0c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x100001e0, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 208 | `0x47e0c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47e0c0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x47e0c0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x47e0c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 212 | `0x47e0c8` | **CBRANCH** | `` | `(ram, 0x47e0d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x47e0cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 214 | `0x47e0d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| 215 | `0x47e0d0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000048e, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x47e0d0` | **CAST** | `(unique, 0x1000048e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 217 | `0x47e0d4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 218 | `0x47e0d4` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000492, 16)` | P-code operation |
| 219 | `0x47e0d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x47e0d4` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x47e0d4` | **CAST** | `(unique, 0x10000492, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 222 | `0x47e0d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x47e0d8` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x47e0dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 225 | `0x47e0e8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 226 | `0x47e0f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 227 | `0x47e100` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x5000, 4), (unique, 0x10000177, 4)` | Floating-point addition |
| 228 | `0x47e100` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 229 | `0x47e104` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 230 | `0x47e10c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 231 | `0x47e10c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x47e110` | **CALL** | `` | `(ram, 0x329bc0, 8), (unique, 0x10000173, 4), (register, 0x5020, 4), (...` | Direct function call |
| 233 | `0x47e110` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x47e110` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x47e110` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x47e114` | **BRANCH** | `` | `(ram, 0x47deb4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 265 | 3131 | 2866 |
| fWeaponAlpha | (register, 0x5080, 4) | ? | — | 448 | 448 | 0 |
| RectWeapon | (VARIABLE, 0x0, 16) | ? | — | 723 | 726 | 3 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 119 | 202 | 83 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 262 | 269 | 7 |
| NewStyle | (unique, 0x3c500, 1) | ? | — | 441 | 3017 | 2576 |
| NewStyle | (unique, 0x3c500, 1) | ? | — | 3016 | 3017 | 1 |
| NewStyle | (register, 0x4040, 1) | ? | — | 3015 | 3017 | 2 |
| param3 | (unique, 0x48f00, 4) | ? | — | 303 | 2702 | 2399 |
| param3 | (unique, 0x10000187, 4) | ? | — | 2624 | 2702 | 78 |
| param3 | (register, 0x4018, 4) | ? | — | 359 | 2624 | 2265 |
| fVar6 | (unique, 0x1000019c, 4) | ? | — | 591 | 3173 | 2582 |
| fVar6 | (register, 0x5020, 4) | ? | — | 2605 | 3166 | 561 |
| fVar5 | (register, 0x5000, 4) | ? | — | 570 | 586 | 16 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 265 | 269 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 101 | 3010 | 2909 |
| this | (register, 0x4000, 8) | ? | — | 3134 | 3141 | 7 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 61 | 665 | 604 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 315 | 2700 | 2385 |
| iVar4 | (unique, 0x1000017f, 4) | ? | — | 2629 | 2700 | 71 |
| iVar4 | (register, 0x4010, 4) | ? | — | 359 | 2629 | 2270 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 202 | 3107 | 2905 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 233 | 3113 | 2880 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 269 | 3119 | 2850 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 564 | 586 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPed * | 1 |
| fWeaponAlpha | float | 1 |
| RectWeapon | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |
| this | CWidgetPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NewStyle | (unique, 0x3c500, 1) | 0x47e018 | CALL@0x47e01c |
| param3 | (register, 0x4018, 4) | 0x47df7c | CALL@0x47df8c |
| iVar4 | (register, 0x4010, 4) | 0x47df7c | CALL@0x47df8c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 74

## Decompiler AST

Nodes: 492 | Edges: 491

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47de18 | — |
| block_1 | BlockNode | B1 | 0x47de80 | — |
| block_2 | BlockNode | B2 | 0x47de88 | — |
| block_3 | BlockNode | B3 | 0x47de9c | — |
| block_4 | BlockNode | B4 | 0x47ded4 | — |
| block_5 | BlockNode | B5 | 0x47dee8 | — |
| block_6 | BlockNode | B6 | 0x47df08 | — |
| block_7 | BlockNode | B7 | 0x47df94 | — |
| block_8 | BlockNode | B8 | 0x47df38 | — |
| block_9 | BlockNode | B9 | 0x47df54 | — |
| block_10 | BlockNode | B10 | 0x47df7c | — |
| block_11 | BlockNode | B11 | 0x47dfac | — |
| block_12 | BlockNode | B12 | 0x47e018 | — |
| block_13 | BlockNode | B13 | 0x47e018 | — |
| block_14 | BlockNode | B14 | 0x47e0cc | — |
| block_15 | BlockNode | B15 | 0x47e0d8 | — |
| block_16 | BlockNode | B16 | 0x47deb4 | — |
| stmt_0 | StmtNode | assignment | 0x47de18 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47de18 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47de18 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47de18 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47de18 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47de18 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | load | 0x47de3c | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47de3c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47de3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x47de3c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x47de50 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47de50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47de50 | 12 |
| expr_25 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000238, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x47de50 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x47de54 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47de54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47de54 | 16 |
| expr_33 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000250, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x47de54 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47de64 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47de68 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x47de6c | 20 |
| expr_41 | ExprNode | (unique, 0x10000450, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x46... | — | — |
| stmt_42 | StmtNode | assignment | 0x47de6c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (unique, 0x10000450, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47de74 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x461c3c00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x47de7c | 23 |
| expr_47 | ExprNode | None (ram, 0x47deb4, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | call | 0x47de80 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31efe0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47de80 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47de80 | 26 |
| expr_53 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x47de84 | 27 |
| expr_55 | ExprNode | None (ram, 0x47deb4, 1), (unique, 0x10000193, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x47de84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000193, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x47de88 | 29 |
| expr_59 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47de88 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x47de88 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_64 | StmtNode | load | 0x47de90 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47de90 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47de90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47de90 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x47de90 | 36 |
| expr_73 | ExprNode | (unique, 0x10000420, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47de98 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (const, 0x2e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x47de98 | 38 |
| expr_77 | ExprNode | None (ram, 0x47ded4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x47dea4 | 39 |
| expr_79 | ExprNode | (unique, 0x4f500, 8) (register, 0x4000, 8), (const, 0x3f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47dea4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47deac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x41000000fc01, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47deb0 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x47deb0 | 43 |
| expr_87 | ExprNode | None (ram, 0x47ded4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47deb4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x47deb4 | 45 |
| expr_91 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)... | — | — |
| stmt_92 | StmtNode | return | 0x47ded0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47ded0 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47ded0 | 48 |
| expr_97 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_98 | StmtNode | call | 0x47ded8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x47ded8 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xca, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47ded8 | 51 |
| expr_103 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xca, 4) | — | — |
| stmt_104 | StmtNode | load | 0x47dedc | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47dedc | 53 |
| expr_107 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47dee0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x47dee4 | 55 |
| expr_111 | ExprNode | None (ram, 0x47deb4, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x47dee8 | 56 |
| expr_113 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47dee8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x47dee8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_118 | StmtNode | load | 0x47def4 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000428, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47def4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47def4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x47def4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000428, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x47def8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x47def8 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47def8 | 65 |
| expr_131 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0xe9, 4) | — | — |
| stmt_132 | StmtNode | load | 0x47defc | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47defc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47df04 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x47df04 | 69 |
| expr_139 | ExprNode | None (ram, 0x47deb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | load | 0x47df08 | 70 |
| expr_141 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47df08 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x47df08 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_146 | StmtNode | load | 0x47df14 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000430, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47df14 | 74 |
| expr_149 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x47df14 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x47df14 | 76 |
| expr_153 | ExprNode | (unique, 0x10000430, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | call | 0x47df18 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x47df18 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x109, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47df18 | 79 |
| expr_159 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x109, 4) | — | — |
| stmt_160 | StmtNode | call | 0x47df24 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x47df24 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47df24 | 82 |
| expr_165 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x10d, 4) | — | — |
| stmt_166 | StmtNode | load | 0x47df28 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47df28 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x47df2c | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47df2c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x10000454, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x47df2c | 87 |
| expr_175 | ExprNode | (unique, 0x10000454, 2) (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x47df34 | 88 |
| expr_177 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3e6, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x47df34 | 89 |
| expr_179 | ExprNode | None (ram, 0x47df94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x47df38 | 90 |
| expr_181 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47df38 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x47df38 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x47df38 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x47df40 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x47df40 | 95 |
| expr_191 | ExprNode | (unique, 0x10000320, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x47df40 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x47df40 | 97 |
| expr_195 | ExprNode | (unique, 0x10000438, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x47df44 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x47df44 | 99 |
| expr_199 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47df44 | 100 |
| expr_201 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000338, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x47df44 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e0, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47df48 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47df4c | 103 |
| expr_207 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x47df50 | 104 |
| expr_209 | ExprNode | None (ram, 0x47df7c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x47df74 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x79a00, 4), (const, 0xa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47df78 | 106 |
| expr_213 | ExprNode | (unique, 0x10000187, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47df7c | 107 |
| expr_215 | ExprNode | (register, 0x4018, 4) (unique, 0x48f00, 4), (unique, 0x10000187, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47df7c | 108 |
| expr_217 | ExprNode | (register, 0x4010, 4) (unique, 0x79a00, 4), (unique, 0x1000017f, 4) | — | — |
| stmt_218 | StmtNode | call | 0x47df8c | 109 |
| expr_219 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001c0, 8), (unique, 0x100001a8, 8), (r... | — | — |
| stmt_220 | StmtNode | assignment | 0x47df8c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x167, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47df8c | 111 |
| expr_223 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x167, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47df8c | 112 |
| expr_225 | ExprNode | (unique, 0x100001a8, 8) (const, 0x83e1ef, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x47df8c | 113 |
| expr_227 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x47df90 | 114 |
| expr_229 | ExprNode | None (ram, 0x47dfac, 1) | — | — |
| stmt_230 | StmtNode | call | 0x47dfa8 | 115 |
| expr_231 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100001c8, 8), (unique, 0x100001b8, 8), (u... | — | — |
| stmt_232 | StmtNode | assignment | 0x47dfa8 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x299, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47dfa8 | 117 |
| expr_235 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x299, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47dfa8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b8, 8) (const, 0x8646a4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47dfa8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47dfac | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47dfac | 121 |
| expr_243 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_244 | StmtNode | call | 0x47dfc0 | 122 |
| expr_245 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000456, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x47dfc0 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x171, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47dfc0 | 124 |
| expr_249 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x171, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47dfc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47dfc0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x47dfc0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000456, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x47dfcc | 128 |
| expr_257 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x47dfcc | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x177, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47dfcc | 130 |
| expr_261 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x177, 4) | — | — |
| stmt_262 | StmtNode | call | 0x47dfd4 | 131 |
| expr_263 | ExprNode | None (ram, 0x32f160, 8), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x47dfd4 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47dfd4 | 133 |
| expr_267 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x17b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47dfec | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47dff0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47dff4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47dff4 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 16) (unique, 0x1000045e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47dff4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000045e, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x47dff8 | 139 |
| expr_279 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x47dff8 | 140 |
| expr_281 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000462, 16) | — | — |
| stmt_282 | StmtNode | assignment | 0x47dff8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47dff8 | 142 |
| expr_285 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x19c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47dff8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000462, 16) (register, 0x5000, 16) | — | — |
| stmt_288 | StmtNode | call | 0x47e000 | 144 |
| expr_289 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x47e000 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47e000 | 146 |
| expr_293 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x19f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47e010 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (ram, 0xde1773, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x47e014 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 1) (const, 0x6, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x47e018 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x47e018 | 150 |
| expr_301 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x47e018 | 151 |
| expr_303 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_304 | StmtNode | call | 0x47e01c | 152 |
| expr_305 | ExprNode | None (ram, 0x3200a0, 8), (unique, 0x3c500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x47e01c | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47e01c | 154 |
| expr_309 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1b9, 4) | — | — |
| stmt_310 | StmtNode | call | 0x47e024 | 155 |
| expr_311 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x47e024 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47e024 | 157 |
| expr_315 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1bc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47e030 | 158 |
| expr_317 | ExprNode | (register, 0x40a8, 4) (register, 0x5080, 4) | — | — |
| stmt_318 | StmtNode | call | 0x47e040 | 159 |
| expr_319 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x100001d8, 8), (const, 0x3, 1), (register,... | — | — |
| stmt_320 | StmtNode | assignment | 0x47e040 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47e040 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ce, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x47e040 | 162 |
| expr_325 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1ce, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47e040 | 163 |
| expr_327 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x47e044 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_330 | StmtNode | call | 0x47e048 | 165 |
| expr_331 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47e048 | 166 |
| expr_333 | ExprNode | (unique, 0x10000472, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47e048 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1d7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47e048 | 168 |
| expr_337 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1d7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47e048 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (unique, 0x10000472, 4) | — | — |
| stmt_340 | StmtNode | call | 0x47e060 | 170 |
| expr_341 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_342 | StmtNode | assignment | 0x47e060 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47e060 | 172 |
| expr_345 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1e1, 4) | — | — |
| stmt_346 | StmtNode | call | 0x47e068 | 173 |
| expr_347 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47e068 | 174 |
| expr_349 | ExprNode | (unique, 0x10000476, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47e068 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47e068 | 176 |
| expr_353 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x1e4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x47e068 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (unique, 0x10000476, 4) | — | — |
| stmt_356 | StmtNode | load | 0x47e06c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x47e06c | 179 |
| expr_359 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x47e06c | 180 |
| expr_361 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000350, 8), (const, 0x2c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x47e06c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x47e070 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x47e070 | 183 |
| expr_367 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47e070 | 184 |
| expr_369 | ExprNode | (unique, 0x10000370, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47e070 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x47e07c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47e080 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47e088 | 188 |
| expr_377 | ExprNode | (unique, 0x1000019c, 4) (register, 0x5000, 4), (const, 0x3bb43958, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47e090 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 16) (unique, 0x1000047a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47e090 | 190 |
| expr_381 | ExprNode | (unique, 0x1000047a, 4) (unique, 0x1000019c, 4) | — | — |
| stmt_382 | StmtNode | call | 0x47e094 | 191 |
| expr_383 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47e094 | 192 |
| expr_385 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x1000047e, 16) | — | — |
| stmt_386 | StmtNode | assignment | 0x47e094 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x212, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47e094 | 194 |
| expr_389 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x212, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47e094 | 195 |
| expr_391 | ExprNode | (unique, 0x1000047e, 16) (register, 0x5000, 16) | — | — |
| stmt_392 | StmtNode | load | 0x47e098 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47e098 | 197 |
| expr_395 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47e098 | 198 |
| expr_397 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000378, 8), (const, 0x2c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47e098 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000408, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x47e09c | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47e09c | 201 |
| expr_403 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47e09c | 202 |
| expr_405 | ExprNode | (unique, 0x10000398, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47e09c | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x2c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47e0ac | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47e0b0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x47e0bc | 206 |
| expr_413 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x3ed9999a, 4) | — | — |
| stmt_414 | StmtNode | call | 0x47e0c0 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (unique, 0x100001e0, 8), (const, 0x... | — | — |
| stmt_416 | StmtNode | assignment | 0x47e0c0 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47e0c0 | 209 |
| expr_419 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x23a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x47e0c0 | 210 |
| expr_421 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x47e0c8 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x47e0c8 | 212 |
| expr_425 | ExprNode | None (ram, 0x47e0d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x47e0cc | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47e0d0 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000019c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47e0d0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 16) (unique, 0x1000048e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47e0d0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000048e, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x47e0d4 | 217 |
| expr_435 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47e0d4 | 218 |
| expr_437 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000492, 16) | — | — |
| stmt_438 | StmtNode | assignment | 0x47e0d4 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x255, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x47e0d4 | 220 |
| expr_441 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x255, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47e0d4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000492, 16) (register, 0x5000, 16) | — | — |
| stmt_444 | StmtNode | assignment | 0x47e0d8 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x47e0d8 | 223 |
| expr_447 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x47e0dc | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47e0e8 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47e0f8 | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x47e100 | 227 |
| expr_455 | ExprNode | (unique, 0x10000173, 4) (register, 0x5000, 4), (unique, 0x10000177, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x47e100 | 228 |
| expr_457 | ExprNode | (unique, 0x10000177, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x47e104 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x47e10c | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x47e10c | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_464 | StmtNode | call | 0x47e110 | 232 |
| expr_465 | ExprNode | None (ram, 0x329bc0, 8), (unique, 0x10000173, 4), (register, 0x5020, 4), (uni... | — | — |
| stmt_466 | StmtNode | assignment | 0x47e110 | 233 |
| expr_467 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x28a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x47e110 | 234 |
| expr_469 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x28a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x47e110 | 235 |
| expr_471 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xda1338, 8) | — | — |
| stmt_472 | StmtNode | branch | 0x47e114 | 236 |
| expr_473 | ExprNode | None (ram, 0x47deb4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47de18 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x47de18 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x47de18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x47de18 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47de18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x47de18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x47de3c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x47de3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 8 | 0x47de3c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 9 | 0x47de3c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x47de50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x47de50 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 12 | 0x47de50 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000238, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x47de50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0xc, 8) | inferred |
| 14 | 0x47de54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x47de54 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 16 | 0x47de54 | (unique, 0x100003b0, 8) = ptradd((unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x47de54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x47de64 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 19 | 0x47de68 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 20 | 0x47de6c | (unique, 0x10000450, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x461c3c00, 4)) | (unique, 0x10000450, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x461c3c00, 4) | inferred |
| 21 | 0x47de6c | (register, 0x5020, 4) = cast((unique, 0x10000450, 4)) | (register, 0x5020, 4) | (unique, 0x10000450, 4) | inferred |
| 22 | 0x47de74 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x461c3c00, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x461c3c00, 4) | inferred |
| 23 | 0x47de7c | if ((register, 0x101, 1)) goto (ram, 0x47deb4, 1) |  | (ram, 0x47deb4, 1), (register, 0x101, 1) | inferred |
| 24 | 0x47de80 | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 25 | 0x47de80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 26 | 0x47de80 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x65, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x65, 4) | inferred |
| 27 | 0x47de84 | if ((unique, 0x10000193, 1)) goto (ram, 0x47deb4, 1) |  | (ram, 0x47deb4, 1), (unique, 0x10000193, 1) | inferred |
| 28 | 0x47de84 | (unique, 0x10000193, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000193, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x47de88 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x47de88 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 31 | 0x47de88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 32 | 0x47de90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 33 | 0x47de90 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x47de90 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 35 | 0x47de90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x47de90 | (unique, 0x10000420, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x47de98 | (unique, 0x1d00, 1) = int_less((const, 0x2e, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2e, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x47de98 | if ((unique, 0x1d00, 1)) goto (ram, 0x47ded4, 1) |  | (ram, 0x47ded4, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x47dea4 | (unique, 0x4f500, 8) = int_and((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 40 | 0x47dea4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 41 | 0x47deac | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x41000000fc01, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x41000000fc01, 8) | inferred |
| 42 | 0x47deb0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x47deb0 | if ((unique, 0x31600, 1)) goto (ram, 0x47ded4, 1) |  | (ram, 0x47ded4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x47deb4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 45 | 0x47deb4 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0... | inferred |
| 46 | 0x47ded0 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x47ded0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 48 | 0x47ded0 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 49 | 0x47ded8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 50 | 0x47ded8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xca, 4) | inferred |
| 51 | 0x47ded8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xca, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xca, 4) | inferred |
| 52 | 0x47dedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 53 | 0x47dedc | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x47dee0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 55 | 0x47dee4 | if ((register, 0x108, 1)) goto (ram, 0x47deb4, 1) |  | (ram, 0x47deb4, 1), (register, 0x108, 1) | inferred |
| 56 | 0x47dee8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x47dee8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 58 | 0x47dee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 59 | 0x47def4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000428, 8) | exact |
| 60 | 0x47def4 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 61 | 0x47def4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x47def4 | (unique, 0x10000428, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x47def8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 64 | 0x47def8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe9, 4) | inferred |
| 65 | 0x47def8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0xe9, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0xe9, 4) | inferred |
| 66 | 0x47defc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x47defc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 68 | 0x47df04 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x47df04 | if ((unique, 0x2400, 1)) goto (ram, 0x47deb4, 1) |  | (ram, 0x47deb4, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x47df08 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x47df08 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 72 | 0x47df08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 73 | 0x47df14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000430, 8) | exact |
| 74 | 0x47df14 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100002d8, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 75 | 0x47df14 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 76 | 0x47df14 | (unique, 0x10000430, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x47df18 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x47df18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x109, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x109, 4) | inferred |
| 79 | 0x47df18 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x109, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x109, 4) | inferred |
| 80 | 0x47df24 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 81 | 0x47df24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 82 | 0x47df24 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x10d, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x10d, 4) | inferred |
| 83 | 0x47df28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x47df28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x47df2c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 86 | 0x47df2c | (register, 0x4040, 4) = int_zext((unique, 0x10000454, 2)) | (register, 0x4040, 4) | (unique, 0x10000454, 2) | inferred |
| 87 | 0x47df2c | (unique, 0x10000454, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000454, 2) | (unique, 0x4a500, 2) | inferred |
| 88 | 0x47df34 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3e6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3e6, 4) | inferred |
| 89 | 0x47df34 | if ((unique, 0x1d00, 1)) goto (ram, 0x47df94, 1) |  | (ram, 0x47df94, 1), (unique, 0x1d00, 1) | inferred |
| 90 | 0x47df38 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x47df38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 92 | 0x47df38 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 93 | 0x47df38 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 94 | 0x47df40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 95 | 0x47df40 | (unique, 0x10000320, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000320, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 96 | 0x47df40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 97 | 0x47df40 | (unique, 0x10000438, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x47df44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x47df44 | (unique, 0x10000338, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 100 | 0x47df44 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000338, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 101 | 0x47df44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e0, 8), (const, 0x8, 8) | inferred |
| 102 | 0x47df48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 103 | 0x47df4c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 104 | 0x47df50 | if ((register, 0x108, 1)) goto (ram, 0x47df7c, 1) |  | (ram, 0x47df7c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x47df74 | (unique, 0x1000017f, 4) = int_sdiv((unique, 0x79a00, 4), (const, 0xa, 4)) | (unique, 0x1000017f, 4) | (unique, 0x79a00, 4), (const, 0xa, 4) | inferred |
| 106 | 0x47df78 | (unique, 0x10000187, 4) = int_sdiv((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x10000187, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 107 | 0x47df7c | (register, 0x4018, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000187, 4)) | (register, 0x4018, 4) | (unique, 0x48f00, 4), (unique, 0x10000187, 4) | inferred |
| 108 | 0x47df7c | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (unique, 0x1000017f, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (unique, 0x1000017f, 4) | inferred |
| 109 | 0x47df8c | (ram, 0x32ef30, 8)((unique, 0x100001c0, 8), (unique, 0x100001a8, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001c0, 8), (unique, 0x100001a8, 8... | inferred |
| 110 | 0x47df8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 111 | 0x47df8c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x167, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x167, 4) | inferred |
| 112 | 0x47df8c | (unique, 0x100001a8, 8) = copy((const, 0x83e1ef, 8)) | (unique, 0x100001a8, 8) | (const, 0x83e1ef, 8) | inferred |
| 113 | 0x47df8c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 114 | 0x47df90 | branch((ram, 0x47dfac, 1)) |  | (ram, 0x47dfac, 1) | inferred |
| 115 | 0x47dfa8 | (ram, 0x32ef30, 8)((unique, 0x100001c8, 8), (unique, 0x100001b8, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100001c8, 8), (unique, 0x100001b8, 8... | inferred |
| 116 | 0x47dfa8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x299, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x299, 4) | inferred |
| 117 | 0x47dfa8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x299, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x299, 4) | inferred |
| 118 | 0x47dfa8 | (unique, 0x100001b8, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100001b8, 8) | (const, 0x8646a4, 8) | inferred |
| 119 | 0x47dfa8 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 120 | 0x47dfac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 121 | 0x47dfac | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 122 | 0x47dfc0 | (ram, 0x325eb0, 8)((unique, 0x10000456, 8), (unique, 0x100001f0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000456, 8), (unique, 0x100001f0, 8) | inferred |
| 123 | 0x47dfc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x171, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x171, 4) | inferred |
| 124 | 0x47dfc0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x171, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x171, 4) | inferred |
| 125 | 0x47dfc0 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 126 | 0x47dfc0 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 127 | 0x47dfc0 | (unique, 0x10000456, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100001d0, 8) | inferred |
| 128 | 0x47dfcc | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 129 | 0x47dfcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x177, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x177, 4) | inferred |
| 130 | 0x47dfcc | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x177, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x177, 4) | inferred |
| 131 | 0x47dfd4 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 132 | 0x47dfd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17b, 4) | inferred |
| 133 | 0x47dfd4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x17b, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x17b, 4) | inferred |
| 134 | 0x47dfec | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 135 | 0x47dff0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 136 | 0x47dff4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 137 | 0x47dff4 | (register, 0x5000, 16) = int_zext((unique, 0x1000045e, 4)) | (register, 0x5000, 16) | (unique, 0x1000045e, 4) | inferred |
| 138 | 0x47dff4 | (unique, 0x1000045e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000045e, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x47dff8 | (ram, 0x325d40, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x10, 4) | inferred |
| 140 | 0x47dff8 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000462, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000462, 16) | inferred |
| 141 | 0x47dff8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19c, 4) | inferred |
| 142 | 0x47dff8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x19c, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x19c, 4) | inferred |
| 143 | 0x47dff8 | (unique, 0x10000462, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000462, 16) | (register, 0x5000, 16) | inferred |
| 144 | 0x47e000 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 145 | 0x47e000 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19f, 4) | inferred |
| 146 | 0x47e000 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x19f, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x19f, 4) | inferred |
| 147 | 0x47e010 | (register, 0x108, 1) = int_notequal((ram, 0xde1773, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xde1773, 1), (const, 0x0, 1) | inferred |
| 148 | 0x47e014 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 149 | 0x47e018 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x47e018 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x47e018 | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 152 | 0x47e01c | (ram, 0x3200a0, 8)((unique, 0x3c500, 1)) |  | (ram, 0x3200a0, 8), (unique, 0x3c500, 1) | inferred |
| 153 | 0x47e01c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b9, 4) | inferred |
| 154 | 0x47e01c | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1b9, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1b9, 4) | inferred |
| 155 | 0x47e024 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 156 | 0x47e024 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bc, 4) | inferred |
| 157 | 0x47e024 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1bc, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1bc, 4) | inferred |
| 158 | 0x47e030 | (register, 0x40a8, 4) = trunc((register, 0x5080, 4)) | (register, 0x40a8, 4) | (register, 0x5080, 4) | inferred |
| 159 | 0x47e040 | (ram, 0x32e7c0, 8)((unique, 0x100001d8, 8), (const, 0x3, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x100001d8, 8), (const, 0x3, 1), (regi... | inferred |
| 160 | 0x47e040 | (register, 0x4010, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 161 | 0x47e040 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ce, 4) | inferred |
| 162 | 0x47e040 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1ce, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1ce, 4) | inferred |
| 163 | 0x47e040 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 164 | 0x47e044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 165 | 0x47e048 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x47e048 | (unique, 0x10000472, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000472, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 167 | 0x47e048 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d7, 4) | inferred |
| 168 | 0x47e048 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1d7, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1d7, 4) | inferred |
| 169 | 0x47e048 | (register, 0x4000, 4) = cast((unique, 0x10000472, 4)) | (register, 0x4000, 4) | (unique, 0x10000472, 4) | inferred |
| 170 | 0x47e060 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 171 | 0x47e060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e1, 4) | inferred |
| 172 | 0x47e060 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1e1, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1e1, 4) | inferred |
| 173 | 0x47e068 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 174 | 0x47e068 | (unique, 0x10000476, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000476, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 175 | 0x47e068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e4, 4) | inferred |
| 176 | 0x47e068 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x1e4, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x1e4, 4) | inferred |
| 177 | 0x47e068 | (register, 0x4000, 4) = cast((unique, 0x10000476, 4)) | (register, 0x4000, 4) | (unique, 0x10000476, 4) | inferred |
| 178 | 0x47e06c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x47e06c | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x47e06c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x2c, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000350, 8), (const, 0x2c, 8) | inferred |
| 181 | 0x47e06c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 182 | 0x47e070 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 183 | 0x47e070 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x47e070 | (unique, 0x10000370, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x47e070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x47e07c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x47e080 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x47e088 | (unique, 0x1000019c, 4) = float_mult((register, 0x5000, 4), (const, 0x3bb43958, 4)) | (unique, 0x1000019c, 4) | (register, 0x5000, 4), (const, 0x3bb43958, 4) | inferred |
| 189 | 0x47e090 | (register, 0x5000, 16) = int_zext((unique, 0x1000047a, 4)) | (register, 0x5000, 16) | (unique, 0x1000047a, 4) | inferred |
| 190 | 0x47e090 | (unique, 0x1000047a, 4) = cast((unique, 0x1000019c, 4)) | (unique, 0x1000047a, 4) | (unique, 0x1000019c, 4) | inferred |
| 191 | 0x47e094 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 192 | 0x47e094 | (VARIABLE, 0x10, 4) = float2float((unique, 0x1000047e, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x1000047e, 16) | inferred |
| 193 | 0x47e094 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x212, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x212, 4) | inferred |
| 194 | 0x47e094 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x212, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x212, 4) | inferred |
| 195 | 0x47e094 | (unique, 0x1000047e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000047e, 16) | (register, 0x5000, 16) | inferred |
| 196 | 0x47e098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x47e098 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x47e098 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x2c, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000378, 8), (const, 0x2c, 8) | inferred |
| 199 | 0x47e098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (const, 0x8, 8) | inferred |
| 200 | 0x47e09c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 201 | 0x47e09c | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x47e09c | (unique, 0x10000398, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x47e09c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x2c, 8) | inferred |
| 204 | 0x47e0ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x47e0b0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x47e0bc | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3ed9999a, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3ed9999a, 4) | inferred |
| 207 | 0x47e0c0 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((unique, 0x100001e0, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (unique, 0x100001e0, 8), (const, 0x1, 1), (cons... | inferred |
| 208 | 0x47e0c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23a, 4) | inferred |
| 209 | 0x47e0c0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x23a, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x23a, 4) | inferred |
| 210 | 0x47e0c0 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 211 | 0x47e0c8 | (unique, 0x2b00, 1) = float_less((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x47e0c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x47e0d8, 1) |  | (ram, 0x47e0d8, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x47e0cc | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x47e0d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000019c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000019c, 4) | inferred |
| 215 | 0x47e0d0 | (register, 0x5000, 16) = int_zext((unique, 0x1000048e, 4)) | (register, 0x5000, 16) | (unique, 0x1000048e, 4) | inferred |
| 216 | 0x47e0d0 | (unique, 0x1000048e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000048e, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x47e0d4 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 218 | 0x47e0d4 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000492, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000492, 16) | inferred |
| 219 | 0x47e0d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x255, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x255, 4) | inferred |
| 220 | 0x47e0d4 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x255, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x255, 4) | inferred |
| 221 | 0x47e0d4 | (unique, 0x10000492, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000492, 16) | (register, 0x5000, 16) | inferred |
| 222 | 0x47e0d8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 223 | 0x47e0d8 | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 224 | 0x47e0dc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x47e0e8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 226 | 0x47e0f8 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 227 | 0x47e100 | (unique, 0x10000173, 4) = float_add((register, 0x5000, 4), (unique, 0x10000177, 4)) | (unique, 0x10000173, 4) | (register, 0x5000, 4), (unique, 0x10000177, 4) | inferred |
| 228 | 0x47e100 | (unique, 0x10000177, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x10000177, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 229 | 0x47e104 | (register, 0x5020, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 230 | 0x47e10c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 231 | 0x47e10c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x47e110 | (ram, 0x329bc0, 8)((unique, 0x10000173, 4), (register, 0x5020, 4), (unique, 0x100001e8, 8)) |  | (ram, 0x329bc0, 8), (unique, 0x10000173, 4), (register, 0x5020, 4),... | inferred |
| 233 | 0x47e110 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28a, 4) | inferred |
| 234 | 0x47e110 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x28a, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x28a, 4) | inferred |
| 235 | 0x47e110 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xda1338, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xda1338, 8) | inferred |
| 236 | 0x47e114 | branch((ram, 0x47deb4, 1)) |  | (ram, 0x47deb4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x47de18\n0x47de7c"]
    BB1["Block 1\n0x47de80\n0x47de84"]
    BB2["Block 2\n0x47de88\n0x47de98"]
    BB3["Block 3\n0x47de9c\n0x47deb0"]
    BB4["Block 4\n0x47ded4\n0x47dee4"]
    BB5["Block 5\n0x47dee8\n0x47df04"]
    BB6["Block 6\n0x47df08\n0x47df34"]
    BB7["Block 7\n0x47df94\n0x47dfa8"]
    BB8["Block 8\n0x47df38\n0x47df50"]
    BB9["Block 9\n0x47df54\n0x47df78"]
    BB10["Block 10\n0x47df7c\n0x47df90"]
    BB11["Block 11\n0x47dfac\n0x47e018"]
    BB12["Block 12\n0x47e018\n0x47e018"]
    BB13["Block 13\n0x47e018\n0x47e0c8"]
    BB14["Block 14\n0x47e0cc\n0x47e0d4"]
    BB15["Block 15\n0x47e0d8\n0x47e114"]
    BB16["Block 16\n0x47deb4\n0x47ded0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47de18 | 0x47de7c | 0 | 2 |
| 1 | 0x47de80 | 0x47de84 | 1 | 2 |
| 2 | 0x47de88 | 0x47de98 | 1 | 2 |
| 3 | 0x47de9c | 0x47deb0 | 1 | 2 |
| 4 | 0x47ded4 | 0x47dee4 | 2 | 2 |
| 5 | 0x47dee8 | 0x47df04 | 1 | 2 |
| 6 | 0x47df08 | 0x47df34 | 1 | 2 |
| 7 | 0x47df94 | 0x47dfa8 | 1 | 1 |
| 8 | 0x47df38 | 0x47df50 | 1 | 2 |
| 9 | 0x47df54 | 0x47df78 | 1 | 1 |
| 10 | 0x47df7c | 0x47df90 | 2 | 1 |
| 11 | 0x47dfac | 0x47e018 | 2 | 2 |
| 12 | 0x47e018 | 0x47e018 | 1 | 1 |
| 13 | 0x47e018 | 0x47e0c8 | 2 | 2 |
| 14 | 0x47e0cc | 0x47e0d4 | 1 | 1 |
| 15 | 0x47e0d8 | 0x47e114 | 2 | 1 |
| 16 | 0x47deb4 | 0x47ded0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x47de18\n0x47de7f"]
    BB1["Block 1\n0x47de80\n0x47de87"]
    BB2["Block 2\n0x47de88\n0x47de9b"]
    BB3["Block 3\n0x47de9c\n0x47deb3"]
    BB4["Block 4\n0x47deb4\n0x47ded3"]
    BB5["Block 5\n0x47ded4\n0x47dee7"]
    BB6["Block 6\n0x47dee8\n0x47df07"]
    BB7["Block 7\n0x47df08\n0x47df37"]
    BB8["Block 8\n0x47df38\n0x47df53"]
    BB9["Block 9\n0x47df54\n0x47df7b"]
    BB10["Block 10\n0x47df7c\n0x47df8b"]
    BB11["Block 11\n0x47df8c\n0x47df93"]
    BB12["Block 12\n0x47df94\n0x47dfa7"]
    BB13["Block 13\n0x47dfa8\n0x47dfab"]
    BB14["Block 14\n0x47dfac\n0x47e0cb"]
    BB15["Block 15\n0x47e0cc\n0x47e0d7"]
    BB16["Block 16\n0x47e0d8\n0x47e117"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47de18 | 0x47de7f | 26 |
| 1 | 0x47de80 | 0x47de87 | 2 |
| 2 | 0x47de88 | 0x47de9b | 5 |
| 3 | 0x47de9c | 0x47deb3 | 6 |
| 4 | 0x47deb4 | 0x47ded3 | 8 |
| 5 | 0x47ded4 | 0x47dee7 | 5 |
| 6 | 0x47dee8 | 0x47df07 | 8 |
| 7 | 0x47df08 | 0x47df37 | 12 |
| 8 | 0x47df38 | 0x47df53 | 7 |
| 9 | 0x47df54 | 0x47df7b | 10 |
| 10 | 0x47df7c | 0x47df8b | 4 |
| 11 | 0x47df8c | 0x47df93 | 2 |
| 12 | 0x47df94 | 0x47dfa7 | 5 |
| 13 | 0x47dfa8 | 0x47dfab | 1 |
| 14 | 0x47dfac | 0x47e0cb | 72 |
| 15 | 0x47e0cc | 0x47e0d7 | 3 |
| 16 | 0x47e0d8 | 0x47e117 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPed * |
| parameter | fWeaponAlpha | float |
| parameter | RectWeapon | /DWARF/Rect.h/CRect pack() Structure ... |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawAmmo["DrawAmmo"]
    Draw_caller["Draw"]
    Draw_caller --> DrawAmmo
    None_callee[""]
    DrawAmmo -->|"call"| None_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    DrawAmmo -->|"call"| FrenzyOnGoing_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DrawAmmo -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DrawAmmo -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DrawAmmo -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DrawAmmo -->|"call"| GetWeaponInfo_callee
    sprintf_callee["sprintf"]
    DrawAmmo -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    DrawAmmo -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawAmmo -->|"call"| AsciiToGxtChar_callee
    SetBackground_callee["SetBackground"]
    DrawAmmo -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    DrawAmmo -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    DrawAmmo -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    DrawAmmo -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawAmmo -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawAmmo -->|"call"| SetEdge_callee
    GetRGB_callee["GetRGB"]
    DrawAmmo -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawAmmo -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DrawAmmo -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawAmmo -->|"call"| SetDropColor_callee
    SetScale_callee["SetScale"]
    DrawAmmo -->|"call"| SetScale_callee
    GetStringWidth_callee["GetStringWidth"]
    DrawAmmo -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    DrawAmmo -->|"call"| SetScale_callee
    PrintString_callee["PrintString"]
    DrawAmmo -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47de6c` | No | No |  |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x47de80` | No | Yes | FrenzyOnGoing |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x47ded8` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x47def8` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x47df18` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x47df24` | No | Yes | GetWeaponInfo |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47df8c` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47dfa8` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47dfc0` | No | Yes | AsciiToGxtChar |
| `SetBackground` | `CFont` | `0x31f520` | `0x47dfcc` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47dfd4` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x47dff8` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47e000` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47e01c` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x47e024` | No | Yes | SetEdge |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x47e040` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x47e048` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47e060` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47e068` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x47e094` | No | Yes | SetScale |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47e0c0` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47e0d4` | No | Yes | SetScale |
| `PrintString` | `CFont` | `0x329bc0` | `0x47e110` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb18` | — | — | INDIRECTION | No | Yes |
| `0x8ac298` | — | — | DATA | No | Yes |
| `0x47d690` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d6c8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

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
