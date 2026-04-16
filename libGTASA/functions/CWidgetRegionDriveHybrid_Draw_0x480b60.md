# Function: `Draw`

> **Qualified Name:** `CWidgetRegionDriveHybrid::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480b60` |
| **Signature** | `void Draw(CWidgetRegionDriveHybrid * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x480b60` .. `0x480cbf` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.cpp:100
DWARF DIE: 3c9059
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionDriveHybrid * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480b60
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: void Draw(CWidgetRegionDriveHybrid * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionDriveHybrid.cpp:100
   DWARF DIE: 3c9059
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionDriveHybrid * this) */

void __thiscall CWidgetRegionDriveHybrid::Draw(CWidgetRegionDriveHybrid *this)

{
  bool bVar1;
  CVehicle *pCVar2;
  CPlayerPed *pPed;
  float fVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_50;
  float local_4c;
  float fStack_48;
  float local_44;
  CRect local_40;
  CRGBA aCStack_28 [2];
  
  if ((((this->super_CWidgetRegion).super_CWidget.m_bEnabled != false) &&
      (1 < *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4)) &&
     (pCVar2 = FindPlayerVehicle(-1,false), pCVar2 != (CVehicle *)0x0)) {
    pCVar2 = FindPlayerVehicle(-1,false);
    pPed = FindPlayerPed(-1);
    bVar1 = CVehicle::IsDriver(pCVar2,&pPed->super_CPed);
    if (bVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect icon@[???]
                       Unresolved local var: CRect rect@[???] */
      fVar3 = (float)RsGlobal.screenHeight;
      local_40.top = fVar3 + fVar3 * -0.02;
      local_40.bottom = local_40.top + fVar3 * -0.0835;
      fVar3 = (float)RsGlobal.screenWidth;
      local_40.right = fVar3 + fVar3 * -0.015;
      local_40.left = local_40.right + fVar3 * -0.0625;
      CRGBA::CRGBA((CRGBA *)&local_50.field_0,0xff,0xff,0xff,
                   (UInt8)(int)((float)*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4
                               * 2.55));
      CSprite2d::Draw(&this->mSpriteCornerIcon,&local_40,(CRGBA *)&local_50.field_0);
      fStack_48 = (float)RsGlobal.screenWidth;
      local_4c = (float)RsGlobal.screenHeight;
      local_50 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fStack_48 + fStack_48 * -0.125);
      local_44 = local_4c + local_4c * -0.167;
      CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,
                   (UInt8)*(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4);
      CSprite2d::Draw(&this->mSpriteCorner,(CRect *)&local_50.field_0,aCStack_28);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x480b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x480b60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x480b78` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480b78` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x480b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x480b7c` | **CBRANCH** | `` | `(ram, 0x480cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x480b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 10 | `0x480b80` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x480b80` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x480b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x480b80` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x480b88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x480b88` | **CBRANCH** | `` | `(ram, 0x480cac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x480b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 17 | `0x480b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x480b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x480b98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x480b98` | **CBRANCH** | `` | `(ram, 0x480cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x480ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 22 | `0x480ba4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x480ba4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x480bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x480bb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x480bb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x480bbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000150, 8)` | Direct function call |
| 28 | `0x480bbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x480bbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x480bbc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x480bc0` | **CBRANCH** | `` | `(ram, 0x480cac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x480be8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 33 | `0x480bf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 34 | `0x480bf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x480bf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbdab020c, 4)` | Floating-point multiplication |
| 36 | `0x480bf4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x480c00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 38 | `0x480c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 39 | `0x480c04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x480c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbd800000, 4)` | Floating-point multiplication |
| 41 | `0x480c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x480c14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 43 | `0x480c14` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x480c14` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x480c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x480c14` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 47 | `0x480c24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x480c2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40233333, 4)` | Floating-point multiplication |
| 49 | `0x480c30` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x480c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x480c40` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000168, 8), (const, 0xff, 1), (const...` | Direct function call |
| 52 | `0x480c40` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x480c40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x480c40` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x480c40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x480c40` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5040, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x480c40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x480c40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x480c40` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x480c40` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 61 | `0x480c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x480c50` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 63 | `0x480c50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x480c50` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x480c50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x480c50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x480c50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x480c50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x480c50` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x480c50` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 71 | `0x480c64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 72 | `0x480c68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 73 | `0x480c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 74 | `0x480c70` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x480c70` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| 76 | `0x480c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbe2b020c, 4)` | Floating-point multiplication |
| 77 | `0x480c74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x480c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 79 | `0x480c80` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x480c80` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x480c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x480c80` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 83 | `0x480c84` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x480c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x480c98` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 86 | `0x480c98` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5020, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x480c98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x480c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x480c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x480ca0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x480ca8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), (r...` | Direct function call |
| 99 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x480ca8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x480ca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x480ca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x480ca8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x480ca8` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 111 | `0x480cac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x480cac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x480cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x480cbc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 115 | `0x480cbc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_44 | (register, 0x5020, 4) | ? | — | 233 | 770 | 537 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 770 | 771 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 771 | 771 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| local_40 | (register, 0x5000, 4) | ? | — | 111 | 786 | 675 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 786 | 787 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 787 | 788 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 788 | 789 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 4) | ? | — | 789 | 789 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 54 | 62 | 8 |
| pPed | (register, 0x4000, 8) | ? | — | 58 | 910 | 852 |
| fVar3 | (register, 0x5000, 4) | ? | — | 122 | 129 | 7 |
| fVar3 | (register, 0x5040, 4) | ? | — | 99 | 112 | 13 |
| this | (register, 0x4000, 8) | ? | — | 884 | 895 | 11 |
| local_50 | (register, 0x5000, 4) | ? | — | 743 | 916 | 173 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 743 | 744 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 744 | 744 | 0 |
| local_4c | (register, 0x5020, 4) | ? | — | 221 | 752 | 531 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 752 | 753 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 753 | 753 | 0 |
| fStack_48 | (register, 0x5000, 4) | ? | — | 216 | 761 | 545 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 761 | 762 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 762 | 762 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 56

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480b60 | — |
| block_1 | BlockNode | B1 | 0x480b80 | — |
| block_2 | BlockNode | B2 | 0x480b8c | — |
| block_3 | BlockNode | B3 | 0x480b9c | — |
| block_4 | BlockNode | B4 | 0x480bc4 | — |
| block_5 | BlockNode | B5 | 0x480cac | — |
| stmt_0 | StmtNode | assignment | 0x480b60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x480b60 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x480b60 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x480b78 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480b78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480b78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x480b78 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x59, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x480b7c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x480b7c | 8 |
| expr_17 | ExprNode | None (ram, 0x480cac, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x480b80 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x480b80 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x480b80 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x480b80 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0xa4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x480b80 | 13 |
| expr_27 | ExprNode | (unique, 0x10000148, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x480b88 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x480b88 | 15 |
| expr_31 | ExprNode | None (ram, 0x480cac, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x480b94 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_34 | StmtNode | assignment | 0x480b94 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x480b94 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x480b98 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x480b98 | 20 |
| expr_41 | ExprNode | None (ram, 0x480cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x480ba4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_44 | StmtNode | assignment | 0x480ba4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x480ba4 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | call | 0x480bb0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x480bb0 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x480bb0 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | call | 0x480bbc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x480bbc | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x480bbc | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x480bbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x480bc0 | 31 |
| expr_63 | ExprNode | None (ram, 0x480cac, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x480be8 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x480bf0 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x480bf0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x480bf4 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbdab020c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x480bf4 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x480c00 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x480c04 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbc75c28f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x480c04 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x480c08 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbd800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x480c08 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | load | 0x480c14 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x480c14 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x480c14 | 44 |
| expr_89 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x480c14 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0xa4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x480c14 | 46 |
| expr_93 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x480c24 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x480c2c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40233333, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x480c30 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x480c3c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x480c40 | 51 |
| expr_103 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000168, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x480c40 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x480c40 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xb4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x480c40 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xb4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x480c40 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0xb4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x480c40 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5040, 4), (const, 0xb4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480c40 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x480c40 | 58 |
| expr_117 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x480c40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000160, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x480c40 | 60 |
| expr_121 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x480c44 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x480c50 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_126 | StmtNode | assignment | 0x480c50 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x480c50 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x480c50 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x480c50 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x480c50 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x480c50 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x480c50 | 69 |
| expr_139 | ExprNode | (unique, 0x10000170, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x480c50 | 70 |
| expr_141 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x480c64 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x480c68 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x480c70 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbe000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x480c70 | 74 |
| expr_149 | ExprNode | (unique, 0x10000180, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x480c70 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x10000180, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x480c74 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbe2b020c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x480c74 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | load | 0x480c80 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x480c80 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x480c80 | 80 |
| expr_161 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x480c80 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0xa4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x480c80 | 82 |
| expr_165 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x480c84 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x480c94 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x480c98 | 85 |
| expr_171 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_172 | StmtNode | assignment | 0x480c98 | 86 |
| expr_173 | ExprNode | (register, 0x4020, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x480c98 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x103, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x480c98 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x103, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x480c98 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x103, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x480c98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5020, 4), (const, 0x103, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x480c98 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x103, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x480c98 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x103, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x480c98 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x480c98 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x103, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x480c98 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x103, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x480c98 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x103, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x480ca0 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x480ca8 | 98 |
| expr_197 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), (regi... | — | — |
| stmt_198 | StmtNode | assignment | 0x480ca8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x108, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x480ca8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x108, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x480ca8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x480ca8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x108, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x480ca8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x480ca8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x480ca8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x480ca8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x480ca8 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x108, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x480ca8 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x108, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x480ca8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018c, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x480ca8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x480cac | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x480cac | 112 |
| expr_225 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_226 | StmtNode | return | 0x480cbc | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x480cbc | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x480cbc | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x480b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x480b60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x480b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x480b78 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x480b78 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480b78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x59, 8) | inferred |
| 7 | 0x480b7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x480b7c | if ((unique, 0x31500, 1)) goto (ram, 0x480cac, 1) |  | (ram, 0x480cac, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x480b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 10 | 0x480b80 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x480b80 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 12 | 0x480b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0xa4, 8) | inferred |
| 13 | 0x480b80 | (unique, 0x10000148, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000148, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x480b88 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x480b88 | if ((unique, 0x2400, 1)) goto (ram, 0x480cac, 1) |  | (ram, 0x480cac, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x480b94 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 17 | 0x480b94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x480b94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x480b98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x480b98 | if ((unique, 0x31600, 1)) goto (ram, 0x480cac, 1) |  | (ram, 0x480cac, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x480ba4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 22 | 0x480ba4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x36, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x36, 4) | inferred |
| 23 | 0x480ba4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x36, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x36, 4) | inferred |
| 24 | 0x480bb0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x480bb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x480bb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x480bbc | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x10000150, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000150, 8) | inferred |
| 28 | 0x480bbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e, 4) | inferred |
| 29 | 0x480bbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 30 | 0x480bbc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x480bc0 | if ((register, 0x4000, 1)) goto (ram, 0x480cac, 1) |  | (ram, 0x480cac, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x480be8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 33 | 0x480bf0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbca3d70a, 4) | inferred |
| 34 | 0x480bf0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x480bf4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbdab020c, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbdab020c, 4) | inferred |
| 36 | 0x480bf4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x480c00 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 38 | 0x480c04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbc75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbc75c28f, 4) | inferred |
| 39 | 0x480c04 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x480c08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbd800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbd800000, 4) | inferred |
| 41 | 0x480c08 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x480c14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 43 | 0x480c14 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x480c14 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x480c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0xa4, 8) | inferred |
| 46 | 0x480c14 | (unique, 0x10000158, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8) | inferred |
| 47 | 0x480c24 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x480c2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40233333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40233333, 4) | inferred |
| 49 | 0x480c30 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x480c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 51 | 0x480c40 | (ram, 0x327980, 8)((unique, 0x10000168, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000168, 8), (const, 0xff, 1), (con... | inferred |
| 52 | 0x480c40 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 53 | 0x480c40 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xb4, 4) | inferred |
| 54 | 0x480c40 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xb4, 4) | inferred |
| 55 | 0x480c40 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0xb4, 4) | inferred |
| 56 | 0x480c40 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5040, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5040, 4), (const, 0xb4, 4) | inferred |
| 57 | 0x480c40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 58 | 0x480c40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 59 | 0x480c40 | (unique, 0x10000160, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000160, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 60 | 0x480c40 | (unique, 0x10000168, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8) | inferred |
| 61 | 0x480c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 62 | 0x480c50 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000178, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 63 | 0x480c50 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4) | inferred |
| 64 | 0x480c50 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xbf, 4) | inferred |
| 65 | 0x480c50 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4) | inferred |
| 66 | 0x480c50 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbf, 4) | inferred |
| 67 | 0x480c50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbf, 4) | inferred |
| 68 | 0x480c50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbf, 4) | inferred |
| 69 | 0x480c50 | (unique, 0x10000170, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000170, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x480c50 | (unique, 0x10000178, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8) | inferred |
| 71 | 0x480c64 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 72 | 0x480c68 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 73 | 0x480c70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbe000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbe000000, 4) | inferred |
| 74 | 0x480c70 | (unique, 0x10000180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x10000180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x480c70 | (register, 0x5000, 4) = cast((unique, 0x10000180, 4)) | (register, 0x5000, 4) | (unique, 0x10000180, 4) | inferred |
| 76 | 0x480c74 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbe2b020c, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbe2b020c, 4) | inferred |
| 77 | 0x480c74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x480c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 79 | 0x480c80 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x480c80 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x480c80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0xa4, 8) | inferred |
| 82 | 0x480c80 | (unique, 0x10000184, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8) | inferred |
| 83 | 0x480c84 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 84 | 0x480c94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 85 | 0x480c98 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 86 | 0x480c98 | (register, 0x4020, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x480c98 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x103, 4) | inferred |
| 88 | 0x480c98 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x103, 4) | inferred |
| 89 | 0x480c98 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x103, 4) | inferred |
| 90 | 0x480c98 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5020, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5020, 4), (const, 0x103, 4) | inferred |
| 91 | 0x480c98 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x103, 4) | inferred |
| 92 | 0x480c98 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x103, 4) | inferred |
| 93 | 0x480c98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 94 | 0x480c98 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x103, 4) | inferred |
| 95 | 0x480c98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 96 | 0x480c98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 97 | 0x480ca0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 98 | 0x480ca8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000194, 8), (register, 0x4010, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000194, 8), ... | inferred |
| 99 | 0x480ca8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x108, 4) | inferred |
| 100 | 0x480ca8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x108, 4) | inferred |
| 101 | 0x480ca8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x108, 4) | inferred |
| 102 | 0x480ca8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x108, 4) | inferred |
| 103 | 0x480ca8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | inferred |
| 104 | 0x480ca8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | inferred |
| 105 | 0x480ca8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | inferred |
| 106 | 0x480ca8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x108, 4) | inferred |
| 107 | 0x480ca8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x108, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x108, 4) | inferred |
| 108 | 0x480ca8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x108, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x108, 4) | inferred |
| 109 | 0x480ca8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000018c, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 110 | 0x480ca8 | (unique, 0x10000194, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8) | inferred |
| 111 | 0x480cac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 112 | 0x480cac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 113 | 0x480cbc | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x480cbc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 115 | 0x480cbc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x480b60\n0x480b7c"]
    BB1["Block 1\n0x480b80\n0x480b88"]
    BB2["Block 2\n0x480b8c\n0x480b98"]
    BB3["Block 3\n0x480b9c\n0x480bc0"]
    BB4["Block 4\n0x480bc4\n0x480ca8"]
    BB5["Block 5\n0x480cac\n0x480cbc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480b60 | 0x480b7c | 0 | 2 |
| 1 | 0x480b80 | 0x480b88 | 1 | 2 |
| 2 | 0x480b8c | 0x480b98 | 1 | 2 |
| 3 | 0x480b9c | 0x480bc0 | 1 | 2 |
| 4 | 0x480bc4 | 0x480ca8 | 1 | 1 |
| 5 | 0x480cac | 0x480cbc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x480b60\n0x480b7f"]
    BB1["Block 1\n0x480b80\n0x480b8b"]
    BB2["Block 2\n0x480b8c\n0x480b9b"]
    BB3["Block 3\n0x480b9c\n0x480bc3"]
    BB4["Block 4\n0x480bc4\n0x480cab"]
    BB5["Block 5\n0x480cac\n0x480cbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480b60 | 0x480b7f | 8 |
| 1 | 0x480b80 | 0x480b8b | 3 |
| 2 | 0x480b8c | 0x480b9b | 4 |
| 3 | 0x480b9c | 0x480bc3 | 10 |
| 4 | 0x480bc4 | 0x480cab | 58 |
| 5 | 0x480cac | 0x480cbf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Draw -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Draw -->|"call"| FindPlayerPed_callee
    IsDriver_callee["IsDriver"]
    Draw -->|"call"| IsDriver_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480b94` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480ba4` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x480bb0` | No | Yes | FindPlayerPed |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x480bbc` | No | Yes | IsDriver |
| `CRGBA` | `CRGBA` | `0x327980` | `0x480c40` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x480c50` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x480c98` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x480ca8` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd28` | — | — | INDIRECTION | No | Yes |
| `0x8acb60` | — | — | DATA | No | Yes |
| `0x929cf8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
