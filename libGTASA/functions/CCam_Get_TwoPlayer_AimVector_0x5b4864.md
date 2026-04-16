# Function: `Get_TwoPlayer_AimVector`

> **Qualified Name:** `CCam::Get_TwoPlayer_AimVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4864` |
| **Signature** | `CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x5b4864` .. `0x5b49e7` |

## Function Metadata

**Comment:**

Camera.cpp:8555
DWARF DIE: 97f70b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4864
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindNearestTargetEntityWithScreenCoors @ 0x326720 | CWeapon
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: CCam * | CCam
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CEntity * | CEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8555
   DWARF DIE: 97f70b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * Get_TwoPlayer_AimVector(CCam * this, CVector * vecFront) */

CEntity * __thiscall CCam::Get_TwoPlayer_AimVector(CCam *this,CVector *vecFront)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  eWeaponType WeaponType;
  int8 nSkillLevel;
  CWeaponInfo *pCVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  CVehicle *pCVar6;
  CPlayerPed *this_00;
  RwReal RVar7;
  float fVar8;
  RwReal RVar9;
  RwReal RVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  
                    /* Unresolved local var: CPed * p2ndPed@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CEntity * pLockOnTarget@[???] */
  pCVar6 = ((CWorld::Players[0].pPed)->super_CPed).m_pMyVehicle;
  this_00 = CWorld::Players[0].pPed;
  if ((pCVar6 != (CVehicle *)0x0) && ((CPlayerPed *)pCVar6->pDriver != CWorld::Players[0].pPed)) {
    this_00 = CWorld::Players[1].pPed;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = (this_00->super_CPed).m_WeaponSlots[(this_00->super_CPed).m_nCurrentWeapon].
               m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this_00->super_CPed);
  pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar5->tx;
  }
  pCVar4 = CWeapon::FindNearestTargetEntityWithScreenCoors
                     (this->X_Targetting,this->Y_Targetting,
                      pCVar3->m_fWeaponRange + pCVar3->m_fWeaponRange,(CVector)*pRVar1,(float *)0x0,
                      (float *)0x0);
  if (pCVar4 == (CEntity *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector TempRight@[???] */
    CVar13 = CrossProduct(&this->Front,&this->Up);
    fVar11 = this->X_Targetting;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = tanf(this->FOV * 0.017453292 * 0.5);
                    /* Begin: inline float GetAspectRatio(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar12 = (fVar8 * this->Y_Targetting) / CDraw::ms_fAspectRatio;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    RVar7 = ((this->Front).super_RwV3d.x + fVar8 * fVar11 * CVar13.super_RwV3d.x) -
            fVar12 * (this->Up).super_RwV3d.x;
    RVar9 = ((this->Front).super_RwV3d.y + fVar8 * fVar11 * CVar13.super_RwV3d.y) -
            (this->Up).super_RwV3d.y * fVar12;
    RVar10 = ((this->Front).super_RwV3d.z + fVar8 * fVar11 * CVar13.super_RwV3d.z) -
             (this->Up).super_RwV3d.z * fVar12;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(pCVar4->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    RVar7 = (pCVar2->m_translate).super_RwV3d.x - (this->Source).super_RwV3d.x;
    RVar9 = (pCVar2->m_translate).super_RwV3d.y - (this->Source).super_RwV3d.y;
    RVar10 = (pCVar2->m_translate).super_RwV3d.z - (this->Source).super_RwV3d.z;
  }
  (vecFront->super_RwV3d).x = RVar7;
  (vecFront->super_RwV3d).y = RVar9;
  (vecFront->super_RwV3d).z = RVar10;
  CVector::Normalise(vecFront);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4890` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b4890` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b4890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5b4894` | **CBRANCH** | `` | `(ram, 0x5b48a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b4894` | **COPY** | `(unique, 0x1000040e, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 6 | `0x5b4898` | **LOAD** | `(unique, 0x1000041e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5b4898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b4898` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 9 | `0x5b48a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xcdc738, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5b48a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b48a4` | **COPY** | `(unique, 0x10000406, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 12 | `0x5b48a8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5b48a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5b48a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000040e, 8), (unique, 0x1000040e, 8), (unique, 0x10000406...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5b48a8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b48a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b48b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 18 | `0x5b48b4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b48b4` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100000ae, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b48b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b48b4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b48b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000426, 8)` | Direct function call |
| 23 | `0x5b48b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b48b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b48b8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b48b8` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b48c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 28 | `0x5b48c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b48c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b48c4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b48c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5b48c8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b48c8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b48c8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b48c8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b48c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b48cc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b48cc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5b48cc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b48cc` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b48cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b48d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5b48d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b48d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x5b48d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 46 | `0x5b48d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b48d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b48d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b48dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5b48e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5b48e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f6, 8), (unique, 0x100003fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b48e0` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x1000042e, 8)` | Direct copy/assignment of a value |
| 53 | `0x5b48e0` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x10000436, 8)` | Direct copy/assignment of a value |
| 54 | `0x5b48e0` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x5b48e0` | **CAST** | `(unique, 0x10000436, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x5b48e8` | **LOAD** | `(unique, 0x1000006e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 57 | `0x5b48ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 58 | `0x5b48f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326720, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 59 | `0x5b48f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b48f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b48f8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b48f8` | **CAST** | `(unique, 0x1000043e, 12)` | `(unique, 0x1000006e, 12)` | Type cast without changing bit representation |
| 63 | `0x5b4900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x5b4900` | **CBRANCH** | `` | `(ram, 0x5b493c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5b4904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5b4904` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b4904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b4908` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5b4908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b490c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 71 | `0x5b490c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b490c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b490c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b4910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5b4910` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b4910` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b4910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b4914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b4918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5b491c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5b491c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e6, 8), (unique, 0x100003ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5b491c` | **COPY** | `(unique, 0x100003e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x5b491c` | **COPY** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000044a, 8)` | Direct copy/assignment of a value |
| 84 | `0x5b491c` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x5b4920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x5b4920` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b4920` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b4920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b4924` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 90 | `0x5b4924` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x5b4924` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b4924` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b4924` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b4924` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b4924` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b4924` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b4928` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x5b4928` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b4928` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b4928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b492c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x5b4930` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 103 | `0x5b4934` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 104 | `0x5b4938` | **BRANCH** | `` | `(ram, 0x5b49bc, 1)` | Unconditional jump to target address |
| 105 | `0x5b493c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5b4940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5b4944` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 108 | `0x5b4944` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x5b4944` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x5b4944` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x5b4944` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b4944` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b4944` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b494c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5b494c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b4950` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x5b4950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b4958` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x5b495c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x5b4960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 121 | `0x5b4968` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 122 | `0x5b496c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 123 | `0x5b4970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 124 | `0x5b4970` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b4970` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b4970` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b4978` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 128 | `0x5b4978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b4978` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b4978` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b497c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x5b497c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b497c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b497c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b4980` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x5b4980` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5b4980` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b4980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b4984` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x5b4984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b498c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 142 | `0x5b498c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x5b4990` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 144 | `0x5b4990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5b4990` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b4990` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b4994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 148 | `0x5b4994` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x5b499c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 150 | `0x5b499c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x5b49a0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x5b49a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b49a0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b49a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b49a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 156 | `0x5b49a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x5b49a8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b49a8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b49a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b49ac` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (ram, 0xdc7f00, 4)` | Floating-point division |
| 161 | `0x5b49b0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 162 | `0x5b49b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 163 | `0x5b49b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 164 | `0x5b49b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 165 | `0x5b49b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 166 | `0x5b49b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 167 | `0x5b49bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5b49bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5b49bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5b49bc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b49bc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5b49bc` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5b49c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (register, 0x5000, 4)` | Store value to memory address |
| 174 | `0x5b49c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 175 | `0x5b49c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b49c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b49c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b49c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b49c0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b49c0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b49c0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b49c0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b49c0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5b49c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b49c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 186 | `0x5b49c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b49c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b49c4` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b49c4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b49c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b49c8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4008, 8)` | Direct function call |
| 192 | `0x5b49c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b49c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b49c8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b49cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 196 | `0x5b49e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 197 | `0x5b49e4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 198 | `0x5b49e4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 199 | `0x5b49e4` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar9 | (register, 0x5020, 4) | ? | — | 244 | 622 | 378 |
| RVar9 | (register, 0x5020, 4) | ? | — | 229 | 622 | 393 |
| RVar9 | (register, 0x5020, 4) | ? | — | 423 | 622 | 199 |
| fVar8 | (register, 0x5000, 4) | ? | — | 352 | 404 | 52 |
| fVar11 | (register, 0x5060, 4) | ? | — | 304 | 346 | 42 |
| RVar10 | (register, 0x5040, 4) | ? | — | 246 | 657 | 411 |
| RVar10 | (register, 0x5040, 4) | ? | — | 234 | 657 | 423 |
| RVar10 | (register, 0x5040, 4) | ? | — | 425 | 657 | 232 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 39 | 1060 | 1021 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 81 | 1073 | 992 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 159 | 1082 | 923 |
| RVar7 | (register, 0x5000, 4) | ? | — | 242 | 587 | 345 |
| RVar7 | (register, 0x5000, 4) | ? | — | 224 | 587 | 363 |
| RVar7 | (register, 0x5000, 4) | ? | — | 421 | 587 | 166 |
| this_00 | (unique, 0x10000406, 8) | ? | — | 579 | 1171 | 592 |
| this_00 | (unique, 0x1000040e, 8) | ? | — | 579 | 1172 | 593 |
| this_00 | (register, 0x40a8, 8) | ? | — | 579 | 1175 | 596 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 301 | 442 | 141 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 415 | 424 | 9 |
| this | (register, 0x4000, 8) | ? | — | 1071 | 1105 | 34 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 75 | 79 | 4 |
| vecFront | (register, 0x4008, 8) | ? | — | 248 | 1110 | 862 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 72 | 79 | 7 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 154 | 1076 | 922 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 79 | 1070 | 991 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 459 | 1088 | 629 |
| pCVar2 | (unique, 0x100003e6, 8) | ? | — | 459 | 1167 | 708 |
| pCVar2 | (unique, 0x100003ee, 8) | ? | — | 459 | 1168 | 709 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 461 | 957 | 496 |
| pRVar1 | (unique, 0x100003f6, 8) | ? | — | 461 | 1169 | 708 |
| pRVar1 | (unique, 0x100003fe, 8) | ? | — | 461 | 1170 | 709 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| vecFront | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CCam * | (register, 0x4000, 8) |
| pCVar4 | CEntity * | (register, 0x4000, 8) |
| pCVar3 | CWeaponInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar9 | (register, 0x5020, 4) | 0x5b49bc | STORE@0x5b49c0 |
| RVar10 | (register, 0x5040, 4) | 0x5b49bc | STORE@0x5b49c4 |
| RVar7 | (register, 0x5000, 4) | 0x5b49bc | STORE@0x5b49c0 |
| this_00 | (register, 0x40a8, 8) | 0x5b48a8 | PTRSUB@0x5b48a8, PTRSUB@0x5b48b4, PTRSUB@0x5b48b8, PTRSUB@0x5b48c8, PTRSUB@0x5b48cc |
| pCVar2 | (unique, 0x3b500, 8) | 0x5b491c | PTRSUB@0x5b4924, PTRSUB@0x5b4924, PTRSUB@0x5b4928 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5b48e0 | LOAD@0x5b48e8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 100

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4864 | — |
| block_1 | BlockNode | B1 | 0x5b4898 | — |
| block_2 | BlockNode | B2 | 0x5b48a4 | — |
| block_3 | BlockNode | B3 | 0x5b48a8 | — |
| block_4 | BlockNode | B4 | 0x5b48e0 | — |
| block_5 | BlockNode | B5 | 0x5b48e0 | — |
| block_6 | BlockNode | B6 | 0x5b493c | — |
| block_7 | BlockNode | B7 | 0x5b4904 | — |
| block_8 | BlockNode | B8 | 0x5b491c | — |
| block_9 | BlockNode | B9 | 0x5b491c | — |
| block_10 | BlockNode | B10 | 0x5b49bc | — |
| stmt_0 | StmtNode | load | 0x5b4890 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b4890 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4890 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x708, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b4894 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5b4894 | 4 |
| expr_9 | ExprNode | None (ram, 0x5b48a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4894 | 5 |
| expr_11 | ExprNode | (unique, 0x1000040e, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5b4898 | 6 |
| expr_13 | ExprNode | (unique, 0x1000041e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4898 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b4898 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b48a0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5b48a4 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b48a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000406, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b48a8 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b48a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b48a8 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000040e, 8), (unique, 0x1000040e, 8), (uniq... | — | — |
| stmt_30 | StmtNode | assignment | 0x5b48a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b48a8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8), (const, 0x8dc, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b48b4 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b48b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b48b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100000ae, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b48b4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x5b48b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100003ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5b48b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000426, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b48b8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b48b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b48b8 | 25 |
| expr_51 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b48b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000426, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x5b48c4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x5b48c4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b48c4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b48c4 | 30 |
| expr_61 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5b48c8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b48c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000be, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b48c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b48c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b48c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b48c8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b6, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b48cc | 37 |
| expr_75 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b48cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b48cc | 39 |
| expr_79 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b48cc | 40 |
| expr_81 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b48cc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c6, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5b48d0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b48d0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5b48d4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5b48d4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b48d4 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b48d4 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b48d8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b48dc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5b48e0 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b48e0 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b48e0 | 52 |
| expr_105 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x1000042e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b48e0 | 53 |
| expr_107 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x10000436, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b48e0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b48e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000436, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5b48e8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000006e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b48ec | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5b48f8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x326720, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x5b48f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b48f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b48f8 | 61 |
| expr_123 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x9a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b48f8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000043e, 12) (unique, 0x1000006e, 12) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b4900 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5b4900 | 64 |
| expr_129 | ExprNode | None (ram, 0x5b493c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x5b4904 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b4904 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b4904 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b4908 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b4908 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5b490c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b490c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b490c | 72 |
| expr_145 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b490c | 73 |
| expr_147 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5b4910 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b4910 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b4910 | 76 |
| expr_153 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b4910 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b4914 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b4918 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5b491c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b491c | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e6, 8), (unique, 0x100003ee, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b491c | 82 |
| expr_165 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b491c | 83 |
| expr_167 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000044a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b491c | 84 |
| expr_169 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5b4920 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b4920 | 86 |
| expr_173 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b4920 | 87 |
| expr_175 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b4920 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5b4924 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5b4924 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b4924 | 91 |
| expr_183 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b4924 | 92 |
| expr_185 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b4924 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b4924 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b4924 | 95 |
| expr_191 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b4924 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b6, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5b4928 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b4928 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b4928 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b4928 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b492c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b4930 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b4934 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5b4938 | 104 |
| expr_209 | ExprNode | None (ram, 0x5b49bc, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b493c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b4940 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_214 | StmtNode | call | 0x5b4944 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_216 | StmtNode | assignment | 0x5b4944 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b4944 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b4944 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b4944 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x12d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b4944 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x12d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b4944 | 113 |
| expr_227 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x12d, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5b494c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b494c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5b4950 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b4950 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b4958 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b495c | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b4960 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b4968 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b496c | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | call | 0x5b4970 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b4970 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x160, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b4970 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x160, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b4970 | 126 |
| expr_253 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x160, 4) | — | — |
| stmt_254 | StmtNode | load | 0x5b4978 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b4978 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b4978 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b4978 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5b497c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b497c | 132 |
| expr_265 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b497c | 133 |
| expr_267 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b497c | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5b4980 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b4980 | 136 |
| expr_273 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b4980 | 137 |
| expr_275 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b4980 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5b4984 | 139 |
| expr_279 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b4984 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b498c | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b498c | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x5b4990 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b4990 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b4990 | 145 |
| expr_291 | ExprNode | (unique, 0x100001de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b4990 | 146 |
| expr_293 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b4994 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b4994 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b499c | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b499c | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | load | 0x5b49a0 | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b49a0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b49a0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b49a0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b49a4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | load | 0x5b49a8 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b49a8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b49a8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b49a8 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b49ac | 160 |
| expr_321 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b49b0 | 161 |
| expr_323 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b49b0 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b49b4 | 163 |
| expr_327 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b49b4 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b49b8 | 165 |
| expr_331 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b49b8 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b49bc | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b49bc | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b49bc | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b49bc | 170 |
| expr_341 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b49bc | 171 |
| expr_343 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b49bc | 172 |
| expr_345 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_346 | StmtNode | store | 0x5b49c0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | store | 0x5b49c0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b49c0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b49c0 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b49c0 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xf2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b49c0 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xf4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b49c0 | 179 |
| expr_359 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b49c0 | 180 |
| expr_361 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b49c0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000206, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b49c0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b49c0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b49c0 | 184 |
| expr_369 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5b49c4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b49c4 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b49c4 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xf6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b49c4 | 188 |
| expr_377 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b49c4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b49c4 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x5b49c8 | 191 |
| expr_383 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4008, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b49c8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b49c8 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xf8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b49c8 | 194 |
| expr_389 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b49cc | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | return | 0x5b49e4 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b49e4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b49e4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b49e4 | 199 |
| expr_399 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4890 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b4890 | (unique, 0x1000007e, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b4890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x708, 8) | inferred |
| 3 | 0x5b4894 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b4894 | if ((unique, 0x31600, 1)) goto (ram, 0x5b48a8, 1) |  | (ram, 0x5b48a8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5b4894 | (unique, 0x1000040e, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x1000040e, 8) | (ram, 0xcdc738, 8) | inferred |
| 6 | 0x5b4898 | (unique, 0x1000041e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5b4898 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5a0, 8) | inferred |
| 8 | 0x5b4898 | (register, 0x4048, 8) = cast((unique, 0x1000041e, 8)) | (register, 0x4048, 8) | (unique, 0x1000041e, 8) | inferred |
| 9 | 0x5b48a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (ram, 0xcdc738, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xcdc738, 8) | inferred |
| 10 | 0x5b48a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5b48a4 | (unique, 0x10000406, 8) = copy((ram, 0xcdc910, 8)) | (unique, 0x10000406, 8) | (ram, 0xcdc910, 8) | inferred |
| 12 | 0x5b48a8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5b48a8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x5b48a8 | (register, 0x40a8, 8) = phi((unique, 0x1000040e, 8), (unique, 0x1000040e, 8), (unique, 0x10000406, 8)) | (register, 0x40a8, 8) | (unique, 0x1000040e, 8), (unique, 0x1000040e, 8), (unique, 0x100004... | inferred |
| 15 | 0x5b48a8 | (unique, 0x10000096, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b48a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8), (const, 0x8dc, 8) | inferred |
| 17 | 0x5b48b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 18 | 0x5b48b4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b48b4 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x730, 8)) | (unique, 0x10000246, 8) | (unique, 0x100000ae, 8), (const, 0x730, 8) | inferred |
| 20 | 0x5b48b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5b48b4 | (unique, 0x100003ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b48b8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000426, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000426, 8) | inferred |
| 23 | 0x5b48b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x5b48b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x5b48b8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x4b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x4b, 4) | inferred |
| 26 | 0x5b48b8 | (unique, 0x10000426, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000426, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 27 | 0x5b48c4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 28 | 0x5b48c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x5b48c4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x5b48c4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x4f, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x5b48c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5b48c8 | (unique, 0x100000be, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b48c8 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b48c8 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b48c8 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5b48c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5b48cc | (unique, 0x100000ce, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b48cc | (unique, 0x10000266, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5b48cc | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5b48cc | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5b48cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5b48d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5b48d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5b48d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x5b48d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 46 | 0x5b48d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 47 | 0x5b48d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 48 | 0x5b48d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x5b48dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5b48e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5b48e0 | (unique, 0x3b500, 8) = phi((unique, 0x100003f6, 8), (unique, 0x100003fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | inferred |
| 52 | 0x5b48e0 | (unique, 0x100003f6, 8) = copy((unique, 0x1000042e, 8)) | (unique, 0x100003f6, 8) | (unique, 0x1000042e, 8) | inferred |
| 53 | 0x5b48e0 | (unique, 0x100003fe, 8) = copy((unique, 0x10000436, 8)) | (unique, 0x100003fe, 8) | (unique, 0x10000436, 8) | inferred |
| 54 | 0x5b48e0 | (unique, 0x1000042e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042e, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x5b48e0 | (unique, 0x10000436, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000436, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x5b48e8 | (unique, 0x1000006e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 57 | 0x5b48ec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x5b48f8 | (register, 0x4000, 8) = (ram, 0x326720, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x1000043e, 12), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x326720, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 59 | 0x5b48f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9a, 4) | inferred |
| 60 | 0x5b48f8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9a, 4) | inferred |
| 61 | 0x5b48f8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x9a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x9a, 4) | inferred |
| 62 | 0x5b48f8 | (unique, 0x1000043e, 12) = cast((unique, 0x1000006e, 12)) | (unique, 0x1000043e, 12) | (unique, 0x1000006e, 12) | inferred |
| 63 | 0x5b4900 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5b4900 | if ((unique, 0x31600, 1)) goto (ram, 0x5b493c, 1) |  | (ram, 0x5b493c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x5b4904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5b4904 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b4904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 68 | 0x5b4908 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5b4908 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5b490c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 71 | 0x5b490c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 72 | 0x5b490c | (unique, 0x10000126, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5b490c | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b4910 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5b4910 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 76 | 0x5b4910 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b4910 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 78 | 0x5b4914 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 79 | 0x5b4918 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b491c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5b491c | (unique, 0x3b500, 8) = phi((unique, 0x100003e6, 8), (unique, 0x100003ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e6, 8), (unique, 0x100003ee, 8) | inferred |
| 82 | 0x5b491c | (unique, 0x100003e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e6, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x5b491c | (unique, 0x100003ee, 8) = copy((unique, 0x1000044a, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000044a, 8) | inferred |
| 84 | 0x5b491c | (unique, 0x1000044a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044a, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x5b4920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x5b4920 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 87 | 0x5b4920 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5b4920 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5b4924 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 90 | 0x5b4924 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x5b4924 | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5b4924 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5b4924 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5b4924 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5b4924 | (unique, 0x10000376, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5b4924 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b6, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5b4928 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x5b4928 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5b4928 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5b4928 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 101 | 0x5b492c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x5b4930 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x5b4934 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x5b4938 | branch((ram, 0x5b49bc, 1)) |  | (ram, 0x5b49bc, 1) | inferred |
| 105 | 0x5b493c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 106 | 0x5b4940 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 107 | 0x5b4944 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x5b4944 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 109 | 0x5b4944 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 110 | 0x5b4944 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 111 | 0x5b4944 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x12d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x12d, 4) | inferred |
| 112 | 0x5b4944 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x12d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x12d, 4) | inferred |
| 113 | 0x5b4944 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x12d, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x12d, 4) | inferred |
| 114 | 0x5b494c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5b494c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 116 | 0x5b4950 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x5b4950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 118 | 0x5b4958 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x5b495c | (register, 0x5120, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x5b4960 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3c8efa35, 4) | inferred |
| 121 | 0x5b4968 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 122 | 0x5b496c | (register, 0x5140, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x5b4970 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 124 | 0x5b4970 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x160, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x160, 4) | inferred |
| 125 | 0x5b4970 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x160, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x160, 4) | inferred |
| 126 | 0x5b4970 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x160, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x160, 4) | inferred |
| 127 | 0x5b4978 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 128 | 0x5b4978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 129 | 0x5b4978 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5b4978 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5b497c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x5b497c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 133 | 0x5b497c | (unique, 0x100002de, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5b497c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x4, 8) | inferred |
| 135 | 0x5b4980 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x5b4980 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 137 | 0x5b4980 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5b4980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 139 | 0x5b4984 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x5b4984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 141 | 0x5b498c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 142 | 0x5b498c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x5b4990 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 144 | 0x5b4990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 145 | 0x5b4990 | (unique, 0x100001de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5b4990 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5b4994 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 148 | 0x5b4994 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x5b499c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 150 | 0x5b499c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x5b49a0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x5b49a0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 153 | 0x5b49a0 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5b49a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (const, 0x4, 8) | inferred |
| 155 | 0x5b49a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 156 | 0x5b49a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x5b49a8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 158 | 0x5b49a8 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5b49a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5b49ac | (register, 0x50c0, 4) = float_div((register, 0x5000, 4), (ram, 0xdc7f00, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (ram, 0xdc7f00, 4) | inferred |
| 161 | 0x5b49b0 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 162 | 0x5b49b0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 163 | 0x5b49b4 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 164 | 0x5b49b4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 165 | 0x5b49b8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 166 | 0x5b49b8 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 167 | 0x5b49bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x5b49bc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x5b49bc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5b49bc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 171 | 0x5b49bc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 172 | 0x5b49bc | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 173 | 0x5b49c0 | *((unique, 0x10000326, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (register, 0x5000, 4) | exact |
| 174 | 0x5b49c0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 175 | 0x5b49c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf2, 4) | inferred |
| 176 | 0x5b49c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf4, 4) | inferred |
| 177 | 0x5b49c0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf2, 4) | inferred |
| 178 | 0x5b49c0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf4, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf4, 4) | inferred |
| 179 | 0x5b49c0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf2, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf2, 4) | inferred |
| 180 | 0x5b49c0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf4, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf4, 4) | inferred |
| 181 | 0x5b49c0 | (unique, 0x10000206, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5b49c0 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5b49c0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5b49c0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | inferred |
| 185 | 0x5b49c4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 186 | 0x5b49c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf6, 4) | inferred |
| 187 | 0x5b49c4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf6, 4) | inferred |
| 188 | 0x5b49c4 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf6, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf6, 4) | inferred |
| 189 | 0x5b49c4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b49c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5b49c8 | (ram, 0x32b8a0, 8)((register, 0x4008, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4008, 8) | inferred |
| 192 | 0x5b49c8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf8, 4) | inferred |
| 193 | 0x5b49c8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xf8, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xf8, 4) | inferred |
| 194 | 0x5b49c8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf8, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf8, 4) | inferred |
| 195 | 0x5b49cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x5b49e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x5b49e4 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 198 | 0x5b49e4 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 199 | 0x5b49e4 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4864\n0x5b4894"]
    BB1["Block 1\n0x5b4898\n0x5b48a4"]
    BB2["Block 2\n0x5b48a4\n0x5b48a4"]
    BB3["Block 3\n0x5b48a8\n0x5b48e0"]
    BB4["Block 4\n0x5b48e0\n0x5b48e0"]
    BB5["Block 5\n0x5b48e0\n0x5b4900"]
    BB6["Block 6\n0x5b493c\n0x5b49b8"]
    BB7["Block 7\n0x5b4904\n0x5b491c"]
    BB8["Block 8\n0x5b491c\n0x5b491c"]
    BB9["Block 9\n0x5b491c\n0x5b4938"]
    BB10["Block 10\n0x5b49bc\n0x5b49e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4864 | 0x5b4894 | 0 | 2 |
| 1 | 0x5b4898 | 0x5b48a4 | 1 | 2 |
| 2 | 0x5b48a4 | 0x5b48a4 | 1 | 1 |
| 3 | 0x5b48a8 | 0x5b48e0 | 3 | 2 |
| 4 | 0x5b48e0 | 0x5b48e0 | 1 | 1 |
| 5 | 0x5b48e0 | 0x5b4900 | 2 | 2 |
| 6 | 0x5b493c | 0x5b49b8 | 1 | 1 |
| 7 | 0x5b4904 | 0x5b491c | 1 | 2 |
| 8 | 0x5b491c | 0x5b491c | 1 | 1 |
| 9 | 0x5b491c | 0x5b4938 | 2 | 1 |
| 10 | 0x5b49bc | 0x5b49e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4864\n0x5b4897"]
    BB1["Block 1\n0x5b4898\n0x5b48a7"]
    BB2["Block 2\n0x5b48a8\n0x5b4903"]
    BB3["Block 3\n0x5b4904\n0x5b493b"]
    BB4["Block 4\n0x5b493c\n0x5b49bb"]
    BB5["Block 5\n0x5b49bc\n0x5b49e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4864 | 0x5b4897 | 13 |
| 1 | 0x5b4898 | 0x5b48a7 | 4 |
| 2 | 0x5b48a8 | 0x5b4903 | 23 |
| 3 | 0x5b4904 | 0x5b493b | 14 |
| 4 | 0x5b493c | 0x5b49bb | 32 |
| 5 | 0x5b49bc | 0x5b49e7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | vecFront | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x326720, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get_TwoPlayer_AimVector["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector_caller["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector_caller --> Get_TwoPlayer_AimVector
    Find3rdPersonCamTargetVector_caller["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller --> Get_TwoPlayer_AimVector
    GetWeaponSkill_callee["GetWeaponSkill"]
    Get_TwoPlayer_AimVector -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Get_TwoPlayer_AimVector -->|"call"| GetWeaponInfo_callee
    FindNearestTargetEntityWithScreenCoors_callee["FindNearestTargetEntityWithScreenCoors"]
    Get_TwoPlayer_AimVector -->|"call"| FindNearestTargetEntityWithScreenCoors_callee
    CrossProduct_callee["CrossProduct"]
    Get_TwoPlayer_AimVector -->|"call"| CrossProduct_callee
    tanf_callee["tanf"]
    Get_TwoPlayer_AimVector -->|"call"| tanf_callee
    Normalise_callee["Normalise"]
    Get_TwoPlayer_AimVector -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x3214d0` |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x5b9ad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x5b48b8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5b48c4` | No | Yes | GetWeaponInfo |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x326720` | `0x5b48f8` | No | Yes | FindNearestTargetEntityWithScreenCoors |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b4944` | No | Yes | CrossProduct |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5b4970` | No | Yes | tanf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b49c8` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b18` | — | — | DATA | No | Yes |
| `0x3214dc` | CCam::Get_TwoPlayer_AimVector | CCam | COMPUTED_CALL | Yes | Yes |
| `0x877bc0` | — | — | INDIRECTION | No | Yes |
| `0x8ccff0` | — | — | DATA | No | Yes |
| `0x5b9bc8` | CCamera::Find3rdPersonCamTargetVector | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCam::Get_TwoPlayer_AimVector | CCam | WRITE | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

