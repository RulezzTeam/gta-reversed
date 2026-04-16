# Function: `dmgDrawCarCollidingParticles`

> **Qualified Name:** `CAutomobile::dmgDrawCarCollidingParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770f14` |
| **Signature** | `void dmgDrawCarCollidingParticles(CAutomobile * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x770f14` .. `0x7711bf` |

## Function Metadata

**Comment:**

Automobile.cpp:2414
DWARF DIE: 10cb715
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void dmgDrawCarCollidingParticles(CAutomobile * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770f14
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void dmgDrawCarCollidingParticles(CAutomobile * this, CVector * DamagePosition, float fImpulse, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: AddDebris @ 0x31dac0 | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0/anon_struct_4_4_e9d388ff_for_ | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0/anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0
pack()
Structure anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 {
   0   RwUInt8   1   red   ""
   1   RwUInt8   1   green   ""
   2   RwUInt8   1   blue   ""
   3   RwUInt8   1   alpha   ""
}
Length: 4 Alignment: 1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:2414
   DWARF DIE: 10cb715
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void dmgDrawCarCollidingParticles(CAutomobile * this, CVector *
   DamagePosition, float fImpulse, eWeaponType weaponType) */

void __thiscall
CAutomobile::dmgDrawCarCollidingParticles
          (CAutomobile *this,CVector *DamagePosition,float fImpulse,eWeaponType weaponType)

{
  CSimpleTransform *pCVar1;
  anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 aVar2;
  bool bVar3;
  int iVar4;
  CMatrix *pCVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  RwRGBA local_94;
  RwV3d local_90;
  FxPrtMult_c local_80;
  RwV3d local_60;
  
  bVar3 = CEntity::GetIsOnScreen((CEntity *)this);
  if (bVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 iImpulse@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector carToDamage@[???]
                       Unresolved local var: CVector moveVec@[???] */
    iVar7 = (int)fImpulse;
    if ((weaponType != WEAPONTYPE_UNARMED) && (weaponType != WEAPONTYPE_FLOWERS)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: CVector pos@[???] */
      local_80.m_blue = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      local_80.m_red = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      local_80.m_green = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar8 = CVector::NormaliseAndMag((CVector *)&local_80);
      local_60.z = (DamagePosition->super_RwV3d).z;
      local_60.x = (DamagePosition->super_RwV3d).x;
      local_60.y = (DamagePosition->super_RwV3d).y;
      Fx_c::AddSparks(&g_fx,(CVector *)&local_60,(CVector *)&local_80,fVar8 * -10.0,
                      ((uint)((ulong)((long)iVar7 * 0x66666667) >> 0x22) - (iVar7 >> 0x1f)) + 4 &
                      0x3f,(CVector)(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.
                                    super_RwV3d,'\x01',0.3,1.0);
    }
    FxPrtMult_c::FxPrtMult_c(&local_80,0.4,0.4,0.4,0.6,0.4,1.0,0.1);
    local_60.x = 0.0;
    local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60.z = 0.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
    pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.x = (pCVar1->m_translate).super_RwV3d.x;
    local_90.y = (pCVar1->m_translate).super_RwV3d.y;
    local_90.z = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_90.x = local_90.x + ((DamagePosition->super_RwV3d).x - local_90.x) * 0.7;
    local_90.y = local_90.y + ((DamagePosition->super_RwV3d).y - local_90.y) * 0.7;
    local_90.z = local_90.z + ((DamagePosition->super_RwV3d).z - local_90.z) * 0.7;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar9 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    iVar4 = (int)(SQRT(CTimer::ms_fTimeStep * fVar9 * CTimer::ms_fTimeStep * fVar9 +
                       CTimer::ms_fTimeStep * fVar8 * CTimer::ms_fTimeStep * fVar8 +
                       CTimer::ms_fTimeStep * fVar10 * CTimer::ms_fTimeStep * fVar10) * 4.0);
    if (iVar4 < 2) {
      iVar4 = 1;
    }
                    /* Begin: lexical_block_0_9
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar4) {
      iVar6 = 0;
      do {
                    /* Begin: lexical_block_0_9_0
                       Unresolved local var: CVector pos2@[???] */
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysSmokeHuge,&local_90,&local_60,0.0,&local_80,-1.0,1.2,0.6,'\0');
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
      fVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar9 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (0.0625 < fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) {
                    /* Begin: lexical_block_0_11
                       Unresolved local var: RwRGBA col@[???]
                       Begin: inline RwRGBA * GetVehicleColour(int32 col) */
      aVar2 = CVehicleModelInfo::ms_vehicleColourTable[(this->super_CVehicle).m_colour1].
              super_RwRGBA_Base.field_0.field_0;
      fVar8 = (this->super_CVehicle).super_CPhysical.m_lightingFromCollision;
      local_94.super_RwRGBA_Base.field_0.field_0.green =
           (char)(int)(fVar8 * (float)((uint)aVar2 >> 8 & 0xff));
      local_94.super_RwRGBA_Base.field_0.field_0.red =
           (char)(int)(fVar8 * (float)((uint)aVar2 & 0xff));
      local_94.super_RwRGBA_Base.field_0.field_0.alpha = aVar2.alpha;
      local_94.super_RwRGBA_Base.field_0.field_0.blue =
           (char)(int)(fVar8 * (float)((uint)aVar2 >> 0x10 & 0xff));
      Fx_c::AddDebris(&g_fx,(CVector *)&local_90,&local_94,0.06,iVar7 / 100 + 1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770f44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x1000059a, 8)` | Direct function call |
| 1 | `0x770f44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x770f44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x770f44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x770f44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x770f44` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x770f44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x770f44` | **CAST** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x770f48` | **CBRANCH** | `` | `(ram, 0x7711a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x770f4c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x770f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x770f50` | **CBRANCH** | `` | `(ram, 0x770fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x770f50` | **INT_SRIGHT** | `(unique, 0x10000076, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x770f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 14 | `0x770f58` | **CBRANCH** | `` | `(ram, 0x770fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x770f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x770f5c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x770f5c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x770f5c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000292, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x770f5c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x770f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x770f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x770f68` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x770f68` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x770f68` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x770f68` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x770f68` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x770f68` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x770f68` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x770f68` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x770f68` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x770f68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 32 | `0x770f68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 33 | `0x770f68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 34 | `0x770f70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x100005a2, 8)` | Direct function call |
| 35 | `0x770f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x770f70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x770f70` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x770f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x770f70` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x770f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x770f74` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x770f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x770f80` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x770f80` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 45 | `0x770f88` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x770f88` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x770f88` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x770f88` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x770f88` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 50 | `0x770f88` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 51 | `0x770f88` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 52 | `0x770f94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 53 | `0x770fa4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x10000076, 4)` | Integer subtraction |
| 54 | `0x770fa4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000582, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x770fa4` | **INT_RIGHT** | `(unique, 0x10000582, 8)` | `(unique, 0x100005aa, 8), (const, 0x22, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x770fa4` | **CAST** | `(unique, 0x100005aa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 57 | `0x770fa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x770fac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3f, 4)` | Bitwise AND |
| 59 | `0x770fb4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x770fb4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x770fb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x770fb8` | **LOAD** | `(unique, 0x100000b4, 12)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 63 | `0x770fb8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x770fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x770fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x770fd4` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x100000d2, 8), (unique, 0x100005b2, 8),...` | Direct function call |
| 67 | `0x770fd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x770fd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x770fd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x770fd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x770fd4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x770fd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x770fd4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x770fd4` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x770fd4` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x770fd4` | **CAST** | `(unique, 0x100005c2, 12)` | `(unique, 0x100000b4, 12)` | Type cast without changing bit representation |
| 77 | `0x770fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x770fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x770fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x770fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x770fd8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x770fd8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x770ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x771008` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (co...` | Direct function call |
| 85 | `0x771008` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x771008` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x771008` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x771008` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x771008` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x771008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x77100c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 92 | `0x77100c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x77100c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x771010` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x771014` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x771014` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x771014` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x771014` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x771014` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x771014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x771018` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x771018` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x771018` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x771018` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x771018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x771024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x771028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77102c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x77102c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058a, 8), (unique, 0x10000592, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x77102c` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x77102c` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x100005ce, 8)` | Direct copy/assignment of a value |
| 112 | `0x77102c` | **CAST** | `(unique, 0x100005ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x771030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 114 | `0x771030` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x771030` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x771030` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x771030` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x771030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x771034` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x771034` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x771034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x77103c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 123 | `0x77103c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x77103c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77103c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77103c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77103c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x77103c` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x77103c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x771040` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x771040` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x771040` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x771040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x771048` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 135 | `0x77104c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 136 | `0x771050` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 137 | `0x771054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 138 | `0x771054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x771058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 140 | `0x771058` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x77105c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 142 | `0x77105c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x77106c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 144 | `0x77106c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x77106c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x77106c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x77106c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x77106c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77106c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x77106c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x77106c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000332, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77106c` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000342, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77106c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x77106c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x771070` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x771070` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x771070` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x771070` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000352, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x771070` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x771070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x771074` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x771078` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 163 | `0x77107c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 164 | `0x771080` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 165 | `0x771084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 166 | `0x771084` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x771088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 168 | `0x771088` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x77108c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 170 | `0x771090` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 171 | `0x771090` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 172 | `0x771098` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 173 | `0x771098` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x771098` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 175 | `0x771098` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7710a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 177 | `0x7710a0` | **CBRANCH** | `` | `(ram, 0x7710f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7710b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x7710bc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7710bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7710bc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7710bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7710c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7710c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7710cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7710e0` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 193 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7710e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7710e0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7710e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7710e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 203 | `0x7710ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 204 | `0x7710ec` | **CBRANCH** | `` | `(ram, 0x7710bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7710f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 206 | `0x7710f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x7710f0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7710f0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7710f0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7710f0` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7710f0` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7710f0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7710f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000036a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7710f0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000037a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7710f0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7710f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7710f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x7710f4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7710f4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7710f4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000038a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7710f4` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7710f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7710f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7710f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7710f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7710f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7710f8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7710f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x771100` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 236 | `0x771104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 237 | `0x771104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x771108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 239 | `0x771108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x771110` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 241 | `0x771110` | **CBRANCH** | `` | `(ram, 0x7711a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x771118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x771118` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x771118` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x771118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025a, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x771124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x771128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x77112c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 249 | `0x77112c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x77112c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x77112c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x77112c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x77112c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x771134` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005de, 4), (const, 0xff, 4)` | Bitwise AND |
| 255 | `0x771134` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 256 | `0x771138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x771138` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x771138` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x771138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x77113c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x77113c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 262 | `0x771144` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x771144` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 264 | `0x771144` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 265 | `0x771148` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100005e6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x771148` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 267 | `0x771148` | **CAST** | `(unique, 0x100005e6, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 268 | `0x771150` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x771150` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 270 | `0x771154` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x771154` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 272 | `0x77115c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 273 | `0x771160` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 274 | `0x771164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 275 | `0x771170` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 276 | `0x771174` | **INT_SDIV** | `(unique, 0x100000c0, 4)` | `(register, 0x40b0, 4), (const, 0x64, 4)` | Signed integer division |
| 277 | `0x771178` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 278 | `0x77117c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 279 | `0x771180` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x771184` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x771184` | **PIECE** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6c, 1)` | Concatenate two values into a larger one |
| 282 | `0x771184` | **COPY** | `(stack, 0xffffffffffffff6d, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 283 | `0x771184` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 284 | `0x771188` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x771188` | **SUBPIECE** | `(stack, 0xffffffffffffff6f, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x771188` | **PIECE** | `(stack, 0xffffffffffffff6c, 3)` | `(stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6c, 2)` | Concatenate two values into a larger one |
| 287 | `0x771188` | **PIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6c, 3)` | Concatenate two values into a larger one |
| 288 | `0x771188` | **COPY** | `(stack, 0xffffffffffffff6e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 289 | `0x771198` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000c0, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x77119c` | **CALL** | `` | `(ram, 0x31dac0, 8), (unique, 0x100000da, 8), (unique, 0x100005ea, 8),...` | Direct function call |
| 291 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x77119c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x77119c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x77119c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x77119c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x77119c` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 303 | `0x7711a0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7711a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7711bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x7711bc` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 307 | `0x7711bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SDIV | Signed integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DamagePosition | (register, 0x4008, 8) | ? | — | 2085 | 2227 | 142 |
| local_80 | (register, 0x4040, 8) | ? | — | 1904 | 2222 | 318 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1903 | 1903 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1903 | 1912 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1904 | 1905 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1905 | 1912 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1906 | 1912 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1906 | 1911 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1907 | 1910 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1907 | 1911 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1908 | 1911 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1908 | 1908 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 319 | 1881 | 1562 |
| local_90 | (register, 0x5060, 4) | ? | — | 280 | 319 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1877 | 1880 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1877 | 1881 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1878 | 1881 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1878 | 1878 | 0 |
| weaponType | (register, 0x4010, 4) | ? | — | 49 | 56 | 7 |
| fImpulse | (register, 0x5000, 4) | ? | — | 47 | 47 | 0 |
| aVar2 | (unique, 0x49a00, 4) | ? | — | 568 | 2251 | 1683 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 828 | 2106 | 1278 |
| pCVar1 | (unique, 0x1000058a, 8) | ? | — | 828 | 2239 | 1411 |
| pCVar1 | (unique, 0x10000592, 8) | ? | — | 828 | 2240 | 1412 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 415 | 830 | 415 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 403 | 830 | 427 |
| iVar4 | (register, 0x4040, 4) | ? | — | 385 | 830 | 445 |
| local_60 | (register, 0x4040, 8) | ? | — | 1925 | 2229 | 304 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1923 | 1923 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1923 | 1932 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1925 | 1932 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1926 | 1932 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1926 | 1926 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1930 | 2233 | 303 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1927 | 1930 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1927 | 1931 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1928 | 1931 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1928 | 1928 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 479 | 1801 | 1322 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 479 | 1801 | 1322 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1800 | 1801 | 1 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 228 | 2097 | 1869 |
| fVar8 | (register, 0x5000, 4) | ? | — | 79 | 100 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 524 | 1148 | 624 |
| fVar8 | (register, 0x5000, 4) | ? | — | 337 | 1148 | 811 |
| fVar8 | (register, 0x5000, 4) | ? | — | 495 | 1148 | 653 |
| fVar8 | (register, 0x5000, 4) | ? | — | 575 | 631 | 56 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 47 | 2046 | 1999 |
| fVar10 | (register, 0x5040, 4) | ? | — | 526 | 1782 | 1256 |
| fVar10 | (register, 0x5040, 4) | ? | — | 349 | 1782 | 1433 |
| fVar10 | (register, 0x5040, 4) | ? | — | 507 | 1782 | 1275 |
| fVar9 | (register, 0x5020, 4) | ? | — | 519 | 1778 | 1259 |
| fVar9 | (register, 0x5020, 4) | ? | — | 343 | 1778 | 1435 |
| fVar9 | (register, 0x5020, 4) | ? | — | 501 | 1778 | 1277 |
| this | (register, 0x4000, 8) | ? | — | 2079 | 2241 | 162 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1862 | 1868 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1868 | 1868 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DamagePosition | CVector * | 1 |
| weaponType | eWeaponType | 1 |
| fImpulse | float | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x770fd8 | INDIRECT@0x771008 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7710bc | INDIRECT@0x7710e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7710f8 | INDIRECT@0x77119c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7710bc | INDIRECT@0x7710e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7710f8 | INDIRECT@0x77119c |
| pCVar1 | (unique, 0x3b500, 8) | 0x77102c | PTRSUB@0x77103c, PTRSUB@0x77103c, PTRSUB@0x771040 |
| iVar4 | (unique, 0x3c500, 4) | 0x771098 | INT_SLESS@0x7710a0, INT_SLESS@0x7710ec |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x770fd8 | INDIRECT@0x771008 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7710bc | INDIRECT@0x7710e0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7710f8 | INDIRECT@0x77119c |
| iVar6 | (register, 0x40a8, 4) | 0x7710bc | INT_ADD@0x7710e4 |
| fVar8 | (register, 0x5000, 4) | 0x7710f8 | FLOAT_MULT@0x771104, FLOAT_MULT@0x771104 |
| fVar10 | (register, 0x5040, 4) | 0x7710f8 | FLOAT_MULT@0x771108, FLOAT_MULT@0x771108 |
| fVar9 | (register, 0x5020, 4) | 0x7710f8 | FLOAT_MULT@0x771100, FLOAT_MULT@0x771100 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 152

## Decompiler AST

Nodes: 632 | Edges: 631

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770f14 | — |
| block_1 | BlockNode | B1 | 0x770f4c | — |
| block_2 | BlockNode | B2 | 0x770f54 | — |
| block_3 | BlockNode | B3 | 0x770f5c | — |
| block_4 | BlockNode | B4 | 0x770fd8 | — |
| block_5 | BlockNode | B5 | 0x77102c | — |
| block_6 | BlockNode | B6 | 0x77102c | — |
| block_7 | BlockNode | B7 | 0x771098 | — |
| block_8 | BlockNode | B8 | 0x771098 | — |
| block_9 | BlockNode | B9 | 0x7710a4 | — |
| block_10 | BlockNode | B10 | 0x7710bc | — |
| block_11 | BlockNode | B11 | 0x7710f0 | — |
| block_12 | BlockNode | B12 | 0x7710f8 | — |
| block_13 | BlockNode | B13 | 0x771114 | — |
| block_14 | BlockNode | B14 | 0x7711a0 | — |
| stmt_0 | StmtNode | call | 0x770f44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x770f44 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x770f44 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x770f44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x770f44 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x770f44 | 5 |
| expr_11 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x770f44 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x770f44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000059a, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x770f48 | 8 |
| expr_17 | ExprNode | None (ram, 0x7711a0, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x770f4c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x770f50 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x770f50 | 11 |
| expr_23 | ExprNode | None (ram, 0x770fd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x770f50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 4) (register, 0x40b0, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x770f54 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x770f58 | 14 |
| expr_29 | ExprNode | None (ram, 0x770fd8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x770f5c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x770f5c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x770f5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x770f5c | 18 |
| expr_37 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000292, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x770f5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x770f5c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000472, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x770f60 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x770f68 | 22 |
| expr_45 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x770f68 | 23 |
| expr_47 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x770f68 | 24 |
| expr_49 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000522, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x770f68 | 25 |
| expr_51 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x770f68 | 26 |
| expr_53 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x770f68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x770f68 | 28 |
| expr_57 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000542, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x770f68 | 29 |
| expr_59 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x770f68 | 30 |
| expr_61 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000552, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x770f68 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x770f68 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000053a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x770f68 | 33 |
| expr_67 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000055a, 8) | — | — |
| stmt_68 | StmtNode | call | 0x770f70 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x100005a2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x770f70 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x770f70 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x770f70 | 37 |
| expr_75 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x770f70 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x770f70 | 39 |
| expr_79 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x770f74 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x770f74 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x770f74 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x770f80 | 43 |
| expr_87 | ExprNode | (unique, 0x70200, 8) (register, 0x40b0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x770f80 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x70200, 8), (const, 0x66666667, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x770f88 | 45 |
| expr_91 | ExprNode | (unique, 0x10000562, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x770f88 | 46 |
| expr_93 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x770f88 | 47 |
| expr_95 | ExprNode | (unique, 0x10000572, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x770f88 | 48 |
| expr_97 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000572, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x770f88 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | load | 0x770f88 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_102 | StmtNode | load | 0x770f88 | 51 |
| expr_103 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x770f94 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1200000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x770fa4 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x10000076, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x770fa4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (unique, 0x10000582, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x770fa4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000582, 8) (unique, 0x100005aa, 8), (const, 0x22, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x770fa4 | 56 |
| expr_113 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x770fa8 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x770fac | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x770fb4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x770fb4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x770fb4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ba, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | load | 0x770fb8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b4, 12) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x770fb8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000482, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x770fc8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x770fcc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | call | 0x770fd4 | 66 |
| expr_133 | ExprNode | None (ram, 0x32ae50, 8), (unique, 0x100000d2, 8), (unique, 0x100005b2, 8), (u... | — | — |
| stmt_134 | StmtNode | assignment | 0x770fd4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x770fd4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x770fd4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0xad, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x770fd4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x770fd4 | 71 |
| expr_143 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xad, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x770fd4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x770fd4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x770fd4 | 74 |
| expr_149 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x770fd4 | 75 |
| expr_151 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x770fd4 | 76 |
| expr_153 | ExprNode | (unique, 0x100005c2, 12) (unique, 0x100000b4, 12) | — | — |
| stmt_154 | StmtNode | assignment | 0x770fd8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x770fd8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x770fd8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x770fd8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x770fd8 | 81 |
| expr_163 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x770fd8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x770ff4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_168 | StmtNode | call | 0x771008 | 84 |
| expr_169 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (const... | — | — |
| stmt_170 | StmtNode | assignment | 0x771008 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x771008 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x771008 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x771008 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x771008 | 89 |
| expr_179 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x771008 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x77100c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x77100c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x77100c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x771010 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x771014 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x771014 | 96 |
| expr_193 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x771014 | 97 |
| expr_195 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x771014 | 98 |
| expr_197 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x771014 | 99 |
| expr_199 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x771014 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000048a, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x771018 | 101 |
| expr_203 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x771018 | 102 |
| expr_205 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x771018 | 103 |
| expr_207 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x771018 | 104 |
| expr_209 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x771018 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x771024 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x771028 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x77102c | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x77102c | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000058a, 8), (unique, 0x10000592, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x77102c | 110 |
| expr_221 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77102c | 111 |
| expr_223 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100005ce, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x77102c | 112 |
| expr_225 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x771030 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_228 | StmtNode | load | 0x771030 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x771030 | 115 |
| expr_231 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x771030 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x771030 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x771030 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018a, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x771034 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x771034 | 120 |
| expr_241 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x771034 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x77103c | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_246 | StmtNode | load | 0x77103c | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x77103c | 124 |
| expr_249 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77103c | 125 |
| expr_251 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77103c | 126 |
| expr_253 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77103c | 127 |
| expr_255 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77103c | 128 |
| expr_257 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77103c | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000030a, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x771040 | 130 |
| expr_261 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x771040 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x771040 | 132 |
| expr_265 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x771040 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x771048 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x77104c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x771050 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x771054 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x771054 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x771058 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f333333, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x771058 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x77105c | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f333333, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77105c | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x77106c | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_288 | StmtNode | load | 0x77106c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77106c | 145 |
| expr_291 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77106c | 146 |
| expr_293 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77106c | 147 |
| expr_295 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77106c | 148 |
| expr_297 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77106c | 149 |
| expr_299 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77106c | 150 |
| expr_301 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77106c | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000332, 8), (const, 0x68, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77106c | 152 |
| expr_305 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000342, 8), (const, 0x68, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x77106c | 153 |
| expr_307 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x77106c | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004aa, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x771070 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x771070 | 156 |
| expr_313 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x771070 | 157 |
| expr_315 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x771070 | 158 |
| expr_317 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000352, 8), (const, 0x68, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x771070 | 159 |
| expr_319 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x771070 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x771074 | 161 |
| expr_323 | ExprNode | (register, 0x50a0, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x771078 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x77107c | 163 |
| expr_327 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x771080 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x771084 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x771084 | 166 |
| expr_333 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x771088 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x771088 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x77108c | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x771090 | 170 |
| expr_341 | ExprNode | (unique, 0x170900, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x771090 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x771098 | 172 |
| expr_345 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x771098 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x771098 | 174 |
| expr_349 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x771098 | 175 |
| expr_351 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7710a0 | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x7710a0 | 177 |
| expr_355 | ExprNode | None (ram, 0x7710f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7710b4 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7710bc | 179 |
| expr_359 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7710bc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7710bc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7710bc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7710bc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7710bc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7710bc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x7710bc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x7710bc | 187 |
| expr_375 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7710bc | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7710c0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7710c4 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7710cc | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_384 | StmtNode | call | 0x7710e0 | 192 |
| expr_385 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x7710e0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1db, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7710e0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1db, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7710e0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1db, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7710e0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1db, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7710e0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1db, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7710e0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7710e0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7710e0 | 200 |
| expr_401 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (const, 0x1db, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7710e0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1db, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7710e4 | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7710ec | 203 |
| expr_407 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x7710ec | 204 |
| expr_409 | ExprNode | None (ram, 0x7710bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_410 | StmtNode | load | 0x7710f0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7710f0 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7710f0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7710f0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000232, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7710f0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7710f0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7710f0 | 211 |
| expr_423 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7710f0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7710f0 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000036a, 8), (const, 0x68, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7710f0 | 214 |
| expr_429 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000037a, 8), (const, 0x68, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7710f0 | 215 |
| expr_431 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7710f0 | 216 |
| expr_433 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ca, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7710f4 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7710f4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7710f4 | 219 |
| expr_439 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7710f4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000038a, 8), (const, 0x68, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7710f4 | 221 |
| expr_443 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7710f4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004da, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7710f8 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7710f8 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7710f8 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7710f8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7710f8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7710f8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x7710f8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x7710f8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x7710f8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x7710f8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x7710f8 | 233 |
| expr_467 | ExprNode | (ram, 0xb062e8, 8) (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7710f8 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x771100 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x771104 | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x771104 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x771108 | 238 |
| expr_477 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x771108 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x771110 | 240 |
| expr_481 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d800000, 4), (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | branch | 0x771110 | 241 |
| expr_483 | ExprNode | None (ram, 0x7711a0, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770f44 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x1000059a, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x1000059a, 8) | inferred |
| 1 | 0x770f44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x29, 4) | inferred |
| 2 | 0x770f44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x29, 4) | inferred |
| 3 | 0x770f44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x29, 4) | inferred |
| 4 | 0x770f44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x29, 4) | inferred |
| 5 | 0x770f44 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x29, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x29, 4) | inferred |
| 6 | 0x770f44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29, 4) | inferred |
| 7 | 0x770f44 | (unique, 0x1000059a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x770f48 | if ((register, 0x4000, 1)) goto (ram, 0x7711a0, 1) |  | (ram, 0x7711a0, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x770f4c | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x770f50 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x770f50 | if ((unique, 0x31500, 1)) goto (ram, 0x770fd8, 1) |  | (ram, 0x770fd8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x770f50 | (unique, 0x10000076, 4) = int_sright((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x10000076, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x770f54 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xe, 4) | inferred |
| 14 | 0x770f58 | if ((register, 0x108, 1)) goto (ram, 0x770fd8, 1) |  | (ram, 0x770fd8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x770f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x770f5c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x770f5c | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 18 | 0x770f5c | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x68, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000292, 8), (const, 0x68, 8) | inferred |
| 19 | 0x770f5c | (unique, 0x10000472, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 20 | 0x770f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 21 | 0x770f60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 22 | 0x770f68 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x770f68 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 24 | 0x770f68 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x68, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x68, 8) | inferred |
| 25 | 0x770f68 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x770f68 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 27 | 0x770f68 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 28 | 0x770f68 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x68, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x68, 8) | inferred |
| 29 | 0x770f68 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x770f68 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x4, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000552, 8), (const, 0x4, 8) | inferred |
| 31 | 0x770f68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x770f68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 33 | 0x770f68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 34 | 0x770f70 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x100005a2, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x100005a2, 8) | inferred |
| 35 | 0x770f70 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x4f, 4) | inferred |
| 36 | 0x770f70 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x770f70 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x4f, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x4f, 4) | inferred |
| 38 | 0x770f70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x770f70 | (unique, 0x100005a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x770f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x770f74 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x770f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 43 | 0x770f80 | (unique, 0x70200, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x70200, 8) | (register, 0x40b0, 4) | inferred |
| 44 | 0x770f80 | (register, 0x4048, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4048, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 45 | 0x770f88 | (unique, 0x10000562, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x770f88 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 47 | 0x770f88 | (unique, 0x10000572, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x770f88 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x4, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x4, 8) | inferred |
| 49 | 0x770f88 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x770f88 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 51 | 0x770f88 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 52 | 0x770f94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 53 | 0x770fa4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) - (unique, 0x10000076, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x10000076, 4) | exact |
| 54 | 0x770fa4 | (register, 0x4048, 4) = subpiece((unique, 0x10000582, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000582, 8), (const, 0x0, 4) | inferred |
| 55 | 0x770fa4 | (unique, 0x10000582, 8) = int_right((unique, 0x100005aa, 8), (const, 0x22, 4)) | (unique, 0x10000582, 8) | (unique, 0x100005aa, 8), (const, 0x22, 4) | inferred |
| 56 | 0x770fa4 | (unique, 0x100005aa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005aa, 8) | (register, 0x4048, 8) | inferred |
| 57 | 0x770fa8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 58 | 0x770fac | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3f, 4) | inferred |
| 59 | 0x770fb4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x770fb4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 61 | 0x770fb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ba, 8), (const, 0x68, 8) | inferred |
| 62 | 0x770fb8 | (unique, 0x100000b4, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b4, 12) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 63 | 0x770fb8 | (unique, 0x10000482, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x770fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 65 | 0x770fcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x770fd4 | (ram, 0x32ae50, 8)((unique, 0x100000d2, 8), (unique, 0x100005b2, 8), (unique, 0x100005ba, 8), (register, 0x5000, 4), (unique, 0x24300, 4), (unique, 0x100005c2, 12), (const, 0x1, 1), (const, 0x3e99999a, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32ae50, 8), (unique, 0x100000d2, 8), (unique, 0x100005b2, 8... | inferred |
| 67 | 0x770fd4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | inferred |
| 68 | 0x770fd4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xad, 4) | inferred |
| 69 | 0x770fd4 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0xad, 4) | inferred |
| 70 | 0x770fd4 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0xad, 4) | inferred |
| 71 | 0x770fd4 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xad, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xad, 4) | inferred |
| 72 | 0x770fd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 73 | 0x770fd4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 74 | 0x770fd4 | (unique, 0x100005b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x770fd4 | (unique, 0x100005ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ba, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x770fd4 | (unique, 0x100005c2, 12) = cast((unique, 0x100000b4, 12)) | (unique, 0x100005c2, 12) | (unique, 0x100000b4, 12) | inferred |
| 77 | 0x770fd8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 78 | 0x770fd8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 79 | 0x770fd8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 80 | 0x770fd8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 81 | 0x770fd8 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 82 | 0x770fd8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 83 | 0x770ff4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 84 | 0x771008 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3ecccccd, 4), (const, 0x3ecccccd, 4), (const, 0x3ecccccd, 4), (const, 0x3f19999a, 4), (const, 0x3ecccccd, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3ecccccd, 4), (... | inferred |
| 85 | 0x771008 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | inferred |
| 86 | 0x771008 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | inferred |
| 87 | 0x771008 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdc, 4) | inferred |
| 88 | 0x771008 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | inferred |
| 89 | 0x771008 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0xdc, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0xdc, 4) | inferred |
| 90 | 0x771008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdc, 4) | inferred |
| 91 | 0x77100c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 92 | 0x77100c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x77100c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x771010 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x771014 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x771014 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x771014 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 98 | 0x771014 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 99 | 0x771014 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 100 | 0x771014 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048a, 8), (const, 0x18, 8) | inferred |
| 101 | 0x771018 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x771018 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x771018 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 104 | 0x771018 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 105 | 0x771018 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x771024 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 107 | 0x771028 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 108 | 0x77102c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x77102c | (unique, 0x3b500, 8) = phi((unique, 0x1000058a, 8), (unique, 0x10000592, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058a, 8), (unique, 0x10000592, 8) | inferred |
| 110 | 0x77102c | (unique, 0x1000058a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000058a, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x77102c | (unique, 0x10000592, 8) = copy((unique, 0x100005ce, 8)) | (unique, 0x10000592, 8) | (unique, 0x100005ce, 8) | inferred |
| 112 | 0x77102c | (unique, 0x100005ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ce, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x771030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 114 | 0x771030 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x771030 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x771030 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x771030 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 118 | 0x771030 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018a, 8), (const, 0x4, 8) | inferred |
| 119 | 0x771034 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x771034 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x771034 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 122 | 0x77103c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 123 | 0x77103c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x77103c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77103c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x77103c | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 127 | 0x77103c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 128 | 0x77103c | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 129 | 0x77103c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8) | inferred |
| 130 | 0x771040 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x771040 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x771040 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 133 | 0x771040 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 134 | 0x771048 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x77104c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x771050 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x771054 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 138 | 0x771054 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x771058 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 140 | 0x771058 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x77105c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f333333, 4) | inferred |
| 142 | 0x77105c | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x77106c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 144 | 0x77106c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x77106c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x77106c | (unique, 0x100001e2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x77106c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x77106c | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x77106c | (unique, 0x10000332, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 150 | 0x77106c | (unique, 0x10000342, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 151 | 0x77106c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000332, 8), (const, 0x68, 8) | inferred |
| 152 | 0x77106c | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x68, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000342, 8), (const, 0x68, 8) | inferred |
| 153 | 0x77106c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x77106c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004aa, 8), (const, 0x4, 8) | inferred |
| 155 | 0x771070 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x771070 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x771070 | (unique, 0x10000352, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 158 | 0x771070 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x68, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000352, 8), (const, 0x68, 8) | inferred |
| 159 | 0x771070 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x771070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 161 | 0x771074 | (register, 0x50a0, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x771078 | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x77107c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 164 | 0x771080 | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x771084 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 166 | 0x771084 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x771088 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 168 | 0x771088 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x77108c | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 170 | 0x771090 | (unique, 0x170900, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 171 | 0x771090 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 172 | 0x771098 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 173 | 0x771098 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 174 | 0x771098 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 175 | 0x771098 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 176 | 0x7710a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 177 | 0x7710a0 | if ((unique, 0x2400, 1)) goto (ram, 0x7710f8, 1) |  | (ram, 0x7710f8, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x7710b4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x7710bc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 180 | 0x7710bc | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 181 | 0x7710bc | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 182 | 0x7710bc | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 183 | 0x7710bc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 184 | 0x7710bc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 185 | 0x7710bc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 186 | 0x7710bc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 187 | 0x7710bc | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 188 | 0x7710bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x7710c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 190 | 0x7710c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 191 | 0x7710cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 192 | 0x7710e0 | (ram, 0x329450, 8)((ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 193 | 0x7710e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1db, 4) | inferred |
| 194 | 0x7710e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1db, 4) | inferred |
| 195 | 0x7710e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1db, 4) | inferred |
| 196 | 0x7710e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1db, 4) | inferred |
| 197 | 0x7710e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1db, 4) | inferred |
| 198 | 0x7710e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4) | inferred |
| 199 | 0x7710e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1db, 4) | inferred |
| 200 | 0x7710e0 | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x1db, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x1db, 4) | inferred |
| 201 | 0x7710e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1db, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1db, 4) | inferred |
| 202 | 0x7710e4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 203 | 0x7710ec | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 204 | 0x7710ec | if ((unique, 0x2400, 1)) goto (ram, 0x7710bc, 1) |  | (ram, 0x7710bc, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x7710f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 206 | 0x7710f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x7710f0 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7710f0 | (unique, 0x10000232, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7710f0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7710f0 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7710f0 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7710f0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7710f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000036a, 8), (const, 0x68, 8) | inferred |
| 214 | 0x7710f0 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x68, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000037a, 8), (const, 0x68, 8) | inferred |
| 215 | 0x7710f0 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7710f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ca, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7710f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x7710f4 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7710f4 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7710f4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x68, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000038a, 8), (const, 0x68, 8) | inferred |
| 221 | 0x7710f4 | (unique, 0x100004da, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7710f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 223 | 0x7710f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x7710f8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 225 | 0x7710f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 226 | 0x7710f8 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 227 | 0x7710f8 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 228 | 0x7710f8 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 229 | 0x7710f8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 230 | 0x7710f8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 231 | 0x7710f8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 232 | 0x7710f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 233 | 0x7710f8 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 234 | 0x7710f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 235 | 0x771100 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x771104 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x771104 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x771108 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x771108 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x771110 | (unique, 0x2b00, 1) = float_less((const, 0x3d800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d800000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x771110 | if ((unique, 0x2b00, 1)) goto (ram, 0x7711a0, 1) |  | (ram, 0x7711a0, 1), (unique, 0x2b00, 1) | inferred |
| 242 | 0x771118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x771118 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x771118 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x771118 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025a, 8), (const, 0x574, 8) | inferred |
| 246 | 0x771124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 247 | 0x771128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 248 | 0x77112c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005d6, 8) | exact |
| 249 | 0x77112c | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 250 | 0x77112c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 251 | 0x77112c | (unique, 0x100003a2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 252 | 0x77112c | (unique, 0x10000462, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 253 | 0x77112c | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 4)) | (unique, 0x100005d6, 8) | (unique, 0x10000462, 8), (const, 0x0, 4) | inferred |
| 254 | 0x771134 | (unique, 0x24300, 4) = int_and((unique, 0x100005de, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x100005de, 4), (const, 0xff, 4) | inferred |
| 255 | 0x771134 | (unique, 0x100005de, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100005de, 4) | (unique, 0x49a00, 4) | inferred |
| 256 | 0x771138 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x771138 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x771138 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 259 | 0x771138 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x188, 8) | inferred |
| 260 | 0x77113c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 261 | 0x77113c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 262 | 0x771144 | (unique, 0x81900, 4) = int_right((unique, 0x100005e2, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x100005e2, 4), (const, 0x8, 4) | inferred |
| 263 | 0x771144 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 264 | 0x771144 | (unique, 0x100005e2, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100005e2, 4) | (unique, 0x49a00, 4) | inferred |
| 265 | 0x771148 | (unique, 0x81900, 4) = int_right((unique, 0x100005e6, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x100005e6, 4), (const, 0x10, 4) | inferred |
| 266 | 0x771148 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 267 | 0x771148 | (unique, 0x100005e6, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100005e6, 4) | (unique, 0x49a00, 4) | inferred |
| 268 | 0x771150 | (unique, 0x2b9700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x81f00, 4) | inferred |
| 269 | 0x771150 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 270 | 0x771154 | (unique, 0x2b9700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x81f00, 4) | inferred |
| 271 | 0x771154 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 272 | 0x77115c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 273 | 0x771160 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x771164 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x771170 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 276 | 0x771174 | (unique, 0x100000c0, 4) = int_sdiv((register, 0x40b0, 4), (const, 0x64, 4)) | (unique, 0x100000c0, 4) | (register, 0x40b0, 4), (const, 0x64, 4) | inferred |
| 277 | 0x771178 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 278 | 0x77117c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 279 | 0x771180 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 280 | 0x771184 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 281 | 0x771184 | (stack, 0xffffffffffffff6c, 2) = piece((stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6c, 1) | inferred |
| 282 | 0x771184 | (stack, 0xffffffffffffff6d, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff6d, 1) | (unique, 0x74700, 1) | inferred |
| 283 | 0x771184 | (stack, 0xffffffffffffff6c, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff6c, 1) | (unique, 0x74700, 1) | inferred |
| 284 | 0x771188 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 285 | 0x771188 | (stack, 0xffffffffffffff6f, 1) = subpiece((unique, 0x49a00, 4), (const, 0x3, 4)) | (stack, 0xffffffffffffff6f, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 286 | 0x771188 | (stack, 0xffffffffffffff6c, 3) = piece((stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 3) | (stack, 0xffffffffffffff6e, 1), (stack, 0xffffffffffffff6c, 2) | inferred |
| 287 | 0x771188 | (stack, 0xffffffffffffff6c, 4) = piece((stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6c, 3)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6c, 3) | inferred |
| 288 | 0x771188 | (stack, 0xffffffffffffff6e, 1) = copy((unique, 0x74700, 1)) | (stack, 0xffffffffffffff6e, 1) | (unique, 0x74700, 1) | inferred |
| 289 | 0x771198 | (unique, 0x22f00, 4) = (unique, 0x100000c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000c0, 4), (const, 0x1, 4) | exact |
| 290 | 0x77119c | (ram, 0x31dac0, 8)((unique, 0x100000da, 8), (unique, 0x100005ea, 8), (unique, 0x23700, 8), (const, 0x3d75c28f, 4), (unique, 0x22f00, 4)) |  | (ram, 0x31dac0, 8), (unique, 0x100000da, 8), (unique, 0x100005ea, 8... | inferred |
| 291 | 0x77119c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2a5, 4) | inferred |
| 292 | 0x77119c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a5, 4) | inferred |
| 293 | 0x77119c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a5, 4) | inferred |
| 294 | 0x77119c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a5, 4) | inferred |
| 295 | 0x77119c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2a5, 4) | inferred |
| 296 | 0x77119c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4) | inferred |
| 297 | 0x77119c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2a5, 4) | inferred |
| 298 | 0x77119c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4) | inferred |
| 299 | 0x77119c | (ram, 0xb062e8, 8) = indirect((ram, 0xb062e8, 8), (const, 0x2a5, 4)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (const, 0x2a5, 4) | inferred |
| 300 | 0x77119c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a5, 4) | inferred |
| 301 | 0x77119c | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 302 | 0x77119c | (unique, 0x100005ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x7711a0 | (ram, 0xb062e8, 8) = phi((ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8) | inferred |
| 304 | 0x7711a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 305 | 0x7711bc | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x7711bc | (ram, 0xb062e8, 8) = copy((ram, 0xb062e8, 8)) | (ram, 0xb062e8, 8) | (ram, 0xb062e8, 8) | inferred |
| 307 | 0x7711bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x770f14\n0x770f48"]
    BB1["Block 1\n0x770f4c\n0x770f50"]
    BB2["Block 2\n0x770f54\n0x770f58"]
    BB3["Block 3\n0x770f5c\n0x770fd4"]
    BB4["Block 4\n0x770fd8\n0x77102c"]
    BB5["Block 5\n0x77102c\n0x77102c"]
    BB6["Block 6\n0x77102c\n0x771098"]
    BB7["Block 7\n0x771098\n0x771098"]
    BB8["Block 8\n0x771098\n0x7710a0"]
    BB9["Block 9\n0x7710a4\n0x7710b8"]
    BB10["Block 10\n0x7710bc\n0x7710ec"]
    BB11["Block 11\n0x7710f0\n0x7710f4"]
    BB12["Block 12\n0x7710f8\n0x771110"]
    BB13["Block 13\n0x771114\n0x77119c"]
    BB14["Block 14\n0x7711a0\n0x7711bc"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770f14 | 0x770f48 | 0 | 2 |
| 1 | 0x770f4c | 0x770f50 | 1 | 2 |
| 2 | 0x770f54 | 0x770f58 | 1 | 2 |
| 3 | 0x770f5c | 0x770fd4 | 1 | 1 |
| 4 | 0x770fd8 | 0x77102c | 3 | 2 |
| 5 | 0x77102c | 0x77102c | 1 | 1 |
| 6 | 0x77102c | 0x771098 | 2 | 2 |
| 7 | 0x771098 | 0x771098 | 1 | 1 |
| 8 | 0x771098 | 0x7710a0 | 2 | 2 |
| 9 | 0x7710a4 | 0x7710b8 | 1 | 1 |
| 10 | 0x7710bc | 0x7710ec | 2 | 2 |
| 11 | 0x7710f0 | 0x7710f4 | 1 | 1 |
| 12 | 0x7710f8 | 0x771110 | 2 | 2 |
| 13 | 0x771114 | 0x77119c | 1 | 1 |
| 14 | 0x7711a0 | 0x7711bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x770f14\n0x770f4b"]
    BB1["Block 1\n0x770f4c\n0x770f53"]
    BB2["Block 2\n0x770f54\n0x770f5b"]
    BB3["Block 3\n0x770f5c\n0x770fd7"]
    BB4["Block 4\n0x770fd8\n0x7710a3"]
    BB5["Block 5\n0x7710a4\n0x7710bb"]
    BB6["Block 6\n0x7710bc\n0x7710ef"]
    BB7["Block 7\n0x7710f0\n0x7710f7"]
    BB8["Block 8\n0x7710f8\n0x771113"]
    BB9["Block 9\n0x771114\n0x77119f"]
    BB10["Block 10\n0x7711a0\n0x7711bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770f14 | 0x770f4b | 14 |
| 1 | 0x770f4c | 0x770f53 | 2 |
| 2 | 0x770f54 | 0x770f5b | 2 |
| 3 | 0x770f5c | 0x770fd7 | 31 |
| 4 | 0x770fd8 | 0x7710a3 | 51 |
| 5 | 0x7710a4 | 0x7710bb | 6 |
| 6 | 0x7710bc | 0x7710ef | 13 |
| 7 | 0x7710f0 | 0x7710f7 | 2 |
| 8 | 0x7710f8 | 0x771113 | 7 |
| 9 | 0x771114 | 0x77119f | 35 |
| 10 | 0x7711a0 | 0x7711bf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DamagePosition | CVector * |
| parameter | weaponType | eWeaponType |
| parameter | fImpulse | float |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x31dac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    dmgDrawCarCollidingParticles["dmgDrawCarCollidingParticles"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> dmgDrawCarCollidingParticles
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> dmgDrawCarCollidingParticles
    GetIsOnScreen_callee["GetIsOnScreen"]
    dmgDrawCarCollidingParticles -->|"call"| GetIsOnScreen_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    dmgDrawCarCollidingParticles -->|"call"| NormaliseAndMag_callee
    AddSparks_callee["AddSparks"]
    dmgDrawCarCollidingParticles -->|"call"| AddSparks_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    dmgDrawCarCollidingParticles -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    dmgDrawCarCollidingParticles -->|"call"| AddParticle_callee
    AddDebris_callee["AddDebris"]
    dmgDrawCarCollidingParticles -->|"call"| AddDebris_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x3301e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x770f44` | No | Yes | GetIsOnScreen |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x770f70` | No | Yes | NormaliseAndMag |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x770fd4` | No | Yes | AddSparks |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x771008` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7710e0` | No | Yes | AddParticle |
| `AddDebris` | `Fx_c` | `0x31dac0` | `0x77119c` | No | Yes | AddDebris |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491a0` | — | — | DATA | No | Yes |
| `0x3301ec` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884920` | — | — | INDIRECTION | No | Yes |
| `0x9028c0` | — | — | DATA | No | Yes |
| `0x771df8` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
