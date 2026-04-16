# Function: `FireSniper`

> **Qualified Name:** `CWeapon::FireSniper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802b20` |
| **Signature** | `bool FireSniper(CWeapon * this, CPed * pEntity, CEntity * pTargetEnt, CVector * pTargetPosn)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x802b20` .. `0x802e53` |

## Function Metadata

**Comment:**

Weapon.cpp:2359
DWARF DIE: 132761a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireSniper(CWeapon * this, CPed * pEntity, CEntity * pTargetEnt, CVector * pTargetPosn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x802b20
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireSniper(CWeapon * this, CPed * pEntity, CEntity * pTargetEnt, CVector * pTargetPosn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AddBullet @ 0x31a160 | CBulletInfo
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake_Distance @ 0x32d880 | CPad
 * CALLEE: CamShakeNoPos @ 0x3290c0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: CEventGunShot @ 0x325cc0 | CEventGunShot
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CEventGunShotWhizzedBy @ 0x327390 | CEventGunShotWhizzedBy
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ~CEventGunShot @ 0x3311e0 | CEventGunShot
 * CALLEE: ~CEventGunShot @ 0x328470 | CEventGunShot
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CWeapon * | CWeapon
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:2359
   DWARF DIE: 132761a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireSniper(CWeapon * this, CPed * pEntity, CEntity * pTargetEnt,
   CVector * pTargetPosn) */

bool __thiscall
CWeapon::FireSniper(CWeapon *this,CPed *pEntity,CEntity *pTargetEnt,CVector *pTargetPosn)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  CVector vecInitialPosition;
  CVector ShotOrigin;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  CPlayerPed *pCVar7;
  CPad *this_00;
  CEventGroup *pCVar8;
  CPed *pCommitedby;
  CMatrix *pCVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined4 uVar12;
  float X;
  float Y;
  CVector vecInitialVelocity;
  CVector ShotTarget;
  CVector local_100;
  CEventGunShot CStack_f0;
  CEventGunShot CStack_b0;
  CVector local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: bool bFiredByPlayer@[???]
                       Unresolved local var: CVector vecShotVelocity@[???]
                       Unresolved local var: CEventGunShot eventGunShot@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CEventGunShotWhizzedBy eventGunShotWhizzedBy@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  pCVar7 = FindPlayerPed(-1);
  if (pCVar7 == (CPlayerPed *)pEntity) {
    uVar3 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
    if (0x34 < uVar3) {
      return false;
    }
    if ((1L << ((ulong)uVar3 & 0x3f) & 0x18458400000180U) == 0) {
      return false;
    }
  }
  CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar11 = (ulong)TheCamera.ActiveCam;
  local_70.super_RwV3d.z = TheCamera.Cams[uVar11].Source.super_RwV3d.z;
  uVar10 = TheCamera.Cams[uVar11].Source.super_RwV3d.x;
  uVar12 = TheCamera.Cams[uVar11].Source.super_RwV3d.y;
  local_60.z = TheCamera.Cams[uVar11].Front.super_RwV3d.z;
  local_60.x = TheCamera.Cams[uVar11].Front.super_RwV3d.x;
  local_60.y = TheCamera.Cams[uVar11].Front.super_RwV3d.y;
  if (0.997 < TheCamera.Cams[uVar11].Front.super_RwV3d.y * -0.9894 +
              TheCamera.Cams[uVar11].Front.super_RwV3d.x * 0.0 +
              TheCamera.Cams[uVar11].Front.super_RwV3d.z * 0.145) {
    CCoronas::MoonSize = CCoronas::MoonSize + 1 & 7;
  }
  local_70.super_RwV3d.x = (RwReal)uVar10;
  local_70.super_RwV3d.y = (RwReal)uVar12;
  CVector::Normalise((CVector *)&local_60);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecInitialVelocity.super_RwV3d.x = local_60.x * 16.0;
  vecInitialVelocity.super_RwV3d.y = local_60.y * 16.0;
  vecInitialVelocity.super_RwV3d.z = local_60.z * 16.0;
  local_60.y = vecInitialVelocity.super_RwV3d.y;
  local_60.x = vecInitialVelocity.super_RwV3d.x;
  vecInitialPosition.super_RwV3d.y = local_70.super_RwV3d.y;
  vecInitialPosition.super_RwV3d.x = local_70.super_RwV3d.x;
  vecInitialPosition.super_RwV3d.z = local_70.super_RwV3d.z;
  local_60.z = vecInitialVelocity.super_RwV3d.z;
  CBulletInfo::AddBullet
            ((CEntity *)pEntity,this->m_eWeaponType,vecInitialPosition,vecInitialVelocity);
  if ((uint)pEntity->m_nPedType < 2) {
    this_00 = CPad::GetPad(pEntity->m_nPedType);
    pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    X = (pCVar2->m_translate).super_RwV3d.x;
    pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    Y = (pCVar2->m_translate).super_RwV3d.y;
    pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar7->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    CPad::StartShake_Distance(this_00,0xf0,0x80,X,Y,(pCVar2->m_translate).super_RwV3d.z);
    CamShakeNoPos(&TheCamera,0.2);
  }
  bVar1 = (byte)(pEntity->super_CPhysical).super_CEntity.m_info & 7;
  if (bVar1 == 2) {
    pCommitedby = (CPed *)pEntity->m_aPedFrames[1];
    if ((CPed *)pEntity->m_aPedFrames[1] == (CPed *)0x0) goto LAB_00802d4c;
  }
  else {
    pCommitedby = pEntity;
    if (bVar1 != 3) goto LAB_00802d4c;
  }
  CCrime::ReportCrime(CRIME_POSSESSION_GUN,(CEntity *)pEntity,pCommitedby);
LAB_00802d4c:
  RVar6 = local_70.super_RwV3d.z;
  RVar5 = local_70.super_RwV3d.y;
  RVar4 = local_70.super_RwV3d.x;
  ShotOrigin.super_RwV3d.y = local_70.super_RwV3d.y;
  ShotOrigin.super_RwV3d.x = local_70.super_RwV3d.x;
  ShotOrigin.super_RwV3d.z = local_70.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  ShotTarget.super_RwV3d.x = local_70.super_RwV3d.x + local_60.x * 40.0;
  ShotTarget.super_RwV3d.y = local_70.super_RwV3d.y + local_60.y * 40.0;
  ShotTarget.super_RwV3d.z = local_70.super_RwV3d.z + local_60.z * 40.0;
  CEventGunShot::CEventGunShot
            (&CStack_b0,(CEntity *)pEntity,ShotOrigin,ShotTarget,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED ||
             this->m_eWeaponType == WEAPONTYPE_TEARGAS);
  pCVar8 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(pCVar8,(CEvent *)&CStack_b0,false);
  CVector::Normalise((CVector *)&local_60);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_100.super_RwV3d.x = RVar4 + local_60.x * 40.0;
  local_100.super_RwV3d.y = RVar5 + local_60.y * 40.0;
  local_100.super_RwV3d.z = RVar6 + local_60.z * 40.0;
  CEventGunShotWhizzedBy::CEventGunShotWhizzedBy
            ((CEventGunShotWhizzedBy *)&CStack_f0,(CEntity *)pEntity,&local_70,&local_100,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED ||
             this->m_eWeaponType == WEAPONTYPE_TEARGAS);
  pCVar8 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(pCVar8,(CEvent *)&CStack_f0,false);
  CInterestingEvents::Add(&g_InterestingEvents,EGunshotFired,(CEntity *)pEntity);
  CEventGunShot::~CEventGunShot(&CStack_f0);
  CEventGunShot::~CEventGunShot(&CStack_b0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x802b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x802b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x802b48` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x802b48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x802b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000828, 8)` | Integer equality comparison (==) |
| 5 | `0x802b4c` | **CAST** | `(unique, 0x10000828, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x802b50` | **CBRANCH** | `` | `(ram, 0x802b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x802b64` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x802b70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x802b70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x802b70` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x802b70` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001de, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x802b70` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x802b70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x802b78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 15 | `0x802b78` | **CBRANCH** | `` | `(ram, 0x802e38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x802b80` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 17 | `0x802b80` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 18 | `0x802b90` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18458400000180, 8)` | Bitwise AND |
| 19 | `0x802b94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x802b94` | **CBRANCH** | `` | `(ram, 0x802e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x802b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 22 | `0x802b98` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x802ba0` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 24 | `0x802ba0` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x802ba0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x802bb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x802bcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x802bcc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x802bcc` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000020e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x802bcc` | **PTRADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x100003fe, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x802bcc` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x802bcc` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x802bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x802bd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 35 | `0x802bd0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x802bd0` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100001ee, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x802bd0` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000416, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x802bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x802bd0` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x802bd0` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x802bd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x802bd4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x802bd4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000021e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x802bd4` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x1000042e, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x802bd4` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x802bd4` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x802bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x802bdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbf7d4952, 4)` | Floating-point multiplication |
| 49 | `0x802be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 50 | `0x802be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x802bec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x802bec` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000023e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x802bec` | **PTRADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000446, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x802bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x802bf0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x802bf0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000024e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x802bf0` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000045e, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x802bf0` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100004fe, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x802bf0` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x802bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100004ee, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x100004ee, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x802bf4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x802bf4` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 68 | `0x802bf4` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000798, 8)` | Load value from memory address |
| 69 | `0x802bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x802bf8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x802bf8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000022e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x802bf8` | **PTRADD** | `(unique, 0x10000516, 8)` | `(unique, 0x10000476, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x802bf8` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x802bf8` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x802bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x802bfc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x802bfc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x100001fe, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x802bfc` | **PTRADD** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000048e, 8), (register, 0x4050, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x1000052e, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x1000052e, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x802bfc` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x802bfc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 86 | `0x802bfc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 87 | `0x802bfc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 88 | `0x802c00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e147ae1, 4)` | Floating-point multiplication |
| 89 | `0x802c00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x802c18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7f3b64, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 91 | `0x802c18` | **CBRANCH** | `` | `(ram, 0x802c34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x802c28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x98dff8, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x802c2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 94 | `0x802c34` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x802c34` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x802c38` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000838, 8)` | Direct function call |
| 97 | `0x802c38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000081c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x802c38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000820, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x802c38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x802c38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x802c38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x802c38` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x802c38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x802c38` | **COPY** | `(unique, 0x1000081c, 4)` | `(unique, 0x10000830, 4)` | Direct copy/assignment of a value |
| 105 | `0x802c38` | **COPY** | `(unique, 0x10000820, 4)` | `(unique, 0x10000834, 4)` | Direct copy/assignment of a value |
| 106 | `0x802c38` | **CAST** | `(unique, 0x10000830, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 107 | `0x802c38` | **CAST** | `(unique, 0x10000834, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 108 | `0x802c38` | **CAST** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x802c3c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x802c48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 111 | `0x802c4c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x802c50` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 113 | `0x802c54` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 114 | `0x802c58` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 115 | `0x802c58` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 116 | `0x802c58` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 117 | `0x802c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 118 | `0x802c64` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x802c68` | **PIECE** | `(unique, 0x10000197, 8)` | `(unique, 0x1000019b, 4), (unique, 0x10000197, 4)` | Concatenate two values into a larger one |
| 120 | `0x802c68` | **PIECE** | `(unique, 0x10000197, 12)` | `(unique, 0x1000019f, 4), (unique, 0x10000197, 8)` | Concatenate two values into a larger one |
| 121 | `0x802c68` | **COPY** | `(unique, 0x1000019f, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 122 | `0x802c68` | **COPY** | `(unique, 0x1000019b, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 123 | `0x802c68` | **COPY** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 124 | `0x802c6c` | **CALL** | `` | `(ram, 0x31a160, 8), (unique, 0x10000840, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 125 | `0x802c6c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 126 | `0x802c6c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 127 | `0x802c6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x802c6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x802c6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x802c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x802c6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000824, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x802c6c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x802c6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x802c6c` | **COPY** | `(unique, 0x10000824, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 135 | `0x802c6c` | **CAST** | `(unique, 0x10000840, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 136 | `0x802c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x802c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x802c78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000848, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 139 | `0x802c78` | **CBRANCH** | `` | `(ram, 0x802d10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x802c78` | **CAST** | `(unique, 0x10000848, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 141 | `0x802c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 142 | `0x802c7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x802c7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x802c7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x802c7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x802c7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x802c7c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x802c7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x802c88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 150 | `0x802c88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x802c88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x802c88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x802c88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x802c88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x802c88` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x802c88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x802c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x802c8c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x802c8c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x802c8c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x802c8c` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x802c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x802c90` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x802c90` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x802c90` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x802c90` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x802c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x802c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x802c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x802ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x802ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fc, 8), (unique, 0x10000804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x802ca0` | **COPY** | `(unique, 0x100007fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x802ca0` | **COPY** | `(unique, 0x10000804, 8)` | `(unique, 0x1000084c, 8)` | Direct copy/assignment of a value |
| 174 | `0x802ca0` | **CAST** | `(unique, 0x1000084c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x802ca4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000656, 8)` | Load value from memory address |
| 176 | `0x802ca4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x802ca4` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x802ca4` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x802ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 180 | `0x802ca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x802ca8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x802ca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x802ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x802ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x802ca8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x802ca8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x802cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x802cac` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x802cac` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x802cac` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x802cac` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x802cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x802cb0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x802cb0` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x802cb0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x802cb0` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x802cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000070e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x802cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x802cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x802cc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x802cc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ec, 8), (unique, 0x100007f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x802cc0` | **COPY** | `(unique, 0x100007ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 203 | `0x802cc0` | **COPY** | `(unique, 0x100007f4, 8)` | `(unique, 0x10000854, 8)` | Direct copy/assignment of a value |
| 204 | `0x802cc0` | **CAST** | `(unique, 0x10000854, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x802cc4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x802cc4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x802cc4` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x802cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x802cc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 210 | `0x802cc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x802cc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x802cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x802cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x802cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x802cc8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x802cc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x802ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x802ccc` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x802ccc` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x802ccc` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x802ccc` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x802ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x802cd0` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x802cd0` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x802cd0` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x802cd0` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x802cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000072e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x802cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x802ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x802ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x802ce4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007dc, 8), (unique, 0x100007e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x802ce4` | **COPY** | `(unique, 0x100007dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 233 | `0x802ce4` | **COPY** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000085c, 8)` | Direct copy/assignment of a value |
| 234 | `0x802ce4` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 235 | `0x802ce8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x802ce8` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x802ce8` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x802ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x802cf8` | **CALL** | `` | `(ram, 0x32d880, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const, ...` | Direct function call |
| 240 | `0x802cf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x802cf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x802cf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x802cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x802cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x802cf8` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x802cf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x802d0c` | **CALL** | `` | `(ram, 0x3290c0, 8), (unique, 0x100001d6, 8), (const, 0x3e4ccccd, 4)` | Direct function call |
| 248 | `0x802d0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x802d0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x802d0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x802d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x802d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x802d0c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x802d0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x802d0c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x802d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x802d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x802d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x802d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x802d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x802d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x802d10` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x802d10` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x802d10` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x802d10` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x802d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x802d14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000864, 1), (const, 0x7, 1)` | Bitwise AND |
| 268 | `0x802d14` | **CAST** | `(unique, 0x10000864, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 269 | `0x802d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 270 | `0x802d1c` | **CBRANCH** | `` | `(ram, 0x802d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x802d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 272 | `0x802d24` | **CBRANCH** | `` | `(ram, 0x802d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x802d24` | **COPY** | `(unique, 0x10000814, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 274 | `0x802d38` | **LOAD** | `(unique, 0x10000865, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x802d38` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x802d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x802d38` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000865, 8)` | Type cast without changing bit representation |
| 278 | `0x802d3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x802d3c` | **CBRANCH** | `` | `(ram, 0x802d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x802d3c` | **COPY** | `(unique, 0x1000080c, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 281 | `0x802d48` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x1, 4), (unique, 0x1000086d, 8), (regist...` | Direct function call |
| 282 | `0x802d48` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000080c, 8), (unique, 0x10000814, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x802d48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x802d48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x802d48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x802d48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x802d48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x802d48` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x802d48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x802d48` | **CAST** | `(unique, 0x1000086d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 291 | `0x802d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 292 | `0x802d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x802d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x802d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x802d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x802d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x802d4c` | **MULTIEQUAL** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x802d4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x802d4c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x802d4c` | **COPY** | `(unique, 0x100007d0, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 301 | `0x802d4c` | **COPY** | `(unique, 0x100007d4, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 302 | `0x802d4c` | **COPY** | `(unique, 0x100007d8, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 303 | `0x802d58` | **PIECE** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001af, 4), (unique, 0x100001ab, 4)` | Concatenate two values into a larger one |
| 304 | `0x802d58` | **PIECE** | `(unique, 0x100001ab, 12)` | `(unique, 0x100001b3, 4), (unique, 0x100001ab, 8)` | Concatenate two values into a larger one |
| 305 | `0x802d58` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 306 | `0x802d58` | **COPY** | `(unique, 0x100001af, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 307 | `0x802d58` | **COPY** | `(unique, 0x100001ab, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 308 | `0x802d5c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x802d5c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x802d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 311 | `0x802d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 312 | `0x802d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 313 | `0x802d78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x802d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 315 | `0x802d7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x802d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 317 | `0x802d80` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x802d84` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 319 | `0x802d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x802d9c` | **CALL** | `` | `(ram, 0x325cc0, 8), (unique, 0x23700, 8), (unique, 0x10000875, 8), (u...` | Direct function call |
| 321 | `0x802d9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 322 | `0x802d9c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 323 | `0x802d9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x802d9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x802d9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x802d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x802d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x802d9c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x802d9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x802d9c` | **CAST** | `(unique, 0x10000875, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 331 | `0x802da0` | **CALL** | `(unique, 0x1000087d, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 332 | `0x802da0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x802da0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x802da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x802da0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x802da0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x802da0` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x802da0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x802da0` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x802da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x802dac` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000885, 8), (...` | Direct function call |
| 342 | `0x802dac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x802dac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x802dac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x802dac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x802dac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x802dac` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x802dac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x802dac` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 350 | `0x802db0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x802db4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000088d, 8)` | Direct function call |
| 352 | `0x802db4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x802db4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x802db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x802db4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x802db4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x802db4` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x802db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x802db4` | **CAST** | `(unique, 0x1000088d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x802db8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x802db8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x802dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x802dc4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x802dc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 365 | `0x802dc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100007d0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x802dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 367 | `0x802dcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100007d4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x802dd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 369 | `0x802dd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100007d8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x802ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 371 | `0x802ddc` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x802de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 373 | `0x802df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 374 | `0x802df8` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 375 | `0x802dfc` | **CALL** | `` | `(ram, 0x327390, 8), (unique, 0x10000895, 8), (unique, 0x1000089d, 8),...` | Direct function call |
| 376 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x802dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x802dfc` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x802dfc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x802dfc` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 387 | `0x802dfc` | **CAST** | `(unique, 0x1000089d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 388 | `0x802e00` | **CALL** | `(unique, 0x100008a5, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 389 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x802e00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x802e00` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x802e00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x802e00` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x802e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x802e0c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100008ad, 8), (...` | Direct function call |
| 402 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x802e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x802e0c` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x802e0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x802e0c` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 413 | `0x802e20` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000025e, 8), (const, 0x16, 4), (uniqu...` | Direct function call |
| 414 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x802e20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x802e20` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x802e20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x802e20` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x802e20` | **CAST** | `(unique, 0x100008b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 426 | `0x802e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x802e28` | **CALL** | `` | `(ram, 0x3311e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 428 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x802e28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x802e28` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x802e28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x802e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x802e30` | **CALL** | `` | `(ram, 0x328470, 8), (unique, 0x23700, 8)` | Direct function call |
| 440 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x802e30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x802e30` | **INDIRECT** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x802e30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x802e38` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 451 | `0x802e38` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 452 | `0x802e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 453 | `0x802e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 454 | `0x802e50` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 455 | `0x802e50` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 456 | `0x802e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 457 | `0x802e50` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 458 | `0x802e50` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 459 | `0x802e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 460 | `0x802e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 461 | `0x802e50` | **COPY** | `(ram, 0x98dff8, 4)` | `(ram, 0x98dff8, 4)` | Direct copy/assignment of a value |
| 462 | `0x802e50` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 463 | `0x802e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar4 | (unique, 0x100007d0, 4) | ? | — | 618 | 3380 | 2762 |
| ShotOrigin | (unique, 0x100001ab, 12) | ? | — | 574 | 2742 | 2168 |
| local_60 | (register, 0x4040, 8) | ? | — | 2829 | 3369 | 540 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2817 | 2829 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2826 | 2830 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2830 | 2848 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2831 | 2832 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2832 | 2833 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2833 | 2834 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2834 | 2835 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2835 | 2836 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2836 | 2848 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2837 | 2850 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2837 | 2850 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2818 | 2850 | 32 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2838 | 2839 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2839 | 2840 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2840 | 2841 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2819 | 2842 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2842 | 2843 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2843 | 2844 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2844 | 2845 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2845 | 2846 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2846 | 2847 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2847 | 2847 | 0 |
| vecInitialPosition | (unique, 0x10000197, 12) | ? | — | 284 | 2740 | 2456 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 58 | 71 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 889 | 3195 | 2306 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 888 | 3201 | 2313 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 886 | 3208 | 2322 |
| pCVar2 | (unique, 0x100007dc, 8) | ? | — | 886 | 3383 | 2497 |
| pCVar2 | (unique, 0x100007e4, 8) | ? | — | 886 | 3384 | 2498 |
| pCVar2 | (unique, 0x100007ec, 8) | ? | — | 888 | 3385 | 2497 |
| pCVar2 | (unique, 0x100007f4, 8) | ? | — | 888 | 3386 | 2498 |
| pCVar2 | (unique, 0x100007fc, 8) | ? | — | 889 | 3387 | 2498 |
| pCVar2 | (unique, 0x10000804, 8) | ? | — | 889 | 3388 | 2499 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 456 | 3102 | 2646 |
| Y | (register, 0x5120, 4) | ? | — | 378 | 433 | 55 |
| X | (register, 0x5100, 4) | ? | — | 339 | 433 | 94 |
| ShotTarget | (VARIABLE, 0x0, 12) | ? | — | 574 | 809 | 235 |
| vecInitialVelocity | (VARIABLE, 0x0, 12) | ? | — | 284 | 803 | 519 |
| uVar12 | (register, 0x4054, 4) | ? | — | 3362 | 3396 | 34 |
| uVar11 | (register, 0x4050, 8) | ? | — | 103 | 3266 | 3163 |
| uVar10 | (register, 0x4050, 4) | ? | — | 3361 | 3395 | 34 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 308 | 3194 | 2886 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 347 | 3200 | 2853 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 386 | 3207 | 2821 |
| pCommitedby | (unique, 0x1000080c, 8) | ? | — | 1234 | 3389 | 2155 |
| pCommitedby | (unique, 0x10000814, 8) | ? | — | 1234 | 3390 | 2156 |
| pCommitedby | (register, 0x4010, 8) | ? | — | 479 | 1234 | 755 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 587 | 3407 | 2820 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 672 | 3412 | 2740 |
| this_00 | (register, 0x4000, 8) | ? | — | 302 | 433 | 131 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 34 | 39 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 306 | 3192 | 2886 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 345 | 3198 | 2853 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 384 | 3205 | 2821 |
| RVar6 | (unique, 0x100007d8, 4) | ? | — | 622 | 3382 | 2760 |
| RVar5 | (unique, 0x100007d4, 4) | ? | — | 620 | 3381 | 2761 |
| pEntity | (register, 0x4008, 8) | ? | — | 3189 | 3414 | 225 |
| pTargetPosn | (register, 0x4018, 8) | ? | — | — | — | — |
| pTargetEnt | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 3179 | 3220 | 41 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 159 | 2795 | 2636 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2795 | 3374 | 579 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2796 | 2814 | 18 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2797 | 2798 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2798 | 2799 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2799 | 2800 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2800 | 2801 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2801 | 2802 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2802 | 2814 | 12 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2803 | 2816 | 13 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2803 | 2816 | 13 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 553 | 3382 | 2829 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2804 | 2805 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2805 | 2806 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2806 | 2807 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2807 | 2808 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2808 | 2809 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2809 | 2810 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2810 | 2811 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2811 | 2812 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2812 | 2813 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 2813 | 2813 | 0 |
| local_100 | (register, 0x5000, 4) | ? | — | 618 | 2682 | 2064 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2682 | 2683 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2683 | 2684 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2684 | 2685 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2685 | 2686 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2686 | 2687 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2687 | 2687 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CPed * | 1 |
| pTargetPosn | CVector * | 1 |
| pTargetEnt | CEntity * | 1 |
| this | CWeapon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x802d10 | INDIRECT@0x802d48, MULTIEQUAL@0x802d4c, MULTIEQUAL@0x802d4c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x802d4c | SUBPIECE@0x802d5c, SUBPIECE@0x802d5c, INDIRECT@0x802d9c |
| pCVar2 | (unique, 0x3b500, 8) | 0x802ca0 | PTRSUB@0x802ca4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x802cc0 | PTRSUB@0x802cc4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x802ce4 | PTRSUB@0x802ce8 |
| pCommitedby | (register, 0x4010, 8) | 0x802d48 | CALL@0x802d48 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x802d10 | INDIRECT@0x802d48, MULTIEQUAL@0x802d4c, MULTIEQUAL@0x802d4c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x802d4c | COPY@0x802d4c, COPY@0x802d58, FLOAT_ADD@0x802d80, INDIRECT@0x802d9c |

### SSA Def-Use Graph

Nodes: 92 | Edges: 216

## Decompiler AST

Nodes: 949 | Edges: 948

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x802b20 | — |
| block_1 | BlockNode | B1 | 0x802b54 | — |
| block_2 | BlockNode | B2 | 0x802e38 | — |
| block_3 | BlockNode | B3 | 0x802b7c | — |
| block_4 | BlockNode | B4 | 0x802e38 | — |
| block_5 | BlockNode | B5 | 0x802b98 | — |
| block_6 | BlockNode | B6 | 0x802c1c | — |
| block_7 | BlockNode | B7 | 0x802c34 | — |
| block_8 | BlockNode | B8 | 0x802c7c | — |
| block_9 | BlockNode | B9 | 0x802ca0 | — |
| block_10 | BlockNode | B10 | 0x802ca0 | — |
| block_11 | BlockNode | B11 | 0x802cc0 | — |
| block_12 | BlockNode | B12 | 0x802cc0 | — |
| block_13 | BlockNode | B13 | 0x802ce4 | — |
| block_14 | BlockNode | B14 | 0x802ce4 | — |
| block_15 | BlockNode | B15 | 0x802d10 | — |
| block_16 | BlockNode | B16 | 0x802d38 | — |
| block_17 | BlockNode | B17 | 0x802d20 | — |
| block_18 | BlockNode | B18 | 0x802d48 | — |
| block_19 | BlockNode | B19 | 0x802d4c | — |
| stmt_0 | StmtNode | assignment | 0x802b20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | call | 0x802b48 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x802b48 | 2 |
| expr_5 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x802b48 | 3 |
| expr_7 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x802b4c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000828, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x802b4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000828, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x802b50 | 6 |
| expr_13 | ExprNode | None (ram, 0x802b98, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x802b64 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_16 | StmtNode | load | 0x802b70 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x802b70 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x802b70 | 10 |
| expr_21 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x802b70 | 11 |
| expr_23 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001de, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x802b70 | 12 |
| expr_25 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x100003e6, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x802b70 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049e, 8), (const, 0xe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x802b78 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 2), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x802b78 | 15 |
| expr_31 | ExprNode | None (ram, 0x802e38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x802b80 | 16 |
| expr_33 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x802b80 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x802b90 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18458400000180, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x802b94 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x802b94 | 20 |
| expr_41 | ExprNode | None (ram, 0x802e38, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x802b98 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x802b98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x802ba0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x802ba0 | 24 |
| expr_49 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x802ba0 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x802bb8 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_54 | StmtNode | load | 0x802bcc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x802bcc | 28 |
| expr_57 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x802bcc | 29 |
| expr_59 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000020e, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x802bcc | 30 |
| expr_61 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100003fe, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x802bcc | 31 |
| expr_63 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x802bcc | 32 |
| expr_65 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x802bcc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005de, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x802bd0 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006be, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x802bd0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x802bd0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100001ee, 8), (const, 0x178, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x802bd0 | 37 |
| expr_75 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000416, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x802bd0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c6, 8), (const, 0x168, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x802bd0 | 39 |
| expr_79 | ExprNode | (unique, 0x100005ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x802bd0 | 40 |
| expr_81 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x802bd4 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x802bd4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x802bd4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000021e, 8), (const, 0x178, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x802bd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x1000042e, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x802bd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x802bd4 | 46 |
| expr_93 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x802bd4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x802bdc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbf7d4952, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x802be4 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x802be4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x802bec | 51 |
| expr_103 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x802bec | 52 |
| expr_105 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000023e, 8), (const, 0x178, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x802bec | 53 |
| expr_107 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x10000446, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_108 | StmtNode | load | 0x802bf0 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x802bf0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000024e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x802bf0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000024e, 8), (const, 0x178, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x802bf0 | 57 |
| expr_115 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000045e, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x802bf0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100004fe, 8), (const, 0x174, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x802bf0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000606, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x802bf0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000606, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x802bf4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000770, 8) (unique, 0x100004ee, 8), (const, 0x174, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x802bf4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000770, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x802bf4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000778, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x802bf4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000788, 8) (unique, 0x100004ee, 8), (const, 0x174, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x802bf4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x802bf4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000790, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x802bf4 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000780, 8) | — | — |
| stmt_136 | StmtNode | load | 0x802bf4 | 68 |
| expr_137 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000798, 8) | — | — |
| stmt_138 | StmtNode | load | 0x802bf8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x802bf8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x802bf8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000022e, 8), (const, 0x178, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x802bf8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000476, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x802bf8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x168, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x802bf8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x1000051e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x802bf8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000061e, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x802bfc | 76 |
| expr_153 | ExprNode | (unique, 0x100001fe, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x802bfc | 77 |
| expr_155 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100001fe, 8), (const, 0x178, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x802bfc | 78 |
| expr_157 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x1000048e, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x802bfc | 79 |
| expr_159 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x1000052e, 8), (const, 0x168, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x802bfc | 80 |
| expr_161 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x100007a0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x802bfc | 81 |
| expr_163 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x802bfc | 82 |
| expr_165 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x1000052e, 8), (const, 0x168, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x802bfc | 83 |
| expr_167 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x100007b8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x802bfc | 84 |
| expr_169 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x802bfc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | load | 0x802bfc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100007b0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x802bfc | 87 |
| expr_175 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100007c8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x802c00 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3e147ae1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x802c00 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x802c18 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f7f3b64, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x802c18 | 91 |
| expr_183 | ExprNode | None (ram, 0x802c34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x802c28 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (ram, 0x98dff8, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x802c2c | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x802c34 | 94 |
| expr_189 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x802c34 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x802c38 | 96 |
| expr_193 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000838, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x802c38 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000081c, 4), (const, 0xd8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x802c38 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000820, 4), (const, 0xd8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x802c38 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0xd8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x802c38 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0xd8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x802c38 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0xd8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x802c38 | 102 |
| expr_205 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x802c38 | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x802c38 | 104 |
| expr_209 | ExprNode | (unique, 0x1000081c, 4) (unique, 0x10000830, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x802c38 | 105 |
| expr_211 | ExprNode | (unique, 0x10000820, 4) (unique, 0x10000834, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x802c38 | 106 |
| expr_213 | ExprNode | (unique, 0x10000830, 4) (register, 0x4050, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x802c38 | 107 |
| expr_215 | ExprNode | (unique, 0x10000834, 4) (register, 0x4054, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x802c38 | 108 |
| expr_217 | ExprNode | (unique, 0x10000838, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x802c3c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x802c48 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x41800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x802c4c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x802c50 | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41800000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x802c54 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x41800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x802c58 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x802c58 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x802c58 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | load | 0x802c64 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x802c64 | 118 |
| expr_237 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x802c68 | 119 |
| expr_239 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000019b, 4), (unique, 0x10000197, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x802c68 | 120 |
| expr_241 | ExprNode | (unique, 0x10000197, 12) (unique, 0x1000019f, 4), (unique, 0x10000197, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x802c68 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019f, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x802c68 | 122 |
| expr_245 | ExprNode | (unique, 0x1000019b, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x802c68 | 123 |
| expr_247 | ExprNode | (unique, 0x10000197, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_248 | StmtNode | call | 0x802c6c | 124 |
| expr_249 | ExprNode | None (ram, 0x31a160, 8), (unique, 0x10000840, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_250 | StmtNode | assignment | 0x802c6c | 125 |
| expr_251 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x50a0, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x802c6c | 126 |
| expr_253 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x802c6c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x802c6c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x802c6c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x802c6c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x11c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x802c6c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000824, 4), (const, 0x11c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x802c6c | 132 |
| expr_265 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x11c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x802c6c | 133 |
| expr_267 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x11c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x802c6c | 134 |
| expr_269 | ExprNode | (unique, 0x10000824, 4) (register, 0x50a0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x802c6c | 135 |
| expr_271 | ExprNode | (unique, 0x10000840, 8) (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | load | 0x802c70 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x802c70 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x802c78 | 138 |
| expr_277 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000848, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x802c78 | 139 |
| expr_279 | ExprNode | None (ram, 0x802d10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x802c78 | 140 |
| expr_281 | ExprNode | (unique, 0x10000848, 4) (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | call | 0x802c7c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x802c7c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x802c7c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x802c7c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x802c7c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x802c7c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x802c7c | 147 |
| expr_295 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x12e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x802c7c | 148 |
| expr_297 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12e, 4) | — | — |
| stmt_298 | StmtNode | call | 0x802c88 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x802c88 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x802c88 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x802c88 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x802c88 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x802c88 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x802c88 | 155 |
| expr_311 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x132, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x802c88 | 156 |
| expr_313 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x132, 4) | — | — |
| stmt_314 | StmtNode | load | 0x802c8c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x802c8c | 158 |
| expr_317 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x802c8c | 159 |
| expr_319 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x802c8c | 160 |
| expr_321 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x802c8c | 161 |
| expr_323 | ExprNode | (unique, 0x100006de, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x802c8c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006de, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x802c90 | 163 |
| expr_327 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x802c90 | 164 |
| expr_329 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x802c90 | 165 |
| expr_331 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000054e, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x802c90 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x802c90 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ee, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x802c98 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x802c9c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x802ca0 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x802ca0 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007fc, 8), (unique, 0x10000804, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x802ca0 | 172 |
| expr_345 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x802ca0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000804, 8) (unique, 0x1000084c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x802ca0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x802ca4 | 175 |
| expr_351 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000656, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x802ca4 | 176 |
| expr_353 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x802ca4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x802ca4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | call | 0x802ca8 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x802ca8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x159, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x802ca8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x159, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x802ca8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x159, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x802ca8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x159, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x802ca8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x159, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x802ca8 | 185 |
| expr_371 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x159, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x802ca8 | 186 |
| expr_373 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x159, 4) | — | — |
| stmt_374 | StmtNode | load | 0x802cac | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x802cac | 188 |
| expr_377 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x802cac | 189 |
| expr_379 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x802cac | 190 |
| expr_381 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x802cac | 191 |
| expr_383 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x1000065e, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x802cac | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006fe, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x802cb0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x802cb0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x802cb0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000576, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x802cb0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x802cb0 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000070e, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x802cb8 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x802cbc | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x802cc0 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x802cc0 | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ec, 8), (unique, 0x100007f4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x802cc0 | 202 |
| expr_405 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x802cc0 | 203 |
| expr_407 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x10000854, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x802cc0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000854, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | load | 0x802cc4 | 205 |
| expr_411 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x802cc4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000326, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x802cc4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000586, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x802cc4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000586, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | call | 0x802cc8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x802cc8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x180, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x802cc8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x180, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x802cc8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x180, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x802cc8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x180, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x802cc8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x802cc8 | 215 |
| expr_431 | ExprNode | (ram, 0x98dff8, 4) (ram, 0x98dff8, 4), (const, 0x180, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x802cc8 | 216 |
| expr_433 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x180, 4) | — | — |
| stmt_434 | StmtNode | load | 0x802ccc | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x802ccc | 218 |
| expr_437 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x802ccc | 219 |
| expr_439 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x802ccc | 220 |
| expr_441 | ExprNode | (unique, 0x10000686, 8) (unique, 0x10000596, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x802ccc | 221 |
| expr_443 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000686, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x802ccc | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000071e, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x802cd0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x802cd0 | 224 |
| expr_449 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x802cd0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000696, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x802cd0 | 226 |
| expr_453 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x10000696, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x802cd0 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000072e, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x802cdc | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x802ce0 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x802ce4 | 230 |
| expr_461 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x802ce4 | 231 |
| expr_463 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007dc, 8), (unique, 0x100007e4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x802ce4 | 232 |
| expr_465 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x802ce4 | 233 |
| expr_467 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x1000085c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x802ce4 | 234 |
| expr_469 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x23700, 8) | — | — |
| stmt_470 | StmtNode | load | 0x802ce8 | 235 |
| expr_471 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x802ce8 | 236 |
| expr_473 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x802ce8 | 237 |
| expr_475 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x802ce8 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b6, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | call | 0x802cf8 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x802b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x802b48 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x802b48 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x22, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x22, 4) | inferred |
| 3 | 0x802b48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x22, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x22, 4) | inferred |
| 4 | 0x802b4c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000828, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000828, 8) | inferred |
| 5 | 0x802b4c | (unique, 0x10000828, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000828, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x802b50 | if ((register, 0x108, 1)) goto (ram, 0x802b98, 1) |  | (ram, 0x802b98, 1), (register, 0x108, 1) | inferred |
| 7 | 0x802b64 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 8 | 0x802b70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x802b70 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x802b70 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x802b70 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x178, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001de, 8), (const, 0x178, 8) | inferred |
| 12 | 0x802b70 | (unique, 0x1000049e, 8) = ptradd((unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100003e6, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 13 | 0x802b70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049e, 8), (const, 0xe, 8) | inferred |
| 14 | 0x802b78 | (unique, 0x1d00, 1) = int_less((const, 0x34, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x34, 2), (unique, 0x4a500, 2) | inferred |
| 15 | 0x802b78 | if ((unique, 0x1d00, 1)) goto (ram, 0x802e38, 1) |  | (ram, 0x802e38, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x802b80 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x802b80 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 18 | 0x802b90 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18458400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18458400000180, 8) | inferred |
| 19 | 0x802b94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x802b94 | if ((unique, 0x31600, 1)) goto (ram, 0x802e38, 1) |  | (ram, 0x802e38, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x802b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 22 | 0x802b98 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x802ba0 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 24 | 0x802ba0 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x59, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x59, 4) | inferred |
| 25 | 0x802ba0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x59, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x59, 4) | inferred |
| 26 | 0x802bb8 | (register, 0x4050, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4050, 8) | (ram, 0xcba92f, 1) | inferred |
| 27 | 0x802bcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x802bcc | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 29 | 0x802bcc | (unique, 0x100003fe, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x178, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000020e, 8), (const, 0x178, 8) | inferred |
| 30 | 0x802bcc | (unique, 0x100004ae, 8) = ptradd((unique, 0x100003fe, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100003fe, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 31 | 0x802bcc | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x168, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x168, 8) | inferred |
| 32 | 0x802bcc | (unique, 0x100005de, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x802bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005de, 8), (const, 0x4, 8) | inferred |
| 34 | 0x802bd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 35 | 0x802bd0 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 36 | 0x802bd0 | (unique, 0x10000416, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x178, 8)) | (unique, 0x10000416, 8) | (unique, 0x100001ee, 8), (const, 0x178, 8) | inferred |
| 37 | 0x802bd0 | (unique, 0x100004c6, 8) = ptradd((unique, 0x10000416, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000416, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 38 | 0x802bd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c6, 8), (const, 0x168, 8) | inferred |
| 39 | 0x802bd0 | (unique, 0x100005ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x802bd0 | (unique, 0x100006be, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 41 | 0x802bd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x802bd4 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 43 | 0x802bd4 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x178, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000021e, 8), (const, 0x178, 8) | inferred |
| 44 | 0x802bd4 | (unique, 0x100004d6, 8) = ptradd((unique, 0x1000042e, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x100004d6, 8) | (unique, 0x1000042e, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 45 | 0x802bd4 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x168, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x168, 8) | inferred |
| 46 | 0x802bd4 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 47 | 0x802bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 48 | 0x802bdc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xbf7d4952, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbf7d4952, 4) | inferred |
| 49 | 0x802be4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 50 | 0x802be4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x802bec | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 52 | 0x802bec | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x178, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000023e, 8), (const, 0x178, 8) | inferred |
| 53 | 0x802bec | (unique, 0x100004ee, 8) = ptradd((unique, 0x10000446, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000446, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 54 | 0x802bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x802bf0 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 56 | 0x802bf0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x178, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000024e, 8), (const, 0x178, 8) | inferred |
| 57 | 0x802bf0 | (unique, 0x100004fe, 8) = ptradd((unique, 0x1000045e, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000045e, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 58 | 0x802bf0 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x174, 8)) | (unique, 0x10000506, 8) | (unique, 0x100004fe, 8), (const, 0x174, 8) | inferred |
| 59 | 0x802bf0 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 60 | 0x802bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (const, 0x8, 8) | inferred |
| 61 | 0x802bf4 | (unique, 0x10000770, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x174, 8)) | (unique, 0x10000770, 8) | (unique, 0x100004ee, 8), (const, 0x174, 8) | inferred |
| 62 | 0x802bf4 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 63 | 0x802bf4 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 64 | 0x802bf4 | (unique, 0x10000788, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x174, 8)) | (unique, 0x10000788, 8) | (unique, 0x100004ee, 8), (const, 0x174, 8) | inferred |
| 65 | 0x802bf4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x0, 8) | inferred |
| 66 | 0x802bf4 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x4, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x4, 8) | inferred |
| 67 | 0x802bf4 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000780, 8) | exact |
| 68 | 0x802bf4 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000798, 8) | exact |
| 69 | 0x802bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x802bf8 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 71 | 0x802bf8 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x178, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000022e, 8), (const, 0x178, 8) | inferred |
| 72 | 0x802bf8 | (unique, 0x10000516, 8) = ptradd((unique, 0x10000476, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000476, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 73 | 0x802bf8 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x168, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x168, 8) | inferred |
| 74 | 0x802bf8 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x802bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061e, 8), (const, 0x8, 8) | inferred |
| 76 | 0x802bfc | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 77 | 0x802bfc | (unique, 0x1000048e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x178, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100001fe, 8), (const, 0x178, 8) | inferred |
| 78 | 0x802bfc | (unique, 0x1000052e, 8) = ptradd((unique, 0x1000048e, 8), (register, 0x4050, 8), (const, 0x228, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000048e, 8), (register, 0x4050, 8), (const, 0x228, 8) | inferred |
| 79 | 0x802bfc | (unique, 0x100007a0, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x168, 8)) | (unique, 0x100007a0, 8) | (unique, 0x1000052e, 8), (const, 0x168, 8) | inferred |
| 80 | 0x802bfc | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x802bfc | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x802bfc | (unique, 0x100007b8, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x168, 8)) | (unique, 0x100007b8, 8) | (unique, 0x1000052e, 8), (const, 0x168, 8) | inferred |
| 83 | 0x802bfc | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x802bfc | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x4, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x4, 8) | inferred |
| 85 | 0x802bfc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 86 | 0x802bfc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 87 | 0x802bfc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 88 | 0x802c00 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e147ae1, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e147ae1, 4) | inferred |
| 89 | 0x802c00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x802c18 | (unique, 0x2b00, 1) = float_less((const, 0x3f7f3b64, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f7f3b64, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x802c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x802c34, 1) |  | (ram, 0x802c34, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x802c28 | (unique, 0x22f00, 4) = (ram, 0x98dff8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x98dff8, 4), (const, 0x1, 4) | exact |
| 93 | 0x802c2c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 94 | 0x802c34 | (ram, 0x98dff8, 4) = phi((ram, 0x98dff8, 4), (unique, 0x24300, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (unique, 0x24300, 4) | inferred |
| 95 | 0x802c34 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 96 | 0x802c38 | (ram, 0x32b8a0, 8)((unique, 0x10000838, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000838, 8) | inferred |
| 97 | 0x802c38 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000081c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000081c, 4), (const, 0xd8, 4) | inferred |
| 98 | 0x802c38 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000820, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000820, 4), (const, 0xd8, 4) | inferred |
| 99 | 0x802c38 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0xd8, 4) | inferred |
| 100 | 0x802c38 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0xd8, 4) | inferred |
| 101 | 0x802c38 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0xd8, 4) | inferred |
| 102 | 0x802c38 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0xd8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0xd8, 4) | inferred |
| 103 | 0x802c38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd8, 4) | inferred |
| 104 | 0x802c38 | (unique, 0x1000081c, 4) = copy((unique, 0x10000830, 4)) | (unique, 0x1000081c, 4) | (unique, 0x10000830, 4) | inferred |
| 105 | 0x802c38 | (unique, 0x10000820, 4) = copy((unique, 0x10000834, 4)) | (unique, 0x10000820, 4) | (unique, 0x10000834, 4) | inferred |
| 106 | 0x802c38 | (unique, 0x10000830, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000830, 4) | (register, 0x4050, 4) | inferred |
| 107 | 0x802c38 | (unique, 0x10000834, 4) = cast((register, 0x4054, 4)) | (unique, 0x10000834, 4) | (register, 0x4054, 4) | inferred |
| 108 | 0x802c38 | (unique, 0x10000838, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x802c3c | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x802c48 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (const, 0x41800000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x41800000, 4) | inferred |
| 111 | 0x802c4c | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 112 | 0x802c50 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x41800000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41800000, 4) | inferred |
| 113 | 0x802c54 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (const, 0x41800000, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x41800000, 4) | inferred |
| 114 | 0x802c58 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 115 | 0x802c58 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5080, 4) | inferred |
| 116 | 0x802c58 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4) | inferred |
| 117 | 0x802c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 118 | 0x802c64 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x802c68 | (unique, 0x10000197, 8) = piece((unique, 0x1000019b, 4), (unique, 0x10000197, 4)) | (unique, 0x10000197, 8) | (unique, 0x1000019b, 4), (unique, 0x10000197, 4) | inferred |
| 120 | 0x802c68 | (unique, 0x10000197, 12) = piece((unique, 0x1000019f, 4), (unique, 0x10000197, 8)) | (unique, 0x10000197, 12) | (unique, 0x1000019f, 4), (unique, 0x10000197, 8) | inferred |
| 121 | 0x802c68 | (unique, 0x1000019f, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x1000019f, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 122 | 0x802c68 | (unique, 0x1000019b, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000019b, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 123 | 0x802c68 | (unique, 0x10000197, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000197, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 124 | 0x802c6c | (ram, 0x31a160, 8)((unique, 0x10000840, 8), (unique, 0x48f00, 4), (unique, 0x10000197, 12), (VARIABLE, 0x0, 12)) |  | (ram, 0x31a160, 8), (unique, 0x10000840, 8), (unique, 0x48f00, 4), ... | inferred |
| 125 | 0x802c6c | (VARIABLE, 0x0, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x50a0, 4), (VARIABLE, 0x10, 8) | inferred |
| 126 | 0x802c6c | (VARIABLE, 0x10, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x802c6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11c, 4) | inferred |
| 128 | 0x802c6c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11c, 4) | inferred |
| 129 | 0x802c6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11c, 4) | inferred |
| 130 | 0x802c6c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11c, 4) | inferred |
| 131 | 0x802c6c | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000824, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000824, 4), (const, 0x11c, 4) | inferred |
| 132 | 0x802c6c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x11c, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x11c, 4) | inferred |
| 133 | 0x802c6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x11c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x11c, 4) | inferred |
| 134 | 0x802c6c | (unique, 0x10000824, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000824, 4) | (register, 0x50a0, 4) | inferred |
| 135 | 0x802c6c | (unique, 0x10000840, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000840, 8) | (register, 0x4008, 8) | inferred |
| 136 | 0x802c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x802c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 138 | 0x802c78 | (unique, 0x1d00, 1) = int_less((unique, 0x10000848, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000848, 4), (const, 0x2, 4) | inferred |
| 139 | 0x802c78 | if ((unique, 0x1d00, 1)) goto (ram, 0x802d10, 1) |  | (ram, 0x802d10, 1), (unique, 0x1d00, 1) | inferred |
| 140 | 0x802c78 | (unique, 0x10000848, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000848, 4) | (unique, 0x48f00, 4) | inferred |
| 141 | 0x802c7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (unique, 0x48f00, 4) | inferred |
| 142 | 0x802c7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | inferred |
| 143 | 0x802c7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | inferred |
| 144 | 0x802c7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | inferred |
| 145 | 0x802c7c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4) | inferred |
| 146 | 0x802c7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4) | inferred |
| 147 | 0x802c7c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x12e, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x12e, 4) | inferred |
| 148 | 0x802c7c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12e, 4) | inferred |
| 149 | 0x802c88 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 150 | 0x802c88 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | inferred |
| 151 | 0x802c88 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | inferred |
| 152 | 0x802c88 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | inferred |
| 153 | 0x802c88 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | inferred |
| 154 | 0x802c88 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | inferred |
| 155 | 0x802c88 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x132, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x132, 4) | inferred |
| 156 | 0x802c88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x132, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x132, 4) | inferred |
| 157 | 0x802c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x802c8c | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x802c8c | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 160 | 0x802c8c | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x802c8c | (unique, 0x100006de, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 162 | 0x802c8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006de, 8), (const, 0x18, 8) | inferred |
| 163 | 0x802c90 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x802c90 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 165 | 0x802c90 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 166 | 0x802c90 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 167 | 0x802c90 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 168 | 0x802c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x802c9c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x802ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x802ca0 | (unique, 0x3b500, 8) = phi((unique, 0x100007fc, 8), (unique, 0x10000804, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007fc, 8), (unique, 0x10000804, 8) | inferred |
| 172 | 0x802ca0 | (unique, 0x100007fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fc, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x802ca0 | (unique, 0x10000804, 8) = copy((unique, 0x1000084c, 8)) | (unique, 0x10000804, 8) | (unique, 0x1000084c, 8) | inferred |
| 174 | 0x802ca0 | (unique, 0x1000084c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000084c, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x802ca4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000656, 8) | exact |
| 176 | 0x802ca4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x802ca4 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 178 | 0x802ca4 | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 179 | 0x802ca8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 180 | 0x802ca8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x159, 4) | inferred |
| 181 | 0x802ca8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x159, 4) | inferred |
| 182 | 0x802ca8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x159, 4) | inferred |
| 183 | 0x802ca8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x159, 4) | inferred |
| 184 | 0x802ca8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x159, 4) | inferred |
| 185 | 0x802ca8 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x159, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x159, 4) | inferred |
| 186 | 0x802ca8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x159, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x159, 4) | inferred |
| 187 | 0x802cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x802cac | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x802cac | (unique, 0x10000566, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 190 | 0x802cac | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 191 | 0x802cac | (unique, 0x100006fe, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 192 | 0x802cac | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fe, 8), (const, 0x18, 8) | inferred |
| 193 | 0x802cb0 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x802cb0 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x802cb0 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 196 | 0x802cb0 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x802cb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070e, 8), (const, 0x8, 8) | inferred |
| 198 | 0x802cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 199 | 0x802cbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x802cc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x802cc0 | (unique, 0x3b500, 8) = phi((unique, 0x100007ec, 8), (unique, 0x100007f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ec, 8), (unique, 0x100007f4, 8) | inferred |
| 202 | 0x802cc0 | (unique, 0x100007ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ec, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x802cc0 | (unique, 0x100007f4, 8) = copy((unique, 0x10000854, 8)) | (unique, 0x100007f4, 8) | (unique, 0x10000854, 8) | inferred |
| 204 | 0x802cc0 | (unique, 0x10000854, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000854, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x802cc4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x802cc4 | (unique, 0x10000326, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x802cc4 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 208 | 0x802cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (const, 0x4, 8) | inferred |
| 209 | 0x802cc8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 210 | 0x802cc8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x180, 4) | inferred |
| 211 | 0x802cc8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x180, 4) | inferred |
| 212 | 0x802cc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x180, 4) | inferred |
| 213 | 0x802cc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x180, 4) | inferred |
| 214 | 0x802cc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | inferred |
| 215 | 0x802cc8 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x180, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x180, 4) | inferred |
| 216 | 0x802cc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x180, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x180, 4) | inferred |
| 217 | 0x802ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x802ccc | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x802ccc | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 220 | 0x802ccc | (unique, 0x10000686, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 221 | 0x802ccc | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 222 | 0x802ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071e, 8), (const, 0x18, 8) | inferred |
| 223 | 0x802cd0 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x802cd0 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 225 | 0x802cd0 | (unique, 0x10000696, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 226 | 0x802cd0 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 227 | 0x802cd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000072e, 8), (const, 0x8, 8) | inferred |
| 228 | 0x802cdc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 229 | 0x802ce0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 230 | 0x802ce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x802ce4 | (unique, 0x3b500, 8) = phi((unique, 0x100007dc, 8), (unique, 0x100007e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007dc, 8), (unique, 0x100007e4, 8) | inferred |
| 232 | 0x802ce4 | (unique, 0x100007dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007dc, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x802ce4 | (unique, 0x100007e4, 8) = copy((unique, 0x1000085c, 8)) | (unique, 0x100007e4, 8) | (unique, 0x1000085c, 8) | inferred |
| 234 | 0x802ce4 | (unique, 0x1000085c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085c, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x802ce8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x802ce8 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x802ce8 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 238 | 0x802ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 239 | 0x802cf8 | (ram, 0x32d880, 8)((register, 0x4000, 8), (const, 0xf0, 2), (const, 0x80, 1), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5040, 4)) |  | (ram, 0x32d880, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const... | inferred |
| 240 | 0x802cf8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b1, 4) | inferred |
| 241 | 0x802cf8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b1, 4) | inferred |
| 242 | 0x802cf8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b1, 4) | inferred |
| 243 | 0x802cf8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b1, 4) | inferred |
| 244 | 0x802cf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b1, 4) | inferred |
| 245 | 0x802cf8 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x1b1, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x1b1, 4) | inferred |
| 246 | 0x802cf8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b1, 4) | inferred |
| 247 | 0x802d0c | (ram, 0x3290c0, 8)((unique, 0x100001d6, 8), (const, 0x3e4ccccd, 4)) |  | (ram, 0x3290c0, 8), (unique, 0x100001d6, 8), (const, 0x3e4ccccd, 4) | inferred |
| 248 | 0x802d0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4) | inferred |
| 249 | 0x802d0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4) | inferred |
| 250 | 0x802d0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4) | inferred |
| 251 | 0x802d0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1bd, 4) | inferred |
| 252 | 0x802d0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bd, 4) | inferred |
| 253 | 0x802d0c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x1bd, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x1bd, 4) | inferred |
| 254 | 0x802d0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1bd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1bd, 4) | inferred |
| 255 | 0x802d0c | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 256 | 0x802d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x802d10 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 258 | 0x802d10 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 259 | 0x802d10 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 260 | 0x802d10 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 261 | 0x802d10 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 262 | 0x802d10 | (ram, 0x98dff8, 4) = phi((ram, 0x98dff8, 4), (ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (ram, 0x98dff8, 4) | inferred |
| 263 | 0x802d10 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 264 | 0x802d10 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 265 | 0x802d10 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 266 | 0x802d10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c6, 8), (const, 0x5a, 8) | inferred |
| 267 | 0x802d14 | (unique, 0x24300, 1) = int_and((unique, 0x10000864, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000864, 1), (const, 0x7, 1) | inferred |
| 268 | 0x802d14 | (unique, 0x10000864, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000864, 1) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x802d18 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 270 | 0x802d1c | if ((register, 0x108, 1)) goto (ram, 0x802d38, 1) |  | (ram, 0x802d38, 1), (register, 0x108, 1) | inferred |
| 271 | 0x802d20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 272 | 0x802d24 | if ((register, 0x108, 1)) goto (ram, 0x802d4c, 1) |  | (ram, 0x802d4c, 1), (register, 0x108, 1) | inferred |
| 273 | 0x802d24 | (unique, 0x10000814, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000814, 8) | (register, 0x4008, 8) | inferred |
| 274 | 0x802d38 | (unique, 0x10000865, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000865, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x802d38 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000037e, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 276 | 0x802d38 | (unique, 0xc200, 8) = ptradd((unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 277 | 0x802d38 | (register, 0x4010, 8) = cast((unique, 0x10000865, 8)) | (register, 0x4010, 8) | (unique, 0x10000865, 8) | inferred |
| 278 | 0x802d3c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 279 | 0x802d3c | if ((unique, 0x31600, 1)) goto (ram, 0x802d4c, 1) |  | (ram, 0x802d4c, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x802d3c | (unique, 0x1000080c, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000080c, 8) | (register, 0x4010, 8) | inferred |
| 281 | 0x802d48 | (ram, 0x31ed10, 8)((const, 0x1, 4), (unique, 0x1000086d, 8), (register, 0x4010, 8)) |  | (ram, 0x31ed10, 8), (const, 0x1, 4), (unique, 0x1000086d, 8), (regi... | inferred |
| 282 | 0x802d48 | (register, 0x4010, 8) = phi((unique, 0x1000080c, 8), (unique, 0x10000814, 8)) | (register, 0x4010, 8) | (unique, 0x1000080c, 8), (unique, 0x10000814, 8) | inferred |
| 283 | 0x802d48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1df, 4) | inferred |
| 284 | 0x802d48 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1df, 4) | inferred |
| 285 | 0x802d48 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1df, 4) | inferred |
| 286 | 0x802d48 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4) | inferred |
| 287 | 0x802d48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4) | inferred |
| 288 | 0x802d48 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x1df, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x1df, 4) | inferred |
| 289 | 0x802d48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1df, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1df, 4) | inferred |
| 290 | 0x802d48 | (unique, 0x1000086d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000086d, 8) | (register, 0x4008, 8) | inferred |
| 291 | 0x802d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 292 | 0x802d4c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 293 | 0x802d4c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 294 | 0x802d4c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 295 | 0x802d4c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 296 | 0x802d4c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 297 | 0x802d4c | (ram, 0x98dff8, 4) = phi((ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (ram, 0x98dff8, 4), (ram, 0x98dff8, 4) | inferred |
| 298 | 0x802d4c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 299 | 0x802d4c | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x802d4c | (unique, 0x100007d0, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100007d0, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 301 | 0x802d4c | (unique, 0x100007d4, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x100007d4, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 302 | 0x802d4c | (unique, 0x100007d8, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100007d8, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 303 | 0x802d58 | (unique, 0x100001ab, 8) = piece((unique, 0x100001af, 4), (unique, 0x100001ab, 4)) | (unique, 0x100001ab, 8) | (unique, 0x100001af, 4), (unique, 0x100001ab, 4) | inferred |
| 304 | 0x802d58 | (unique, 0x100001ab, 12) = piece((unique, 0x100001b3, 4), (unique, 0x100001ab, 8)) | (unique, 0x100001ab, 12) | (unique, 0x100001b3, 4), (unique, 0x100001ab, 8) | inferred |
| 305 | 0x802d58 | (unique, 0x100001b3, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100001b3, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 306 | 0x802d58 | (unique, 0x100001af, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x100001af, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 307 | 0x802d58 | (unique, 0x100001ab, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100001ab, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 308 | 0x802d5c | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 309 | 0x802d5c | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 310 | 0x802d68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 311 | 0x802d70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 312 | 0x802d78 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4) | inferred |
| 313 | 0x802d78 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x802d7c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4) | inferred |
| 315 | 0x802d7c | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x802d80 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4) | inferred |
| 317 | 0x802d80 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x802d84 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 319 | 0x802d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 320 | 0x802d9c | (ram, 0x325cc0, 8)((unique, 0x23700, 8), (unique, 0x10000875, 8), (unique, 0x100001ab, 12), (VARIABLE, 0x0, 12), (unique, 0x5a100, 1)) |  | (ram, 0x325cc0, 8), (unique, 0x23700, 8), (unique, 0x10000875, 8), ... | inferred |
| 321 | 0x802d9c | (VARIABLE, 0x0, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x50a0, 4), (VARIABLE, 0x10, 8) | inferred |
| 322 | 0x802d9c | (VARIABLE, 0x10, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 323 | 0x802d9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x23e, 4) | inferred |
| 324 | 0x802d9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x23e, 4) | inferred |
| 325 | 0x802d9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23e, 4) | inferred |
| 326 | 0x802d9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x23e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x23e, 4) | inferred |
| 327 | 0x802d9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4) | inferred |
| 328 | 0x802d9c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x23e, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x23e, 4) | inferred |
| 329 | 0x802d9c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x23e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x23e, 4) | inferred |
| 330 | 0x802d9c | (unique, 0x10000875, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000875, 8) | (register, 0x4008, 8) | inferred |
| 331 | 0x802da0 | (unique, 0x1000087d, 8) = (ram, 0x325430, 8)() | (unique, 0x1000087d, 8) | (ram, 0x325430, 8) | inferred |
| 332 | 0x802da0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x240, 4) | inferred |
| 333 | 0x802da0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x240, 4) | inferred |
| 334 | 0x802da0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x240, 4) | inferred |
| 335 | 0x802da0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x240, 4) | inferred |
| 336 | 0x802da0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x240, 4) | inferred |
| 337 | 0x802da0 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x240, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x240, 4) | inferred |
| 338 | 0x802da0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x240, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x240, 4) | inferred |
| 339 | 0x802da0 | (register, 0x4000, 8) = ptrsub((unique, 0x1000087d, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000087d, 8), (const, 0x0, 4) | inferred |
| 340 | 0x802da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 341 | 0x802dac | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000885, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000885, 8),... | inferred |
| 342 | 0x802dac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24b, 4) | inferred |
| 343 | 0x802dac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24b, 4) | inferred |
| 344 | 0x802dac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24b, 4) | inferred |
| 345 | 0x802dac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4) | inferred |
| 346 | 0x802dac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24b, 4) | inferred |
| 347 | 0x802dac | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x24b, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x24b, 4) | inferred |
| 348 | 0x802dac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x24b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x24b, 4) | inferred |
| 349 | 0x802dac | (unique, 0x10000885, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000885, 8) | (unique, 0x23700, 8) | inferred |
| 350 | 0x802db0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 351 | 0x802db4 | (ram, 0x32b8a0, 8)((unique, 0x1000088d, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000088d, 8) | inferred |
| 352 | 0x802db4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24e, 4) | inferred |
| 353 | 0x802db4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24e, 4) | inferred |
| 354 | 0x802db4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24e, 4) | inferred |
| 355 | 0x802db4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x24e, 4) | inferred |
| 356 | 0x802db4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24e, 4) | inferred |
| 357 | 0x802db4 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x24e, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x24e, 4) | inferred |
| 358 | 0x802db4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x24e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x24e, 4) | inferred |
| 359 | 0x802db4 | (unique, 0x1000088d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000088d, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x802db8 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 361 | 0x802db8 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 362 | 0x802dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 363 | 0x802dc4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 364 | 0x802dc8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x42200000, 4) | inferred |
| 365 | 0x802dc8 | (register, 0x5000, 4) = float_add((unique, 0x100007d0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x100007d0, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x802dcc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x42200000, 4) | inferred |
| 367 | 0x802dcc | (register, 0x5020, 4) = float_add((unique, 0x100007d4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100007d4, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x802dd0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x42200000, 4) | inferred |
| 369 | 0x802dd0 | (register, 0x5040, 4) = float_add((unique, 0x100007d8, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x100007d8, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x802ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 371 | 0x802ddc | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x802de8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 373 | 0x802df0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 374 | 0x802df8 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 375 | 0x802dfc | (ram, 0x327390, 8)((unique, 0x10000895, 8), (unique, 0x1000089d, 8), (register, 0x4010, 8), (register, 0x8, 8), (unique, 0x5a100, 1)) |  | (ram, 0x327390, 8), (unique, 0x10000895, 8), (unique, 0x1000089d, 8... | inferred |
| 376 | 0x802dfc | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x293, 4) | inferred |
| 377 | 0x802dfc | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5020, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5020, 4), (const, 0x293, 4) | inferred |
| 378 | 0x802dfc | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5040, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5040, 4), (const, 0x293, 4) | inferred |
| 379 | 0x802dfc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x293, 4) | inferred |
| 380 | 0x802dfc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x293, 4) | inferred |
| 381 | 0x802dfc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x293, 4) | inferred |
| 382 | 0x802dfc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x293, 4) | inferred |
| 383 | 0x802dfc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x293, 4) | inferred |
| 384 | 0x802dfc | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x293, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x293, 4) | inferred |
| 385 | 0x802dfc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x293, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x293, 4) | inferred |
| 386 | 0x802dfc | (unique, 0x10000895, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000895, 8) | (unique, 0x23700, 8) | inferred |
| 387 | 0x802dfc | (unique, 0x1000089d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000089d, 8) | (register, 0x4008, 8) | inferred |
| 388 | 0x802e00 | (unique, 0x100008a5, 8) = (ram, 0x325430, 8)() | (unique, 0x100008a5, 8) | (ram, 0x325430, 8) | inferred |
| 389 | 0x802e00 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x295, 4) | inferred |
| 390 | 0x802e00 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x295, 4) | inferred |
| 391 | 0x802e00 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x295, 4) | inferred |
| 392 | 0x802e00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x295, 4) | inferred |
| 393 | 0x802e00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x295, 4) | inferred |
| 394 | 0x802e00 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x295, 4) | inferred |
| 395 | 0x802e00 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x295, 4) | inferred |
| 396 | 0x802e00 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x295, 4) | inferred |
| 397 | 0x802e00 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x295, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x295, 4) | inferred |
| 398 | 0x802e00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x295, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x295, 4) | inferred |
| 399 | 0x802e00 | (register, 0x4000, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100008a5, 8), (const, 0x0, 4) | inferred |
| 400 | 0x802e04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 401 | 0x802e0c | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x100008ad, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100008ad, 8),... | inferred |
| 402 | 0x802e0c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2a0, 4) | inferred |
| 403 | 0x802e0c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2a0, 4) | inferred |
| 404 | 0x802e0c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a0, 4) | inferred |
| 405 | 0x802e0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4) | inferred |
| 406 | 0x802e0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4) | inferred |
| 407 | 0x802e0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4) | inferred |
| 408 | 0x802e0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2a0, 4) | inferred |
| 409 | 0x802e0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a0, 4) | inferred |
| 410 | 0x802e0c | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x2a0, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x2a0, 4) | inferred |
| 411 | 0x802e0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a0, 4) | inferred |
| 412 | 0x802e0c | (unique, 0x100008ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ad, 8) | (unique, 0x23700, 8) | inferred |
| 413 | 0x802e20 | (ram, 0x329860, 8)((unique, 0x1000025e, 8), (const, 0x16, 4), (unique, 0x100008b5, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000025e, 8), (const, 0x16, 4), (uni... | inferred |
| 414 | 0x802e20 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2a7, 4) | inferred |
| 415 | 0x802e20 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2a7, 4) | inferred |
| 416 | 0x802e20 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a7, 4) | inferred |
| 417 | 0x802e20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a7, 4) | inferred |
| 418 | 0x802e20 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a7, 4) | inferred |
| 419 | 0x802e20 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a7, 4) | inferred |
| 420 | 0x802e20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2a7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2a7, 4) | inferred |
| 421 | 0x802e20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2a7, 4) | inferred |
| 422 | 0x802e20 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x2a7, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x2a7, 4) | inferred |
| 423 | 0x802e20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a7, 4) | inferred |
| 424 | 0x802e20 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 425 | 0x802e20 | (unique, 0x100008b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008b5, 8) | (register, 0x4008, 8) | inferred |
| 426 | 0x802e24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 427 | 0x802e28 | (ram, 0x3311e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3311e0, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x802e28 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2b0, 4) | inferred |
| 429 | 0x802e28 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2b0, 4) | inferred |
| 430 | 0x802e28 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2b0, 4) | inferred |
| 431 | 0x802e28 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2b0, 4) | inferred |
| 432 | 0x802e28 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2b0, 4) | inferred |
| 433 | 0x802e28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b0, 4) | inferred |
| 434 | 0x802e28 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2b0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2b0, 4) | inferred |
| 435 | 0x802e28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4) | inferred |
| 436 | 0x802e28 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x2b0, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x2b0, 4) | inferred |
| 437 | 0x802e28 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b0, 4) | inferred |
| 438 | 0x802e2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 439 | 0x802e30 | (ram, 0x328470, 8)((unique, 0x23700, 8)) |  | (ram, 0x328470, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x802e30 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2b9, 4) | inferred |
| 441 | 0x802e30 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2b9, 4) | inferred |
| 442 | 0x802e30 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2b9, 4) | inferred |
| 443 | 0x802e30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2b9, 4) | inferred |
| 444 | 0x802e30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4) | inferred |
| 445 | 0x802e30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4) | inferred |
| 446 | 0x802e30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2b9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2b9, 4) | inferred |
| 447 | 0x802e30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b9, 4) | inferred |
| 448 | 0x802e30 | (ram, 0x98dff8, 4) = indirect((ram, 0x98dff8, 4), (const, 0x2b9, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4), (const, 0x2b9, 4) | inferred |
| 449 | 0x802e30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b9, 4) | inferred |
| 450 | 0x802e38 | (ram, 0x98dff8, 4) = copy((ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4) | inferred |
| 451 | 0x802e38 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 452 | 0x802e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 453 | 0x802e50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 454 | 0x802e50 | (ram, 0x98dff8, 4) = copy((ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4) | inferred |
| 455 | 0x802e50 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 456 | 0x802e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 457 | 0x802e50 | (ram, 0x98dff8, 4) = copy((ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4) | inferred |
| 458 | 0x802e50 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 459 | 0x802e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 460 | 0x802e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 461 | 0x802e50 | (ram, 0x98dff8, 4) = copy((ram, 0x98dff8, 4)) | (ram, 0x98dff8, 4) | (ram, 0x98dff8, 4) | inferred |
| 462 | 0x802e50 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 463 | 0x802e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x802b20\n0x802b50"]
    BB1["Block 1\n0x802b54\n0x802b78"]
    BB2["Block 2\n0x802e38\n0x802e50"]
    BB3["Block 3\n0x802b7c\n0x802b94"]
    BB4["Block 4\n0x802e38\n0x802e50"]
    BB5["Block 5\n0x802b98\n0x802c18"]
    BB6["Block 6\n0x802c1c\n0x802c30"]
    BB7["Block 7\n0x802c34\n0x802c78"]
    BB8["Block 8\n0x802c7c\n0x802ca0"]
    BB9["Block 9\n0x802ca0\n0x802ca0"]
    BB10["Block 10\n0x802ca0\n0x802cc0"]
    BB11["Block 11\n0x802cc0\n0x802cc0"]
    BB12["Block 12\n0x802cc0\n0x802ce4"]
    BB13["Block 13\n0x802ce4\n0x802ce4"]
    BB14["Block 14\n0x802ce4\n0x802d0c"]
    BB15["Block 15\n0x802d10\n0x802d1c"]
    BB16["Block 16\n0x802d38\n0x802d3c"]
    BB17["Block 17\n0x802d20\n0x802d24"]
    BB18["Block 18\n0x802d48\n0x802d48"]
    BB19["Block 19\n0x802d4c\n0x802e50"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802b20 | 0x802b50 | 0 | 2 |
| 1 | 0x802b54 | 0x802b78 | 1 | 2 |
| 2 | 0x802e38 | 0x802e50 | 1 | 0 |
| 3 | 0x802b7c | 0x802b94 | 1 | 2 |
| 4 | 0x802e38 | 0x802e50 | 1 | 0 |
| 5 | 0x802b98 | 0x802c18 | 2 | 2 |
| 6 | 0x802c1c | 0x802c30 | 1 | 1 |
| 7 | 0x802c34 | 0x802c78 | 2 | 2 |
| 8 | 0x802c7c | 0x802ca0 | 1 | 2 |
| 9 | 0x802ca0 | 0x802ca0 | 1 | 1 |
| 10 | 0x802ca0 | 0x802cc0 | 2 | 2 |
| 11 | 0x802cc0 | 0x802cc0 | 1 | 1 |
| 12 | 0x802cc0 | 0x802ce4 | 2 | 2 |
| 13 | 0x802ce4 | 0x802ce4 | 1 | 1 |
| 14 | 0x802ce4 | 0x802d0c | 2 | 1 |
| 15 | 0x802d10 | 0x802d1c | 2 | 2 |
| 16 | 0x802d38 | 0x802d3c | 1 | 2 |
| 17 | 0x802d20 | 0x802d24 | 1 | 2 |
| 18 | 0x802d48 | 0x802d48 | 2 | 1 |
| 19 | 0x802d4c | 0x802e50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x802b20\n0x802b53"]
    BB1["Block 1\n0x802b54\n0x802b7b"]
    BB2["Block 2\n0x802b7c\n0x802b97"]
    BB3["Block 3\n0x802b98\n0x802c1b"]
    BB4["Block 4\n0x802c1c\n0x802c33"]
    BB5["Block 5\n0x802c34\n0x802c7b"]
    BB6["Block 6\n0x802c7c\n0x802d0f"]
    BB7["Block 7\n0x802d10\n0x802d1f"]
    BB8["Block 8\n0x802d20\n0x802d27"]
    BB9["Block 9\n0x802d28\n0x802d37"]
    BB10["Block 10\n0x802d38\n0x802d3f"]
    BB11["Block 11\n0x802d40\n0x802d47"]
    BB12["Block 12\n0x802d48\n0x802d4b"]
    BB13["Block 13\n0x802d4c\n0x802e37"]
    BB14["Block 14\n0x802e38\n0x802e53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x802b20 | 0x802b53 | 13 |
| 1 | 0x802b54 | 0x802b7b | 10 |
| 2 | 0x802b7c | 0x802b97 | 7 |
| 3 | 0x802b98 | 0x802c1b | 33 |
| 4 | 0x802c1c | 0x802c33 | 6 |
| 5 | 0x802c34 | 0x802c7b | 18 |
| 6 | 0x802c7c | 0x802d0f | 37 |
| 7 | 0x802d10 | 0x802d1f | 4 |
| 8 | 0x802d20 | 0x802d27 | 2 |
| 9 | 0x802d28 | 0x802d37 | 4 |
| 10 | 0x802d38 | 0x802d3f | 2 |
| 11 | 0x802d40 | 0x802d47 | 2 |
| 12 | 0x802d48 | 0x802d4b | 1 |
| 13 | 0x802d4c | 0x802e37 | 59 |
| 14 | 0x802e38 | 0x802e53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CPed * |
| parameter | pTargetPosn | CVector * |
| parameter | pTargetEnt | CEntity * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31a160, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32d880, 8) |
| call_arg | callee: (ram, 0x3290c0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x325cc0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x327390, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x3311e0, 8) |
| call_arg | callee: (ram, 0x328470, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FireSniper["FireSniper"]
    Fire_caller["Fire"]
    Fire_caller --> FireSniper
    FindPlayerPed_callee["FindPlayerPed"]
    FireSniper -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireSniper -->|"call"| GetWeaponInfo_callee
    Normalise_callee["Normalise"]
    FireSniper -->|"call"| Normalise_callee
    AddBullet_callee["AddBullet"]
    FireSniper -->|"call"| AddBullet_callee
    GetPad_callee["GetPad"]
    FireSniper -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireSniper -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireSniper -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireSniper -->|"call"| FindPlayerPed_callee
    StartShake_Distance_callee["StartShake_Distance"]
    FireSniper -->|"call"| StartShake_Distance_callee
    CamShakeNoPos_callee["CamShakeNoPos"]
    FireSniper -->|"call"| CamShakeNoPos_callee
    ReportCrime_callee["ReportCrime"]
    FireSniper -->|"call"| ReportCrime_callee
    CEventGunShot_callee["CEventGunShot"]
    FireSniper -->|"call"| CEventGunShot_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FireSniper -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FireSniper -->|"call"| Add_callee
    Normalise_callee["Normalise"]
    FireSniper -->|"call"| Normalise_callee
    CEventGunShotWhizzedBy_callee["CEventGunShotWhizzedBy"]
    FireSniper -->|"call"| CEventGunShotWhizzedBy_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FireSniper -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FireSniper -->|"call"| Add_callee
    Add_callee["Add"]
    FireSniper -->|"call"| Add_callee
    _CEventGunShot_callee["~CEventGunShot"]
    FireSniper -->|"call"| _CEventGunShot_callee
    _CEventGunShot_callee["~CEventGunShot"]
    FireSniper -->|"call"| _CEventGunShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x802b48` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x802ba0` | No | Yes | GetWeaponInfo |
| `Normalise` | `CVector` | `0x32b8a0` | `0x802c38` | No | Yes | Normalise |
| `AddBullet` | `CBulletInfo` | `0x31a160` | `0x802c6c` | No | Yes | AddBullet |
| `GetPad` | `CPad` | `0x32fa20` | `0x802c7c` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x802c88` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x802ca8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x802cc8` | No | Yes | FindPlayerPed |
| `StartShake_Distance` | `CPad` | `0x32d880` | `0x802cf8` | No | Yes | StartShake_Distance |
| `CamShakeNoPos` | `—` | `0x3290c0` | `0x802d0c` | No | Yes | CamShakeNoPos |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x802d48` | No | Yes | ReportCrime |
| `CEventGunShot` | `CEventGunShot` | `0x325cc0` | `0x802d9c` | No | Yes | CEventGunShot |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x802da0` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x802dac` | No | Yes | Add |
| `Normalise` | `CVector` | `0x32b8a0` | `0x802db4` | No | Yes | Normalise |
| `CEventGunShotWhizzedBy` | `CEventGunShotWhizzedBy` | `0x327390` | `0x802dfc` | No | Yes | CEventGunShotWhizzedBy |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x802e00` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x802e0c` | No | Yes | Add |
| `Add` | `CInterestingEvents` | `0x329860` | `0x802e20` | No | Yes | Add |
| `~CEventGunShot` | `CEventGunShot` | `0x3311e0` | `0x802e28` | No | Yes | ~CEventGunShot |
| `~CEventGunShot` | `CEventGunShot` | `0x328470` | `0x802e30` | No | Yes | ~CEventGunShot |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887ae0` | — | — | INDIRECTION | No | Yes |
| `0x910020` | — | — | DATA | No | Yes |
| `0x8010dc` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

