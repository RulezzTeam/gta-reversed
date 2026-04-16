# Function: `Update`

> **Qualified Name:** `CPlayerCrossHair::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eff18` |
| **Signature** | `void Update(CPlayerCrossHair * this, Int32 PlayerIndex, CPad * pPad)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerCrossHair` |
| **Class** | `CPlayerCrossHair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x5eff18` .. `0x5f01d3` |

## Function Metadata

**Comment:**

player.cpp:2194
DWARF DIE: a4d59b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CPlayerCrossHair * this, Int32 PlayerIndex, CPad * pPad)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eff18
 * Qualified namespace: CPlayerCrossHair
 * Class / struct (namespace): CPlayerCrossHair
 * Signature: void Update(CPlayerCrossHair * this, Int32 PlayerIndex, CPad * pPad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * CALLEE: GetCarGunFired @ 0x330d40 | CPad
 * CALLEE: CamShakeNoPos @ 0x3290c0 | (global)
 * CALLEE: FindCamFOV @ 0x325370 | CCamera
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CWeapon @ 0x319e70 | CWeapon
 * CALLEE: FireInstantHit @ 0x322f60 | CWeapon
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: float | float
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
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: undefined1 * | undefined1
 * TYPE: CPlayerCrossHair * | CPlayerCrossHair
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2194
   DWARF DIE: a4d59b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CPlayerCrossHair * this, Int32 PlayerIndex, CPad * pPad) */

void __thiscall CPlayerCrossHair::Update(CPlayerCrossHair *this,Int32 PlayerIndex,CPad *pPad)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  CSimpleTransform *pCVar3;
  int32 iVar4;
  int16 iVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  RwV3d local_b0;
  CWeapon CStack_a0;
  CVector local_80;
  
  fVar9 = CTimer::ms_fTimeStep;
  if (this->bActivated != false) {
                    /* Begin: inline float GetTimeStep(void) */
    iVar5 = CPad::GetSteeringLeftRight(pPad);
                    /* Begin: inline int32 Get(MobileSetting setting) */
    this->TargetX = this->TargetX + (fVar9 * (float)(int)iVar5) / 3000.0;
    fVar9 = CTimer::ms_fTimeStep;
    iVar4 = MobileSettings::settings[0xf].value;
    iVar5 = CPad::GetSteeringUpDown(pPad);
    fVar8 = 0.9;
    fVar9 = (fVar9 * (float)(int)iVar5) / 3000.0;
    if (iVar4 == 0) {
      fVar9 = -fVar9;
    }
    fVar9 = this->TargetY + fVar9;
    this->TargetY = fVar9;
    if ((0.9 < this->TargetX) || (fVar8 = -0.9, this->TargetX < -0.9)) {
      this->TargetX = fVar8;
    }
    fVar8 = 0.9;
    if ((0.9 < fVar9) || (fVar8 = -0.9, fVar9 < -0.9)) {
      this->TargetY = fVar8;
    }
    iVar5 = CPad::GetCarGunFired(pPad,false,false);
    if (iVar5 != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CWeapon tempWeapon@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector vecFirePos@[???]
                       Unresolved local var: bool bTemp@[???] */
      CamShakeNoPos(&TheCamera,0.2);
      fVar9 = this->TargetX;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar10 = fVar9 * TheCamera.m_cameraMatrix.xx;
      fVar11 = fVar9 * TheCamera.m_cameraMatrix.yx;
      fVar9 = fVar9 * TheCamera.m_cameraMatrix.zx;
      fVar8 = CCamera::FindCamFOV(&TheCamera);
      fVar8 = tanf(fVar8 * 0.017453292 * 0.5);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar12 = this->TargetY;
      fVar10 = TheCamera.m_cameraMatrix.xy - fVar8 * fVar10;
      fVar11 = TheCamera.m_cameraMatrix.yy - fVar8 * fVar11;
      fVar8 = TheCamera.m_cameraMatrix.zy - fVar8 * fVar9;
      fVar9 = CCamera::FindCamFOV(&TheCamera);
      fVar9 = tanf(fVar9 * 0.017453292 * 0.5);
                    /* Begin: inline float GetAspectRatio(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar9 = (fVar12 * fVar9) / CDraw::ms_fAspectRatio;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_80.super_RwV3d.x =
           TheCamera.m_cameraMatrix.tx + (fVar10 - fVar9 * TheCamera.m_cameraMatrix.xz) * 200.0;
      local_80.super_RwV3d.y =
           TheCamera.m_cameraMatrix.ty + (fVar11 - TheCamera.m_cameraMatrix.yz * fVar9) * 200.0;
      local_80.super_RwV3d.z =
           TheCamera.m_cameraMatrix.tz + (fVar8 - TheCamera.m_cameraMatrix.zz * fVar9) * 200.0;
      CWeapon::CWeapon(&CStack_a0,WEAPONTYPE_M4,5000);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      local_b0.z = (pCVar3->m_translate).super_RwV3d.z;
      local_b0.x = (pCVar3->m_translate).super_RwV3d.x;
      local_b0.y = (pCVar3->m_translate).super_RwV3d.y;
      pCVar1 = &((CWorld::Players[PlayerIndex].pPed)->super_CPed).m_nPedFlags;
      puVar2 = &((CWorld::Players[PlayerIndex].pPed)->super_CPed).m_nPedFlags.field_0x8;
      uVar7 = *(ulong *)pCVar1;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
      *(ulong *)pCVar1 = uVar7 & 0xfdffffffffffffff;
      CWeapon::FireInstantHit
                (&CStack_a0,(CEntity *)CWorld::Players[PlayerIndex].pPed,(CVector *)&local_b0,
                 (CVector *)&local_b0,(CEntity *)0x0,&local_80,(CVector *)0x0,true,true);
      pCVar1 = &((CWorld::Players[PlayerIndex].pPed)->super_CPed).m_nPedFlags;
      puVar2 = &((CWorld::Players[PlayerIndex].pPed)->super_CPed).m_nPedFlags.field_0x8;
      uVar6 = *(ulong *)pCVar1;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
      *(ulong *)pCVar1 =
           uVar6 & 0xfc00000000000000 | uVar6 & 0x1ffffffffffffff | (uVar7 >> 0x39 & 1) << 0x39;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eff18` | **COPY** | `(unique, 0x100002ca, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x5eff40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 2 | `0x5eff40` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eff4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5eff4c` | **CBRANCH** | `` | `(ram, 0x5f01b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5eff60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4010, 8)` | Direct function call |
| 6 | `0x5eff60` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5eff60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5eff60` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5eff60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5eff60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5eff6c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x5eff70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5eff70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eff78` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 26 | `0x5eff80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100002ca, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x5eff84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point division |
| 28 | `0x5eff88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x5eff8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x5eff8c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5eff8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5eff8c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5eff8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5eff8c` | **COPY** | `(unique, 0x100002c6, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5eff8c` | **COPY** | `(unique, 0x100002ce, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 49 | `0x5eff9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x4010, 8)` | Direct function call |
| 50 | `0x5eff9c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5eff9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5eff9c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5effa0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5effa8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 68 | `0x5effac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x5effac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x5effac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5effac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5effb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 73 | `0x5effb4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100002ce, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 74 | `0x5effb8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x453b8000, 4)` | Floating-point division |
| 75 | `0x5effbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002c6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x5effc0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 77 | `0x5effc4` | **CBRANCH** | `` | `(ram, 0x5effc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5effc4` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 79 | `0x5effc4` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 80 | `0x5effc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 81 | `0x5effc8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5effd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x5effd0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5effd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5effd0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5effd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5effd0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5effd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5effd4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f666666, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 101 | `0x5effd4` | **CBRANCH** | `` | `(ram, 0x5effe8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5effdc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 103 | `0x5effe0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 104 | `0x5effe4` | **CBRANCH** | `` | `(ram, 0x5effec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5effe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x5effe8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5effe8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5effe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5effe8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5effe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5effe8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5effe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5effec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 125 | `0x5effec` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5effec` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5efff4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 142 | `0x5efff4` | **CBRANCH** | `` | `(ram, 0x5f0008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5efffc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 144 | `0x5f0000` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf666666, 4)` | Floating-point less-than |
| 145 | `0x5f0004` | **CBRANCH** | `` | `(ram, 0x5f000c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5f0008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 147 | `0x5f0008` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5f0008` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f0008` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f0008` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f0008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f0008` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f0008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f000c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f0018` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330d40, 8), (register, 0x4010, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 182 | `0x5f0018` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f0018` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f0018` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f0018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f0018` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f0020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 199 | `0x5f0020` | **CBRANCH** | `` | `(ram, 0x5f01b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5f0038` | **CALL** | `` | `(ram, 0x3290c0, 8), (unique, 0x100000bd, 8), (const, 0x3e4ccccd, 4)` | Direct function call |
| 201 | `0x5f0038` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f0038` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f0038` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f0038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f0038` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f0038` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5f003c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x5f003c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5f0050` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (ram, 0xcbb240, 4)` | Floating-point multiplication |
| 221 | `0x5f0054` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (ram, 0xcbb244, 4)` | Floating-point multiplication |
| 222 | `0x5f0058` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (ram, 0xcbb248, 4)` | Floating-point multiplication |
| 223 | `0x5f005c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325370, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 224 | `0x5f005c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5f005c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5f005c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5f005c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5f005c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f005c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5f006c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 242 | `0x5f0070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 243 | `0x5f0074` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 244 | `0x5f0074` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f0074` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f0074` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5f0074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f0074` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5f0084` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x5f0084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5f008c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 263 | `0x5f008c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(ram, 0xcbb250, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 264 | `0x5f0090` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 265 | `0x5f0090` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(ram, 0xcbb254, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 266 | `0x5f0094` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 267 | `0x5f0094` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(ram, 0xcbb258, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 268 | `0x5f0098` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325370, 8), (unique, 0x100000cd, 8)` | Direct function call |
| 269 | `0x5f0098` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5f0098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5f0098` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5f0098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5f0098` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5f0098` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5f009c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 287 | `0x5f00a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 288 | `0x5f00a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 289 | `0x5f00a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f00a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f00a4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f00b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 306 | `0x5f00cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xdc7f00, 4)` | Floating-point division |
| 307 | `0x5f00dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (ram, 0xcbb260, 4)` | Floating-point multiplication |
| 308 | `0x5f00dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 309 | `0x5f00e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb264, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 310 | `0x5f00e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 311 | `0x5f00e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb268, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 312 | `0x5f00e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 313 | `0x5f00e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 314 | `0x5f00e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbb270, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x5f00ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 316 | `0x5f00ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcbb274, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x5f00f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 318 | `0x5f00f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb278, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x5f00f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5f0108` | **CALL** | `` | `(ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x1f, 4), (const, 0...` | Direct function call |
| 321 | `0x5f0108` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f0108` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f0108` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f0108` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f0108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f0108` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f0108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f0108` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f0110` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5f0110` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5f0110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5f011c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5f0120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x5f0124` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5f0124` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d2, 8), (unique, 0x100002da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5f0124` | **COPY** | `(unique, 0x100002d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 348 | `0x5f0124` | **COPY** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ea, 8)` | Direct copy/assignment of a value |
| 349 | `0x5f0124` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 350 | `0x5f0128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x5f0128` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f0128` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5f0128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5f0130` | **INT_SEXT** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x5f0130` | **INT_SEXT** | `(unique, 0x10000286, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 356 | `0x5f0130` | **INT_SEXT** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 357 | `0x5f0134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5f013c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 359 | `0x5f013c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5f013c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (unique, 0x1000027e, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x5f013c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5f0140` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5f0140` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5f0140` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5f0140` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5f0140` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5f0140` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5f0140` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 369 | `0x5f0140` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 370 | `0x5f0140` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 371 | `0x5f0144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5f0148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5f014c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5f014c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f6, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5f0154` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5f0154` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000206, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5f0154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5f0158` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 379 | `0x5f0158` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 380 | `0x5f015c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 381 | `0x5f015c` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 382 | `0x5f0160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5f0168` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x40a8, 8), (const, 0xfdffffffffffffff, 8)` | Bitwise AND |
| 384 | `0x5f016c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (register, 0x4040, 8)` | Store value to memory address |
| 385 | `0x5f016c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f016c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f016c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f016c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5f016c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f016c` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x5f0170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 403 | `0x5f0170` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5f0170` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f0170` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f0170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f0170` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f0170` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 420 | `0x5f0174` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 421 | `0x5f0174` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5f0174` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (unique, 0x10000286, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x5f0174` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5f0188` | **CALL** | `` | `(ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000312, 8), (u...` | Direct function call |
| 425 | `0x5f0188` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5f0188` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5f0188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5f0188` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5f0188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5f0188` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5f0188` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5f0188` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5f0188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5f0188` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5f0188` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 447 | `0x5f0188` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 448 | `0x5f0188` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 449 | `0x5f018c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 450 | `0x5f018c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5f018c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (unique, 0x1000028e, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x5f018c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5f0190` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x40a8, 8), (const, 0x39, 8)` | Unsigned (logical) right bit shift |
| 454 | `0x5f0194` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5f0194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5f0198` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5f0198` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000226, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5f0198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5f019c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 460 | `0x5f019c` | **CAST** | `(unique, 0x1000032a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 461 | `0x5f01a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 462 | `0x5f01a0` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 463 | `0x5f01a4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100000a4, 8), (const, 0x39, 8)` | Left bit shift |
| 464 | `0x5f01a4` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfc00000000000000, 8)` | Bitwise AND |
| 465 | `0x5f01a4` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000008c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 466 | `0x5f01a4` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 467 | `0x5f01a4` | **INT_AND** | `(unique, 0x1000008c, 8)` | `(register, 0x4050, 8), (const, 0x1ffffffffffffff, 8)` | Bitwise AND |
| 468 | `0x5f01a4` | **INT_AND** | `(unique, 0x100000a4, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise AND |
| 469 | `0x5f01a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 470 | `0x5f01a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f01a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f01a8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5f01a8` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 487 | `0x5f01ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (register, 0x4050, 8)` | Store value to memory address |
| 488 | `0x5f01ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5f01ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5f01ac` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5f01ac` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 505 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4), (ram, 0xcbb270, 4), (ram, 0xcbb270, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4), (ram, 0xcbb274, 4), (ram, 0xcbb274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5f01b0` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5f01d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 522 | `0x5f01d0` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 523 | `0x5f01d0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 524 | `0x5f01d0` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 525 | `0x5f01d0` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 526 | `0x5f01d0` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 527 | `0x5f01d0` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 528 | `0x5f01d0` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 529 | `0x5f01d0` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 530 | `0x5f01d0` | **COPY** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 531 | `0x5f01d0` | **COPY** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 532 | `0x5f01d0` | **COPY** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |
| 533 | `0x5f01d0` | **COPY** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 4)` | Direct copy/assignment of a value |
| 534 | `0x5f01d0` | **COPY** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb274, 4)` | Direct copy/assignment of a value |
| 535 | `0x5f01d0` | **COPY** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4)` | Direct copy/assignment of a value |
| 536 | `0x5f01d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 537 | `0x5f01d0` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2561 | 2592 | 31 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2564 | 2599 | 35 |
| fVar8 | (register, 0x5000, 4) | ? | — | 334 | 347 | 13 |
| fVar8 | (register, 0x5000, 4) | ? | — | 358 | 388 | 30 |
| fVar8 | (register, 0x5020, 4) | ? | — | 223 | 1201 | 978 |
| fVar8 | (register, 0x5020, 4) | ? | — | 135 | 1201 | 1066 |
| fVar8 | (register, 0x5020, 4) | ? | — | 203 | 1201 | 998 |
| fVar8 | (register, 0x5020, 4) | ? | — | 268 | 1199 | 931 |
| fVar8 | (register, 0x5020, 4) | ? | — | 225 | 1199 | 974 |
| fVar8 | (register, 0x5020, 4) | ? | — | 248 | 1199 | 951 |
| fVar8 | (register, 0x5140, 4) | ? | — | 389 | 471 | 82 |
| fVar9 | (unique, 0x100002ca, 4) | ? | — | 84 | 2582 | 2498 |
| fVar9 | (unique, 0x100002ce, 4) | ? | — | 140 | 2583 | 2443 |
| fVar9 | (unique, 0x100002e2, 4) | ? | — | 1329 | 2586 | 1257 |
| fVar9 | (unique, 0x100002e6, 4) | ? | — | 1329 | 2587 | 1258 |
| fVar9 | (register, 0x5000, 4) | ? | — | 178 | 1904 | 1726 |
| fVar9 | (register, 0x5000, 4) | ? | — | 294 | 328 | 34 |
| fVar9 | (register, 0x5000, 4) | ? | — | 391 | 392 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 403 | 407 | 4 |
| fVar9 | (register, 0x5000, 4) | ? | — | 443 | 470 | 27 |
| fVar9 | (register, 0x5060, 4) | ? | — | 178 | 1329 | 1151 |
| fVar9 | (register, 0x5060, 4) | ? | — | 145 | 2586 | 2441 |
| fVar9 | (register, 0x5140, 4) | ? | — | 328 | 388 | 60 |
| local_b0 | (register, 0x4040, 8) | ? | — | 1954 | 2578 | 624 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1954 | 1954 | 0 |
| uVar6 | (register, 0x4050, 8) | ? | — | 634 | 1930 | 1296 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 584 | 618 | 34 |
| iVar4 | (unique, 0x100002c6, 4) | ? | — | 155 | 2581 | 2426 |
| iVar5 | (register, 0x4000, 2) | ? | — | 59 | 68 | 9 |
| iVar5 | (register, 0x4000, 2) | ? | — | 112 | 114 | 2 |
| iVar5 | (register, 0x4000, 2) | ? | — | 275 | 278 | 3 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2567 | 2591 | 24 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 2568 | 2598 | 30 |
| this | (register, 0x4000, 8) | ? | — | 2519 | 2528 | 9 |
| local_80 | (register, 0x5000, 4) | ? | — | 477 | 1997 | 1520 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1997 | 1998 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1998 | 1998 | 0 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 803 | 2575 | 1772 |
| pCVar3 | (unique, 0x100002d2, 8) | ? | — | 803 | 2584 | 1781 |
| pCVar3 | (unique, 0x100002da, 8) | ? | — | 803 | 2585 | 1782 |
| PlayerIndex | (register, 0x4008, 4) | ? | — | 2569 | 2571 | 2 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 378 | 407 | 29 |
| fVar10 | (register, 0x5100, 4) | ? | — | 318 | 384 | 66 |
| fVar10 | (register, 0x5100, 4) | ? | — | 385 | 467 | 82 |
| fVar11 | (register, 0x5120, 4) | ? | — | 323 | 386 | 63 |
| fVar11 | (register, 0x5120, 4) | ? | — | 387 | 469 | 82 |
| pPad | (register, 0x4010, 8) | ? | — | 59 | 275 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerCrossHair * | 1 |
| PlayerIndex | typedef Int32 sdword | 1 |
| pPad | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | 0x5effe8 | STORE@0x5effe8 |
| fVar8 | (register, 0x5020, 4) | 0x5f0008 | STORE@0x5f0008 |
| fVar9 | (register, 0x5060, 4) | 0x5effc8 | FLOAT_ADD@0x5effc8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5f0124 | PTRSUB@0x5f0128, PTRSUB@0x5f0140, PTRSUB@0x5f0140 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 119

## Decompiler AST

Nodes: 1091 | Edges: 1090

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eff18 | — |
| block_1 | BlockNode | B1 | 0x5eff50 | — |
| block_2 | BlockNode | B2 | 0x5effc4 | — |
| block_3 | BlockNode | B3 | 0x5effc8 | — |
| block_4 | BlockNode | B4 | 0x5effd8 | — |
| block_5 | BlockNode | B5 | 0x5effe8 | — |
| block_6 | BlockNode | B6 | 0x5effec | — |
| block_7 | BlockNode | B7 | 0x5efff8 | — |
| block_8 | BlockNode | B8 | 0x5f0008 | — |
| block_9 | BlockNode | B9 | 0x5f000c | — |
| block_10 | BlockNode | B10 | 0x5f0024 | — |
| block_11 | BlockNode | B11 | 0x5f0124 | — |
| block_12 | BlockNode | B12 | 0x5f0124 | — |
| block_13 | BlockNode | B13 | 0x5f01b0 | — |
| stmt_0 | StmtNode | assignment | 0x5eff18 | 0 |
| expr_1 | ExprNode | (unique, 0x100002ca, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5eff40 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eff40 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eff4c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5eff4c | 4 |
| expr_9 | ExprNode | None (ram, 0x5f01b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5eff60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (ram, 0x32ae90, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eff60 | 6 |
| expr_13 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eff60 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eff60 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eff60 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eff60 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eff60 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eff60 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eff60 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eff60 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eff60 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eff60 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eff60 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eff60 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eff60 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eff60 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eff60 | 21 |
| expr_43 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eff6c | 22 |
| expr_45 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_46 | StmtNode | load | 0x5eff70 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eff70 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eff78 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eff80 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x100002ca, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eff84 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eff88 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | store | 0x5eff8c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eff8c | 30 |
| expr_61 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eff8c | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eff8c | 32 |
| expr_65 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eff8c | 33 |
| expr_67 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eff8c | 34 |
| expr_69 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eff8c | 35 |
| expr_71 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x64, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eff8c | 36 |
| expr_73 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eff8c | 37 |
| expr_75 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eff8c | 38 |
| expr_77 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eff8c | 39 |
| expr_79 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eff8c | 40 |
| expr_81 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eff8c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eff8c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eff8c | 43 |
| expr_87 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eff8c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eff8c | 45 |
| expr_91 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eff8c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eff8c | 47 |
| expr_95 | ExprNode | (unique, 0x100002c6, 4) (ram, 0x9beda0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eff8c | 48 |
| expr_97 | ExprNode | (unique, 0x100002ce, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5eff9c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 2) (ram, 0x3275d0, 8), (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eff9c | 50 |
| expr_101 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x70, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5eff9c | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x70, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eff9c | 52 |
| expr_105 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x70, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eff9c | 53 |
| expr_107 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x70, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eff9c | 54 |
| expr_109 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eff9c | 55 |
| expr_111 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eff9c | 56 |
| expr_113 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eff9c | 57 |
| expr_115 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eff9c | 58 |
| expr_117 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x70, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5eff9c | 59 |
| expr_119 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5eff9c | 60 |
| expr_121 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eff9c | 61 |
| expr_123 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eff9c | 62 |
| expr_125 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eff9c | 63 |
| expr_127 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5eff9c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eff9c | 65 |
| expr_131 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5effa0 | 66 |
| expr_133 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5effa8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5effac | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5effac | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5effac | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5effac | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5effb0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x3f666666, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5effb4 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (unique, 0x100002ce, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5effb8 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x453b8000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5effbc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x100002c6, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5effc0 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5effc4 | 77 |
| expr_155 | ExprNode | None (ram, 0x5effc8, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5effc4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e2, 4) (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5effc4 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e6, 4) (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5effc8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5effc8 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (unique, 0x100002e2, 4), (unique, 0x100002e6, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5effd0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5effd0 | 83 |
| expr_167 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xc4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5effd0 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5effd0 | 85 |
| expr_171 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xc4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5effd0 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xc4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5effd0 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xc4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5effd0 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5effd0 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5effd0 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xc4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5effd0 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xc4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5effd0 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xc4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5effd0 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xc4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5effd0 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xc4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5effd0 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xc4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5effd0 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xc4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5effd0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5effd0 | 98 |
| expr_197 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5effd0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5effd4 | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (const, 0x3f666666, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5effd4 | 101 |
| expr_203 | ExprNode | None (ram, 0x5effe8, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5effdc | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0xbf666666, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5effe0 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0xbf666666, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5effe4 | 104 |
| expr_209 | ExprNode | None (ram, 0x5effec, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | store | 0x5effe8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5effe8 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5effe8 | 107 |
| expr_215 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0xdf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5effe8 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5effe8 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xdf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5effe8 | 110 |
| expr_221 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xdf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5effe8 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xdf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5effe8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xdf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5effe8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5effe8 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xdf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5effe8 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xdf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5effe8 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xdf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5effe8 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5effe8 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0xdf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5effe8 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0xdf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5effe8 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0xdf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5effe8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5effe8 | 122 |
| expr_245 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xdf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5effe8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5effec | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x3f666666, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5effec | 125 |
| expr_251 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5effec | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5effec | 127 |
| expr_255 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5effec | 128 |
| expr_257 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5effec | 129 |
| expr_259 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5effec | 130 |
| expr_261 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5effec | 131 |
| expr_263 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5effec | 132 |
| expr_265 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5effec | 133 |
| expr_267 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5effec | 134 |
| expr_269 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5effec | 135 |
| expr_271 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5effec | 136 |
| expr_273 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5effec | 137 |
| expr_275 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5effec | 138 |
| expr_277 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5effec | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5effec | 140 |
| expr_281 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5efff4 | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5efff4 | 142 |
| expr_285 | ExprNode | None (ram, 0x5f0008, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5efffc | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0xbf666666, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f0000 | 144 |
| expr_289 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf666666, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5f0004 | 145 |
| expr_291 | ExprNode | None (ram, 0x5f000c, 1), (register, 0x100, 1) | — | — |
| stmt_292 | StmtNode | store | 0x5f0008 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f0008 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f0008 | 148 |
| expr_297 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x10c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f0008 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f0008 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x10c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f0008 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x10c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f0008 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x10c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f0008 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x10c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f0008 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x10c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f0008 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x10c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f0008 | 156 |
| expr_313 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x10c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f0008 | 157 |
| expr_315 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x10c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f0008 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f0008 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f0008 | 160 |
| expr_321 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x10c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f0008 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x10c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f0008 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f0008 | 163 |
| expr_327 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x10c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f0008 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f000c | 165 |
| expr_331 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f000c | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f000c | 167 |
| expr_335 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f000c | 168 |
| expr_337 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f000c | 169 |
| expr_339 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f000c | 170 |
| expr_341 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f000c | 171 |
| expr_343 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f000c | 172 |
| expr_345 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f000c | 173 |
| expr_347 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f000c | 174 |
| expr_349 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f000c | 175 |
| expr_351 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f000c | 176 |
| expr_353 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f000c | 177 |
| expr_355 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f000c | 178 |
| expr_357 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f000c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f000c | 180 |
| expr_361 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_362 | StmtNode | call | 0x5f0018 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 2) (ram, 0x330d40, 8), (register, 0x4010, 8), (const, 0x0,... | — | — |
| stmt_364 | StmtNode | assignment | 0x5f0018 | 182 |
| expr_365 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x113, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f0018 | 183 |
| expr_367 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x113, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f0018 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x113, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f0018 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x113, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f0018 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x113, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f0018 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x113, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f0018 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x113, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f0018 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x113, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f0018 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x113, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f0018 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x113, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f0018 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f0018 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f0018 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f0018 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f0018 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f0018 | 197 |
| expr_395 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f0020 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_398 | StmtNode | branch | 0x5f0020 | 199 |
| expr_399 | ExprNode | None (ram, 0x5f01b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | call | 0x5f0038 | 200 |
| expr_401 | ExprNode | None (ram, 0x3290c0, 8), (unique, 0x100000bd, 8), (const, 0x3e4ccccd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f0038 | 201 |
| expr_403 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x124, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f0038 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x124, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f0038 | 203 |
| expr_407 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x124, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f0038 | 204 |
| expr_409 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x124, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f0038 | 205 |
| expr_411 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x124, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f0038 | 206 |
| expr_413 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x124, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f0038 | 207 |
| expr_415 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x124, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f0038 | 208 |
| expr_417 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x124, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f0038 | 209 |
| expr_419 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x124, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f0038 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x124, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f0038 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x124, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f0038 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x124, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f0038 | 213 |
| expr_427 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x124, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f0038 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x124, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f0038 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x124, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f0038 | 216 |
| expr_433 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x124, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f0038 | 217 |
| expr_435 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_436 | StmtNode | load | 0x5f003c | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f003c | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f0050 | 220 |
| expr_441 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (ram, 0xcbb240, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f0054 | 221 |
| expr_443 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (ram, 0xcbb244, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f0058 | 222 |
| expr_445 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (ram, 0xcbb248, 4) | — | — |
| stmt_446 | StmtNode | call | 0x5f005c | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (ram, 0x325370, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f005c | 224 |
| expr_449 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x14e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f005c | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f005c | 226 |
| expr_453 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x14e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f005c | 227 |
| expr_455 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x14e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f005c | 228 |
| expr_457 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x14e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f005c | 229 |
| expr_459 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x14e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f005c | 230 |
| expr_461 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x14e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f005c | 231 |
| expr_463 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x14e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f005c | 232 |
| expr_465 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x14e, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f005c | 233 |
| expr_467 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x14e, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f005c | 234 |
| expr_469 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x14e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f005c | 235 |
| expr_471 | ExprNode | (ram, 0xcbb270, 4) (ram, 0xcbb270, 4), (const, 0x14e, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f005c | 236 |
| expr_473 | ExprNode | (ram, 0xcbb274, 4) (ram, 0xcbb274, 4), (const, 0x14e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5f005c | 237 |
| expr_475 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x14e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5f005c | 238 |
| expr_477 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5f005c | 239 |
| expr_479 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x14e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5f005c | 240 |
| expr_481 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5f006c | 241 |
| expr_483 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5f0070 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eff18 | (unique, 0x100002ca, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100002ca, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x5eff40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 2 | 0x5eff40 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5eff4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5eff4c | if ((unique, 0x31500, 1)) goto (ram, 0x5f01b0, 1) |  | (ram, 0x5f01b0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5eff60 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4010, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x5eff60 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x3b, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x5eff60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b, 4) | inferred |
| 8 | 0x5eff60 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x3b, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x5eff60 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x3b, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x5eff60 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x3b, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x5eff60 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x5eff60 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x5eff60 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x5eff60 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x3b, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x5eff60 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x3b, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x5eff60 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x3b, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x3b, 4) | inferred |
| 17 | 0x5eff60 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x3b, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x5eff60 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x3b, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x5eff60 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x3b, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x3b, 4) | inferred |
| 20 | 0x5eff60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x5eff60 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x3b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x5eff6c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 23 | 0x5eff70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5eff70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5eff78 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 26 | 0x5eff80 | (register, 0x5020, 4) = float_mult((unique, 0x100002ca, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100002ca, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x5eff84 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 28 | 0x5eff88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x5eff8c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 30 | 0x5eff8c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x64, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x64, 4) | inferred |
| 31 | 0x5eff8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x64, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x64, 4) | inferred |
| 32 | 0x5eff8c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x64, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x64, 4) | inferred |
| 33 | 0x5eff8c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x64, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x64, 4) | inferred |
| 34 | 0x5eff8c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x64, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x64, 4) | inferred |
| 35 | 0x5eff8c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x64, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x64, 4) | inferred |
| 36 | 0x5eff8c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x64, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x64, 4) | inferred |
| 37 | 0x5eff8c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x64, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x64, 4) | inferred |
| 38 | 0x5eff8c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x64, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x64, 4) | inferred |
| 39 | 0x5eff8c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x64, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x64, 4) | inferred |
| 40 | 0x5eff8c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x64, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x64, 4) | inferred |
| 41 | 0x5eff8c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x64, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x64, 4) | inferred |
| 42 | 0x5eff8c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x64, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x64, 4) | inferred |
| 43 | 0x5eff8c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x64, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x64, 4) | inferred |
| 44 | 0x5eff8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 45 | 0x5eff8c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x64, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x64, 4) | inferred |
| 46 | 0x5eff8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5eff8c | (unique, 0x100002c6, 4) = copy((ram, 0x9beda0, 4)) | (unique, 0x100002c6, 4) | (ram, 0x9beda0, 4) | inferred |
| 48 | 0x5eff8c | (unique, 0x100002ce, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100002ce, 4) | (ram, 0xcdc580, 4) | inferred |
| 49 | 0x5eff9c | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x4010, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x4010, 8) | inferred |
| 50 | 0x5eff9c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x70, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x70, 4) | inferred |
| 51 | 0x5eff9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x70, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x70, 4) | inferred |
| 52 | 0x5eff9c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x70, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x70, 4) | inferred |
| 53 | 0x5eff9c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x70, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x70, 4) | inferred |
| 54 | 0x5eff9c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x70, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x70, 4) | inferred |
| 55 | 0x5eff9c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x70, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x70, 4) | inferred |
| 56 | 0x5eff9c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x70, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x70, 4) | inferred |
| 57 | 0x5eff9c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x70, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x70, 4) | inferred |
| 58 | 0x5eff9c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x70, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x70, 4) | inferred |
| 59 | 0x5eff9c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x70, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x70, 4) | inferred |
| 60 | 0x5eff9c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x70, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x70, 4) | inferred |
| 61 | 0x5eff9c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x70, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x70, 4) | inferred |
| 62 | 0x5eff9c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x70, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x70, 4) | inferred |
| 63 | 0x5eff9c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x70, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x70, 4) | inferred |
| 64 | 0x5eff9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 65 | 0x5eff9c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x70, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x70, 4) | inferred |
| 66 | 0x5effa0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 67 | 0x5effa8 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 68 | 0x5effac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x5effac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x5effac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5effac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5effb0 | (register, 0x5020, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5020, 4) | (const, 0x3f666666, 4) | inferred |
| 73 | 0x5effb4 | (register, 0x5060, 4) = float_mult((unique, 0x100002ce, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100002ce, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x5effb8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x453b8000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x453b8000, 4) | inferred |
| 75 | 0x5effbc | (register, 0x108, 1) = int_equal((unique, 0x100002c6, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100002c6, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5effc0 | (register, 0x5080, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 77 | 0x5effc4 | if ((register, 0x108, 1)) goto (ram, 0x5effc8, 1) |  | (ram, 0x5effc8, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5effc4 | (unique, 0x100002e2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002e2, 4) | (register, 0x5060, 4) | inferred |
| 79 | 0x5effc4 | (unique, 0x100002e6, 4) = copy((register, 0x5080, 4)) | (unique, 0x100002e6, 4) | (register, 0x5080, 4) | inferred |
| 80 | 0x5effc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x5effc8 | (register, 0x5060, 4) = phi((unique, 0x100002e2, 4), (unique, 0x100002e6, 4)) | (register, 0x5060, 4) | (unique, 0x100002e2, 4), (unique, 0x100002e6, 4) | inferred |
| 82 | 0x5effd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 83 | 0x5effd0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xc4, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xc4, 4) | inferred |
| 84 | 0x5effd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc4, 4) | inferred |
| 85 | 0x5effd0 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xc4, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xc4, 4) | inferred |
| 86 | 0x5effd0 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xc4, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xc4, 4) | inferred |
| 87 | 0x5effd0 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xc4, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xc4, 4) | inferred |
| 88 | 0x5effd0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc4, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc4, 4) | inferred |
| 89 | 0x5effd0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc4, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc4, 4) | inferred |
| 90 | 0x5effd0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xc4, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xc4, 4) | inferred |
| 91 | 0x5effd0 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xc4, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xc4, 4) | inferred |
| 92 | 0x5effd0 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xc4, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xc4, 4) | inferred |
| 93 | 0x5effd0 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xc4, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xc4, 4) | inferred |
| 94 | 0x5effd0 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xc4, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xc4, 4) | inferred |
| 95 | 0x5effd0 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xc4, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xc4, 4) | inferred |
| 96 | 0x5effd0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xc4, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xc4, 4) | inferred |
| 97 | 0x5effd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 98 | 0x5effd0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc4, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc4, 4) | inferred |
| 99 | 0x5effd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5effd4 | (unique, 0x2800, 1) = float_less((const, 0x3f666666, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x3f666666, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x5effd4 | if ((unique, 0x2800, 1)) goto (ram, 0x5effe8, 1) |  | (ram, 0x5effe8, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x5effdc | (register, 0x5020, 4) = copy((const, 0xbf666666, 4)) | (register, 0x5020, 4) | (const, 0xbf666666, 4) | inferred |
| 103 | 0x5effe0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0xbf666666, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0xbf666666, 4) | inferred |
| 104 | 0x5effe4 | if ((register, 0x100, 1)) goto (ram, 0x5effec, 1) |  | (ram, 0x5effec, 1), (register, 0x100, 1) | inferred |
| 105 | 0x5effe8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 106 | 0x5effe8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x5effe8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xdf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xdf, 4) | inferred |
| 108 | 0x5effe8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdf, 4) | inferred |
| 109 | 0x5effe8 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xdf, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xdf, 4) | inferred |
| 110 | 0x5effe8 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xdf, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xdf, 4) | inferred |
| 111 | 0x5effe8 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xdf, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xdf, 4) | inferred |
| 112 | 0x5effe8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xdf, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xdf, 4) | inferred |
| 113 | 0x5effe8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xdf, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xdf, 4) | inferred |
| 114 | 0x5effe8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xdf, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xdf, 4) | inferred |
| 115 | 0x5effe8 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xdf, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xdf, 4) | inferred |
| 116 | 0x5effe8 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xdf, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xdf, 4) | inferred |
| 117 | 0x5effe8 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xdf, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x5effe8 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0xdf, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0xdf, 4) | inferred |
| 119 | 0x5effe8 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0xdf, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0xdf, 4) | inferred |
| 120 | 0x5effe8 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0xdf, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0xdf, 4) | inferred |
| 121 | 0x5effe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdf, 4) | inferred |
| 122 | 0x5effe8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xdf, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xdf, 4) | inferred |
| 123 | 0x5effe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 124 | 0x5effec | (register, 0x5020, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5020, 4) | (const, 0x3f666666, 4) | inferred |
| 125 | 0x5effec | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 126 | 0x5effec | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 127 | 0x5effec | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 128 | 0x5effec | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 129 | 0x5effec | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 130 | 0x5effec | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 131 | 0x5effec | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 132 | 0x5effec | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 133 | 0x5effec | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 134 | 0x5effec | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 135 | 0x5effec | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 136 | 0x5effec | (ram, 0xcbb270, 4) = phi((ram, 0xcbb270, 4), (ram, 0xcbb270, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | inferred |
| 137 | 0x5effec | (ram, 0xcbb274, 4) = phi((ram, 0xcbb274, 4), (ram, 0xcbb274, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | inferred |
| 138 | 0x5effec | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 139 | 0x5effec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 140 | 0x5effec | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 141 | 0x5efff4 | (unique, 0x2800, 1) = float_less((const, 0x3f666666, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x5efff4 | if ((unique, 0x2800, 1)) goto (ram, 0x5f0008, 1) |  | (ram, 0x5f0008, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x5efffc | (register, 0x5020, 4) = copy((const, 0xbf666666, 4)) | (register, 0x5020, 4) | (const, 0xbf666666, 4) | inferred |
| 144 | 0x5f0000 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf666666, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf666666, 4) | inferred |
| 145 | 0x5f0004 | if ((register, 0x100, 1)) goto (ram, 0x5f000c, 1) |  | (ram, 0x5f000c, 1), (register, 0x100, 1) | inferred |
| 146 | 0x5f0008 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 147 | 0x5f0008 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x5f0008 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x10c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x10c, 4) | inferred |
| 149 | 0x5f0008 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10c, 4) | inferred |
| 150 | 0x5f0008 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x10c, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x10c, 4) | inferred |
| 151 | 0x5f0008 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x10c, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x10c, 4) | inferred |
| 152 | 0x5f0008 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x10c, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x10c, 4) | inferred |
| 153 | 0x5f0008 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x10c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x10c, 4) | inferred |
| 154 | 0x5f0008 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x10c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x10c, 4) | inferred |
| 155 | 0x5f0008 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x10c, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x10c, 4) | inferred |
| 156 | 0x5f0008 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x10c, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x10c, 4) | inferred |
| 157 | 0x5f0008 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x10c, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x10c, 4) | inferred |
| 158 | 0x5f0008 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x10c, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x10c, 4) | inferred |
| 159 | 0x5f0008 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x10c, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x10c, 4) | inferred |
| 160 | 0x5f0008 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x10c, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x10c, 4) | inferred |
| 161 | 0x5f0008 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x10c, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x10c, 4) | inferred |
| 162 | 0x5f0008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10c, 4) | inferred |
| 163 | 0x5f0008 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x10c, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x10c, 4) | inferred |
| 164 | 0x5f0008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 165 | 0x5f000c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 166 | 0x5f000c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 167 | 0x5f000c | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 168 | 0x5f000c | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 169 | 0x5f000c | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 170 | 0x5f000c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 171 | 0x5f000c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 172 | 0x5f000c | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 173 | 0x5f000c | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 174 | 0x5f000c | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 175 | 0x5f000c | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 176 | 0x5f000c | (ram, 0xcbb270, 4) = phi((ram, 0xcbb270, 4), (ram, 0xcbb270, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (ram, 0xcbb270, 4) | inferred |
| 177 | 0x5f000c | (ram, 0xcbb274, 4) = phi((ram, 0xcbb274, 4), (ram, 0xcbb274, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (ram, 0xcbb274, 4) | inferred |
| 178 | 0x5f000c | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 179 | 0x5f000c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 180 | 0x5f000c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 181 | 0x5f0018 | (register, 0x4000, 2) = (ram, 0x330d40, 8)((register, 0x4010, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x330d40, 8), (register, 0x4010, 8), (const, 0x0, 1), (const,... | inferred |
| 182 | 0x5f0018 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x113, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x113, 4) | inferred |
| 183 | 0x5f0018 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x113, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x113, 4) | inferred |
| 184 | 0x5f0018 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x113, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x113, 4) | inferred |
| 185 | 0x5f0018 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x113, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x113, 4) | inferred |
| 186 | 0x5f0018 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x113, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x113, 4) | inferred |
| 187 | 0x5f0018 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x113, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x113, 4) | inferred |
| 188 | 0x5f0018 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x113, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x113, 4) | inferred |
| 189 | 0x5f0018 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x113, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x113, 4) | inferred |
| 190 | 0x5f0018 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x113, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x113, 4) | inferred |
| 191 | 0x5f0018 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x113, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x113, 4) | inferred |
| 192 | 0x5f0018 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x113, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x113, 4) | inferred |
| 193 | 0x5f0018 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x113, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x113, 4) | inferred |
| 194 | 0x5f0018 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x113, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x113, 4) | inferred |
| 195 | 0x5f0018 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x113, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x113, 4) | inferred |
| 196 | 0x5f0018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 197 | 0x5f0018 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x113, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x113, 4) | inferred |
| 198 | 0x5f0020 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 199 | 0x5f0020 | if ((unique, 0x31500, 1)) goto (ram, 0x5f01b0, 1) |  | (ram, 0x5f01b0, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x5f0038 | (ram, 0x3290c0, 8)((unique, 0x100000bd, 8), (const, 0x3e4ccccd, 4)) |  | (ram, 0x3290c0, 8), (unique, 0x100000bd, 8), (const, 0x3e4ccccd, 4) | inferred |
| 201 | 0x5f0038 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x124, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x124, 4) | inferred |
| 202 | 0x5f0038 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x124, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x124, 4) | inferred |
| 203 | 0x5f0038 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x124, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x124, 4) | inferred |
| 204 | 0x5f0038 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x124, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x124, 4) | inferred |
| 205 | 0x5f0038 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x124, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x124, 4) | inferred |
| 206 | 0x5f0038 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x124, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x124, 4) | inferred |
| 207 | 0x5f0038 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x124, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x124, 4) | inferred |
| 208 | 0x5f0038 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x124, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x124, 4) | inferred |
| 209 | 0x5f0038 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x124, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x124, 4) | inferred |
| 210 | 0x5f0038 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x124, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x124, 4) | inferred |
| 211 | 0x5f0038 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x124, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x124, 4) | inferred |
| 212 | 0x5f0038 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x124, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x124, 4) | inferred |
| 213 | 0x5f0038 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x124, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x124, 4) | inferred |
| 214 | 0x5f0038 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x124, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x124, 4) | inferred |
| 215 | 0x5f0038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x124, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x124, 4) | inferred |
| 216 | 0x5f0038 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x124, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x124, 4) | inferred |
| 217 | 0x5f0038 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 218 | 0x5f003c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x5f003c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 220 | 0x5f0050 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb240, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (ram, 0xcbb240, 4) | inferred |
| 221 | 0x5f0054 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb244, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (ram, 0xcbb244, 4) | inferred |
| 222 | 0x5f0058 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb248, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (ram, 0xcbb248, 4) | inferred |
| 223 | 0x5f005c | (register, 0x5000, 4) = (ram, 0x325370, 8)((unique, 0x100000c5, 8)) | (register, 0x5000, 4) | (ram, 0x325370, 8), (unique, 0x100000c5, 8) | inferred |
| 224 | 0x5f005c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x14e, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x14e, 4) | inferred |
| 225 | 0x5f005c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14e, 4) | inferred |
| 226 | 0x5f005c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x14e, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x14e, 4) | inferred |
| 227 | 0x5f005c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x14e, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x14e, 4) | inferred |
| 228 | 0x5f005c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x14e, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x14e, 4) | inferred |
| 229 | 0x5f005c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x14e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x14e, 4) | inferred |
| 230 | 0x5f005c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x14e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x14e, 4) | inferred |
| 231 | 0x5f005c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x14e, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x14e, 4) | inferred |
| 232 | 0x5f005c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x14e, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x14e, 4) | inferred |
| 233 | 0x5f005c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x14e, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x14e, 4) | inferred |
| 234 | 0x5f005c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x14e, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x14e, 4) | inferred |
| 235 | 0x5f005c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x14e, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x14e, 4) | inferred |
| 236 | 0x5f005c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x14e, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x14e, 4) | inferred |
| 237 | 0x5f005c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x14e, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x14e, 4) | inferred |
| 238 | 0x5f005c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 239 | 0x5f005c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x14e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x14e, 4) | inferred |
| 240 | 0x5f005c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 241 | 0x5f006c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 242 | 0x5f0070 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 243 | 0x5f0074 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 244 | 0x5f0074 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x166, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x166, 4) | inferred |
| 245 | 0x5f0074 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x166, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x166, 4) | inferred |
| 246 | 0x5f0074 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x166, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x166, 4) | inferred |
| 247 | 0x5f0074 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x166, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x166, 4) | inferred |
| 248 | 0x5f0074 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x166, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x166, 4) | inferred |
| 249 | 0x5f0074 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x166, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x166, 4) | inferred |
| 250 | 0x5f0074 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x166, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x166, 4) | inferred |
| 251 | 0x5f0074 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x166, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x166, 4) | inferred |
| 252 | 0x5f0074 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x166, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x166, 4) | inferred |
| 253 | 0x5f0074 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x166, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x166, 4) | inferred |
| 254 | 0x5f0074 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x166, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x166, 4) | inferred |
| 255 | 0x5f0074 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x166, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x166, 4) | inferred |
| 256 | 0x5f0074 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x166, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x166, 4) | inferred |
| 257 | 0x5f0074 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x166, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x166, 4) | inferred |
| 258 | 0x5f0074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x166, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x166, 4) | inferred |
| 259 | 0x5f0074 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x166, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x166, 4) | inferred |
| 260 | 0x5f0084 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x5f0084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 262 | 0x5f008c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 263 | 0x5f008c | (register, 0x5100, 4) = float_sub((ram, 0xcbb250, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (ram, 0xcbb250, 4), (unique, 0x190f00, 4) | inferred |
| 264 | 0x5f0090 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 265 | 0x5f0090 | (register, 0x5120, 4) = float_sub((ram, 0xcbb254, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (ram, 0xcbb254, 4), (unique, 0x190f00, 4) | inferred |
| 266 | 0x5f0094 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 267 | 0x5f0094 | (register, 0x5140, 4) = float_sub((ram, 0xcbb258, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (ram, 0xcbb258, 4), (unique, 0x190f00, 4) | inferred |
| 268 | 0x5f0098 | (register, 0x5000, 4) = (ram, 0x325370, 8)((unique, 0x100000cd, 8)) | (register, 0x5000, 4) | (ram, 0x325370, 8), (unique, 0x100000cd, 8) | inferred |
| 269 | 0x5f0098 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x187, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x187, 4) | inferred |
| 270 | 0x5f0098 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x187, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x187, 4) | inferred |
| 271 | 0x5f0098 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x187, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x187, 4) | inferred |
| 272 | 0x5f0098 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x187, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x187, 4) | inferred |
| 273 | 0x5f0098 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x187, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x187, 4) | inferred |
| 274 | 0x5f0098 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x187, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x187, 4) | inferred |
| 275 | 0x5f0098 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x187, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x187, 4) | inferred |
| 276 | 0x5f0098 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x187, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x187, 4) | inferred |
| 277 | 0x5f0098 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x187, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x187, 4) | inferred |
| 278 | 0x5f0098 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x187, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x187, 4) | inferred |
| 279 | 0x5f0098 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x187, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x187, 4) | inferred |
| 280 | 0x5f0098 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x187, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x187, 4) | inferred |
| 281 | 0x5f0098 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x187, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x187, 4) | inferred |
| 282 | 0x5f0098 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x187, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x187, 4) | inferred |
| 283 | 0x5f0098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x187, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x187, 4) | inferred |
| 284 | 0x5f0098 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x187, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x187, 4) | inferred |
| 285 | 0x5f0098 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 286 | 0x5f009c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 287 | 0x5f00a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 288 | 0x5f00a4 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 289 | 0x5f00a4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x193, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x193, 4) | inferred |
| 290 | 0x5f00a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x193, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x193, 4) | inferred |
| 291 | 0x5f00a4 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x193, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x193, 4) | inferred |
| 292 | 0x5f00a4 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x193, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x193, 4) | inferred |
| 293 | 0x5f00a4 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x193, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x193, 4) | inferred |
| 294 | 0x5f00a4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x193, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x193, 4) | inferred |
| 295 | 0x5f00a4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x193, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x193, 4) | inferred |
| 296 | 0x5f00a4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x193, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x193, 4) | inferred |
| 297 | 0x5f00a4 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x193, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x193, 4) | inferred |
| 298 | 0x5f00a4 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x193, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x193, 4) | inferred |
| 299 | 0x5f00a4 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x193, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x193, 4) | inferred |
| 300 | 0x5f00a4 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x193, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x193, 4) | inferred |
| 301 | 0x5f00a4 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x193, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x193, 4) | inferred |
| 302 | 0x5f00a4 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x193, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x193, 4) | inferred |
| 303 | 0x5f00a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 304 | 0x5f00a4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x193, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x193, 4) | inferred |
| 305 | 0x5f00b0 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x5f00cc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0xdc7f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xdc7f00, 4) | inferred |
| 307 | 0x5f00dc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb260, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (ram, 0xcbb260, 4) | inferred |
| 308 | 0x5f00dc | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 309 | 0x5f00e0 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb264, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb264, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x5f00e0 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 311 | 0x5f00e4 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb268, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb268, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x5f00e4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 313 | 0x5f00e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 314 | 0x5f00e8 | (register, 0x5020, 4) = float_add((ram, 0xcbb270, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (ram, 0xcbb270, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x5f00ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 316 | 0x5f00ec | (register, 0x5040, 4) = float_add((ram, 0xcbb274, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (ram, 0xcbb274, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x5f00f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 318 | 0x5f00f0 | (register, 0x5000, 4) = float_add((ram, 0xcbb278, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xcbb278, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x5f00f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 320 | 0x5f0108 | (ram, 0x319e70, 8)((unique, 0x23700, 8), (const, 0x1f, 4), (const, 0x1388, 4)) |  | (ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x1f, 4), (const,... | inferred |
| 321 | 0x5f0108 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x1f0, 4) | inferred |
| 322 | 0x5f0108 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x1f0, 4) | inferred |
| 323 | 0x5f0108 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x1f0, 4) | inferred |
| 324 | 0x5f0108 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x1f0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x1f0, 4) | inferred |
| 325 | 0x5f0108 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f0, 4) | inferred |
| 326 | 0x5f0108 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x1f0, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x1f0, 4) | inferred |
| 327 | 0x5f0108 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x1f0, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x1f0, 4) | inferred |
| 328 | 0x5f0108 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x1f0, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x1f0, 4) | inferred |
| 329 | 0x5f0108 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1f0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1f0, 4) | inferred |
| 330 | 0x5f0108 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1f0, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1f0, 4) | inferred |
| 331 | 0x5f0108 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1f0, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1f0, 4) | inferred |
| 332 | 0x5f0108 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x1f0, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x1f0, 4) | inferred |
| 333 | 0x5f0108 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x1f0, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x1f0, 4) | inferred |
| 334 | 0x5f0108 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x1f0, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x1f0, 4) | inferred |
| 335 | 0x5f0108 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x1f0, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x1f0, 4) | inferred |
| 336 | 0x5f0108 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x1f0, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x1f0, 4) | inferred |
| 337 | 0x5f0108 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x1f0, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x1f0, 4) | inferred |
| 338 | 0x5f0108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f0, 4) | inferred |
| 339 | 0x5f0108 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x1f0, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x1f0, 4) | inferred |
| 340 | 0x5f0110 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 341 | 0x5f0110 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5f0110 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 343 | 0x5f011c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 344 | 0x5f0120 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5f0124 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 346 | 0x5f0124 | (unique, 0x3b500, 8) = phi((unique, 0x100002d2, 8), (unique, 0x100002da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | inferred |
| 347 | 0x5f0124 | (unique, 0x100002d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d2, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x5f0124 | (unique, 0x100002da, 8) = copy((unique, 0x100002ea, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ea, 8) | inferred |
| 349 | 0x5f0124 | (unique, 0x100002ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 350 | 0x5f0128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x5f0128 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5f0128 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5f0128 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 354 | 0x5f0130 | (unique, 0x1000027e, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000027e, 8) | (register, 0x4008, 4) | inferred |
| 355 | 0x5f0130 | (unique, 0x10000286, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000286, 8) | (register, 0x4008, 4) | inferred |
| 356 | 0x5f0130 | (unique, 0x1000028e, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000028e, 8) | (register, 0x4008, 4) | inferred |
| 357 | 0x5f0134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 358 | 0x5f013c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 359 | 0x5f013c | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 360 | 0x5f013c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0x1000027e, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (unique, 0x1000027e, 8), (const, 0x1d8, 8) | inferred |
| 361 | 0x5f013c | (unique, 0x100001bd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5f0140 | (unique, 0x10000296, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5f0140 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5f0140 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5f0140 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5f0140 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5f0140 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x4, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x4, 8) | inferred |
| 368 | 0x5f0140 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 369 | 0x5f0140 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 370 | 0x5f0140 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 371 | 0x5f0144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 372 | 0x5f0148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 373 | 0x5f014c | (unique, 0x100001f6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5f014c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f6, 8), (const, 0x584, 8) | inferred |
| 375 | 0x5f0154 | (unique, 0x10000206, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5f0154 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x584, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000206, 8), (const, 0x584, 8) | inferred |
| 377 | 0x5f0154 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 378 | 0x5f0158 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 379 | 0x5f0158 | (unique, 0x100002f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f2, 8) | (unique, 0x23700, 8) | inferred |
| 380 | 0x5f015c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 381 | 0x5f015c | (unique, 0x100002fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fa, 8) | (unique, 0x23700, 8) | inferred |
| 382 | 0x5f0160 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 383 | 0x5f0168 | (register, 0x4058, 8) = int_and((register, 0x40a8, 8), (const, 0xfdffffffffffffff, 8)) | (register, 0x4058, 8) | (register, 0x40a8, 8), (const, 0xfdffffffffffffff, 8) | inferred |
| 384 | 0x5f016c | *((unique, 0x10000302, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (register, 0x4040, 8) | exact |
| 385 | 0x5f016c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x255, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x255, 4) | inferred |
| 386 | 0x5f016c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x255, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x255, 4) | inferred |
| 387 | 0x5f016c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x255, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x255, 4) | inferred |
| 388 | 0x5f016c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x255, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x255, 4) | inferred |
| 389 | 0x5f016c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x255, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x255, 4) | inferred |
| 390 | 0x5f016c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x255, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x255, 4) | inferred |
| 391 | 0x5f016c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x255, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x255, 4) | inferred |
| 392 | 0x5f016c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x255, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x255, 4) | inferred |
| 393 | 0x5f016c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x255, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x255, 4) | inferred |
| 394 | 0x5f016c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x255, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x255, 4) | inferred |
| 395 | 0x5f016c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x255, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x255, 4) | inferred |
| 396 | 0x5f016c | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x255, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x255, 4) | inferred |
| 397 | 0x5f016c | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x255, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x255, 4) | inferred |
| 398 | 0x5f016c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x255, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x255, 4) | inferred |
| 399 | 0x5f016c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x255, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x255, 4) | inferred |
| 400 | 0x5f016c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x255, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x255, 4) | inferred |
| 401 | 0x5f016c | (unique, 0x10000302, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000302, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x5f0170 | *((unique, 0x1000030a, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (register, 0x4058, 8) | exact |
| 403 | 0x5f0170 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x257, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x257, 4) | inferred |
| 404 | 0x5f0170 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x257, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x257, 4) | inferred |
| 405 | 0x5f0170 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x257, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x257, 4) | inferred |
| 406 | 0x5f0170 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x257, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x257, 4) | inferred |
| 407 | 0x5f0170 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x257, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x257, 4) | inferred |
| 408 | 0x5f0170 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x257, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x257, 4) | inferred |
| 409 | 0x5f0170 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x257, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x257, 4) | inferred |
| 410 | 0x5f0170 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x257, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x257, 4) | inferred |
| 411 | 0x5f0170 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x257, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x257, 4) | inferred |
| 412 | 0x5f0170 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x257, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x257, 4) | inferred |
| 413 | 0x5f0170 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x257, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x257, 4) | inferred |
| 414 | 0x5f0170 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x257, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x257, 4) | inferred |
| 415 | 0x5f0170 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x257, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x257, 4) | inferred |
| 416 | 0x5f0170 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x257, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x257, 4) | inferred |
| 417 | 0x5f0170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x257, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x257, 4) | inferred |
| 418 | 0x5f0170 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x257, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x257, 4) | inferred |
| 419 | 0x5f0170 | (unique, 0x1000030a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030a, 8) | (unique, 0x23700, 8) | inferred |
| 420 | 0x5f0174 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 421 | 0x5f0174 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 422 | 0x5f0174 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (unique, 0x10000286, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (unique, 0x10000286, 8), (const, 0x1d8, 8) | inferred |
| 423 | 0x5f0174 | (unique, 0x100001cd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5f0188 | (ram, 0x322f60, 8)((unique, 0x23700, 8), (unique, 0x10000312, 8), (unique, 0x1000031a, 8), (unique, 0x10000322, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000312, 8), ... | inferred |
| 425 | 0x5f0188 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x264, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x264, 4) | inferred |
| 426 | 0x5f0188 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x264, 4) | inferred |
| 427 | 0x5f0188 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x264, 4) | inferred |
| 428 | 0x5f0188 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x264, 4) | inferred |
| 429 | 0x5f0188 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x264, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x264, 4) | inferred |
| 430 | 0x5f0188 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x264, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x264, 4) | inferred |
| 431 | 0x5f0188 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x264, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x264, 4) | inferred |
| 432 | 0x5f0188 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x264, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x264, 4) | inferred |
| 433 | 0x5f0188 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x264, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x264, 4) | inferred |
| 434 | 0x5f0188 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x264, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x264, 4) | inferred |
| 435 | 0x5f0188 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x264, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x264, 4) | inferred |
| 436 | 0x5f0188 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x264, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x264, 4) | inferred |
| 437 | 0x5f0188 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x264, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x264, 4) | inferred |
| 438 | 0x5f0188 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x264, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x264, 4) | inferred |
| 439 | 0x5f0188 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x264, 4) | inferred |
| 440 | 0x5f0188 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x264, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x264, 4) | inferred |
| 441 | 0x5f0188 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x264, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x264, 4) | inferred |
| 442 | 0x5f0188 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x264, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x264, 4) | inferred |
| 443 | 0x5f0188 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x264, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x264, 4) | inferred |
| 444 | 0x5f0188 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x264, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x264, 4) | inferred |
| 445 | 0x5f0188 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x264, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x264, 4) | inferred |
| 446 | 0x5f0188 | (unique, 0x10000312, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000312, 8) | (register, 0x4008, 8) | inferred |
| 447 | 0x5f0188 | (unique, 0x1000031a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031a, 8) | (unique, 0x23700, 8) | inferred |
| 448 | 0x5f0188 | (unique, 0x10000322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 449 | 0x5f018c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 450 | 0x5f018c | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 451 | 0x5f018c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ed, 8), (unique, 0x1000028e, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (unique, 0x1000028e, 8), (const, 0x1d8, 8) | inferred |
| 452 | 0x5f018c | (unique, 0x100001d5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5f0190 | (register, 0x4060, 8) = int_right((register, 0x40a8, 8), (const, 0x39, 8)) | (register, 0x4060, 8) | (register, 0x40a8, 8), (const, 0x39, 8) | inferred |
| 454 | 0x5f0194 | (unique, 0x10000216, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5f0194 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8), (const, 0x584, 8) | inferred |
| 456 | 0x5f0198 | (unique, 0x10000226, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 457 | 0x5f0198 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x584, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000226, 8), (const, 0x584, 8) | inferred |
| 458 | 0x5f0198 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 459 | 0x5f019c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 460 | 0x5f019c | (unique, 0x1000032a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032a, 8) | (unique, 0x23700, 8) | inferred |
| 461 | 0x5f01a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 462 | 0x5f01a0 | (unique, 0x10000332, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 463 | 0x5f01a4 | (unique, 0x29400, 8) = int_left((unique, 0x100000a4, 8), (const, 0x39, 8)) | (unique, 0x29400, 8) | (unique, 0x100000a4, 8), (const, 0x39, 8) | inferred |
| 464 | 0x5f01a4 | (unique, 0x29800, 8) = int_and((register, 0x4050, 8), (const, 0xfc00000000000000, 8)) | (unique, 0x29800, 8) | (register, 0x4050, 8), (const, 0xfc00000000000000, 8) | inferred |
| 465 | 0x5f01a4 | (unique, 0x29900, 8) = int_or((unique, 0x1000008c, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000008c, 8), (unique, 0x29400, 8) | inferred |
| 466 | 0x5f01a4 | (register, 0x4050, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4050, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 467 | 0x5f01a4 | (unique, 0x1000008c, 8) = int_and((register, 0x4050, 8), (const, 0x1ffffffffffffff, 8)) | (unique, 0x1000008c, 8) | (register, 0x4050, 8), (const, 0x1ffffffffffffff, 8) | inferred |
| 468 | 0x5f01a4 | (unique, 0x100000a4, 8) = int_and((register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x100000a4, 8) | (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 469 | 0x5f01a8 | *((unique, 0x1000033a, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (register, 0x4058, 8) | exact |
| 470 | 0x5f01a8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x28e, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x28e, 4) | inferred |
| 471 | 0x5f01a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28e, 4) | inferred |
| 472 | 0x5f01a8 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x28e, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x28e, 4) | inferred |
| 473 | 0x5f01a8 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x28e, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x28e, 4) | inferred |
| 474 | 0x5f01a8 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x28e, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x28e, 4) | inferred |
| 475 | 0x5f01a8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x28e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x28e, 4) | inferred |
| 476 | 0x5f01a8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x28e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x28e, 4) | inferred |
| 477 | 0x5f01a8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x28e, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x28e, 4) | inferred |
| 478 | 0x5f01a8 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x28e, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x28e, 4) | inferred |
| 479 | 0x5f01a8 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x28e, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x28e, 4) | inferred |
| 480 | 0x5f01a8 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x28e, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x28e, 4) | inferred |
| 481 | 0x5f01a8 | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x28e, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x28e, 4) | inferred |
| 482 | 0x5f01a8 | (ram, 0xcbb274, 4) = indirect((ram, 0xcbb274, 4), (const, 0x28e, 4)) | (ram, 0xcbb274, 4) | (ram, 0xcbb274, 4), (const, 0x28e, 4) | inferred |
| 483 | 0x5f01a8 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x28e, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x28e, 4) | inferred |
| 484 | 0x5f01a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28e, 4) | inferred |
| 485 | 0x5f01a8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x28e, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x28e, 4) | inferred |
| 486 | 0x5f01a8 | (unique, 0x1000033a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 487 | 0x5f01ac | *((unique, 0x10000342, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (register, 0x4050, 8) | exact |
| 488 | 0x5f01ac | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x290, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x290, 4) | inferred |
| 489 | 0x5f01ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x290, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x290, 4) | inferred |
| 490 | 0x5f01ac | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x290, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x290, 4) | inferred |
| 491 | 0x5f01ac | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x290, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x290, 4) | inferred |
| 492 | 0x5f01ac | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x290, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x290, 4) | inferred |
| 493 | 0x5f01ac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x290, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x290, 4) | inferred |
| 494 | 0x5f01ac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x290, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x290, 4) | inferred |
| 495 | 0x5f01ac | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x290, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x290, 4) | inferred |
| 496 | 0x5f01ac | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x290, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x290, 4) | inferred |
| 497 | 0x5f01ac | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x290, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x290, 4) | inferred |
| 498 | 0x5f01ac | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x290, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x290, 4) | inferred |
| 499 | 0x5f01ac | (ram, 0xcbb270, 4) = indirect((ram, 0xcbb270, 4), (const, 0x290, 4)) | (ram, 0xcbb270, 4) | (ram, 0xcbb270, 4), (const, 0x290, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5eff18\n0x5eff4c"]
    BB1["Block 1\n0x5eff50\n0x5effc4"]
    BB2["Block 2\n0x5effc4\n0x5effc4"]
    BB3["Block 3\n0x5effc8\n0x5effd4"]
    BB4["Block 4\n0x5effd8\n0x5effe4"]
    BB5["Block 5\n0x5effe8\n0x5effe8"]
    BB6["Block 6\n0x5effec\n0x5efff4"]
    BB7["Block 7\n0x5efff8\n0x5f0004"]
    BB8["Block 8\n0x5f0008\n0x5f0008"]
    BB9["Block 9\n0x5f000c\n0x5f0020"]
    BB10["Block 10\n0x5f0024\n0x5f0124"]
    BB11["Block 11\n0x5f0124\n0x5f0124"]
    BB12["Block 12\n0x5f0124\n0x5f01ac"]
    BB13["Block 13\n0x5f01b0\n0x5f01d0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eff18 | 0x5eff4c | 0 | 2 |
| 1 | 0x5eff50 | 0x5effc4 | 1 | 2 |
| 2 | 0x5effc4 | 0x5effc4 | 1 | 1 |
| 3 | 0x5effc8 | 0x5effd4 | 2 | 2 |
| 4 | 0x5effd8 | 0x5effe4 | 1 | 2 |
| 5 | 0x5effe8 | 0x5effe8 | 2 | 1 |
| 6 | 0x5effec | 0x5efff4 | 2 | 2 |
| 7 | 0x5efff8 | 0x5f0004 | 1 | 2 |
| 8 | 0x5f0008 | 0x5f0008 | 2 | 1 |
| 9 | 0x5f000c | 0x5f0020 | 2 | 2 |
| 10 | 0x5f0024 | 0x5f0124 | 1 | 2 |
| 11 | 0x5f0124 | 0x5f0124 | 1 | 1 |
| 12 | 0x5f0124 | 0x5f01ac | 2 | 1 |
| 13 | 0x5f01b0 | 0x5f01d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5eff18\n0x5eff4f"]
    BB1["Block 1\n0x5eff50\n0x5effd7"]
    BB2["Block 2\n0x5effd8\n0x5effe7"]
    BB3["Block 3\n0x5effe8\n0x5effeb"]
    BB4["Block 4\n0x5effec\n0x5efff7"]
    BB5["Block 5\n0x5efff8\n0x5f0007"]
    BB6["Block 6\n0x5f0008\n0x5f000b"]
    BB7["Block 7\n0x5f000c\n0x5f0023"]
    BB8["Block 8\n0x5f0024\n0x5f01af"]
    BB9["Block 9\n0x5f01b0\n0x5f01d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eff18 | 0x5eff4f | 14 |
| 1 | 0x5eff50 | 0x5effd7 | 34 |
| 2 | 0x5effd8 | 0x5effe7 | 4 |
| 3 | 0x5effe8 | 0x5effeb | 1 |
| 4 | 0x5effec | 0x5efff7 | 3 |
| 5 | 0x5efff8 | 0x5f0007 | 4 |
| 6 | 0x5f0008 | 0x5f000b | 1 |
| 7 | 0x5f000c | 0x5f0023 | 6 |
| 8 | 0x5f0024 | 0x5f01af | 99 |
| 9 | 0x5f01b0 | 0x5f01d3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerCrossHair * |
| parameter | PlayerIndex | typedef Int32 sdword |
| parameter | pPad | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d40, 8) |
| call_arg | callee: (ram, 0x3290c0, 8) |
| call_arg | callee: (ram, 0x325370, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x325370, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x319e70, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| call_arg | callee: (ram, 0x322f60, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0x10000342, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Process_caller["Process"]
    Process_caller --> Update
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    Update -->|"call"| GetSteeringLeftRight_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    Update -->|"call"| GetSteeringUpDown_callee
    GetCarGunFired_callee["GetCarGunFired"]
    Update -->|"call"| GetCarGunFired_callee
    CamShakeNoPos_callee["CamShakeNoPos"]
    Update -->|"call"| CamShakeNoPos_callee
    FindCamFOV_callee["FindCamFOV"]
    Update -->|"call"| FindCamFOV_callee
    tanf_callee["tanf"]
    Update -->|"call"| tanf_callee
    FindCamFOV_callee["FindCamFOV"]
    Update -->|"call"| FindCamFOV_callee
    tanf_callee["tanf"]
    Update -->|"call"| tanf_callee
    CWeapon_callee["CWeapon"]
    Update -->|"call"| CWeapon_callee
    FireInstantHit_callee["FireInstantHit"]
    Update -->|"call"| FireInstantHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x5eff60` | No | Yes | GetSteeringLeftRight |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x5eff9c` | No | Yes | GetSteeringUpDown |
| `GetCarGunFired` | `CPad` | `0x330d40` | `0x5f0018` | No | Yes | GetCarGunFired |
| `CamShakeNoPos` | `—` | `0x3290c0` | `0x5f0038` | No | Yes | CamShakeNoPos |
| `FindCamFOV` | `CCamera` | `0x325370` | `0x5f005c` | No | Yes | FindCamFOV |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5f0074` | No | Yes | tanf |
| `FindCamFOV` | `CCamera` | `0x325370` | `0x5f0098` | No | Yes | FindCamFOV |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5f00a4` | No | Yes | tanf |
| `CWeapon` | `CWeapon` | `0x319e70` | `0x5f0108` | No | Yes | CWeapon |
| `FireInstantHit` | `CWeapon` | `0x322f60` | `0x5f0188` | No | Yes | FireInstantHit |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8790c8` | — | — | INDIRECTION | No | Yes |
| `0x8d2670` | — | — | DATA | No | Yes |
| `0x5ee5a4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerCrossHair`

```mermaid
classDiagram
    class CPlayerCrossHair {
        bool bActivated
        float TargetX
        float TargetY
        Render()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

