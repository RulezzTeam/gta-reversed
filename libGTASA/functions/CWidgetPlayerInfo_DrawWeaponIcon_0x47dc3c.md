# Function: `DrawWeaponIcon`

> **Qualified Name:** `CWidgetPlayerInfo::DrawWeaponIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47dc3c` |
| **Signature** | `void DrawWeaponIcon(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x47dc3c` .. `0x47de17` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:281
DWARF DIE: 3a314f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWeaponIcon(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47dc3c
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: void DrawWeaponIcon(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect RectWeapon, float fWeaponAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RenderOneXLUSprite @ 0x3226c0 | CSprite
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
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
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:281
   DWARF DIE: 3a314f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWeaponIcon(CWidgetPlayerInfo * this, CPed * pPlayerPed, CRect
   RectWeapon, float fWeaponAlpha) */

void __thiscall
CWidgetPlayerInfo::DrawWeaponIcon
          (CWidgetPlayerInfo *this,CPed *pPlayerPed,CRect RectWeapon,float fWeaponAlpha)

{
  long lVar1;
  CWeaponInfo *pCVar2;
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar3;
  float SizeX;
  float SizeY;
  CRect local_a8;
  char acStack_98 [32];
  CRGBA aCStack_78 [16];
  long local_38;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  local_a8.bottom = RectWeapon.bottom;
  local_a8.right = RectWeapon.right;
  local_a8.top = RectWeapon.top;
  local_a8.left = RectWeapon.left;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)0x2);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar2 = CWeaponInfo::GetWeaponInfo
                     (pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  if (pCVar2->m_modelId < 1) {
    CRGBA::CRGBA(aCStack_78,0xff,0xff,0xff,(UInt8)(int)fWeaponAlpha);
    CSprite2d::Draw(CHud::Sprites,&local_a8,aCStack_78);
  }
  else {
    toRegister = TextureDatabaseRuntime::GetDatabase("gta3");
    TextureDatabaseRuntime::Register(toRegister);
                    /* Begin: lexical_block_2
                       Unresolved local var: char[64] textureName@[DW_OP_breg31(sp): +56]
                       Unresolved local var: char[32] modelName@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    strcpy(acStack_98,CModelInfo::ms_modelInfoPtrs[pCVar2->m_modelId]->m_modelName);
    snprintf((char *)aCStack_78,0x40,"%sicon",acStack_98);
    pRVar3 = RwTextureRead((RwChar *)aCStack_78,(RwChar *)"");
    if (pRVar3 == (RwTexture *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x228))(acStack_98);
      snprintf((char *)aCStack_78,0x40,"%sicon",acStack_98);
      pRVar3 = RwTextureRead((RwChar *)aCStack_78,(RwChar *)"");
      if (pRVar3 == (RwTexture *)0x0) goto LAB_0047ddf0;
    }
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar3->raster);
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    SizeX = ABS(local_a8.right - local_a8.left) * 0.5;
    SizeY = ABS(local_a8.top - local_a8.bottom) * 0.5;
    CSprite::RenderOneXLUSprite
              (local_a8.left + SizeX,local_a8.bottom + SizeY,10.0,SizeX,SizeY,0xff,0xff,0xff,0xff,
               1.0,(UInt8)(int)fWeaponAlpha,'\0','\0',0.0,0.0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  }
LAB_0047ddf0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47dc3c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x47dc3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x47dc3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x47dc3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47dc50` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x47dc54` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x47dc54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x47dc54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 8 | `0x47dc74` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8)` | Direct function call |
| 9 | `0x47dc74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x47dc74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x47dc74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x47dc74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5060, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x47dc74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x47dc74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x47dc78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x47dc78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x47dc78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47dc84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 19 | `0x47dc84` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47dc84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x47dc84` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47dc88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 23 | `0x47dc88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x47dc88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x47dc88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x47dc88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x47dc88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x47dc88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x47dc90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x47dc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47dc98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 32 | `0x47dc98` | **CBRANCH** | `` | `(ram, 0x47ddc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x47dca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 34 | `0x47dca4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47dca4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47dca4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47dca4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47dca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47dca4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47dca4` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 41 | `0x47dca8` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x47dca8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x47dca8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47dca8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47dca8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x47dca8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47dca8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x47dcb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x47dcb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x47dcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x47dcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x47dcbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x47dcbc` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47dcbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x47dcc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x47dcc4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x47dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47dcc4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47dcc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47dcc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47dcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x47dcd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x47dcdc` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100001c7, 8), (const, 0x40, 8), (uniqu...` | Direct function call |
| 66 | `0x47dcdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x47dcdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47dcdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47dcdc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x47dcdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x47dcdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47dcdc` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x83e1e8, 8)` | Direct copy/assignment of a value |
| 73 | `0x47dcdc` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x47dce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47dcec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | Direct function call |
| 76 | `0x47dcec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47dcec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47dcec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47dcec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47dcec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47dcec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47dcec` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 83 | `0x47dcec` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x47dcec` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 85 | `0x47dcf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x47dcf4` | **CBRANCH** | `` | `(ram, 0x47dd40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x47dd00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x47dd08` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x228, 8)` | Integer addition |
| 89 | `0x47dd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x47dd08` | **CAST** | `(unique, 0x100001df, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x47dd08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 92 | `0x47dd0c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x47dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x47dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x47dd0c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47dd0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47dd0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47dd18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47dd20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x47dd24` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100001ef, 8), (const, 0x40, 8), (uniqu...` | Direct function call |
| 102 | `0x47dd24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47dd24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47dd24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47dd24` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47dd24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47dd24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47dd24` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x83e1e8, 8)` | Direct copy/assignment of a value |
| 109 | `0x47dd24` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x47dd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x47dd34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100001f7, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 112 | `0x47dd34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47dd34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47dd34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47dd34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47dd34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47dd34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47dd34` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 119 | `0x47dd34` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x47dd34` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 121 | `0x47dd3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x47dd3c` | **CBRANCH** | `` | `(ram, 0x47ddf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x47dd40` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x47dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x47dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x47dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x47dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x47dd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x47dd40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x47dd48` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 131 | `0x47dd48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47dd48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x47dd48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x47dd48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x47dd48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47dd48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47dd4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 138 | `0x47dd4c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x47dd54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 140 | `0x47dd54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x47dd54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47dd54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47dd54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x47dd54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x47dd54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47dd64` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 147 | `0x47dd6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 148 | `0x47dd70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| 149 | `0x47dd74` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 150 | `0x47dd78` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 151 | `0x47dd7c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 152 | `0x47dd80` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 153 | `0x47dd84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5060, 4)` | Floating-point addition |
| 154 | `0x47dd88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)` | Floating-point addition |
| 155 | `0x47ddb0` | **CALL** | `` | `(ram, 0x3226c0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 156 | `0x47ddb0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x47ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x47ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x47ddb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x47ddb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x47ddb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47ddbc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 164 | `0x47ddbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x47ddbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47ddbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47ddbc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47ddbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47ddbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x47ddc0` | **BRANCH** | `` | `(ram, 0x47ddf0, 1)` | Unconditional jump to target address |
| 171 | `0x47ddc4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 172 | `0x47ddc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x47ddd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 174 | `0x47ddd8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x47ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x47ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x47ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x47ddd8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47ddd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47ddd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47dde4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x47dde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x47ddec` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x100000ff, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 184 | `0x47ddec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x47ddec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x47ddec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x47ddec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x47ddec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x47ddec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47ddec` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x47ddf0` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 192 | `0x47ddf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x47ddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x47ddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x47ddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x47ddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x47ddf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x47ddf0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x47ddf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 200 | `0x47ddf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 201 | `0x47ddfc` | **CBRANCH** | `` | `(ram, 0x47de14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x47de10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x47de10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 204 | `0x47de14` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 205 | `0x47de14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 206 | `0x47de14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x47de14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x47de14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47de14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x47de14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x47de14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x47de14` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RectWeapon | (VARIABLE, 0x0, 16) | ? | — | 477 | 480 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 1958 | 1961 | 3 |
| fWeaponAlpha | (register, 0x5080, 4) | ? | — | 263 | 395 | 132 |
| lVar1 | (unique, 0x10000099, 8) | ? | — | 23 | 474 | 451 |
| local_a8 | (register, 0x5000, 4) | ? | — | 480 | 1738 | 1258 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1738 | 1739 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1739 | 1742 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1742 | 1743 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1743 | 1744 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1744 | 1745 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1745 | 1746 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1746 | 1756 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1747 | 1748 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1748 | 1749 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1749 | 1756 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1750 | 1756 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1750 | 1751 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 268 | 1752 | 1484 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1752 | 1753 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1753 | 1755 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1740 | 1741 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1741 | 1755 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1754 | 1755 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1754 | 1754 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 60 | 1964 | 1904 |
| SizeX | (register, 0x5060, 4) | ? | — | 288 | 344 | 56 |
| SizeY | (register, 0x5080, 4) | ? | — | 293 | 344 | 51 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 1814 | 1790 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1814 | 1815 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1815 | 1818 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1818 | 1819 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1819 | 1820 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1820 | 1821 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1821 | 1822 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1822 | 1832 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1823 | 1824 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1824 | 1825 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1825 | 1832 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1826 | 1832 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1826 | 1827 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1827 | 1828 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1828 | 1829 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1829 | 1831 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1816 | 1817 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1817 | 1831 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 358 | 1831 | 1473 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1830 | 1830 | 0 |
| toRegister | (register, 0x4000, 8) | ? | — | 86 | 88 | 2 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 157 | 899 | 742 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 219 | 899 | 680 |
| pRVar3 | (register, 0x4098, 8) | ? | — | 899 | 1974 | 1075 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RectWeapon | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |
| this | CWidgetPlayerInfo * | 1 |
| pPlayerPed | CPed * | 1 |
| fWeaponAlpha | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x47dd40 | INDIRECT@0x47dd48 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x47ddf0 | INDIRECT@0x47de14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x47dd40 | INDIRECT@0x47dd48 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x47ddf0 | INT_EQUAL@0x47ddf8, INDIRECT@0x47de14 |
| pRVar3 | (register, 0x4098, 8) | 0x47dd40 | PTRSUB@0x47dd4c |

### SSA Def-Use Graph

Nodes: 52 | Edges: 117

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47dc3c | — |
| block_1 | BlockNode | B1 | 0x47ddc4 | — |
| block_2 | BlockNode | B2 | 0x47dc9c | — |
| block_3 | BlockNode | B3 | 0x47dcf8 | — |
| block_4 | BlockNode | B4 | 0x47dd40 | — |
| block_5 | BlockNode | B5 | 0x47ddf0 | — |
| block_6 | BlockNode | B6 | 0x47de14 | — |
| block_7 | BlockNode | B7 | 0x47de00 | — |
| stmt_0 | StmtNode | assignment | 0x47dc3c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47dc3c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47dc3c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47dc3c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x47dc50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47dc54 | 5 |
| expr_11 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x47dc54 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47dc54 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47dc74 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47dc74 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47dc74 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5020, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47dc74 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47dc74 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5060, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47dc74 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47dc74 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | load | 0x47dc78 | 15 |
| expr_31 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47dc78 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x47dc78 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x47dc84 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47dc84 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47dc84 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x47dc84 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x47dc88 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47dc88 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47dc88 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47dc88 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47dc88 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47dc88 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47dc88 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | load | 0x47dc90 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47dc90 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47dc98 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x47dc98 | 32 |
| expr_65 | ExprNode | None (ram, 0x47ddc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | call | 0x47dca4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47dca4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47dca4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47dca4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47dca4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47dca4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47dca4 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47dca4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cf, 8) (const, 0x83adb8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x47dca8 | 41 |
| expr_83 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47dca8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47dca8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47dca8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47dca8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47dca8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47dca8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | load | 0x47dcb0 | 48 |
| expr_97 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x47dcb0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47dcb0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x47dcb8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_104 | StmtNode | load | 0x47dcbc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47dcbc | 53 |
| expr_107 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x47dcbc | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x47dcc0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | call | 0x47dcc4 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47dcc4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47dcc4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47dcc4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47dcc4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47dcc4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47dcc4 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47dcd0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x47dcd8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_130 | StmtNode | call | 0x47dcdc | 65 |
| expr_131 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100001c7, 8), (const, 0x40, 8), (unique, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x47dcdc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47dcdc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47dcdc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47dcdc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47dcdc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x47dcdc | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47dcdc | 72 |
| expr_145 | ExprNode | (unique, 0x100000d7, 8) (const, 0x83e1e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47dcdc | 73 |
| expr_147 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47dce8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_150 | StmtNode | call | 0x47dcec | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100001cf, 8), (unique, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x47dcec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47dcec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47dcec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47dcec | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47dcec | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47dcec | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47dcec | 82 |
| expr_165 | ExprNode | (unique, 0x100000e7, 8) (const, 0x856ffd, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x47dcec | 83 |
| expr_167 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x47dcec | 84 |
| expr_169 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x47dcf4 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x47dcf4 | 86 |
| expr_173 | ExprNode | None (ram, 0x47dd40, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x47dd00 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47dd08 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x228, 8) | — | — |
| stmt_178 | StmtNode | load | 0x47dd08 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x47dd08 | 90 |
| expr_181 | ExprNode | (unique, 0x100001df, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47dd08 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_184 | StmtNode | call | 0x47dd0c | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x47dd0c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47dd0c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47dd0c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47dd0c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47dd0c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47dd0c | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47dd18 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47dd20 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_202 | StmtNode | call | 0x47dd24 | 101 |
| expr_203 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100001ef, 8), (const, 0x40, 8), (unique, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x47dd24 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xca, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47dd24 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xca, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47dd24 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xca, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47dd24 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xca, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47dd24 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47dd24 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47dd24 | 108 |
| expr_217 | ExprNode | (unique, 0x100000df, 8) (const, 0x83e1e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x47dd24 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x47dd30 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_222 | StmtNode | call | 0x47dd34 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100001f7, 8), (unique, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x47dd34 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47dd34 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47dd34 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xdb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47dd34 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xdb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47dd34 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47dd34 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47dd34 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ef, 8) (const, 0x856ffd, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47dd34 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47dd34 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47dd3c | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x47dd3c | 122 |
| expr_245 | ExprNode | None (ram, 0x47ddf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x47dd40 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47dd40 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x47dd40 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x47dd40 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x47dd40 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x47dd40 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x47dd40 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_260 | StmtNode | call | 0x47dd48 | 130 |
| expr_261 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x47dd48 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47dd48 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xe4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47dd48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47dd48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47dd48 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47dd48 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_274 | StmtNode | load | 0x47dd4c | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47dd4c | 138 |
| expr_277 | ExprNode | (unique, 0x10000187, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | call | 0x47dd54 | 139 |
| expr_279 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47dd54 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47dd54 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47dd54 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47dd54 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47dd54 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47dd54 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47dd64 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 4) (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47dd6c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x47dd70 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x47dd74 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x47dd78 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47dd7c | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47dd80 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47dd84 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47dd88 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff64, 4), (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | call | 0x47ddb0 | 155 |
| expr_311 | ExprNode | None (ram, 0x3226c0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const... | — | — |
| stmt_312 | StmtNode | assignment | 0x47ddb0 | 156 |
| expr_313 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47ddb0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47ddb0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x158, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47ddb0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x158, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47ddb0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x158, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47ddb0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x158, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x47ddb0 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x158, 4) | — | — |
| stmt_326 | StmtNode | call | 0x47ddbc | 163 |
| expr_327 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x47ddbc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47ddbc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47ddbc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x15c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47ddbc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x15c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47ddbc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x15c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47ddbc | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15c, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x47ddc0 | 170 |
| expr_341 | ExprNode | None (ram, 0x47ddf0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x47ddc4 | 171 |
| expr_343 | ExprNode | (register, 0x4020, 4) (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47ddc8 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_346 | StmtNode | call | 0x47ddd8 | 173 |
| expr_347 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_348 | StmtNode | assignment | 0x47ddd8 | 174 |
| expr_349 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47ddd8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x19e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47ddd8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x19e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x47ddd8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x19e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47ddd8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47ddd8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x19e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47ddd8 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47dde4 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x47dde8 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_366 | StmtNode | call | 0x47ddec | 183 |
| expr_367 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x100000ff, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x47ddec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47ddec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1b1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47ddec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47ddec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47ddec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47ddec | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47ddec | 190 |
| expr_381 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47ddf0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | load | 0x47ddf0 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x47ddf0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x47ddf0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x47ddf0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x47ddf0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x47ddf0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x47ddf0 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x47ddf0 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47ddf8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x47ddfc | 201 |
| expr_403 | ExprNode | None (ram, 0x47de14, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | return | 0x47de10 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47de10 | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_408 | StmtNode | call | 0x47de14 | 204 |
| expr_409 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_410 | StmtNode | return | 0x47de14 | 205 |
| expr_411 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x47de14 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x47de14 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x188, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x47de14 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x188, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47de14 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x188, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x47de14 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x188, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x47de14 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x188, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47de14 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47dc3c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x47dc3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x47dc3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x47dc3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47dc50 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x47dc54 | (unique, 0x100001bf, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100001bf, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 6 | 0x47dc54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x47dc54 | (unique, 0xc200, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8) | inferred |
| 8 | 0x47dc74 | (ram, 0x321f40, 8)((const, 0x9, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (const, 0x2, 8) | inferred |
| 9 | 0x47dc74 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x47dc74 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5020, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x47dc74 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x47dc74 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5060, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5060, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x47dc74 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x47dc74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 15 | 0x47dc78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x47dc78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 17 | 0x47dc78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 18 | 0x47dc84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 19 | 0x47dc84 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 20 | 0x47dc84 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x47dc84 | (unique, 0x100001b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47dc88 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 23 | 0x47dc88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x47dc88 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x47dc88 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x47dc88 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3c, 4) | inferred |
| 27 | 0x47dc88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | inferred |
| 28 | 0x47dc88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 29 | 0x47dc90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x47dc90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x47dc98 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x47dc98 | if ((unique, 0x2400, 1)) goto (ram, 0x47ddc4, 1) |  | (ram, 0x47ddc4, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x47dca4 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x100000cf, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x100000cf, 8) | inferred |
| 34 | 0x47dca4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x56, 4) | inferred |
| 35 | 0x47dca4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x56, 4) | inferred |
| 36 | 0x47dca4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x56, 4) | inferred |
| 37 | 0x47dca4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x56, 4) | inferred |
| 38 | 0x47dca4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | inferred |
| 39 | 0x47dca4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 40 | 0x47dca4 | (unique, 0x100000cf, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x100000cf, 8) | (const, 0x83adb8, 8) | inferred |
| 41 | 0x47dca8 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x47dca8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x58, 4) | inferred |
| 43 | 0x47dca8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x58, 4) | inferred |
| 44 | 0x47dca8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x58, 4) | inferred |
| 45 | 0x47dca8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x58, 4) | inferred |
| 46 | 0x47dca8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x58, 4) | inferred |
| 47 | 0x47dca8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 48 | 0x47dcb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x47dcb0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 50 | 0x47dcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 51 | 0x47dcb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 52 | 0x47dcbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x47dcbc | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 54 | 0x47dcbc | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x47dcc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 56 | 0x47dcc4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x47dcc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 58 | 0x47dcc4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x73, 4) | inferred |
| 59 | 0x47dcc4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x73, 4) | inferred |
| 60 | 0x47dcc4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x73, 4) | inferred |
| 61 | 0x47dcc4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x73, 4) | inferred |
| 62 | 0x47dcc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 63 | 0x47dcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 64 | 0x47dcd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 65 | 0x47dcdc | (ram, 0x31f2d0, 8)((unique, 0x100001c7, 8), (const, 0x40, 8), (unique, 0x100000d7, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100001c7, 8), (const, 0x40, 8), (uni... | inferred |
| 66 | 0x47dcdc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8c, 4) | inferred |
| 67 | 0x47dcdc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x47dcdc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x47dcdc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8c, 4) | inferred |
| 70 | 0x47dcdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8c, 4) | inferred |
| 71 | 0x47dcdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 72 | 0x47dcdc | (unique, 0x100000d7, 8) = copy((const, 0x83e1e8, 8)) | (unique, 0x100000d7, 8) | (const, 0x83e1e8, 8) | inferred |
| 73 | 0x47dcdc | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x47dce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 75 | 0x47dcec | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 76 | 0x47dcec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | inferred |
| 77 | 0x47dcec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x47dcec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | inferred |
| 79 | 0x47dcec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | inferred |
| 80 | 0x47dcec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | inferred |
| 81 | 0x47dcec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 82 | 0x47dcec | (unique, 0x100000e7, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000e7, 8) | (const, 0x856ffd, 8) | inferred |
| 83 | 0x47dcec | (unique, 0x100001cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cf, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x47dcec | (unique, 0x100001d7, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000e7, 8) | inferred |
| 85 | 0x47dcf4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x47dcf4 | if ((unique, 0x31400, 1)) goto (ram, 0x47dd40, 1) |  | (ram, 0x47dd40, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x47dd00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 88 | 0x47dd08 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x228, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x228, 8) | exact |
| 89 | 0x47dd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x47dd08 | (unique, 0x100001df, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001df, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x47dd08 | (unique, 0xc200, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8) | inferred |
| 92 | 0x47dd0c | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x47dd0c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb1, 4) | inferred |
| 94 | 0x47dd0c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb1, 4) | inferred |
| 95 | 0x47dd0c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb1, 4) | inferred |
| 96 | 0x47dd0c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb1, 4) | inferred |
| 97 | 0x47dd0c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4) | inferred |
| 98 | 0x47dd0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 99 | 0x47dd18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 100 | 0x47dd20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 101 | 0x47dd24 | (ram, 0x31f2d0, 8)((unique, 0x100001ef, 8), (const, 0x40, 8), (unique, 0x100000df, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100001ef, 8), (const, 0x40, 8), (uni... | inferred |
| 102 | 0x47dd24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xca, 4) | inferred |
| 103 | 0x47dd24 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xca, 4) | inferred |
| 104 | 0x47dd24 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xca, 4) | inferred |
| 105 | 0x47dd24 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xca, 4) | inferred |
| 106 | 0x47dd24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 107 | 0x47dd24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 108 | 0x47dd24 | (unique, 0x100000df, 8) = copy((const, 0x83e1e8, 8)) | (unique, 0x100000df, 8) | (const, 0x83e1e8, 8) | inferred |
| 109 | 0x47dd24 | (unique, 0x100001ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ef, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x47dd30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 111 | 0x47dd34 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100001f7, 8), (unique, 0x100001ff, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100001f7, 8), (unique, 0x100001ff, 8) | inferred |
| 112 | 0x47dd34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | inferred |
| 113 | 0x47dd34 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4) | inferred |
| 114 | 0x47dd34 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xdb, 4) | inferred |
| 115 | 0x47dd34 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xdb, 4) | inferred |
| 116 | 0x47dd34 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdb, 4) | inferred |
| 117 | 0x47dd34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 118 | 0x47dd34 | (unique, 0x100000ef, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000ef, 8) | (const, 0x856ffd, 8) | inferred |
| 119 | 0x47dd34 | (unique, 0x100001f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x47dd34 | (unique, 0x100001ff, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100000ef, 8) | inferred |
| 121 | 0x47dd3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x47dd3c | if ((unique, 0x31600, 1)) goto (ram, 0x47ddf0, 1) |  | (ram, 0x47ddf0, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x47dd40 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x47dd40 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 125 | 0x47dd40 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 126 | 0x47dd40 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 127 | 0x47dd40 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 128 | 0x47dd40 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 129 | 0x47dd40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 130 | 0x47dd48 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 131 | 0x47dd48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe4, 4) | inferred |
| 132 | 0x47dd48 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe4, 4) | inferred |
| 133 | 0x47dd48 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe4, 4) | inferred |
| 134 | 0x47dd48 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe4, 4) | inferred |
| 135 | 0x47dd48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe4, 4) | inferred |
| 136 | 0x47dd48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 137 | 0x47dd4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 138 | 0x47dd4c | (unique, 0x10000187, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 139 | 0x47dd54 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 140 | 0x47dd54 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe9, 4) | inferred |
| 141 | 0x47dd54 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe9, 4) | inferred |
| 142 | 0x47dd54 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe9, 4) | inferred |
| 143 | 0x47dd54 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe9, 4) | inferred |
| 144 | 0x47dd54 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe9, 4) | inferred |
| 145 | 0x47dd54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 146 | 0x47dd64 | (register, 0x4020, 4) = trunc((register, 0x5080, 4)) | (register, 0x4020, 4) | (register, 0x5080, 4) | inferred |
| 147 | 0x47dd6c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 148 | 0x47dd70 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 149 | 0x47dd74 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 150 | 0x47dd78 | (register, 0x50a0, 4) = float_abs((register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4) | inferred |
| 151 | 0x47dd7c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 152 | 0x47dd80 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 153 | 0x47dd84 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x47dd88 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff64, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff64, 4), (register, 0x5080, 4) | inferred |
| 155 | 0x47ddb0 | (ram, 0x3226c0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x41200000, 4), (register, 0x5060, 4), (register, 0x5080, 4), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 2), (const, 0x3f800000, 4), (register, 0x4020, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3226c0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 156 | 0x47ddb0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 157 | 0x47ddb0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | inferred |
| 158 | 0x47ddb0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x158, 4) | inferred |
| 159 | 0x47ddb0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x158, 4) | inferred |
| 160 | 0x47ddb0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x158, 4) | inferred |
| 161 | 0x47ddb0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x158, 4) | inferred |
| 162 | 0x47ddb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 163 | 0x47ddbc | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 164 | 0x47ddbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15c, 4) | inferred |
| 165 | 0x47ddbc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x15c, 4) | inferred |
| 166 | 0x47ddbc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15c, 4) | inferred |
| 167 | 0x47ddbc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15c, 4) | inferred |
| 168 | 0x47ddbc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x15c, 4) | inferred |
| 169 | 0x47ddbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15c, 4) | inferred |
| 170 | 0x47ddc0 | branch((ram, 0x47ddf0, 1)) |  | (ram, 0x47ddf0, 1) | inferred |
| 171 | 0x47ddc4 | (register, 0x4020, 4) = trunc((register, 0x5080, 4)) | (register, 0x4020, 4) | (register, 0x5080, 4) | inferred |
| 172 | 0x47ddc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 173 | 0x47ddd8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 174 | 0x47ddd8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 175 | 0x47ddd8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x19e, 4) | inferred |
| 176 | 0x47ddd8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x19e, 4) | inferred |
| 177 | 0x47ddd8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19e, 4) | inferred |
| 178 | 0x47ddd8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19e, 4) | inferred |
| 179 | 0x47ddd8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x19e, 4) | inferred |
| 180 | 0x47ddd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 181 | 0x47dde4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 182 | 0x47dde8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 183 | 0x47ddec | (ram, 0x32d540, 8)((unique, 0x100000ff, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x100000ff, 8), (unique, 0x23700, 8), ... | inferred |
| 184 | 0x47ddec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4) | inferred |
| 185 | 0x47ddec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1b1, 4) | inferred |
| 186 | 0x47ddec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4) | inferred |
| 187 | 0x47ddec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4) | inferred |
| 188 | 0x47ddec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1b1, 4) | inferred |
| 189 | 0x47ddec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b1, 4) | inferred |
| 190 | 0x47ddec | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 191 | 0x47ddf0 | (unique, 0x10000207, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000207, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 192 | 0x47ddf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x47ddf0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 194 | 0x47ddf0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 195 | 0x47ddf0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 196 | 0x47ddf0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 197 | 0x47ddf0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 198 | 0x47ddf0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x47ddf0 | (unique, 0xc200, 8) = cast((unique, 0x10000207, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8) | inferred |
| 200 | 0x47ddf8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 201 | 0x47ddfc | if ((register, 0x108, 1)) goto (ram, 0x47de14, 1) |  | (ram, 0x47de14, 1), (register, 0x108, 1) | inferred |
| 202 | 0x47de10 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x47de10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 204 | 0x47de14 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 205 | 0x47de14 | return  |  | (const, 0x1, 4) | inferred |
| 206 | 0x47de14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x188, 4) | inferred |
| 207 | 0x47de14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x188, 4) | inferred |
| 208 | 0x47de14 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x188, 4) | inferred |
| 209 | 0x47de14 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x188, 4) | inferred |
| 210 | 0x47de14 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x188, 4) | inferred |
| 211 | 0x47de14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |
| 212 | 0x47de14 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x47dc3c\n0x47dc98"]
    BB1["Block 1\n0x47ddc4\n0x47ddec"]
    BB2["Block 2\n0x47dc9c\n0x47dcf4"]
    BB3["Block 3\n0x47dcf8\n0x47dd3c"]
    BB4["Block 4\n0x47dd40\n0x47ddc0"]
    BB5["Block 5\n0x47ddf0\n0x47ddfc"]
    BB6["Block 6\n0x47de14\n0x47de14"]
    BB7["Block 7\n0x47de00\n0x47de10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47dc3c | 0x47dc98 | 0 | 2 |
| 1 | 0x47ddc4 | 0x47ddec | 1 | 1 |
| 2 | 0x47dc9c | 0x47dcf4 | 1 | 2 |
| 3 | 0x47dcf8 | 0x47dd3c | 1 | 2 |
| 4 | 0x47dd40 | 0x47ddc0 | 2 | 1 |
| 5 | 0x47ddf0 | 0x47ddfc | 3 | 2 |
| 6 | 0x47de14 | 0x47de14 | 1 | 0 |
| 7 | 0x47de00 | 0x47de10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x47dc3c\n0x47dc9b"]
    BB1["Block 1\n0x47dc9c\n0x47dcdb"]
    BB2["Block 2\n0x47dcdc\n0x47dcf7"]
    BB3["Block 3\n0x47dcf8\n0x47dd23"]
    BB4["Block 4\n0x47dd24\n0x47dd3f"]
    BB5["Block 5\n0x47dd40\n0x47ddc3"]
    BB6["Block 6\n0x47ddc4\n0x47ddef"]
    BB7["Block 7\n0x47ddf0\n0x47ddff"]
    BB8["Block 8\n0x47de00\n0x47de13"]
    BB9["Block 9\n0x47de14\n0x47de17"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47dc3c | 0x47dc9b | 24 |
| 1 | 0x47dc9c | 0x47dcdb | 16 |
| 2 | 0x47dcdc | 0x47dcf7 | 7 |
| 3 | 0x47dcf8 | 0x47dd23 | 11 |
| 4 | 0x47dd24 | 0x47dd3f | 7 |
| 5 | 0x47dd40 | 0x47ddc3 | 33 |
| 6 | 0x47ddc4 | 0x47ddef | 11 |
| 7 | 0x47ddf0 | 0x47ddff | 4 |
| 8 | 0x47de00 | 0x47de13 | 5 |
| 9 | 0x47de14 | 0x47de17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RectWeapon | /DWARF/Rect.h/CRect pack() Structure ... |
| parameter | this | CWidgetPlayerInfo * |
| parameter | pPlayerPed | CPed * |
| parameter | fWeaponAlpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3226c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWeaponIcon["DrawWeaponIcon"]
    Draw_caller["Draw"]
    Draw_caller --> DrawWeaponIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawWeaponIcon
    None_callee[""]
    DrawWeaponIcon -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawWeaponIcon -->|"call"| RwRenderStateSet_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DrawWeaponIcon -->|"call"| GetWeaponInfo_callee
    GetDatabase_callee["GetDatabase"]
    DrawWeaponIcon -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    DrawWeaponIcon -->|"call"| Register_callee
    strcpy_callee["strcpy"]
    DrawWeaponIcon -->|"call"| strcpy_callee
    snprintf_callee["snprintf"]
    DrawWeaponIcon -->|"call"| snprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    DrawWeaponIcon -->|"call"| RwTextureRead_callee
    None_callee[""]
    DrawWeaponIcon --->|"indirect"| None_callee
    snprintf_callee["snprintf"]
    DrawWeaponIcon -->|"call"| snprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    DrawWeaponIcon -->|"call"| RwTextureRead_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawWeaponIcon -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawWeaponIcon -->|"call"| RwRenderStateSet_callee
    RenderOneXLUSprite_callee["RenderOneXLUSprite"]
    DrawWeaponIcon -->|"call"| RenderOneXLUSprite_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawWeaponIcon -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawWeaponIcon -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawWeaponIcon -->|"call"| Draw_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DrawWeaponIcon -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawHelpIcon` | `CWidgetPlayerInfo` | `0x47e644` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47dc50` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x47dc74` | No | Yes | RwRenderStateSet |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x47dc88` | No | Yes | GetWeaponInfo |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x47dca4` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x47dca8` | No | Yes | Register |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47dcc4` | No | Yes | strcpy |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x47dcdc` | No | Yes | snprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x47dcec` | No | Yes | RwTextureRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47dd0c` | Yes | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x47dd24` | No | Yes | snprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x47dd34` | No | Yes | RwTextureRead |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x47dd48` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x47dd54` | No | Yes | RwRenderStateSet |
| `RenderOneXLUSprite` | `CSprite` | `0x3226c0` | `0x47ddb0` | No | Yes | RenderOneXLUSprite |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x47ddbc` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ddd8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x47ddec` | No | Yes | Draw |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47de14` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb10` | — | — | INDIRECTION | No | Yes |
| `0x8ac278` | — | — | DATA | No | Yes |
| `0x47d634` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d668` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e6ec` | CWidgetPlayerInfo::DrawHelpIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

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
