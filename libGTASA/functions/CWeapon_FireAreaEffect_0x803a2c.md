# Function: `FireAreaEffect`

> **Qualified Name:** `CWeapon::FireAreaEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803a2c` |
| **Signature** | `bool FireAreaEffect(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x803a2c` .. `0x803d7f` |

## Function Metadata

**Comment:**

Weapon.cpp:2189
DWARF DIE: 1328335
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireAreaEffect(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x803a2c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireAreaEffect(CWeapon * this, CEntity * pEntity, CVector * pPosn, CEntity * pTargetEnt, CVector * pTargetPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetAngleBetweenPoints @ 0x329970 | CGeneral
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AddShot @ 0x32a560 | CShotInfo
 * CALLEE: DoWeaponEffect @ 0x806d5c | CWeapon
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: TryToStartFireAtCoors @ 0x32d2c0 | CCreepingFire
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Using3rdPersonMouseCam @ 0x32e860 | CCam
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CWeapon * | CWeapon
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: _func_int * * | _func_int
 * TYPE: float | float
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
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2189
   DWARF DIE: 1328335
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireAreaEffect(CWeapon * this, CEntity * pEntity, CVector * pPosn,
   CEntity * pTargetEnt, CVector * pTargetPosn) */

bool __thiscall
CWeapon::FireAreaEffect
          (CWeapon *this,CEntity *pEntity,CVector *pPosn,CEntity *pTargetEnt,CVector *pTargetPosn)

{
  RwV3d vecInitialPosition;
  RwV3d shotOrigin;
  RwV3d vecGunMuzzle;
  CVector shotVector;
  bool bVar1;
  uint uVar2;
  int iVar3;
  CWeaponInfo *pCVar4;
  CPlayerPed *pCVar5;
  CMatrix *pCVar6;
  CSimpleTransform *pCVar7;
  _func_int **pp_Var8;
  float fVar9;
  RwReal RVar10;
  RwReal RVar11;
  float fVar12;
  float fY2;
  float fX2;
  float __x;
  CVector NewFireCoors;
  CVector vecTargetPosition;
  CVector local_90;
  RwV3d local_80;
  CVector local_70;
  
                    /* Unresolved local var: float fShotHeading@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector vecShotVector@[???]
                       Unresolved local var: CVector vecShotDestination@[???]
                       Unresolved local var: CVector vecShotOrigin@[???] */
  pCVar4 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  fX2 = (pPosn->super_RwV3d).x;
  fY2 = (pPosn->super_RwV3d).y;
  fVar12 = (pPosn->super_RwV3d).z;
  vecGunMuzzle = pPosn->super_RwV3d;
  shotOrigin = pPosn->super_RwV3d;
  vecInitialPosition = pPosn->super_RwV3d;
  if (pTargetEnt == (CEntity *)0x0) {
    pCVar7 = (CSimpleTransform *)pTargetPosn;
    if (pTargetPosn == (CVector *)0x0) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar6 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
        fVar9 = (pEntity->super_CPlaceable).m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar9 = atan2f(-pCVar6->xy,pCVar6->yy);
      }
      pCVar5 = FindPlayerPed(-1);
      if ((pCVar5 == (CPlayerPed *)pEntity) &&
         (bVar1 = CCam::Using3rdPersonMouseCam(TheCamera.Cams), bVar1)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector vecStartPos@[???] */
        CCamera::Find3rdPersonCamTargetVector
                  (&TheCamera,pCVar4->m_fWeaponRange,(CVector)vecGunMuzzle,&local_90,
                   (CVector *)&local_80);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
        local_70.super_RwV3d.z = 1.0 / pCVar4->m_fWeaponRange;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_70.super_RwV3d.x = local_70.super_RwV3d.z * (local_80.x - local_90.super_RwV3d.x);
        local_70.super_RwV3d.y = local_70.super_RwV3d.z * (local_80.y - local_90.super_RwV3d.y);
        local_70.super_RwV3d.z = (local_80.z - local_90.super_RwV3d.z) * local_70.super_RwV3d.z;
        RVar11 = local_80.y;
        RVar10 = local_80.x;
      }
      else {
        __x = ((fVar9 * 180.0) / 3.1415927) * 0.017453216;
        fVar9 = sinf(__x);
        fVar9 = -fVar9;
        local_70.super_RwV3d.x = fVar9;
        local_70.super_RwV3d.y = cosf(__x);
        local_70.super_RwV3d.z = 0.0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if ((((byte)pEntity->m_info & 7) == 3) &&
           (pp_Var8 = pEntity[0xe].super_CPlaceable._vptr_CPlaceable, pp_Var8 != (_func_int **)0x0))
        {
          local_70.super_RwV3d.z = tanf(*(float *)(pp_Var8 + 0xd));
          local_70.super_RwV3d.z = -local_70.super_RwV3d.z;
          CVector::Normalise(&local_70);
          fVar9 = local_70.super_RwV3d.x;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        RVar10 = fX2 + fVar9;
        RVar11 = fY2 + local_70.super_RwV3d.y;
        local_80.z = fVar12 + local_70.super_RwV3d.z;
        local_80.y = RVar11;
        local_80.x = RVar10;
      }
      goto LAB_00803b44;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pTargetEnt->super_CPlaceable).m_pMat;
    pCVar7 = &(pTargetEnt->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar7 = (CSimpleTransform *)&pCVar6->tx;
    }
  }
  CGeneral::GetAngleBetweenPoints
            ((pCVar7->m_translate).super_RwV3d.x,(pCVar7->m_translate).super_RwV3d.y,fX2,fY2);
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = 0.0;
  if (pTargetPosn == (CVector *)0x0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pTargetEnt->m_info & 7) == 3) {
      CPed::GetBonePosition((CPed *)pTargetEnt,&local_80,3,false);
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pTargetEnt->super_CPlaceable).m_pMat;
      pCVar7 = &(pTargetEnt->super_CPlaceable).m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar7 = (CSimpleTransform *)&pCVar6->tx;
      }
      local_80.z = (pCVar7->m_translate).super_RwV3d.z;
      local_80.x = (pCVar7->m_translate).super_RwV3d.x;
      local_80.y = (pCVar7->m_translate).super_RwV3d.y;
    }
  }
  else {
    local_80.z = (pTargetPosn->super_RwV3d).z;
    local_80.x = (pTargetPosn->super_RwV3d).x;
    local_80.y = (pTargetPosn->super_RwV3d).y;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x = local_80.x - fX2;
  local_70.super_RwV3d.y = local_80.y - fY2;
  local_70.super_RwV3d.z = local_80.z - fVar12;
  CVector::Normalise(&local_70);
  RVar11 = local_80.y;
  RVar10 = local_80.x;
LAB_00803b44:
  vecTargetPosition.super_RwV3d.y = RVar11;
  vecTargetPosition.super_RwV3d.x = RVar10;
  vecTargetPosition.super_RwV3d.z = local_80.z;
  CShotInfo::AddShot(pEntity,this->m_eWeaponType,(CVector)vecInitialPosition,vecTargetPosition);
  shotVector.super_RwV3d.y = local_70.super_RwV3d.y;
  shotVector.super_RwV3d.x = local_70.super_RwV3d.x;
  shotVector.super_RwV3d.z = local_70.super_RwV3d.z;
  DoWeaponEffect(this,(CVector)shotOrigin,shotVector);
  if ((this->m_eWeaponType == WEAPONTYPE_FLAMETHROWER) && (uVar2 = rand(), (uVar2 & 3) == 2)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar3 = rand();
    fVar9 = (float)iVar3 * 4.656613e-10 * 2.5 + 3.5;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    NewFireCoors.super_RwV3d.x = fX2 + fVar9 * local_70.super_RwV3d.x + 0.0;
    NewFireCoors.super_RwV3d.y = fY2 + fVar9 * local_70.super_RwV3d.y + 0.0;
    NewFireCoors.super_RwV3d.z = fVar12 + fVar9 * local_70.super_RwV3d.z + 0.5;
    bVar1 = CCreepingFire::TryToStartFireAtCoors(NewFireCoors,'\0',true,false,2.3);
    if (bVar1) {
      CStats::IncrementStat(0xd8,1.0);
    }
  }
  CCrime::ReportCrime(CRIME_POSSESSION_GUN,(CEntity *)0x0,(CPed *)pEntity);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803a2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x803a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 2 | `0x803a54` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x803a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 4 | `0x803a6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x803a6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x803a6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x803a6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x803a6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x803a70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 10 | `0x803a70` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x803a70` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x803a70` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x803a70` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x803a70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x803a74` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x803a74` | **LOAD** | `(unique, 0x10000173, 12)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 17 | `0x803a74` | **LOAD** | `(unique, 0x1000017f, 12)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 18 | `0x803a74` | **LOAD** | `(unique, 0x1000018b, 12)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 19 | `0x803a74` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x803a74` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x803a74` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x803a74` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x803a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x803a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x803a7c` | **CBRANCH** | `` | `(ram, 0x803a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x803a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x803a80` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x803a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x803a84` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x803a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x803a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x803a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x803a90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x803a90` | **COPY** | `(unique, 0x1000046e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x803a90` | **COPY** | `(unique, 0x10000476, 8)` | `(unique, 0x100004cb, 8)` | Direct copy/assignment of a value |
| 36 | `0x803a90` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x803a9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x803a9c` | **CBRANCH** | `` | `(ram, 0x803c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x803a9c` | **COPY** | `(unique, 0x10000466, 8)` | `(unique, 0x1000049e, 8)` | Direct copy/assignment of a value |
| 40 | `0x803a9c` | **CAST** | `(unique, 0x1000049e, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 41 | `0x803aa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 42 | `0x803aa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x803aa0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000466, 8), (unique, 0x1000046e, 8), (unique, 0x10000476...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x803aa0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x803aa0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x803aa0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x803aa0` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x803aa0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x803aa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x803aac` | **CALL** | `` | `(ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 51 | `0x803ab0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 52 | `0x803ab0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x803ab0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x803ab4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x803ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x803ab8` | **CBRANCH** | `` | `(ram, 0x803acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x803abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x803abc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x803abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x803ac4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x803ac4` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x803ac4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x803ac4` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x803ac4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 65 | `0x803ac4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8)` | Load value from memory address |
| 66 | `0x803ac4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 67 | `0x803ac8` | **BRANCH** | `` | `(ram, 0x803b14, 1)` | Unconditional jump to target address |
| 68 | `0x803acc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x803acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x803ad0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004d3, 1), (const, 0x7, 1)` | Bitwise AND |
| 71 | `0x803ad0` | **CAST** | `(unique, 0x100004d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 72 | `0x803ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 73 | `0x803ad8` | **CBRANCH** | `` | `(ram, 0x803af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x803adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x803aec` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x100004dc, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 76 | `0x803aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x803aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x803aec` | **CAST** | `(unique, 0x100004dc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 79 | `0x803af0` | **BRANCH** | `` | `(ram, 0x803b18, 1)` | Unconditional jump to target address |
| 80 | `0x803af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x803af4` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x803af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x803af8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x803af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x803afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x803b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x803b04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x803b04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000456, 8), (unique, 0x1000045e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x803b04` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x803b04` | **COPY** | `(unique, 0x1000045e, 8)` | `(unique, 0x100004d4, 8)` | Direct copy/assignment of a value |
| 91 | `0x803b04` | **CAST** | `(unique, 0x100004d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x803b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x803b08` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x803b08` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x803b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x803b10` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x803b10` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x803b10` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x803b10` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x803b10` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x803b10` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x803b10` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 103 | `0x803b10` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 104 | `0x803b10` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 105 | `0x803b18` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x803b18` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x803b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x803b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x803b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x803b24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 111 | `0x803b28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 112 | `0x803b2c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 113 | `0x803b38` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x803b38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x803b38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x803b38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x803b38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x803b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x803b3c` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x803b3c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x803b40` | **COPY** | `(unique, 0x1000047e, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 122 | `0x803b40` | **COPY** | `(unique, 0x10000486, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 123 | `0x803b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 124 | `0x803b44` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x803b44` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000486, 4), (unique, 0x1000048a, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x803b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x803b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x803b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x803b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x803b44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x803b44` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x803b58` | **CALL** | `` | `(ram, 0x32a560, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 133 | `0x803b58` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 134 | `0x803b58` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 135 | `0x803b58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x803b58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x803b58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x803b58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x803b58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x803b58` | **COPY** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 141 | `0x803b58` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 142 | `0x803b58` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 143 | `0x803b58` | **CAST** | `(unique, 0x100004e4, 12)` | `(unique, 0x10000173, 12)` | Type cast without changing bit representation |
| 144 | `0x803b60` | **PIECE** | `(unique, 0x10000197, 8)` | `(unique, 0x1000019b, 4), (unique, 0x10000197, 4)` | Concatenate two values into a larger one |
| 145 | `0x803b60` | **PIECE** | `(unique, 0x10000197, 12)` | `(unique, 0x1000019f, 4), (unique, 0x10000197, 8)` | Concatenate two values into a larger one |
| 146 | `0x803b60` | **COPY** | `(unique, 0x1000019f, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 147 | `0x803b60` | **COPY** | `(unique, 0x1000019b, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 148 | `0x803b60` | **COPY** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 149 | `0x803b74` | **CALL** | `` | `(ram, 0x806d5c, 8), (register, 0x4000, 8), (unique, 0x100004f0, 12), ...` | Direct function call |
| 150 | `0x803b74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x803b74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x803b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x803b74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x803b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x803b74` | **CAST** | `(unique, 0x100004f0, 12)` | `(unique, 0x1000017f, 12)` | Type cast without changing bit representation |
| 156 | `0x803b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 157 | `0x803b78` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x803b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 159 | `0x803b80` | **CBRANCH** | `` | `(ram, 0x803c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x803b84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 161 | `0x803b84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x803b84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x803b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x803b84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x803b84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x803b88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 167 | `0x803b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 168 | `0x803b90` | **CBRANCH** | `` | `(ram, 0x803c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x803b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 170 | `0x803b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x803b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x803b94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x803b94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x803b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x803ba0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 176 | `0x803bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 177 | `0x803bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 178 | `0x803bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40600000, 4)` | Floating-point addition |
| 179 | `0x803bc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 180 | `0x803bc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x803bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 182 | `0x803bc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x803bcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 184 | `0x803bcc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x803bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 186 | `0x803bd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 187 | `0x803bdc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 188 | `0x803bf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d2c0, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x1...` | Direct function call |
| 189 | `0x803bf0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 190 | `0x803bf0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 191 | `0x803bf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x803bf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x803bf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x803bf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x803bf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x803bf4` | **CBRANCH** | `` | `(ram, 0x803c04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x803c00` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xd8, 2), (const, 0x3f800000, 4)` | Direct function call |
| 198 | `0x803c00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x803c00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x803c00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x803c00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x803c00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x803c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x803c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x803c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x803c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x803c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x803c10` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x1, 4), (const, 0x0, 8), (unique, 0x1000...` | Direct function call |
| 209 | `0x803c10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x803c10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x803c10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x803c10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x803c10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x803c10` | **CAST** | `(unique, 0x100004fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 215 | `0x803c38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 216 | `0x803c38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 217 | `0x803c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x803c3c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x803c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x803c40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x803c40` | **CBRANCH** | `` | `(ram, 0x803c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x803c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x803c44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x803c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x803c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x803c48` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 227 | `0x803c4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 228 | `0x803c4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x803c4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x803c4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x803c4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x803c4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x803c54` | **BRANCH** | `` | `(ram, 0x803c5c, 1)` | Unconditional jump to target address |
| 234 | `0x803c58` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x803c58` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x803c58` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x803c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x803c5c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x803c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x803c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x803c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x803c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x803c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x803c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 245 | `0x803c60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x803c60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x803c60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x803c60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x803c60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x803c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100004a6, 8)` | Integer equality comparison (==) |
| 251 | `0x803c64` | **CAST** | `(unique, 0x100004a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 252 | `0x803c68` | **CBRANCH** | `` | `(ram, 0x803ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x803c78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e860, 8), (unique, 0x100001c6, 8)` | Direct function call |
| 254 | `0x803c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x803c78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x803c78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x803c78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x803c78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x803c78` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x803c78` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x803c7c` | **CBRANCH** | `` | `(ram, 0x803ce8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 262 | `0x803c84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x803c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x803c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x803ca0` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x100001b6, 8), (register, 0x5000, 4), (...` | Direct function call |
| 266 | `0x803ca0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x803ca0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x803ca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x803ca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x803ca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x803ca0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x803ca0` | **CAST** | `(unique, 0x100004b7, 12)` | `(unique, 0x1000018b, 12)` | Type cast without changing bit representation |
| 273 | `0x803ca0` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x803cac` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x803cac` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x803cb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point subtraction |
| 277 | `0x803cc0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x803cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x803cc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 280 | `0x803cc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 281 | `0x803ccc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 282 | `0x803cd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 283 | `0x803cd4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 284 | `0x803cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 285 | `0x803ce4` | **BRANCH** | `` | `(ram, 0x803b44, 1)` | Unconditional jump to target address |
| 286 | `0x803ce4` | **COPY** | `(unique, 0x10000482, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 287 | `0x803ce4` | **COPY** | `(unique, 0x1000048a, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 288 | `0x803d00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 289 | `0x803d04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 290 | `0x803d08` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa0c, 4)` | Floating-point multiplication |
| 291 | `0x803d10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 292 | `0x803d14` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 293 | `0x803d20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 294 | `0x803d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000049a, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x803d20` | **COPY** | `(unique, 0x1000049a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 296 | `0x803d28` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 297 | `0x803d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x803d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x803d34` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004ae, 1), (const, 0x7, 1)` | Bitwise AND |
| 300 | `0x803d34` | **CAST** | `(unique, 0x100004ae, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 301 | `0x803d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 302 | `0x803d3c` | **CBRANCH** | `` | `(ram, 0x803d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x803d3c` | **COPY** | `(unique, 0x1000048e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 304 | `0x803d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 305 | `0x803d40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x803d40` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x803d40` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x803d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x803d44` | **CBRANCH** | `` | `(ram, 0x803d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x803d44` | **COPY** | `(unique, 0x10000492, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 311 | `0x803d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 312 | `0x803d48` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x803d48` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 314 | `0x803d4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 315 | `0x803d4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x803d4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x803d4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x803d50` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 319 | `0x803d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x803d5c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 321 | `0x803d5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x803d5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x803d5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x803d64` | **COPY** | `(unique, 0x10000496, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 325 | `0x803d68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 326 | `0x803d68` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000048e, 4), (unique, 0x10000492, 4), (unique, 0x10000496...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x803d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x803d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x803d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x803d6c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 331 | `0x803d70` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 332 | `0x803d74` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 333 | `0x803d74` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 334 | `0x803d74` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 335 | `0x803d7c` | **BRANCH** | `` | `(ram, 0x803b44, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 282 | 290 | 8 |
| this | (register, 0x4000, 8) | ? | — | 249 | 3922 | 3673 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 48 | 3932 | 3884 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 551 | 556 | 5 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 523 | 3926 | 3403 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 71 | 3903 | 3832 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 483 | 3916 | 3433 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 1043 | 3973 | 2930 |
| pCVar7 | (unique, 0x10000456, 8) | ? | — | 1043 | 3987 | 2944 |
| pCVar7 | (unique, 0x1000045e, 8) | ? | — | 1043 | 3988 | 2945 |
| pCVar7 | (unique, 0x10000466, 8) | ? | — | 1505 | 3989 | 2484 |
| pCVar7 | (unique, 0x1000046e, 8) | ? | — | 1505 | 3990 | 2485 |
| pCVar7 | (unique, 0x10000476, 8) | ? | — | 1505 | 3991 | 2486 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1505 | 3905 | 2400 |
| pp_Var8 | (register, 0x4040, 8) | ? | — | 781 | 3959 | 3178 |
| fVar9 | (unique, 0x1000048e, 4) | ? | — | 3332 | 3996 | 664 |
| fVar9 | (unique, 0x10000492, 4) | ? | — | 3332 | 3997 | 665 |
| fVar9 | (unique, 0x10000496, 4) | ? | — | 3332 | 3998 | 666 |
| fVar9 | (register, 0x5000, 4) | ? | — | 544 | 3290 | 2746 |
| fVar9 | (register, 0x5000, 4) | ? | — | 739 | 740 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 311 | 345 | 34 |
| fVar9 | (register, 0x5160, 4) | ? | — | 720 | 3290 | 2570 |
| fVar9 | (register, 0x5160, 4) | ? | — | 849 | 3290 | 2441 |
| fVar9 | (register, 0x5180, 4) | ? | — | 826 | 3332 | 2506 |
| fVar9 | (register, 0x5180, 4) | ? | — | 740 | 3999 | 3259 |
| NewFireCoors | (VARIABLE, 0x0, 12) | ? | — | 375 | 910 | 535 |
| vecTargetPosition | (VARIABLE, 0x10, 12) | ? | — | 219 | 916 | 697 |
| RVar10 | (unique, 0x10000486, 4) | ? | — | 3239 | 3994 | 755 |
| RVar10 | (unique, 0x1000048a, 4) | ? | — | 3239 | 3995 | 756 |
| RVar10 | (register, 0x5060, 4) | ? | — | 3239 | 3981 | 742 |
| RVar10 | (register, 0x5060, 4) | ? | — | 826 | 3986 | 3160 |
| RVar11 | (unique, 0x1000047e, 4) | ? | — | 2295 | 3992 | 1697 |
| RVar11 | (unique, 0x10000482, 4) | ? | — | 2295 | 3993 | 1698 |
| RVar11 | (register, 0x5080, 4) | ? | — | 2295 | 3980 | 1685 |
| RVar11 | (register, 0x5080, 4) | ? | — | 831 | 3985 | 3154 |
| fVar12 | (register, 0x5100, 4) | ? | — | 62 | 836 | 774 |
| fY2 | (register, 0x5120, 4) | ? | — | 56 | 831 | 775 |
| fX2 | (register, 0x5140, 4) | ? | — | 50 | 826 | 776 |
| __x | (register, 0x5160, 4) | ? | — | 730 | 751 | 21 |
| vecInitialPosition | (unique, 0x10000173, 12) | ? | — | 3358 | 4010 | 652 |
| shotOrigin | (unique, 0x1000017f, 12) | ? | — | 3359 | 4011 | 652 |
| local_80 | (register, 0x4040, 8) | ? | — | 3469 | 3967 | 498 |
| local_80 | (register, 0x4040, 8) | ? | — | 3469 | 3976 | 507 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3446 | 3446 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3446 | 3470 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3456 | 3960 | 504 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3456 | 3469 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3436 | 3469 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3437 | 3466 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3458 | 3466 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3458 | 3459 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3459 | 3467 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3460 | 3467 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3461 | 3462 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3462 | 3467 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3463 | 3467 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3464 | 3467 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3464 | 3464 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3447 | 3470 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3448 | 3470 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3448 | 3449 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3449 | 3454 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3438 | 3466 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3445 | 3466 | 21 |
| vecGunMuzzle | (unique, 0x1000018b, 12) | ? | — | 3360 | 4004 | 644 |
| shotVector | (unique, 0x10000197, 12) | ? | — | 249 | 3498 | 3249 |
| bVar1 | (register, 0x4000, 1) | ? | — | 574 | 579 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 375 | 380 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3361 | 3361 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3361 | 3385 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3362 | 3385 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3363 | 3385 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3363 | 3364 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3364 | 3369 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 662 | 3369 | 2707 |
| uVar2 | (register, 0x4000, 4) | ? | — | 266 | 267 | 1 |
| local_70 | (unique, 0x1000049a, 4) | ? | — | 3504 | 3999 | 495 |
| local_70 | (register, 0x5000, 4) | ? | — | 164 | 3510 | 3346 |
| local_70 | (register, 0x5020, 4) | ? | — | 677 | 3519 | 2842 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3510 | 3519 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3511 | 3519 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3511 | 3984 | 473 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3512 | 3520 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3513 | 3520 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 341 | 3515 | 3174 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3515 | 3520 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3516 | 3520 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3517 | 3520 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3517 | 3517 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3504 | 3518 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3505 | 3506 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3506 | 3998 | 492 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3518 | 3519 | 1 |
| pPosn | (register, 0x4010, 8) | ? | — | 3891 | 3898 | 7 |
| pEntity | (register, 0x4008, 8) | ? | — | 219 | 4012 | 3793 |
| pTargetPosn | (register, 0x4020, 8) | ? | — | 127 | 4000 | 3873 |
| pTargetEnt | (register, 0x4018, 8) | ? | — | 68 | 4009 | 3941 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pPosn | CVector * | 1 |
| pEntity | CEntity * | 1 |
| pTargetPosn | CVector * | 1 |
| pTargetEnt | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x3b500, 8) | 0x803b04 | PTRSUB@0x803b08, PTRSUB@0x803b10, PTRSUB@0x803b10 |
| pCVar7 | (register, 0x4040, 8) | 0x803aa0 | PTRSUB@0x803aa0, PTRSUB@0x803aa0 |
| fVar9 | (register, 0x5160, 4) | 0x803c5c | FLOAT_MULT@0x803d00 |
| fVar9 | (register, 0x5180, 4) | 0x803d68 | FLOAT_ADD@0x803d68 |
| RVar10 | (register, 0x5060, 4) | 0x803b44 | COPY@0x803b58 |
| RVar11 | (register, 0x5080, 4) | 0x803b44 | COPY@0x803b58 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x803b18 | SUBPIECE@0x803b18, SUBPIECE@0x803b18, INDIRECT@0x803b38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x803b44 | INDIRECT@0x803b58 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x803c04 | INDIRECT@0x803c10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x803c5c | INDIRECT@0x803c60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x803c5c | INDIRECT@0x803c60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x803b44 | INDIRECT@0x803b58 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x803c04 | INDIRECT@0x803c10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x803d68 | MULTIEQUAL@0x803b44 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 253

## Decompiler AST

Nodes: 700 | Edges: 699

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x803a2c | — |
| block_1 | BlockNode | B1 | 0x803a98 | — |
| block_2 | BlockNode | B2 | 0x803c3c | — |
| block_3 | BlockNode | B3 | 0x803c58 | — |
| block_4 | BlockNode | B4 | 0x803c44 | — |
| block_5 | BlockNode | B5 | 0x803c5c | — |
| block_6 | BlockNode | B6 | 0x803c6c | — |
| block_7 | BlockNode | B7 | 0x803ce8 | — |
| block_8 | BlockNode | B8 | 0x803d40 | — |
| block_9 | BlockNode | B9 | 0x803d48 | — |
| block_10 | BlockNode | B10 | 0x803d68 | — |
| block_11 | BlockNode | B11 | 0x803c80 | — |
| block_12 | BlockNode | B12 | 0x803a80 | — |
| block_13 | BlockNode | B13 | 0x803a90 | — |
| block_14 | BlockNode | B14 | 0x803aa0 | — |
| block_15 | BlockNode | B15 | 0x803acc | — |
| block_16 | BlockNode | B16 | 0x803af4 | — |
| block_17 | BlockNode | B17 | 0x803b04 | — |
| block_18 | BlockNode | B18 | 0x803b04 | — |
| block_19 | BlockNode | B19 | 0x803adc | — |
| block_20 | BlockNode | B20 | 0x803abc | — |
| block_21 | BlockNode | B21 | 0x803b18 | — |
| block_22 | BlockNode | B22 | 0x803b44 | — |
| block_23 | BlockNode | B23 | 0x803b84 | — |
| block_24 | BlockNode | B24 | 0x803b94 | — |
| block_25 | BlockNode | B25 | 0x803bf8 | — |
| block_26 | BlockNode | B26 | 0x803c04 | — |
| stmt_0 | StmtNode | assignment | 0x803a2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x803a54 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x803a54 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x803a6c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x803a6c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x803a6c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x803a6c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x803a6c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x803a6c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | load | 0x803a70 | 9 |
| expr_19 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_20 | StmtNode | load | 0x803a70 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x803a70 | 11 |
| expr_23 | ExprNode | (unique, 0x100001de, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x803a70 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x803a70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x803a70 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x803a74 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x803a74 | 16 |
| expr_33 | ExprNode | (unique, 0x10000173, 12) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_34 | StmtNode | load | 0x803a74 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017f, 12) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_36 | StmtNode | load | 0x803a74 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018b, 12) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x803a74 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x803a74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000206, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x803a74 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x803a74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000216, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x803a74 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x803a7c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x803a7c | 25 |
| expr_51 | ExprNode | None (ram, 0x803a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x803a80 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x803a80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x803a80 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x803a84 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x803a84 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x803a88 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x803a8c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x803a90 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x803a90 | 34 |
| expr_69 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x803a90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x803a90 | 36 |
| expr_73 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x803a9c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x803a9c | 38 |
| expr_77 | ExprNode | None (ram, 0x803c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x803a9c | 39 |
| expr_79 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x803a9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000049e, 8) (register, 0x4020, 8) | — | — |
| stmt_82 | StmtNode | load | 0x803aa0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_84 | StmtNode | load | 0x803aa0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x803aa0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x10000466, 8), (unique, 0x1000046e, 8), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x803aa0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x803aa0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x803aa0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x803aa0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x803aa0 | 48 |
| expr_97 | ExprNode | (unique, 0x100003de, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x803aa0 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000037e, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | call | 0x803aac | 50 |
| expr_101 | ExprNode | None (ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_102 | StmtNode | assignment | 0x803ab0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x803ab0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x803ab0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x803ab4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x803ab8 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x803ab8 | 56 |
| expr_113 | ExprNode | None (ram, 0x803acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x803abc | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x803abc | 58 |
| expr_117 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x803abc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x803ac4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000406, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x803ac4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x803ac4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000416, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x803ac4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x803ac4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | load | 0x803ac4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000040e, 8) | — | — |
| stmt_132 | StmtNode | load | 0x803ac4 | 66 |
| expr_133 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x803ac8 | 67 |
| expr_135 | ExprNode | None (ram, 0x803b14, 1) | — | — |
| stmt_136 | StmtNode | load | 0x803acc | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x803acc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x5a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x803ad0 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004d3, 1), (const, 0x7, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x803ad0 | 71 |
| expr_143 | ExprNode | (unique, 0x100004d3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x803ad4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x803ad8 | 73 |
| expr_147 | ExprNode | None (ram, 0x803af4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x803adc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_150 | StmtNode | call | 0x803aec | 75 |
| expr_151 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x100004dc, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x803aec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x803aec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x803aec | 78 |
| expr_157 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4018, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x803af0 | 79 |
| expr_159 | ExprNode | None (ram, 0x803b18, 1) | — | — |
| stmt_160 | StmtNode | load | 0x803af4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x803af4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000286, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x803af4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x803af8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000296, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x803af8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x803afc | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x803b00 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x803b04 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x803b04 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x803b04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000456, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x803b04 | 90 |
| expr_181 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100004d4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x803b04 | 91 |
| expr_183 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x803b08 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x803b08 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x803b08 | 94 |
| expr_189 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x803b08 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x803b10 | 96 |
| expr_193 | ExprNode | (unique, 0x10000426, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x803b10 | 97 |
| expr_195 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x803b10 | 98 |
| expr_197 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x803b10 | 99 |
| expr_199 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x803b10 | 100 |
| expr_201 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x803b10 | 101 |
| expr_203 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x803b10 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | load | 0x803b10 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000436, 8) | — | — |
| stmt_208 | StmtNode | load | 0x803b10 | 104 |
| expr_209 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000044e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x803b18 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x803b18 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x803b18 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (register, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x803b18 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (unique, 0x48f... | — | — |
| stmt_218 | StmtNode | assignment | 0x803b20 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x803b24 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5140, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x803b28 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5120, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x803b2c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5100, 4) | — | — |
| stmt_226 | StmtNode | call | 0x803b38 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x803b38 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xba, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x803b38 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xba, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x803b38 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x803b38 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xba, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x803b38 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xba, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x803b3c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x803b3c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x803b40 | 121 |
| expr_243 | ExprNode | (unique, 0x1000047e, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x803b40 | 122 |
| expr_245 | ExprNode | (unique, 0x10000486, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_246 | StmtNode | load | 0x803b44 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x803b44 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (unique, 0x1000047e, 4), (unique, 0x10000482, 4), (regi... | — | — |
| stmt_250 | StmtNode | assignment | 0x803b44 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (unique, 0x10000486, 4), (unique, 0x1000048a, 4), (regi... | — | — |
| stmt_252 | StmtNode | assignment | 0x803b44 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x803b44 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x803b44 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5... | — | — |
| stmt_258 | StmtNode | assignment | 0x803b44 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5... | — | — |
| stmt_260 | StmtNode | assignment | 0x803b44 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5... | — | — |
| stmt_262 | StmtNode | assignment | 0x803b44 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | call | 0x803b58 | 132 |
| expr_265 | ExprNode | None (ram, 0x32a560, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_266 | StmtNode | assignment | 0x803b58 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x803b58 | 134 |
| expr_269 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x803b58 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x803b58 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x803b58 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x803b58 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x803b58 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x803b58 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x803b58 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x803b58 | 142 |
| expr_285 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x803b58 | 143 |
| expr_287 | ExprNode | (unique, 0x100004e4, 12) (unique, 0x10000173, 12) | — | — |
| stmt_288 | StmtNode | assignment | 0x803b60 | 144 |
| expr_289 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000019b, 4), (unique, 0x10000197, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x803b60 | 145 |
| expr_291 | ExprNode | (unique, 0x10000197, 12) (unique, 0x1000019f, 4), (unique, 0x10000197, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x803b60 | 146 |
| expr_293 | ExprNode | (unique, 0x1000019f, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x803b60 | 147 |
| expr_295 | ExprNode | (unique, 0x1000019b, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x803b60 | 148 |
| expr_297 | ExprNode | (unique, 0x10000197, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_298 | StmtNode | call | 0x803b74 | 149 |
| expr_299 | ExprNode | None (ram, 0x806d5c, 8), (register, 0x4000, 8), (unique, 0x100004f0, 12), (un... | — | — |
| stmt_300 | StmtNode | assignment | 0x803b74 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x803b74 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x803b74 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x803b74 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x803b74 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x803b74 | 155 |
| expr_311 | ExprNode | (unique, 0x100004f0, 12) (unique, 0x1000017f, 12) | — | — |
| stmt_312 | StmtNode | load | 0x803b78 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x803b78 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x803b7c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x803b80 | 159 |
| expr_319 | ExprNode | None (ram, 0x803c04, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | call | 0x803b84 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x803b84 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x803b84 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x803b84 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x803b84 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x803b84 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x803b88 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x803b8c | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x803b90 | 168 |
| expr_337 | ExprNode | None (ram, 0x803c04, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | call | 0x803b94 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x803b94 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x803b94 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x803b94 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x803b94 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x803b94 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x803ba0 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x803bac | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x803bb0 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x803bb0 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40600000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x803bc4 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x803bc4 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x803bc8 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x803bc8 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x803bcc | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x803bcc | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x803bd4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x803bd8 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x803bdc | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_376 | StmtNode | call | 0x803bf0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x32d2c0, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1... | — | — |
| stmt_378 | StmtNode | assignment | 0x803bf0 | 189 |
| expr_379 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x803bf0 | 190 |
| expr_381 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x803bf0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x177, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x803bf0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x803bf0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x177, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x803bf0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x177, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x803bf0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x177, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x803bf4 | 196 |
| expr_393 | ExprNode | None (ram, 0x803c04, 1), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | call | 0x803c00 | 197 |
| expr_395 | ExprNode | None (ram, 0x324570, 8), (const, 0xd8, 2), (const, 0x3f800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x803c00 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x184, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x803c00 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x184, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x803c00 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x184, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x803c00 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x184, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x803c00 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x184, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x803c04 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x803c04 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x803c04 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x803c04 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x803c04 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | call | 0x803c10 | 208 |
| expr_417 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x1, 4), (const, 0x0, 8), (unique, 0x100004f... | — | — |
| stmt_418 | StmtNode | assignment | 0x803c10 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x189, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x803c10 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x189, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x803c10 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x189, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x803c10 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x189, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x803c10 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x189, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x803c10 | 214 |
| expr_429 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4008, 8) | — | — |
| stmt_430 | StmtNode | return | 0x803c38 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x803c38 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | load | 0x803c3c | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x803c3c | 218 |
| expr_437 | ExprNode | (unique, 0x100002de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x803c3c | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002de, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x803c40 | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x803c40 | 221 |
| expr_443 | ExprNode | None (ram, 0x803c58, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | load | 0x803c44 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x803c44 | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x803c44 | 224 |
| expr_449 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x803c44 | 225 |
| expr_451 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x803c48 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | call | 0x803c4c | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x803c4c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x220, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x803c4c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x220, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x803c4c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x220, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x803c4c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x220, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x803c4c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x220, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x803c54 | 233 |
| expr_467 | ExprNode | None (ram, 0x803c5c, 1) | — | — |
| stmt_468 | StmtNode | load | 0x803c58 | 234 |
| expr_469 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x803c58 | 235 |
| expr_471 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x803a2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x803a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 2 | 0x803a54 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x803a6c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 4 | 0x803a6c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x30, 4) | inferred |
| 5 | 0x803a6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x30, 4) | inferred |
| 6 | 0x803a6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x30, 4) | inferred |
| 7 | 0x803a6c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x30, 4) | inferred |
| 8 | 0x803a6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x30, 4) | inferred |
| 9 | 0x803a70 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 10 | 0x803a70 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x803a70 | (unique, 0x100001de, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x803a70 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x803a70 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 14 | 0x803a70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 15 | 0x803a74 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x803a74 | (unique, 0x10000173, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000173, 12) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 17 | 0x803a74 | (unique, 0x1000017f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000017f, 12) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 18 | 0x803a74 | (unique, 0x1000018b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000018b, 12) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 19 | 0x803a74 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x803a74 | (unique, 0x10000206, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x803a74 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x803a74 | (unique, 0x10000216, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x803a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 24 | 0x803a7c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x803a7c | if ((unique, 0x31600, 1)) goto (ram, 0x803a98, 1) |  | (ram, 0x803a98, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x803a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x803a80 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x803a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x18, 8) | inferred |
| 29 | 0x803a84 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x803a84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x803a88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x803a8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x803a90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x803a90 | (unique, 0x1000046e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046e, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x803a90 | (unique, 0x10000476, 8) = copy((unique, 0x100004cb, 8)) | (unique, 0x10000476, 8) | (unique, 0x100004cb, 8) | inferred |
| 36 | 0x803a90 | (unique, 0x100004cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x803a9c | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 38 | 0x803a9c | if ((unique, 0x31600, 1)) goto (ram, 0x803c3c, 1) |  | (ram, 0x803c3c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x803a9c | (unique, 0x10000466, 8) = copy((unique, 0x1000049e, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000049e, 8) | inferred |
| 40 | 0x803a9c | (unique, 0x1000049e, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000049e, 8) | (register, 0x4020, 8) | inferred |
| 41 | 0x803aa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 42 | 0x803aa0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x803aa0 | (register, 0x4040, 8) = phi((unique, 0x10000466, 8), (unique, 0x1000046e, 8), (unique, 0x10000476, 8)) | (register, 0x4040, 8) | (unique, 0x10000466, 8), (unique, 0x1000046e, 8), (unique, 0x100004... | inferred |
| 44 | 0x803aa0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x803aa0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x803aa0 | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 47 | 0x803aa0 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x803aa0 | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 49 | 0x803aa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | inferred |
| 50 | 0x803aac | (ram, 0x329970, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5140, 4), (register, 0x5120, 4)) |  | (ram, 0x329970, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 51 | 0x803ab0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 52 | 0x803ab0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x803ab0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x803ab4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x803ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 56 | 0x803ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x803acc, 1) |  | (ram, 0x803acc, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x803abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x803abc | (unique, 0x1000025e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 59 | 0x803abc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 60 | 0x803ac4 | (unique, 0x10000406, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 61 | 0x803ac4 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 62 | 0x803ac4 | (unique, 0x10000416, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 63 | 0x803ac4 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x4, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x4, 8) | inferred |
| 64 | 0x803ac4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x803ac4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000040e, 8) | exact |
| 66 | 0x803ac4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 67 | 0x803ac8 | branch((ram, 0x803b14, 1)) |  | (ram, 0x803b14, 1) | inferred |
| 68 | 0x803acc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x803acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 70 | 0x803ad0 | (unique, 0x24300, 1) = int_and((unique, 0x100004d3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004d3, 1), (const, 0x7, 1) | inferred |
| 71 | 0x803ad0 | (unique, 0x100004d3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004d3, 1) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x803ad4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 73 | 0x803ad8 | if ((register, 0x108, 1)) goto (ram, 0x803af4, 1) |  | (ram, 0x803af4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x803adc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x803aec | (ram, 0x31c100, 8)((unique, 0x100004dc, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x100004dc, 8), (unique, 0x23700, 8), ... | inferred |
| 76 | 0x803aec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4) | inferred |
| 77 | 0x803aec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4) | inferred |
| 78 | 0x803aec | (unique, 0x100004dc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100004dc, 8) | (register, 0x4018, 8) | inferred |
| 79 | 0x803af0 | branch((ram, 0x803b18, 1)) |  | (ram, 0x803b18, 1) | inferred |
| 80 | 0x803af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x803af4 | (unique, 0x10000286, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 82 | 0x803af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x18, 8) | inferred |
| 83 | 0x803af8 | (unique, 0x10000296, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 84 | 0x803af8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 85 | 0x803afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x803b00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x803b04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x803b04 | (unique, 0x3b500, 8) = phi((unique, 0x10000456, 8), (unique, 0x1000045e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | inferred |
| 89 | 0x803b04 | (unique, 0x10000456, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000456, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x803b04 | (unique, 0x1000045e, 8) = copy((unique, 0x100004d4, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100004d4, 8) | inferred |
| 91 | 0x803b04 | (unique, 0x100004d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d4, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x803b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x803b08 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x803b08 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 95 | 0x803b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x803b10 | (unique, 0x10000426, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x803b10 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 98 | 0x803b10 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 99 | 0x803b10 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x803b10 | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 101 | 0x803b10 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x4, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x4, 8) | inferred |
| 102 | 0x803b10 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x803b10 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 104 | 0x803b10 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 105 | 0x803b18 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 106 | 0x803b18 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 107 | 0x803b18 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 108 | 0x803b18 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4), (unique, 0x48... | inferred |
| 109 | 0x803b20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 110 | 0x803b24 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5140, 4) | inferred |
| 111 | 0x803b28 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5120, 4) | inferred |
| 112 | 0x803b2c | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5100, 4) | inferred |
| 113 | 0x803b38 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x803b38 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xba, 4) | inferred |
| 115 | 0x803b38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xba, 4) | inferred |
| 116 | 0x803b38 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 117 | 0x803b38 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xba, 4) | inferred |
| 118 | 0x803b38 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xba, 4) | inferred |
| 119 | 0x803b3c | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 120 | 0x803b3c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 121 | 0x803b40 | (unique, 0x1000047e, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000047e, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 122 | 0x803b40 | (unique, 0x10000486, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000486, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 123 | 0x803b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 124 | 0x803b44 | (register, 0x5080, 4) = phi((unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x1000047e, 4), (unique, 0x10000482, 4), (register, 0x5080... | inferred |
| 125 | 0x803b44 | (register, 0x5060, 4) = phi((unique, 0x10000486, 4), (unique, 0x1000048a, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000486, 4), (unique, 0x1000048a, 4), (register, 0x5060... | inferred |
| 126 | 0x803b44 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 127 | 0x803b44 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (re... | inferred |
| 128 | 0x803b44 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4), (stack, 0xff... | inferred |
| 129 | 0x803b44 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5040, 4), (stack, 0xff... | inferred |
| 130 | 0x803b44 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (stack, 0xff... | inferred |
| 131 | 0x803b44 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x803b58 | (ram, 0x32a560, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x100004e4, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x32a560, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (u... | inferred |
| 133 | 0x803b58 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 134 | 0x803b58 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x803b58 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | inferred |
| 136 | 0x803b58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | inferred |
| 137 | 0x803b58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 138 | 0x803b58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdb, 4) | inferred |
| 139 | 0x803b58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | inferred |
| 140 | 0x803b58 | (register, 0x50a0, 4) = copy((stack, 0xffffffffffffff88, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 141 | 0x803b58 | (register, 0x5080, 4) = copy((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 142 | 0x803b58 | (register, 0x5060, 4) = copy((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 143 | 0x803b58 | (unique, 0x100004e4, 12) = cast((unique, 0x10000173, 12)) | (unique, 0x100004e4, 12) | (unique, 0x10000173, 12) | inferred |
| 144 | 0x803b60 | (unique, 0x10000197, 8) = piece((unique, 0x1000019b, 4), (unique, 0x10000197, 4)) | (unique, 0x10000197, 8) | (unique, 0x1000019b, 4), (unique, 0x10000197, 4) | inferred |
| 145 | 0x803b60 | (unique, 0x10000197, 12) = piece((unique, 0x1000019f, 4), (unique, 0x10000197, 8)) | (unique, 0x10000197, 12) | (unique, 0x1000019f, 4), (unique, 0x10000197, 8) | inferred |
| 146 | 0x803b60 | (unique, 0x1000019f, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x1000019f, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 147 | 0x803b60 | (unique, 0x1000019b, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000019b, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 148 | 0x803b60 | (unique, 0x10000197, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000197, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 149 | 0x803b74 | (ram, 0x806d5c, 8)((register, 0x4000, 8), (unique, 0x100004f0, 12), (unique, 0x10000197, 12)) |  | (ram, 0x806d5c, 8), (register, 0x4000, 8), (unique, 0x100004f0, 12)... | inferred |
| 150 | 0x803b74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xf9, 4) | inferred |
| 151 | 0x803b74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | inferred |
| 152 | 0x803b74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf9, 4) | inferred |
| 153 | 0x803b74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf9, 4) | inferred |
| 154 | 0x803b74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf9, 4) | inferred |
| 155 | 0x803b74 | (unique, 0x100004f0, 12) = cast((unique, 0x1000017f, 12)) | (unique, 0x100004f0, 12) | (unique, 0x1000017f, 12) | inferred |
| 156 | 0x803b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 157 | 0x803b78 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x803b7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 159 | 0x803b80 | if ((register, 0x108, 1)) goto (ram, 0x803c04, 1) |  | (ram, 0x803c04, 1), (register, 0x108, 1) | inferred |
| 160 | 0x803b84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 161 | 0x803b84 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10a, 4) | inferred |
| 162 | 0x803b84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10a, 4) | inferred |
| 163 | 0x803b84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10a, 4) | inferred |
| 164 | 0x803b84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10a, 4) | inferred |
| 165 | 0x803b84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10a, 4) | inferred |
| 166 | 0x803b88 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 167 | 0x803b8c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 168 | 0x803b90 | if ((register, 0x108, 1)) goto (ram, 0x803c04, 1) |  | (ram, 0x803c04, 1), (register, 0x108, 1) | inferred |
| 169 | 0x803b94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 170 | 0x803b94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11a, 4) | inferred |
| 171 | 0x803b94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | inferred |
| 172 | 0x803b94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11a, 4) | inferred |
| 173 | 0x803b94 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11a, 4) | inferred |
| 174 | 0x803b94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11a, 4) | inferred |
| 175 | 0x803ba0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 176 | 0x803bac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 177 | 0x803bb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 178 | 0x803bb0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40600000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40600000, 4) | inferred |
| 179 | 0x803bc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 180 | 0x803bc4 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x803bc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 182 | 0x803bc8 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x803bcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 184 | 0x803bcc | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x803bd4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 186 | 0x803bd8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 187 | 0x803bdc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 188 | 0x803bf0 | (register, 0x4000, 1) = (ram, 0x32d2c0, 8)((VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x40133333, 4)) | (register, 0x4000, 1) | (ram, 0x32d2c0, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0... | inferred |
| 189 | 0x803bf0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 190 | 0x803bf0 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x803bf0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x177, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x177, 4) | inferred |
| 192 | 0x803bf0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x177, 4) | inferred |
| 193 | 0x803bf0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x177, 4) | inferred |
| 194 | 0x803bf0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x177, 4) | inferred |
| 195 | 0x803bf0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x177, 4) | inferred |
| 196 | 0x803bf4 | if ((register, 0x4000, 1)) goto (ram, 0x803c04, 1) |  | (ram, 0x803c04, 1), (register, 0x4000, 1) | inferred |
| 197 | 0x803c00 | (ram, 0x324570, 8)((const, 0xd8, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xd8, 2), (const, 0x3f800000, 4) | inferred |
| 198 | 0x803c00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x184, 4) | inferred |
| 199 | 0x803c00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x184, 4) | inferred |
| 200 | 0x803c00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x184, 4) | inferred |
| 201 | 0x803c00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x184, 4) | inferred |
| 202 | 0x803c00 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x184, 4) | inferred |
| 203 | 0x803c04 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 204 | 0x803c04 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 205 | 0x803c04 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 206 | 0x803c04 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 207 | 0x803c04 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 208 | 0x803c10 | (ram, 0x31ed10, 8)((const, 0x1, 4), (const, 0x0, 8), (unique, 0x100004fc, 8)) |  | (ram, 0x31ed10, 8), (const, 0x1, 4), (const, 0x0, 8), (unique, 0x10... | inferred |
| 209 | 0x803c10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x189, 4) | inferred |
| 210 | 0x803c10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x189, 4) | inferred |
| 211 | 0x803c10 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x189, 4) | inferred |
| 212 | 0x803c10 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x189, 4) | inferred |
| 213 | 0x803c10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x189, 4) | inferred |
| 214 | 0x803c10 | (unique, 0x100004fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004fc, 8) | (register, 0x4008, 8) | inferred |
| 215 | 0x803c38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 216 | 0x803c38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 217 | 0x803c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x803c3c | (unique, 0x100002de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x803c3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8), (const, 0x18, 8) | inferred |
| 220 | 0x803c40 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x803c40 | if ((unique, 0x31600, 1)) goto (ram, 0x803c58, 1) |  | (ram, 0x803c58, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x803c44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x803c44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x803c44 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 225 | 0x803c44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 226 | 0x803c48 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 227 | 0x803c4c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x803c4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x220, 4) | inferred |
| 229 | 0x803c4c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x220, 4) | inferred |
| 230 | 0x803c4c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x220, 4) | inferred |
| 231 | 0x803c4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x220, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x220, 4) | inferred |
| 232 | 0x803c4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x220, 4) | inferred |
| 233 | 0x803c54 | branch((ram, 0x803c5c, 1)) |  | (ram, 0x803c5c, 1) | inferred |
| 234 | 0x803c58 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x803c58 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 236 | 0x803c58 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 237 | 0x803c58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8), (const, 0xc, 8) | inferred |
| 238 | 0x803c5c | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 239 | 0x803c5c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 240 | 0x803c5c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 241 | 0x803c5c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 242 | 0x803c5c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 243 | 0x803c5c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 244 | 0x803c60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 245 | 0x803c60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x227, 4) | inferred |
| 246 | 0x803c60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x227, 4) | inferred |
| 247 | 0x803c60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | inferred |
| 248 | 0x803c60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x227, 4) | inferred |
| 249 | 0x803c60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x227, 4) | inferred |
| 250 | 0x803c64 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100004a6, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100004a6, 8) | inferred |
| 251 | 0x803c64 | (unique, 0x100004a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004a6, 8) | (register, 0x4008, 8) | inferred |
| 252 | 0x803c68 | if ((register, 0x108, 1)) goto (ram, 0x803ce8, 1) |  | (ram, 0x803ce8, 1), (register, 0x108, 1) | inferred |
| 253 | 0x803c78 | (register, 0x4000, 1) = (ram, 0x32e860, 8)((unique, 0x100001c6, 8)) | (register, 0x4000, 1) | (ram, 0x32e860, 8), (unique, 0x100001c6, 8) | inferred |
| 254 | 0x803c78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x23e, 4) | inferred |
| 255 | 0x803c78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x23e, 4) | inferred |
| 256 | 0x803c78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23e, 4) | inferred |
| 257 | 0x803c78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x23e, 4) | inferred |
| 258 | 0x803c78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23e, 4) | inferred |
| 259 | 0x803c78 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 260 | 0x803c78 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x178, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x178, 8) | inferred |
| 261 | 0x803c7c | if ((register, 0x4000, 1)) goto (ram, 0x803ce8, 1) |  | (ram, 0x803ce8, 1), (register, 0x4000, 1) | inferred |
| 262 | 0x803c84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x803c84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 264 | 0x803c90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 265 | 0x803ca0 | (ram, 0x330000, 8)((unique, 0x100001b6, 8), (register, 0x5000, 4), (unique, 0x100004b7, 12), (register, 0x8, 8), (unique, 0x100004c3, 8)) |  | (ram, 0x330000, 8), (unique, 0x100001b6, 8), (register, 0x5000, 4),... | inferred |
| 266 | 0x803ca0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x25f, 4) | inferred |
| 267 | 0x803ca0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x25f, 4) | inferred |
| 268 | 0x803ca0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25f, 4) | inferred |
| 269 | 0x803ca0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x25f, 4) | inferred |
| 270 | 0x803ca0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25f, 4) | inferred |
| 271 | 0x803ca0 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 272 | 0x803ca0 | (unique, 0x100004b7, 12) = cast((unique, 0x1000018b, 12)) | (unique, 0x100004b7, 12) | (unique, 0x1000018b, 12) | inferred |
| 273 | 0x803ca0 | (unique, 0x100004c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c3, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x803cac | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 275 | 0x803cac | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 276 | 0x803cb8 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 277 | 0x803cc0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x803cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 279 | 0x803cc4 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 280 | 0x803cc8 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 281 | 0x803ccc | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 282 | 0x803cd0 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x803cd4 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x803cd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 285 | 0x803ce4 | branch((ram, 0x803b44, 1)) |  | (ram, 0x803b44, 1) | inferred |
| 286 | 0x803ce4 | (unique, 0x10000482, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000482, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 287 | 0x803ce4 | (unique, 0x1000048a, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x1000048a, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 288 | 0x803d00 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x43340000, 4) | inferred |
| 289 | 0x803d04 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 290 | 0x803d08 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa0c, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3c8efa0c, 4) | inferred |
| 291 | 0x803d10 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 292 | 0x803d14 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x803d20 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 294 | 0x803d20 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000049a, 4), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000049a, 4), (const, 0x2ef, 4) | inferred |
| 295 | 0x803d20 | (unique, 0x1000049a, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000049a, 4) | (register, 0x5180, 4) | inferred |
| 296 | 0x803d28 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 297 | 0x803d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x803d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 299 | 0x803d34 | (unique, 0x24300, 1) = int_and((unique, 0x100004ae, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004ae, 1), (const, 0x7, 1) | inferred |
| 300 | 0x803d34 | (unique, 0x100004ae, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ae, 1) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x803d38 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 302 | 0x803d3c | if ((register, 0x108, 1)) goto (ram, 0x803d68, 1) |  | (ram, 0x803d68, 1), (register, 0x108, 1) | inferred |
| 303 | 0x803d3c | (unique, 0x1000048e, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000048e, 4) | (register, 0x5180, 4) | inferred |
| 304 | 0x803d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 305 | 0x803d40 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 306 | 0x803d40 | (unique, 0x1000033e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 307 | 0x803d40 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 308 | 0x803d44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x803d44 | if ((unique, 0x31600, 1)) goto (ram, 0x803d68, 1) |  | (ram, 0x803d68, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x803d44 | (unique, 0x10000492, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000492, 4) | (register, 0x5180, 4) | inferred |
| 311 | 0x803d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 312 | 0x803d48 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 313 | 0x803d48 | (unique, 0x100004af, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004af, 8) | (unique, 0xc000, 8) | inferred |
| 314 | 0x803d4c | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 315 | 0x803d4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x317, 4) | inferred |
| 316 | 0x803d4c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x317, 4) | inferred |
| 317 | 0x803d4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x317, 4) | inferred |
| 318 | 0x803d50 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 319 | 0x803d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 320 | 0x803d5c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 321 | 0x803d5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x327, 4) | inferred |
| 322 | 0x803d5c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x327, 4) | inferred |
| 323 | 0x803d5c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x327, 4) | inferred |
| 324 | 0x803d64 | (unique, 0x10000496, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000496, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 325 | 0x803d68 | (register, 0x5060, 4) = float_add((register, 0x5140, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5180, 4) | inferred |
| 326 | 0x803d68 | (register, 0x5180, 4) = phi((unique, 0x1000048e, 4), (unique, 0x10000492, 4), (unique, 0x10000496, 4)) | (register, 0x5180, 4) | (unique, 0x1000048e, 4), (unique, 0x10000492, 4), (unique, 0x100004... | inferred |
| 327 | 0x803d68 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 328 | 0x803d68 | (stack, 0xffffffffffffff94, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 329 | 0x803d68 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 330 | 0x803d6c | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 331 | 0x803d70 | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 332 | 0x803d74 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 333 | 0x803d74 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4) | inferred |
| 334 | 0x803d74 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4) | inferred |
| 335 | 0x803d7c | branch((ram, 0x803b44, 1)) |  | (ram, 0x803b44, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x803a2c\n0x803a7c"]
    BB1["Block 1\n0x803a98\n0x803a9c"]
    BB2["Block 2\n0x803c3c\n0x803c40"]
    BB3["Block 3\n0x803c58\n0x803c58"]
    BB4["Block 4\n0x803c44\n0x803c54"]
    BB5["Block 5\n0x803c5c\n0x803c68"]
    BB6["Block 6\n0x803c6c\n0x803c7c"]
    BB7["Block 7\n0x803ce8\n0x803d3c"]
    BB8["Block 8\n0x803d40\n0x803d44"]
    BB9["Block 9\n0x803d48\n0x803d64"]
    BB10["Block 10\n0x803d68\n0x803d7c"]
    BB11["Block 11\n0x803c80\n0x803ce4"]
    BB12["Block 12\n0x803a80\n0x803a90"]
    BB13["Block 13\n0x803a90\n0x803a90"]
    BB14["Block 14\n0x803aa0\n0x803ab8"]
    BB15["Block 15\n0x803acc\n0x803ad8"]
    BB16["Block 16\n0x803af4\n0x803b04"]
    BB17["Block 17\n0x803b04\n0x803b04"]
    BB18["Block 18\n0x803b04\n0x803b10"]
    BB19["Block 19\n0x803adc\n0x803af0"]
    BB20["Block 20\n0x803abc\n0x803ac8"]
    BB21["Block 21\n0x803b18\n0x803b40"]
    BB22["Block 22\n0x803b44\n0x803b80"]
    BB23["Block 23\n0x803b84\n0x803b90"]
    BB24["Block 24\n0x803b94\n0x803bf4"]
    BB25["Block 25\n0x803bf8\n0x803c00"]
    BB26["Block 26\n0x803c04\n0x803c38"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803a2c | 0x803a7c | 0 | 2 |
| 1 | 0x803a98 | 0x803a9c | 1 | 2 |
| 2 | 0x803c3c | 0x803c40 | 1 | 2 |
| 3 | 0x803c58 | 0x803c58 | 1 | 1 |
| 4 | 0x803c44 | 0x803c54 | 1 | 1 |
| 5 | 0x803c5c | 0x803c68 | 2 | 2 |
| 6 | 0x803c6c | 0x803c7c | 1 | 2 |
| 7 | 0x803ce8 | 0x803d3c | 2 | 2 |
| 8 | 0x803d40 | 0x803d44 | 1 | 2 |
| 9 | 0x803d48 | 0x803d64 | 1 | 1 |
| 10 | 0x803d68 | 0x803d7c | 3 | 1 |
| 11 | 0x803c80 | 0x803ce4 | 1 | 1 |
| 12 | 0x803a80 | 0x803a90 | 1 | 2 |
| 13 | 0x803a90 | 0x803a90 | 1 | 1 |
| 14 | 0x803aa0 | 0x803ab8 | 3 | 2 |
| 15 | 0x803acc | 0x803ad8 | 1 | 2 |
| 16 | 0x803af4 | 0x803b04 | 1 | 2 |
| 17 | 0x803b04 | 0x803b04 | 1 | 1 |
| 18 | 0x803b04 | 0x803b10 | 2 | 1 |
| 19 | 0x803adc | 0x803af0 | 1 | 1 |
| 20 | 0x803abc | 0x803ac8 | 1 | 1 |
| 21 | 0x803b18 | 0x803b40 | 3 | 1 |
| 22 | 0x803b44 | 0x803b80 | 3 | 2 |
| 23 | 0x803b84 | 0x803b90 | 1 | 2 |
| 24 | 0x803b94 | 0x803bf4 | 1 | 2 |
| 25 | 0x803bf8 | 0x803c00 | 1 | 1 |
| 26 | 0x803c04 | 0x803c38 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x803a2c\n0x803a7f"]
    BB1["Block 1\n0x803a80\n0x803a97"]
    BB2["Block 2\n0x803a98\n0x803a9f"]
    BB3["Block 3\n0x803aa0\n0x803abb"]
    BB4["Block 4\n0x803abc\n0x803acb"]
    BB5["Block 5\n0x803acc\n0x803adb"]
    BB6["Block 6\n0x803adc\n0x803af3"]
    BB7["Block 7\n0x803af4\n0x803b13"]
    BB8["Block 8\n0x803b14\n0x803b17"]
    BB9["Block 9\n0x803b18\n0x803b43"]
    BB10["Block 10\n0x803b44\n0x803b83"]
    BB11["Block 11\n0x803b84\n0x803b93"]
    BB12["Block 12\n0x803b94\n0x803bf7"]
    BB13["Block 13\n0x803bf8\n0x803c03"]
    BB14["Block 14\n0x803c04\n0x803c3b"]
    BB15["Block 15\n0x803c3c\n0x803c43"]
    BB16["Block 16\n0x803c44\n0x803c57"]
    BB17["Block 17\n0x803c58\n0x803c5b"]
    BB18["Block 18\n0x803c5c\n0x803c6b"]
    BB19["Block 19\n0x803c6c\n0x803c7f"]
    BB20["Block 20\n0x803c80\n0x803ce7"]
    BB21["Block 21\n0x803ce8\n0x803d3f"]
    BB22["Block 22\n0x803d40\n0x803d47"]
    BB23["Block 23\n0x803d48\n0x803d67"]
    BB24["Block 24\n0x803d68\n0x803d7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB10
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x803a2c | 0x803a7f | 21 |
| 1 | 0x803a80 | 0x803a97 | 6 |
| 2 | 0x803a98 | 0x803a9f | 2 |
| 3 | 0x803aa0 | 0x803abb | 7 |
| 4 | 0x803abc | 0x803acb | 4 |
| 5 | 0x803acc | 0x803adb | 4 |
| 6 | 0x803adc | 0x803af3 | 6 |
| 7 | 0x803af4 | 0x803b13 | 8 |
| 8 | 0x803b14 | 0x803b17 | 1 |
| 9 | 0x803b18 | 0x803b43 | 11 |
| 10 | 0x803b44 | 0x803b83 | 16 |
| 11 | 0x803b84 | 0x803b93 | 4 |
| 12 | 0x803b94 | 0x803bf7 | 25 |
| 13 | 0x803bf8 | 0x803c03 | 3 |
| 14 | 0x803c04 | 0x803c3b | 14 |
| 15 | 0x803c3c | 0x803c43 | 2 |
| 16 | 0x803c44 | 0x803c57 | 5 |
| 17 | 0x803c58 | 0x803c5b | 1 |
| 18 | 0x803c5c | 0x803c6b | 4 |
| 19 | 0x803c6c | 0x803c7f | 5 |
| 20 | 0x803c80 | 0x803ce7 | 26 |
| 21 | 0x803ce8 | 0x803d3f | 22 |
| 22 | 0x803d40 | 0x803d47 | 2 |
| 23 | 0x803d48 | 0x803d67 | 8 |
| 24 | 0x803d68 | 0x803d7f | 6 |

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
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 0 | 12 |
| 12 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 19 |
| 14 | 20 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pPosn | CVector * |
| parameter | pEntity | CEntity * |
| parameter | pTargetPosn | CVector * |
| parameter | pTargetEnt | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x329970, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32a560, 8) |
| call_arg | callee: (ram, 0x806d5c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d2c0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e860, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FireAreaEffect["FireAreaEffect"]
    Fire_caller["Fire"]
    Fire_caller --> FireAreaEffect
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireAreaEffect -->|"call"| GetWeaponInfo_callee
    GetAngleBetweenPoints_callee["GetAngleBetweenPoints"]
    FireAreaEffect -->|"call"| GetAngleBetweenPoints_callee
    GetBonePosition_callee["GetBonePosition"]
    FireAreaEffect -->|"call"| GetBonePosition_callee
    Normalise_callee["Normalise"]
    FireAreaEffect -->|"call"| Normalise_callee
    AddShot_callee["AddShot"]
    FireAreaEffect -->|"call"| AddShot_callee
    DoWeaponEffect_callee["DoWeaponEffect"]
    FireAreaEffect -->|"call"| DoWeaponEffect_callee
    rand_callee["rand"]
    FireAreaEffect -->|"call"| rand_callee
    rand_callee["rand"]
    FireAreaEffect -->|"call"| rand_callee
    TryToStartFireAtCoors_callee["TryToStartFireAtCoors"]
    FireAreaEffect -->|"call"| TryToStartFireAtCoors_callee
    IncrementStat_callee["IncrementStat"]
    FireAreaEffect -->|"call"| IncrementStat_callee
    ReportCrime_callee["ReportCrime"]
    FireAreaEffect -->|"call"| ReportCrime_callee
    atan2f_callee["atan2f"]
    FireAreaEffect -->|"call"| atan2f_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireAreaEffect -->|"call"| FindPlayerPed_callee
    Using3rdPersonMouseCam_callee["Using3rdPersonMouseCam"]
    FireAreaEffect -->|"call"| Using3rdPersonMouseCam_callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    FireAreaEffect -->|"call"| Find3rdPersonCamTargetVector_callee
    sinf_callee["sinf"]
    FireAreaEffect -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FireAreaEffect -->|"call"| cosf_callee
    tanf_callee["tanf"]
    FireAreaEffect -->|"call"| tanf_callee
    Normalise_callee["Normalise"]
    FireAreaEffect -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x803a6c` | No | Yes | GetWeaponInfo |
| `GetAngleBetweenPoints` | `CGeneral` | `0x329970` | `0x803aac` | No | Yes | GetAngleBetweenPoints |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x803aec` | No | Yes | GetBonePosition |
| `Normalise` | `CVector` | `0x32b8a0` | `0x803b38` | No | Yes | Normalise |
| `AddShot` | `CShotInfo` | `0x32a560` | `0x803b58` | No | Yes | AddShot |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` | `0x803b74` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x803b84` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x803b94` | No | Yes | rand |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x32d2c0` | `0x803bf0` | No | Yes | TryToStartFireAtCoors |
| `IncrementStat` | `CStats` | `0x324570` | `0x803c00` | No | Yes | IncrementStat |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x803c10` | No | Yes | ReportCrime |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x803c4c` | No | Yes | atan2f |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x803c60` | No | Yes | FindPlayerPed |
| `Using3rdPersonMouseCam` | `CCam` | `0x32e860` | `0x803c78` | No | Yes | Using3rdPersonMouseCam |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x803ca0` | No | Yes | Find3rdPersonCamTargetVector |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x803d10` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x803d20` | No | Yes | cosf |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x803d4c` | No | Yes | tanf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x803d5c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887af8` | — | — | INDIRECTION | No | Yes |
| `0x9100c0` | — | — | DATA | No | Yes |
| `0x800f88` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

