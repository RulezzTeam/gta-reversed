# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c724` |
| **Signature** | `bool ProcessPed(CTaskSimpleKillPedWithCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 319 |
| **Body Range** | `0x71c724` .. `0x71cc1f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:781
DWARF DIE: f562e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleKillPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c724
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: bool ProcessPed(CTaskSimpleKillPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePedHitSide @ 0x32a800 | CPedGeometryAnalyser
 * CALLEE: KnockDownPeds @ 0x32ffd0 | CLocalisation
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: DamageCarBonnet @ 0x71cc20 | CTaskSimpleKillPedWithCar
 * CALLEE: CEventVehicleHitAndRun @ 0x32ebf0 | CEventVehicleHitAndRun
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: SetPlayerPadJolt @ 0x71c640 | CTaskSimpleKillPedWithCar
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ~CEventVehicleHitAndRun @ 0x3305d0 | CEventVehicleHitAndRun
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealt | /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealthLost   ""
   4   float   4   m_fArmourLost   ""
   8   bool   1   m_bKilled   ""
   9   bool   1   m_bInstantKill   ""
   10   bool   1   m_bDamageCalculated   ""
   11   bool   1   m_bAffectsPed   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CColModel * | CColModel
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
 * TYPE: uint | uint
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:781
   DWARF DIE: f562e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleKillPedWithCar * this, CPed * pPed) */

bool __thiscall CTaskSimpleKillPedWithCar::ProcessPed(CTaskSimpleKillPedWithCar *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  ulong uVar6;
  bool8 bVar7;
  bool bVar8;
  uint uVar9;
  CEventGroup *this_00;
  CVehicle *pCVar10;
  uint uVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  CColModel *pCVar14;
  eWeaponType eWeaponUsed;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  CVector vecForce;
  CVector local_128;
  undefined1[8] local_118 [8];
  float local_110;
  ePedPieceTypes local_f0;
  CPedDamageResponse CStack_d8;
  CPedDamageResponseCalculator CStack_c8;
  CEventVehicleHitAndRun CStack_b0;
  
                    /* Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: CVector * vVehPos@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: float fCarWidth@[???]
                       Unresolved local var: float fCarLengthToFront@[???]
                       Unresolved local var: float fDistLat@[???]
                       Unresolved local var: float fCarHeight@[???]
                       Unresolved local var: float fCarLengthToBack@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: eWeaponType eHitType@[???]
                       Unresolved local var: int iPedPushDir@[???]
                       Unresolved local var: int iPedHitSide@[???]
                       Unresolved local var: float fDistLong@[???]
                       Unresolved local var: float fDistVert@[???]
                       Unresolved local var: CEventVehicleHitAndRun globalEvent@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: CVector vForce@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar10 = this->m_pVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = pCVar5;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar12->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar22 = pCVar13->xz;
  uVar18 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar20 = pCVar13->yx;
  uVar21 = pCVar13->zx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar29 = pCVar13->xy;
  fVar23 = pCVar13->yy;
  fVar30 = pCVar13->zy;
  uVar32 = pCVar13->yz;
  uVar33 = pCVar13->zz;
  pCVar4 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar13->tx;
  }
  uVar31 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  pCVar14 = CModelInfo::ms_modelInfoPtrs[(pCVar10->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel;
  fVar25 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
  fVar15 = (float)uVar18 - (float)uVar31;
  fVar17 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar31 >> 0x20);
  fVar26 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar19 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar24 = fVar15 * (float)uVar20 + pCVar13->xx * fVar25 + fVar17 * (float)uVar21;
  fVar16 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar27 = (pCVar14->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar28 = fVar23 * (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
           (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * fVar29 +
           (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * fVar30;
  uVar9 = CPedGeometryAnalyser::ComputePedHitSide(pPed,&pCVar10->super_CPhysical);
  if (ABS(fVar24) <= fVar26 * 0.99) {
    pCVar10 = this->m_pVehicle;
    if (0.1 < fVar15 * (float)uVar32 + fVar22 * fVar25 + fVar17 * (float)uVar33) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: float fMaxHeight@[???]
                       Unresolved local var: float fLongDistanceToMaxHeightPoint@[???]
                       Unresolved local var: float fRiseTime@[???]
                       Unresolved local var: float fReqRiseSpeed@[???]
                       Unresolved local var: CVector vRiseVelocity@[???]
                       Unresolved local var: CVector * vForward@[???]
                       Unresolved local var: CVector * vUp@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar12 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar22 = pCVar12->zy;
      if (-0.2 <= fVar22) {
        if (fVar22 <= 0.1) {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: CVector vUpwards@[???]
                       Unresolved local var: CVector vTopPoint@[???] */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
          fVar22 = (pCVar4->m_translate).super_RwV3d.z + pCVar12->zz * fVar16;
          if (fVar28 <= 0.0) {
            fVar19 = -fVar27;
          }
        }
        else {
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CVector vForwards@[???]
                       Unresolved local var: CVector vUpwards@[???]
                       Unresolved local var: CVector vTopPoint@[???]
                       Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar22 = (pCVar4->m_translate).super_RwV3d.z + fVar16 * pCVar12->zz + fVar22 * fVar19;
          if (fVar28 <= 0.0) {
            fVar19 = fVar19 - fVar27;
          }
        }
      }
      else {
                    /* Begin: lexical_block_10_1
                       Unresolved local var: CVector vForwards@[???]
                       Unresolved local var: CVector vUpwards@[???]
                       Unresolved local var: CVector vTopPoint@[???]
                       Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        if (fVar28 <= 0.0) {
          fVar19 = -0.0;
        }
        fVar22 = (pCVar4->m_translate).super_RwV3d.z + fVar16 * pCVar12->zz + fVar22 * fVar27;
        fVar19 = fVar19 - fVar27;
      }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar29 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar23 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      local_110 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar30 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar5 = (CSimpleTransform *)&pCVar12->tx;
      }
      local_118 = *(undefined1 (*) [8])&(pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d;
      fVar23 = (fVar22 - (pCVar5->m_translate).super_RwV3d.z) /
               (fVar19 / SQRT(fVar23 * fVar23 + fVar29 * fVar29 + fVar30 * fVar30));
      CVector::Normalise((CVector *)local_118);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar22 = fVar23 * (float)local_118._0_4_;
      local_118._4_4_ = fVar23 * (float)local_118._4_4_;
      local_118._0_4_ = fVar22;
      local_110 = fVar23 * local_110;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar22;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = (RwReal)local_118._4_4_;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = local_110;
      DamageCarBonnet(this,pPed);
      uVar11 = 4;
      goto LAB_0071ca68;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar22 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar23 = (pCVar10->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar22 * 0.9;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar23 * 0.9;
    uVar2 = 0;
    if ((uVar9 | 2) != 3) {
      uVar2 = uVar9;
    }
    bVar7 = CLocalisation::KnockDownPeds();
    if (bVar7 != '\0') {
      CAEVehicleAudioEntity::AddAudioEvent(&this->m_pVehicle->m_VehicleAudioEntity,0x77,0.0);
    }
    uVar11 = 5;
  }
  else {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fCarLength@[???] */
    uVar11 = 3;
    if (fVar24 <= 0.0) {
      uVar11 = 1;
    }
    if (fVar28 <= 0.0) {
      fVar19 = fVar27;
    }
    if (ABS(fVar19 * 0.85) <= ABS(fVar23 * fVar15 + fVar29 * fVar25 + fVar30 * fVar17)) {
LAB_0071ca68:
      eWeaponUsed = WEAPONTYPE_RAMMEDBYCAR;
      goto LAB_0071ca6c;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar22 = (this->m_pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar23 = (this->m_pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar22 * 0.9;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar23 * 0.9;
    bVar7 = CLocalisation::KnockDownPeds();
    if (bVar7 != '\0') {
      CAEVehicleAudioEntity::AddAudioEvent(&this->m_pVehicle->m_VehicleAudioEntity,0x77,0.0);
    }
    uVar2 = 0;
    if ((uVar9 | 2) != 3) {
      uVar2 = uVar9;
    }
  }
  eWeaponUsed = WEAPONTYPE_RUNOVERBYCAR;
  uVar9 = uVar2;
LAB_0071ca6c:
  CEventVehicleHitAndRun::CEventVehicleHitAndRun(&CStack_b0,pPed,this->m_pVehicle);
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,&CStack_b0.super_CEvent,false);
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_c8,(CEntity *)this->m_pVehicle,1000.0,eWeaponUsed,PED_SPHERE_HEAD,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar1 = &pPed->m_nPedFlags;
  CEventDamage::CEventDamage
            ((CEventDamage *)local_118,(CEntity *)this->m_pVehicle,CTimer::m_snTimeInMilliseconds,
             eWeaponUsed,PED_SPHERE_HEAD,(uint8)uVar9,false,
             (bool)((byte)((ulong)*(undefined8 *)pCVar1 >> 8) & 1));
  if ((0xa3U >> (ulong)(uVar11 ^ 4) & 1) != 0) {
    local_f0 = *(ePedPieceTypes *)(&UNK_00860630 + (ulong)(uVar11 ^ 4) * 4);
  }
  bVar8 = CEventDamage::AffectsPed((CEventDamage *)local_118,pPed);
  if (bVar8) {
    CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_c8,pPed,&CStack_d8,true);
  }
  else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
    CStack_d8.m_bDamageCalculated = true;
  }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_118,false);
  SetPlayerPadJolt(this);
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  uVar6 = *(ulong *)pCVar1 & 0xffffffeffffffffe | 0x1000000000;
  if (uVar11 != 4) {
    uVar6 = *(ulong *)pCVar1 & 0xffffffeffffffffe;
  }
  *(ulong *)pCVar1 = uVar6;
  local_128.super_RwV3d.x = fVar25;
  local_128.super_RwV3d.y = fVar15;
  local_128.super_RwV3d.z = fVar17;
  CVector::Normalise(&local_128);
  fVar23 = (this->m_pVehicle->super_CPhysical).m_fMass / 1400.0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar22 = -100.0;
  if (fVar23 <= 1.0) {
    fVar22 = fVar23 * -100.0;
  }
  vecForce.super_RwV3d.x = local_128.super_RwV3d.x * fVar22;
  vecForce.super_RwV3d.y = local_128.super_RwV3d.y * fVar22;
  vecForce.super_RwV3d.z = fVar22 * local_128.super_RwV3d.z;
  local_128.super_RwV3d.z = vecForce.super_RwV3d.z;
  local_128.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_128.super_RwV3d.x = vecForce.super_RwV3d.x;
  CPhysical::ApplyMoveForce(&this->m_pVehicle->super_CPhysical,vecForce);
  CEventDamage::~CEventDamage((CEventDamage *)local_118);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_c8);
  CEventVehicleHitAndRun::~CEventVehicleHitAndRun(&CStack_b0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71c758` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71c758` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71c758` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71c758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000811, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71c75c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71c75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71c768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71c76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71c770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x71c770` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71c770` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c770` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71c770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000821, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71c774` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71c774` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71c774` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71c774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000831, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71c778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x71c778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b81, 8), (unique, 0x10000b89, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x71c778` | **COPY** | `(unique, 0x10000b81, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x71c778` | **COPY** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000be5, 8)` | Direct copy/assignment of a value |
| 22 | `0x71c778` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x71c77c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000841, 8)` | Load value from memory address |
| 24 | `0x71c77c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71c77c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71c77c` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71c780` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x71c780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71c784` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bed, 8)` | Load value from memory address |
| 30 | `0x71c784` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71c784` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71c784` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71c784` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x71c788` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x71c788` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x71c788` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71c788` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71c788` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005f1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71c78c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 40 | `0x71c78c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71c78c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000259, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000271, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71c78c` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71c78c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000859, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71c790` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x71c790` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71c790` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000281, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71c790` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71c790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000869, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71c794` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 55 | `0x71c794` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71c798` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71c798` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71c798` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8)` | Load value from memory address |
| 59 | `0x71c798` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad9, 8)` | Load value from memory address |
| 60 | `0x71c79c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 61 | `0x71c79c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x71c79c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71c79c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71c7a0` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x71c7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71c7a8` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71c7a8` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71c7a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae1, 8)` | Load value from memory address |
| 69 | `0x71c7a8` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8)` | Load value from memory address |
| 70 | `0x71c7ac` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71c7ac` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71c7ac` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71c7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000879, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71c7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x71c7b0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71c7b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x71c7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71c7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x71c7bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x71c7bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b71, 8), (unique, 0x10000b79, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x71c7bc` | **COPY** | `(unique, 0x10000b71, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x71c7bc` | **COPY** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000bf5, 8)` | Direct copy/assignment of a value |
| 83 | `0x71c7bc` | **CAST** | `(unique, 0x10000bf5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x71c7c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 85 | `0x71c7c0` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71c7c0` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71c7c0` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71c7c4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8)` | Load value from memory address |
| 89 | `0x71c7c4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x71c7c4` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71c7c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000649, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71c7c4` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 93 | `0x71c7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x71c7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71c7d0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 96 | `0x71c7d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 97 | `0x71c7d4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5204, 4)` | Floating-point subtraction |
| 98 | `0x71c7d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x71c7d4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000af1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x71c7d4` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x71c7d4` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10000af9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x71c7d4` | **INT_RIGHT** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000c05, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x71c7d4` | **INT_RIGHT** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000c0d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x71c7d4` | **CAST** | `(unique, 0x10000c05, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 105 | `0x71c7d4` | **CAST** | `(unique, 0x10000c0d, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 106 | `0x71c7dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000c15, 4)` | Floating-point multiplication |
| 107 | `0x71c7dc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000c19, 4)` | Floating-point multiplication |
| 108 | `0x71c7dc` | **CAST** | `(unique, 0x10000c15, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 109 | `0x71c7dc` | **CAST** | `(unique, 0x10000c19, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 110 | `0x71c7e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 111 | `0x71c7e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x71c7e4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000899, 8)` | Load value from memory address |
| 113 | `0x71c7e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x71c7e4` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71c7e4` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71c7e4` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71c7e4` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71c7e4` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71c7e4` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71c7e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008a1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71c7e4` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100008b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71c7e4` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71c7e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71c7ec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 125 | `0x71c7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x71c7f8` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71c7f8` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x71c7f8` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100008c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71c7f8` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71c7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a99, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71c7fc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x71c7fc` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71c7fc` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71c7fc` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x71c7fc` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71c7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x71c804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 138 | `0x71c808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 139 | `0x71c808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x71c80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 141 | `0x71c80c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x71c810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000c1d, 8)` | Direct function call |
| 143 | `0x71c810` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x71c810` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x71c810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x71c810` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x71c810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x71c810` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x71c81c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 150 | `0x71c824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f7d70a4, 4)` | Floating-point multiplication |
| 151 | `0x71c82c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 152 | `0x71c82c` | **CBRANCH** | `` | `(ram, 0x71c8c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x71c840` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x71c844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 155 | `0x71c844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x71c848` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x51e0, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 157 | `0x71c848` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 158 | `0x71c850` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 159 | `0x71c854` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 160 | `0x71c854` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 161 | `0x71c854` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 162 | `0x71c854` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x71c85c` | **CBRANCH** | `` | `(ram, 0x71c860, 1), (unique, 0x100001af, 1)` | Conditional branch based on boolean condition |
| 164 | `0x71c85c` | **FLOAT_LESSEQUAL** | `(unique, 0x100001af, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 165 | `0x71c85c` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 166 | `0x71c85c` | **COPY** | `(unique, 0x10000b95, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 167 | `0x71c860` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 168 | `0x71c860` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b91, 4), (unique, 0x10000b95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x71c864` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 170 | `0x71c868` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 171 | `0x71c86c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 172 | `0x71c870` | **CBRANCH** | `` | `(ram, 0x71ca68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x71c874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x71c874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x71c880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 176 | `0x71c880` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x71c880` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71c880` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x71c880` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x71c880` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x71c880` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000301, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71c880` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000319, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71c880` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x71c880` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71c884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x71c884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x71c884` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x71c884` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000329, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x71c884` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x71c884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x71c888` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 192 | `0x71c88c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 193 | `0x71c890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 194 | `0x71c890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x71c890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x71c890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x71c890` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x71c890` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x71c890` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x71c890` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x71c890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000339, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x71c890` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000351, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x71c890` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x71c890` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000901, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x71c894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 206 | `0x71c894` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x71c894` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x71c894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x71c894` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x71c894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x71c89c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x71c89c` | **CBRANCH** | `` | `(ram, 0x71c8b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x71c8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x71c8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x71c8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x71c8b0` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 217 | `0x71c8b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x71c8b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x71c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x71c8b0` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x71c8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x71c8b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 223 | `0x71c8b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x71c8b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x71c8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x71c8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x71c8b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x71c8b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 229 | `0x71c8bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x71c8bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x71c8bc` | **COPY** | `(unique, 0x10000bb9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 232 | `0x71c8bc` | **COPY** | `(unique, 0x10000bbd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 233 | `0x71c8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000c25, 4)` | Floating-point multiplication |
| 234 | `0x71c8d4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000c29, 4)` | Floating-point multiplication |
| 235 | `0x71c8d4` | **CAST** | `(unique, 0x10000c25, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 236 | `0x71c8d4` | **CAST** | `(unique, 0x10000c29, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 237 | `0x71c8dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 238 | `0x71c8dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x71c8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x71c8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x71c8ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 242 | `0x71c8f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 243 | `0x71c8f4` | **CBRANCH** | `` | `(ram, 0x71c93c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x71c8f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x71c8f8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x71c8f8` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x71c8f8` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x71c8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000911, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x71c904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x71c904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71c908` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 252 | `0x71c90c` | **CBRANCH** | `` | `(ram, 0x71c990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x71c910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x71c910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x71c918` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 256 | `0x71c91c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x71c91c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x71c91c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71c91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x71c924` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 261 | `0x71c928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 262 | `0x71c928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x71c92c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 264 | `0x71c92c` | **CBRANCH** | `` | `(ram, 0x71c930, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 265 | `0x71c92c` | **COPY** | `(unique, 0x10000b99, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 266 | `0x71c92c` | **COPY** | `(unique, 0x10000b9d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 267 | `0x71c930` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 268 | `0x71c930` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b99, 4), (unique, 0x10000b9d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x71c934` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 270 | `0x71c938` | **BRANCH** | `` | `(ram, 0x71c9d4, 1)` | Unconditional jump to target address |
| 271 | `0x71c938` | **COPY** | `(unique, 0x10000ba1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 272 | `0x71c940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000719, 8)` | Load value from memory address |
| 273 | `0x71c940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 274 | `0x71c940` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x71c940` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x71c940` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x71c940` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x71c940` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x71c940` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100003c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x71c940` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x71c940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000929, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x71c948` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 283 | `0x71c94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 284 | `0x71c950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x71c950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x71c950` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x71c950` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100003d1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x71c950` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x71c950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000939, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x71c954` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 291 | `0x71c958` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 292 | `0x71c95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000749, 8), (register, 0x5000, 4)` | Store value to memory address |
| 293 | `0x71c95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 294 | `0x71c95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x71c95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x71c95c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x71c95c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x71c95c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x71c95c` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x71c95c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x71c95c` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100003f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x71c95c` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x71c95c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000949, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x71c960` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x71c960` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x71c960` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b49, 4), (unique, 0x10000b4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x71c960` | **COPY** | `(unique, 0x10000b49, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 308 | `0x71c960` | **COPY** | `(unique, 0x10000b4d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 309 | `0x71c964` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ffd0, 8)` | Direct function call |
| 310 | `0x71c964` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x71c964` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x71c964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x71c964` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x71c964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x71c96c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x71c96c` | **CBRANCH** | `` | `(ram, 0x71c984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x71c970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x71c970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x71c97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x71c980` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0...` | Direct function call |
| 321 | `0x71c980` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x71c980` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x71c980` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x71c980` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x71c980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x71c984` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 327 | `0x71c984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x71c984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x71c984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x71c984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x71c984` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x71c984` | **COPY** | `(unique, 0x10000bb5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 333 | `0x71c988` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x71c988` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000bb5, 4), (unique, 0x10000bb9, 4), (unique, 0x10000bbd...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x71c988` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 336 | `0x71c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x71c988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x71c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x71c988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x71c988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x71c98c` | **BRANCH** | `` | `(ram, 0x71ca6c, 1)` | Unconditional jump to target address |
| 342 | `0x71c98c` | **COPY** | `(unique, 0x10000bc1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 343 | `0x71c994` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 344 | `0x71c994` | **CBRANCH** | `` | `(ram, 0x71c9bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x71c998` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x71c998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x71c99c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x71c99c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x71c99c` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x71c99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x71c9a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 352 | `0x71c9a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 353 | `0x71c9ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 354 | `0x71c9ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x71c9b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 356 | `0x71c9b4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 357 | `0x71c9b4` | **CBRANCH** | `` | `(ram, 0x71c9b8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 358 | `0x71c9b4` | **COPY** | `(unique, 0x10000bad, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 359 | `0x71c9b4` | **COPY** | `(unique, 0x10000bb1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 360 | `0x71c9bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x71c9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x71c9c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x71c9c0` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x71c9c0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x71c9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x71c9c4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 367 | `0x71c9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 368 | `0x71c9cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x71c9d0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 370 | `0x71c9d0` | **CBRANCH** | `` | `(ram, 0x71c9d4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 371 | `0x71c9d0` | **COPY** | `(unique, 0x10000ba5, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 372 | `0x71c9d0` | **COPY** | `(unique, 0x10000ba9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 373 | `0x71c9d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000789, 8)` | Load value from memory address |
| 374 | `0x71c9d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 375 | `0x71c9d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x71c9d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ba1, 4), (unique, 0x10000ba5, 4), (unique, 0x10000ba9...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x71c9d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000449, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000461, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x71c9d4` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x71c9d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000969, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x71c9d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x71c9d8` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x71c9d8` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x71c9d8` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x71c9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000979, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x71c9dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x71c9dc` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x71c9dc` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x10000481, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x71c9dc` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x71c9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000989, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x71c9e0` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x71c9e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2d, 8)` | Type cast without changing bit representation |
| 397 | `0x71c9e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 398 | `0x71c9e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 399 | `0x71c9e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x71c9ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x71c9ec` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x71c9ec` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000499, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x71c9ec` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x71c9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000999, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x71c9f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x71c9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x71c9f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x71c9f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b51, 8), (unique, 0x10000b59, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x71c9f8` | **COPY** | `(unique, 0x10000b51, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 410 | `0x71c9f8` | **COPY** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000c35, 8)` | Direct copy/assignment of a value |
| 411 | `0x71c9f8` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 412 | `0x71c9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 413 | `0x71c9fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x71ca00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x71ca00` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x71ca00` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x71ca00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x71ca08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c3d, 8)` | Load value from memory address |
| 419 | `0x71ca08` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x71ca08` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x71ca08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x71ca08` | **CAST** | `(unique, 0x10000c3d, 8)` | `(unique, 0x100004d1, 8)` | Type cast without changing bit representation |
| 423 | `0x71ca0c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 424 | `0x71ca10` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 425 | `0x71ca14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 426 | `0x71ca18` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 427 | `0x71ca20` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 428 | `0x71ca20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(register, 0x4040, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x71ca20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x48f00, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x71ca20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x71ca20` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x71ca20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x71ca24` | **SUBPIECE** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x71ca30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x10000c45, 4)` | Floating-point multiplication |
| 435 | `0x71ca30` | **CAST** | `(unique, 0x10000c45, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Type cast without changing bit representation |
| 436 | `0x71ca34` | **SUBPIECE** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x71ca3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x10000c49, 4)` | Floating-point multiplication |
| 438 | `0x71ca3c` | **CAST** | `(unique, 0x10000c49, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Type cast without changing bit representation |
| 439 | `0x71ca40` | **PIECE** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)` | Concatenate two values into a larger one |
| 440 | `0x71ca40` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 441 | `0x71ca40` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 442 | `0x71ca4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point multiplication |
| 443 | `0x71ca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b19, 8), (register, 0x5000, 4)` | Store value to memory address |
| 444 | `0x71ca54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000b01, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000b21, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x71ca54` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000b31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x71ca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b39, 8), (unique, 0x10000c4d, 4)` | Store value to memory address |
| 454 | `0x71ca54` | **CAST** | `(unique, 0x10000c4d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 455 | `0x71ca5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 456 | `0x71ca5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x71ca5c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x71ca5c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x71ca5c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x71ca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x71ca60` | **CALL** | `` | `(ram, 0x71cc20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 462 | `0x71ca60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x71ca60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x71ca60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x71ca60` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x71ca60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x71ca64` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 468 | `0x71ca68` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x3c500, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x71ca68` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 470 | `0x71ca68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x71ca68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x71ca68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x71ca68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x71ca68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x71ca6c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x71ca6c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x71ca6c` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(unique, 0x10000bc1, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x71ca6c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x71ca6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x71ca6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x71ca6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x71ca6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x71ca6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x71ca6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x71ca70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x71ca78` | **CALL** | `` | `(ram, 0x32ebf0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 487 | `0x71ca78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x71ca78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x71ca78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x71ca78` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x71ca78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x71ca7c` | **CALL** | `(unique, 0x10000c51, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 493 | `0x71ca7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x71ca7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x71ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x71ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x71ca7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x71ca7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x71ca80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x71ca88` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000c59, 8), (...` | Direct function call |
| 501 | `0x71ca88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x71ca88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x71ca88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x71ca88` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x71ca88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x71ca88` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x71ca90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x71ca90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x71ca98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x71caa8` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10000c61, 8), (c...` | Direct function call |
| 511 | `0x71caa8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x71caa8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x71caa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x71caa8` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x71caa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x71caa8` | **CAST** | `(unique, 0x10000c61, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 517 | `0x71cab0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x71cab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x71cab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x71cabc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8)` | Load value from memory address |
| 521 | `0x71cabc` | **CAST** | `(unique, 0x10000c69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x71cac0` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x71cac0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c71, 8)` | Type cast without changing bit representation |
| 524 | `0x71cacc` | **INT_AND** | `(unique, 0x100001ad, 1)` | `(unique, 0x10000197, 1), (const, 0x1, 1)` | Bitwise AND |
| 525 | `0x71cadc` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000c81, 8), (r...` | Direct function call |
| 526 | `0x71cadc` | **SUBPIECE** | `(register, 0x4028, 1)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x71cadc` | **SUBPIECE** | `(unique, 0x10000197, 1)` | `(unique, 0x10000b41, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x71cadc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x71cadc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x71cadc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x71cadc` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x71cadc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x71cadc` | **INT_RIGHT** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000c79, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 534 | `0x71cadc` | **CAST** | `(unique, 0x10000c79, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 535 | `0x71cadc` | **CAST** | `(unique, 0x10000c81, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 536 | `0x71cadc` | **CAST** | `(unique, 0x10000c89, 1)` | `(unique, 0x100001ad, 1)` | Type cast without changing bit representation |
| 537 | `0x71cae0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| 538 | `0x71caec` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x71caec` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xa3, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 540 | `0x71caf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 541 | `0x71caf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 542 | `0x71caf0` | **CBRANCH** | `` | `(ram, 0x71cb08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 543 | `0x71caf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 544 | `0x71cb00` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 545 | `0x71cb00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x71cb00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 547 | `0x71cb00` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x860630, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x71cb00` | **CAST** | `(unique, 0x10000c8a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 549 | `0x71cb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x71cb08` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x71cb08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 552 | `0x71cb14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 553 | `0x71cb14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x71cb14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x71cb14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x71cb14` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x71cb14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x71cb18` | **CBRANCH** | `` | `(ram, 0x71cb34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 559 | `0x71cb1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x71cb20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x71cb2c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 562 | `0x71cb2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x71cb2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x71cb2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x71cb2c` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x71cb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x71cb30` | **BRANCH** | `` | `(ram, 0x71cb3c, 1)` | Unconditional jump to target address |
| 568 | `0x71cb38` | **COPY** | `(stack, 0xffffffffffffff32, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 569 | `0x71cb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x71cb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x71cb3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x71cb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x71cb3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x71cb3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x71cb3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x71cb40` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x71cb40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c9a, 8)` | Type cast without changing bit representation |
| 578 | `0x71cb48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x71cb4c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 580 | `0x71cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x71cb4c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x71cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x71cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x71cb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x71cb54` | **CALL** | `` | `(ram, 0x71c640, 8), (register, 0x4000, 8)` | Direct function call |
| 586 | `0x71cb54` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x71cb54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x71cb54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x71cb54` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x71cb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x71cb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca2, 8)` | Load value from memory address |
| 592 | `0x71cb58` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 593 | `0x71cb64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 594 | `0x71cb68` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffeffffffffe, 8)` | Bitwise AND |
| 595 | `0x71cb6c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1000000000, 8)` | Bitwise OR |
| 596 | `0x71cb70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x71cb70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b61, 8), (unique, 0x10000b69, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x71cb70` | **COPY** | `(unique, 0x10000b61, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 599 | `0x71cb70` | **COPY** | `(unique, 0x10000b69, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 600 | `0x71cb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000caa, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 601 | `0x71cb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x71cb74` | **CAST** | `(unique, 0x10000caa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 603 | `0x71cb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x71cb88` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 605 | `0x71cb88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bcd, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x71cb88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x71cb88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x71cb88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x71cb88` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x71cb88` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10000bd9, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x71cb88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000bdd, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x71cb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x71cb88` | **COPY** | `(unique, 0x10000bcd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 614 | `0x71cb88` | **COPY** | `(unique, 0x10000bd5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 615 | `0x71cb88` | **COPY** | `(unique, 0x10000bd9, 4)` | `(unique, 0x10000bd5, 4)` | Direct copy/assignment of a value |
| 616 | `0x71cb88` | **COPY** | `(unique, 0x10000bdd, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 617 | `0x71cb8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 618 | `0x71cb8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x71cb9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 620 | `0x71cb9c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x71cb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x71cba0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 623 | `0x71cba8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44af0000, 4)` | Floating-point division |
| 624 | `0x71cbb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point multiplication |
| 625 | `0x71cbb8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 626 | `0x71cbb8` | **CBRANCH** | `` | `(ram, 0x71cbbc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 627 | `0x71cbb8` | **COPY** | `(unique, 0x10000bc5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 628 | `0x71cbb8` | **COPY** | `(unique, 0x10000bc9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 629 | `0x71cbbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffed8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 630 | `0x71cbbc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000bc5, 4), (unique, 0x10000bc9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x71cbc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 632 | `0x71cbc8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffee0, 4)` | Floating-point multiplication |
| 633 | `0x71cbd0` | **PIECE** | `(stack, 0xfffffffffffffedc, 8)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffedc, 4)` | Concatenate two values into a larger one |
| 634 | `0x71cbd0` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 635 | `0x71cbd0` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 636 | `0x71cbd4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000cb2, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 637 | `0x71cbd4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 638 | `0x71cbd4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 639 | `0x71cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000bd1, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x71cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 8)` | `(stack, 0xfffffffffffffedc, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x71cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x71cbd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x71cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x71cbd4` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x71cbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x71cbd4` | **COPY** | `(unique, 0x10000bd1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 647 | `0x71cbd4` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 648 | `0x71cbd8` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x71cbd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cba, 8)` | Type cast without changing bit representation |
| 650 | `0x71cbdc` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 651 | `0x71cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x71cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 8)` | `(stack, 0xfffffffffffffedc, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x71cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x71cbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x71cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x71cbdc` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x71cbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x71cbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x71cbe4` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 660 | `0x71cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x71cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 8)` | `(stack, 0xfffffffffffffedc, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x71cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x71cbe4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x71cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x71cbe4` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x71cbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x71cbe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x71cbec` | **CALL** | `` | `(ram, 0x3305d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 669 | `0x71cbec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x71cbec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 8)` | `(stack, 0xfffffffffffffedc, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x71cbec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x71cbec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x71cbec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x71cbec` | **INDIRECT** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff32, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x71cbec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x71cc1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 677 | `0x71cc1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 678 | `0x71cc1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 279 | 6342 | 6063 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5398 | 5398 | 0 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5398 | 5421 | 23 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5403 | 5419 | 16 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5404 | 5419 | 15 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5419 | 5420 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5399 | 5422 | 23 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5400 | 5422 | 22 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5420 | 5422 | 2 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5420 | 5424 | 4 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5401 | 5402 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5402 | 5421 | 19 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5421 | 5424 | 3 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5405 | 5424 | 19 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5405 | 5406 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5406 | 5407 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5407 | 5408 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5408 | 5409 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5409 | 5410 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5410 | 5411 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5411 | 5423 | 12 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 938 | 5423 | 4485 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5412 | 5423 | 11 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5412 | 5413 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5413 | 5414 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5414 | 5415 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5415 | 5416 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5416 | 5417 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5417 | 5418 | 1 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | ? | — | 5418 | 5418 | 0 |
| uVar31 | (register, 0x5200, 8) | ? | — | 203 | 6386 | 6183 |
| fVar30 | (register, 0x5060, 4) | ? | — | 1134 | 1160 | 26 |
| fVar30 | (register, 0x51e0, 4) | ? | — | 151 | 344 | 193 |
| fVar29 | (register, 0x5060, 4) | ? | — | 1103 | 1131 | 28 |
| fVar29 | (register, 0x51c0, 4) | ? | — | 139 | 342 | 203 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 277 | 5141 | 4864 |
| uVar33 | (register, 0x5224, 4) | ? | — | 6331 | 6391 | 60 |
| uVar32 | (register, 0x5220, 4) | ? | — | 6330 | 6390 | 60 |
| fVar16 | (register, 0x5000, 4) | ? | — | 256 | 1352 | 1096 |
| fVar15 | (register, 0x5000, 4) | ? | — | 216 | 6377 | 6161 |
| eWeaponUsed | (register, 0x40b0, 4) | ? | — | 552 | 5056 | 4504 |
| eWeaponUsed | (register, 0x40b0, 4) | ? | — | 5056 | 5059 | 3 |
| eWeaponUsed | (register, 0x40b0, 4) | ? | — | 5056 | 5058 | 2 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 210 | 6187 | 5977 |
| fVar19 | (unique, 0x10000b91, 4) | ? | — | 4856 | 6360 | 1504 |
| fVar19 | (unique, 0x10000b95, 4) | ? | — | 4856 | 6361 | 1505 |
| fVar19 | (unique, 0x10000b99, 4) | ? | — | 4936 | 6362 | 1426 |
| fVar19 | (unique, 0x10000b9d, 4) | ? | — | 4936 | 6363 | 1427 |
| fVar19 | (unique, 0x10000ba1, 4) | ? | — | 4947 | 6364 | 1417 |
| fVar19 | (unique, 0x10000ba5, 4) | ? | — | 4947 | 6365 | 1418 |
| fVar19 | (unique, 0x10000ba9, 4) | ? | — | 4947 | 6366 | 1419 |
| fVar19 | (unique, 0x10000bad, 4) | ? | — | 4947 | 6367 | 1420 |
| fVar19 | (unique, 0x10000bb1, 4) | ? | — | 4947 | 6368 | 1421 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1096 | 4936 | 3840 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1177 | 4947 | 3770 |
| fVar19 | (register, 0x5040, 4) | ? | — | 395 | 4856 | 4461 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 237 | 6367 | 6130 |
| uVar18 | (register, 0x5020, 8) | ? | — | 102 | 6385 | 6283 |
| fVar17 | (register, 0x5004, 4) | ? | — | 217 | 6379 | 6162 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 831 | 1493 | 662 |
| fVar23 | (register, 0x5000, 4) | ? | — | 754 | 784 | 30 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1377 | 1408 | 31 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1109 | 1126 | 17 |
| fVar23 | (register, 0x5040, 4) | ? | — | 440 | 453 | 13 |
| fVar23 | (register, 0x5100, 4) | ? | — | 145 | 337 | 192 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1187 | 1232 | 45 |
| fVar22 | (unique, 0x10000bc5, 4) | ? | — | 5100 | 6373 | 1273 |
| fVar22 | (unique, 0x10000bc9, 4) | ? | — | 5100 | 6374 | 1274 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1018 | 4913 | 3895 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1182 | 4942 | 3760 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1091 | 4942 | 3851 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1353 | 4942 | 3589 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1301 | 4942 | 3641 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1204 | 6335 | 5131 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1371 | 1403 | 32 |
| fVar22 | (register, 0x5020, 4) | ? | — | 434 | 448 | 14 |
| fVar22 | (register, 0x5040, 4) | ? | — | 797 | 5100 | 4303 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 96 | 973 | 877 |
| uVar21 | (register, 0x50c4, 4) | ? | — | 6326 | 6388 | 62 |
| uVar20 | (register, 0x50c0, 4) | ? | — | 6325 | 6387 | 62 |
| fVar27 | (register, 0x5180, 4) | ? | — | 262 | 6361 | 6099 |
| fVar26 | (register, 0x5160, 4) | ? | — | 231 | 293 | 62 |
| fVar25 | (register, 0x5140, 4) | ? | — | 211 | 6375 | 6164 |
| fVar24 | (register, 0x5120, 4) | ? | — | 247 | 361 | 114 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 4968 | 6372 | 1404 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1612 | 6369 | 4757 |
| uVar2 | (unique, 0x10000b49, 4) | ? | — | 1612 | 6350 | 4738 |
| uVar2 | (unique, 0x10000b4d, 4) | ? | — | 1612 | 6351 | 4739 |
| uVar2 | (unique, 0x10000bb5, 4) | ? | — | 4968 | 6369 | 1401 |
| uVar2 | (unique, 0x10000bb9, 4) | ? | — | 4968 | 6370 | 1402 |
| uVar2 | (unique, 0x10000bbd, 4) | ? | — | 4968 | 6371 | 1403 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6142 | 6410 | 268 |
| this | (register, 0x4000, 8) | ? | — | 685 | 6151 | 5466 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 709 | 1616 | 907 |
| uVar6 | (unique, 0x10000b61, 8) | ? | — | 1616 | 6354 | 4738 |
| uVar6 | (unique, 0x10000b69, 8) | ? | — | 1616 | 6355 | 4739 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 6290 | 6358 | 68 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1614 | 6126 | 4512 |
| pCVar5 | (unique, 0x10000b51, 8) | ? | — | 1614 | 6352 | 4738 |
| pCVar5 | (unique, 0x10000b59, 8) | ? | — | 1614 | 6353 | 4739 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1618 | 6111 | 4493 |
| pCVar4 | (unique, 0x10000b71, 8) | ? | — | 1618 | 6356 | 4738 |
| pCVar4 | (unique, 0x10000b79, 8) | ? | — | 1618 | 6357 | 4739 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1619 | 6047 | 4428 |
| pCVar3 | (unique, 0x10000b81, 8) | ? | — | 1619 | 6358 | 4739 |
| pCVar3 | (unique, 0x10000b89, 8) | ? | — | 1619 | 6359 | 4740 |
| local_128 | (stack, 0xfffffffffffffedc, 8) | ? | — | 5282 | 5300 | 18 |
| local_128 | (stack, 0xfffffffffffffedc, 8) | ? | — | 5300 | 5301 | 1 |
| local_128 | (stack, 0xfffffffffffffedc, 8) | ? | — | 5301 | 5302 | 1 |
| local_128 | (stack, 0xfffffffffffffedc, 8) | ? | — | 5302 | 5303 | 1 |
| local_128 | (stack, 0xfffffffffffffedc, 8) | ? | — | 5303 | 5303 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 530 | 6398 | 5868 |
| uVar9 | (unique, 0x10000177, 4) | ? | — | 2103 | 5051 | 2948 |
| uVar9 | (unique, 0x10000bc1, 4) | ? | — | 5051 | 6372 | 1321 |
| uVar9 | (register, 0x4000, 4) | ? | — | 279 | 6371 | 6092 |
| bVar8 | (register, 0x4000, 1) | ? | — | 638 | 643 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1423 | 1426 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 463 | 466 | 3 |
| local_f0 | (unique, 0x49a00, 4) | ? | — | 618 | 5396 | 4778 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5370 | 5370 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5370 | 5393 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5375 | 5391 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5376 | 5391 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5391 | 5392 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5371 | 5394 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5372 | 5394 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5392 | 5394 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5392 | 5397 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5373 | 5374 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5374 | 5393 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5393 | 5397 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5377 | 5397 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5377 | 5378 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5378 | 5379 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5379 | 5380 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5380 | 5381 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5381 | 5396 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5382 | 5396 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5382 | 5395 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5383 | 5395 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5384 | 5395 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5384 | 5385 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5385 | 5386 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5386 | 5387 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5387 | 5388 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5388 | 5389 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5389 | 5390 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5390 | 5390 | 0 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 77 | 6328 | 6251 |
| local_110 | (unique, 0x48f00, 4) | ? | — | 1117 | 5346 | 4229 |
| local_110 | (register, 0x5000, 4) | ? | — | 1232 | 5347 | 4115 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5343 | 5343 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5343 | 5366 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5348 | 5364 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5349 | 5364 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5364 | 5365 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5344 | 5367 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5345 | 5367 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5365 | 5367 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5365 | 5369 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1232 | 5346 | 4114 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5347 | 5366 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5366 | 5369 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5350 | 5369 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5350 | 5351 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5351 | 5352 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5352 | 5353 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5353 | 5354 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5354 | 5355 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5355 | 5368 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5356 | 5368 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5357 | 5368 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5357 | 5358 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5358 | 5359 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5359 | 5360 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5360 | 5361 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5361 | 5362 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5362 | 5363 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5363 | 5363 | 0 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 53 | 6040 | 5987 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1009 | 6110 | 5101 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1115 | 6125 | 5010 |
| local_118 | (register, 0x4040, 8) | ? | — | 1171 | 5319 | 4148 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5316 | 5316 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5316 | 5339 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5321 | 5337 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5322 | 5337 | 15 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5337 | 5338 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5317 | 5340 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5318 | 5340 | 22 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5338 | 5340 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5338 | 5342 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5310 | 5319 | 9 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5315 | 5320 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5320 | 5339 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5339 | 5342 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5323 | 5342 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5323 | 5324 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5324 | 5325 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5325 | 5326 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5326 | 5327 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5327 | 5328 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5328 | 5341 | 13 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5329 | 5341 | 12 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5330 | 5341 | 11 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5330 | 5331 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5331 | 5332 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5332 | 5333 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5333 | 5334 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5334 | 5335 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5335 | 5336 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 5336 | 5336 | 0 |
| uVar11 | (unique, 0x3c500, 4) | ? | — | 1620 | 4843 | 3223 |
| uVar11 | (unique, 0x3c500, 4) | ? | — | 365 | 1620 | 1255 |
| uVar11 | (register, 0x4040, 4) | ? | — | 1620 | 4838 | 3218 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 591 | 4844 | 4253 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 4843 | 4844 | 1 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 4843 | 4845 | 2 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 4842 | 4844 | 2 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 4842 | 4846 | 4 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 55 | 6389 | 6334 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 982 | 6128 | 5146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleKillPedWithCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar7 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar7 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71c8b4 | MULTIEQUAL@0x71c988, MULTIEQUAL@0x71c988 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71c984 | MULTIEQUAL@0x71c988 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71c988 | MULTIEQUAL@0x71ca6c |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71ca68 | MULTIEQUAL@0x71ca6c |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71ca6c | INDIRECT@0x71ca78 |
| CStack_d8 | (stack, 0xffffffffffffff32, 1) | 0x71cb3c | INDIRECT@0x71cb4c |
| eWeaponUsed | (register, 0x40b0, 4) | 0x71ca6c | CALL@0x71caa8, CALL@0x71cadc |
| fVar19 | (register, 0x5020, 4) | 0x71c930 | FLOAT_SUB@0x71c934 |
| fVar19 | (register, 0x5020, 4) | 0x71c9d4 | FLOAT_DIV@0x71ca10 |
| fVar19 | (register, 0x5040, 4) | 0x71c860 | FLOAT_MULT@0x71c860 |
| fVar22 | (register, 0x5000, 4) | 0x71c9d4 | FLOAT_SUB@0x71ca14 |
| fVar22 | (register, 0x5040, 4) | 0x71cbbc | FLOAT_MULT@0x71cbbc, FLOAT_MULT@0x71cbc4, FLOAT_MULT@0x71cbc8 |
| uVar2 | (unique, 0x3b200, 4) | 0x71c988 | COPY@0x71c98c |
| uVar2 | (unique, 0x3b200, 4) | 0x71c960 | COPY@0x71c984 |
| uVar6 | (unique, 0x3b500, 8) | 0x71cb70 | STORE@0x71cb74 |
| pCVar5 | (unique, 0x3b500, 8) | 0x71c9f8 | PTRSUB@0x71ca00 |
| pCVar4 | (unique, 0x3b500, 8) | 0x71c7bc | PTRSUB@0x71c7c0, PTRSUB@0x71c7c4, PTRSUB@0x71c9c0, PTRSUB@0x71c99c, PTRSUB@0x71c91c |
| pCVar3 | (unique, 0x3b500, 8) | 0x71c778 | PTRSUB@0x71c77c, PTRSUB@0x71c784 |
| uVar9 | (unique, 0x10000177, 4) | 0x71ca6c | SUBPIECE@0x71cadc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71c8b4 | MULTIEQUAL@0x71c988, MULTIEQUAL@0x71c988 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71c984 | MULTIEQUAL@0x71c988 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71c988 | MULTIEQUAL@0x71ca6c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71ca68 | MULTIEQUAL@0x71ca6c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71ca6c | INDIRECT@0x71ca78 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71cb08 | INDIRECT@0x71cb14 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x71cb3c | INDIRECT@0x71cb4c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71c8b4 | MULTIEQUAL@0x71c988, MULTIEQUAL@0x71c988 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71c984 | MULTIEQUAL@0x71c988 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71c988 | MULTIEQUAL@0x71ca6c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71ca68 | MULTIEQUAL@0x71ca6c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71ca6c | INDIRECT@0x71ca78 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x71cb3c | INDIRECT@0x71cb4c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71c8b4 | MULTIEQUAL@0x71c988, MULTIEQUAL@0x71c988 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71c984 | MULTIEQUAL@0x71c988 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71c988 | MULTIEQUAL@0x71ca6c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71ca68 | MULTIEQUAL@0x71ca6c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71ca6c | INDIRECT@0x71ca78 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x71cb3c | INDIRECT@0x71cb4c |
| uVar11 | (unique, 0x3c500, 4) | 0x71c854 | MULTIEQUAL@0x71ca68, MULTIEQUAL@0x71c988, MULTIEQUAL@0x71c988 |
| uVar11 | (register, 0x40b8, 4) | 0x71ca6c | INT_XOR@0x71cae0, INT_NOTEQUAL@0x71cb64 |
| uVar11 | (register, 0x40b8, 4) | 0x71c988 | MULTIEQUAL@0x71ca6c |
| uVar11 | (register, 0x40b8, 4) | 0x71ca68 | MULTIEQUAL@0x71ca6c |

### SSA Def-Use Graph

Nodes: 222 | Edges: 578

## Decompiler AST

Nodes: 1403 | Edges: 1402

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c724 | — |
| block_1 | BlockNode | B1 | 0x71c778 | — |
| block_2 | BlockNode | B2 | 0x71c778 | — |
| block_3 | BlockNode | B3 | 0x71c7bc | — |
| block_4 | BlockNode | B4 | 0x71c7bc | — |
| block_5 | BlockNode | B5 | 0x71c8c4 | — |
| block_6 | BlockNode | B6 | 0x71c8f8 | — |
| block_7 | BlockNode | B7 | 0x71c990 | — |
| block_8 | BlockNode | B8 | 0x71c9bc | — |
| block_9 | BlockNode | B9 | 0x71c9d0 | — |
| block_10 | BlockNode | B10 | 0x71c998 | — |
| block_11 | BlockNode | B11 | 0x71c9b4 | — |
| block_12 | BlockNode | B12 | 0x71c910 | — |
| block_13 | BlockNode | B13 | 0x71c92c | — |
| block_14 | BlockNode | B14 | 0x71c930 | — |
| block_15 | BlockNode | B15 | 0x71c9d4 | — |
| block_16 | BlockNode | B16 | 0x71c9f8 | — |
| block_17 | BlockNode | B17 | 0x71c9f8 | — |
| block_18 | BlockNode | B18 | 0x71c93c | — |
| block_19 | BlockNode | B19 | 0x71c960 | — |
| block_20 | BlockNode | B20 | 0x71c960 | — |
| block_21 | BlockNode | B21 | 0x71c970 | — |
| block_22 | BlockNode | B22 | 0x71c984 | — |
| block_23 | BlockNode | B23 | 0x71c830 | — |
| block_24 | BlockNode | B24 | 0x71c854 | — |
| block_25 | BlockNode | B25 | 0x71c854 | — |
| block_26 | BlockNode | B26 | 0x71c85c | — |
| block_27 | BlockNode | B27 | 0x71c860 | — |
| block_28 | BlockNode | B28 | 0x71ca68 | — |
| block_29 | BlockNode | B29 | 0x71c874 | — |
| block_30 | BlockNode | B30 | 0x71c8a0 | — |
| block_31 | BlockNode | B31 | 0x71c8b4 | — |
| block_32 | BlockNode | B32 | 0x71c8bc | — |
| block_33 | BlockNode | B33 | 0x71c988 | — |
| block_34 | BlockNode | B34 | 0x71ca6c | — |
| block_35 | BlockNode | B35 | 0x71caf4 | — |
| block_36 | BlockNode | B36 | 0x71cb08 | — |
| block_37 | BlockNode | B37 | 0x71cb34 | — |
| block_38 | BlockNode | B38 | 0x71cb1c | — |
| block_39 | BlockNode | B39 | 0x71cb3c | — |
| block_40 | BlockNode | B40 | 0x71cb70 | — |
| block_41 | BlockNode | B41 | 0x71cb70 | — |
| block_42 | BlockNode | B42 | 0x71cbb8 | — |
| block_43 | BlockNode | B43 | 0x71cbbc | — |
| stmt_0 | StmtNode | load | 0x71c758 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71c758 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c758 | 2 |
| expr_5 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c758 | 3 |
| expr_7 | ExprNode | (unique, 0x10000811, 8) (unique, 0x100005a9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71c758 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000811, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71c75c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c75c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71c768 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c76c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x71c770 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71c770 | 10 |
| expr_21 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c770 | 11 |
| expr_23 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71c770 | 12 |
| expr_25 | ExprNode | (unique, 0x10000821, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71c770 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000821, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c774 | 14 |
| expr_29 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c774 | 15 |
| expr_31 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71c774 | 16 |
| expr_33 | ExprNode | (unique, 0x10000831, 8) (unique, 0x100005c9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c774 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000831, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x71c778 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x71c778 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b81, 8), (unique, 0x10000b89, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71c778 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b81, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c778 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b89, 8) (unique, 0x10000be5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c778 | 22 |
| expr_45 | ExprNode | (unique, 0x10000be5, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x71c77c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000841, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71c77c | 24 |
| expr_49 | ExprNode | (unique, 0x10000229, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71c77c | 25 |
| expr_51 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71c77c | 26 |
| expr_53 | ExprNode | (unique, 0x10000841, 8) (unique, 0x100005d9, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x71c780 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71c780 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71c784 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000bed, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71c784 | 30 |
| expr_61 | ExprNode | (unique, 0x10000239, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71c784 | 31 |
| expr_63 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71c784 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005e1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c784 | 33 |
| expr_67 | ExprNode | (unique, 0x10000bed, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71c788 | 34 |
| expr_69 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71c788 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x71c788 | 36 |
| expr_73 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71c788 | 37 |
| expr_75 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71c788 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005f1, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71c78c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71c78c | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71c78c | 41 |
| expr_83 | ExprNode | (unique, 0x10000259, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71c78c | 42 |
| expr_85 | ExprNode | (unique, 0x10000269, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c78c | 43 |
| expr_87 | ExprNode | (unique, 0x10000271, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71c78c | 44 |
| expr_89 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71c78c | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000259, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71c78c | 46 |
| expr_93 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000271, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71c78c | 47 |
| expr_95 | ExprNode | (unique, 0x10000859, 8) (unique, 0x10000611, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71c78c | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000859, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x71c790 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71c790 | 50 |
| expr_101 | ExprNode | (unique, 0x10000281, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71c790 | 51 |
| expr_103 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000281, 8), (const, 0x68, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71c790 | 52 |
| expr_105 | ExprNode | (unique, 0x10000869, 8) (unique, 0x10000621, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71c790 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000869, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71c794 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71c794 | 55 |
| expr_111 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71c798 | 56 |
| expr_113 | ExprNode | (unique, 0x10000ad1, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71c798 | 57 |
| expr_115 | ExprNode | (unique, 0x10000ad9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x71c798 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000ad1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x71c798 | 59 |
| expr_119 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x10000ad9, 8) | — | — |
| stmt_120 | StmtNode | load | 0x71c79c | 60 |
| expr_121 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | load | 0x71c79c | 61 |
| expr_123 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71c79c | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71c79c | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | load | 0x71c7a0 | 64 |
| expr_129 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71c7a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71c7a8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000ae1, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71c7a8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ae9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | load | 0x71c7a8 | 68 |
| expr_137 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000ae1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71c7a8 | 69 |
| expr_139 | ExprNode | (register, 0x5224, 4) (const, 0x1b1, 4), (unique, 0x10000ae9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71c7ac | 70 |
| expr_141 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71c7ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000631, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71c7ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000879, 8) (unique, 0x10000631, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71c7ac | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000879, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x71c7b0 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71c7b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71c7b0 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x71c7b4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71c7b8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x71c7bc | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x71c7bc | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b71, 8), (unique, 0x10000b79, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71c7bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000b71, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71c7bc | 82 |
| expr_165 | ExprNode | (unique, 0x10000b79, 8) (unique, 0x10000bf5, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71c7bc | 83 |
| expr_167 | ExprNode | (unique, 0x10000bf5, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x71c7c0 | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000889, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71c7c0 | 85 |
| expr_171 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71c7c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000641, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71c7c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000889, 8) (unique, 0x10000641, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x71c7c4 | 88 |
| expr_177 | ExprNode | (register, 0x5200, 8) (const, 0x1b1, 4), (unique, 0x10000bfd, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71c7c4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71c7c4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000649, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71c7c4 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000649, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71c7c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000bfd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71c7cc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71c7cc | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71c7d0 | 95 |
| expr_191 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71c7d4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71c7d4 | 97 |
| expr_195 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5204, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71c7d4 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71c7d4 | 99 |
| expr_199 | ExprNode | (register, 0x5024, 4) (unique, 0x10000af1, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71c7d4 | 100 |
| expr_201 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71c7d4 | 101 |
| expr_203 | ExprNode | (register, 0x5204, 4) (unique, 0x10000af9, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71c7d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000af1, 8) (unique, 0x10000c05, 8), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71c7d4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000af9, 8) (unique, 0x10000c0d, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71c7d4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000c05, 8) (register, 0x5020, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71c7d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000c0d, 8) (register, 0x5200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71c7dc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000c15, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71c7dc | 107 |
| expr_215 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x10000c19, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71c7dc | 108 |
| expr_217 | ExprNode | (unique, 0x10000c15, 4) (register, 0x50c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71c7dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000c19, 4) (register, 0x50c4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x71c7e0 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5140, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x71c7e0 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | load | 0x71c7e4 | 112 |
| expr_225 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000899, 8) | — | — |
| stmt_226 | StmtNode | load | 0x71c7e4 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71c7e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000661, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71c7e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000671, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71c7e4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000679, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71c7e4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71c7e4 | 118 |
| expr_237 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71c7e4 | 119 |
| expr_239 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x10000679, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71c7e4 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100008a1, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71c7e4 | 121 |
| expr_243 | ExprNode | (unique, 0x100009f9, 8) (unique, 0x100008b1, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71c7e4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000a89, 8) (unique, 0x100009f9, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71c7e4 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a89, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71c7ec | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_250 | StmtNode | load | 0x71c7f8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71c7f8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000689, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71c7f8 | 127 |
| expr_255 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x10000689, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x71c7f8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000a09, 8) (unique, 0x100008c1, 8), (const, 0xc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71c7f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000a99, 8) (unique, 0x10000a09, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71c7f8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a99, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x71c7fc | 131 |
| expr_263 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71c7fc | 132 |
| expr_265 | ExprNode | (unique, 0x10000699, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71c7fc | 133 |
| expr_267 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x10000699, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x71c7fc | 134 |
| expr_269 | ExprNode | (unique, 0x10000a19, 8) (unique, 0x100008d1, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71c7fc | 135 |
| expr_271 | ExprNode | (unique, 0x10000aa9, 8) (unique, 0x10000a19, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71c7fc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000aa9, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71c804 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71c808 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x51c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71c808 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x71c80c | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x51e0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x71c80c | 141 |
| expr_283 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | call | 0x71c810 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x71c810 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x117, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x71c810 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x117, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x71c810 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x117, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x71c810 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff32, 1) (stack, 0xffffffffffffff32, 1), (const, 0x117, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x71c810 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x71c810 | 148 |
| expr_297 | ExprNode | (unique, 0x10000c1d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x71c81c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x71c824 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x3f7d70a4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71c82c | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x71c82c | 152 |
| expr_305 | ExprNode | None (ram, 0x71c8c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x71c840 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x71c844 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x71c844 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x71c848 | 156 |
| expr_313 | ExprNode | (unique, 0x17d600, 4) (register, 0x51e0, 4), (register, 0x5004, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x71c848 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x17d600, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x71c850 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x71c854 | 159 |
| expr_319 | ExprNode | (unique, 0x4100, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x71c854 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x71c854 | 161 |
| expr_323 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x71c854 | 162 |
| expr_325 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x71c85c | 163 |
| expr_327 | ExprNode | None (ram, 0x71c860, 1), (unique, 0x100001af, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x71c85c | 164 |
| expr_329 | ExprNode | (unique, 0x100001af, 1) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x71c85c | 165 |
| expr_331 | ExprNode | (unique, 0x10000b91, 4) (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x71c85c | 166 |
| expr_333 | ExprNode | (unique, 0x10000b95, 4) (register, 0x5180, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x71c860 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x71c860 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (unique, 0x10000b91, 4), (unique, 0x10000b95, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x71c864 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x71c868 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x71c86c | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x71c870 | 172 |
| expr_345 | ExprNode | None (ram, 0x71ca68, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | load | 0x71c874 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71c874 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | load | 0x71c880 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006a9, 8) | — | — |
| stmt_352 | StmtNode | load | 0x71c880 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71c880 | 177 |
| expr_355 | ExprNode | (unique, 0x10000301, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71c880 | 178 |
| expr_357 | ExprNode | (unique, 0x10000311, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x71c880 | 179 |
| expr_359 | ExprNode | (unique, 0x10000319, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71c880 | 180 |
| expr_361 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71c880 | 181 |
| expr_363 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000301, 8), (const, 0x68, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71c880 | 182 |
| expr_365 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000319, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71c880 | 183 |
| expr_367 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x100006b9, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71c880 | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008e1, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x71c884 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x71c884 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x71c884 | 187 |
| expr_375 | ExprNode | (unique, 0x10000329, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x71c884 | 188 |
| expr_377 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000329, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71c884 | 189 |
| expr_379 | ExprNode | (unique, 0x100008f1, 8) (unique, 0x100006c9, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71c884 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008f1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x71c888 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71c88c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f666666, 4) | — | — |
| stmt_386 | StmtNode | store | 0x71c890 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d9, 8), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | store | 0x71c890 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x71c890 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71c890 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71c890 | 197 |
| expr_395 | ExprNode | (unique, 0x10000339, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x71c890 | 198 |
| expr_397 | ExprNode | (unique, 0x10000349, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x71c890 | 199 |
| expr_399 | ExprNode | (unique, 0x10000351, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x71c890 | 200 |
| expr_401 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x71c890 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000339, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71c890 | 202 |
| expr_405 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x10000351, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x71c890 | 203 |
| expr_407 | ExprNode | (unique, 0x10000901, 8) (unique, 0x100006e9, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71c890 | 204 |
| expr_409 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000901, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | call | 0x71c894 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (ram, 0x32ffd0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71c894 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x1cf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x71c894 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x1cf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x71c894 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x71c894 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff32, 1) (stack, 0xffffffffffffff32, 1), (const, 0x1cf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x71c894 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x71c89c | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x71c89c | 212 |
| expr_425 | ExprNode | None (ram, 0x71c8b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | load | 0x71c8a0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71c8a0 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x71c8ac | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_432 | StmtNode | call | 0x71c8b0 | 216 |
| expr_433 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x71c8b0 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x1e5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x71c8b0 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x1e5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x71c8b0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1e5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x71c8b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff32, 1) (stack, 0xffffffffffffff32, 1), (const, 0x1e5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x71c8b0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x71c8b4 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x71c8b4 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x71c8b4 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x71c8b4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x71c8b4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff32, 1) (stack, 0xffffffffffffff32, 1), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x71c8b4 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71c758 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71c758 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71c758 | (unique, 0x10000811, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71c758 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000811, 8), (const, 0x18, 8) | inferred |
| 5 | 0x71c75c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71c75c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x71c768 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x71c76c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71c770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x71c770 | (unique, 0x10000209, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71c770 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71c770 | (unique, 0x10000821, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71c770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000821, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000821, 8), (const, 0x18, 8) | inferred |
| 14 | 0x71c774 | (unique, 0x10000219, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71c774 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71c774 | (unique, 0x10000831, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71c774 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000831, 8), (const, 0x8, 8) | inferred |
| 18 | 0x71c778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x71c778 | (unique, 0x3b500, 8) = phi((unique, 0x10000b81, 8), (unique, 0x10000b89, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b81, 8), (unique, 0x10000b89, 8) | inferred |
| 20 | 0x71c778 | (unique, 0x10000b81, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b81, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x71c778 | (unique, 0x10000b89, 8) = copy((unique, 0x10000be5, 8)) | (unique, 0x10000b89, 8) | (unique, 0x10000be5, 8) | inferred |
| 22 | 0x71c778 | (unique, 0x10000be5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be5, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x71c77c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000841, 8) | exact |
| 24 | 0x71c77c | (unique, 0x10000229, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x71c77c | (unique, 0x100005d9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71c77c | (unique, 0x10000841, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71c780 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x71c780 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x71c784 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000bed, 8) | exact |
| 30 | 0x71c784 | (unique, 0x10000239, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71c784 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71c784 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005e1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x71c784 | (unique, 0x10000bed, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bed, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x71c788 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x71c788 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 36 | 0x71c788 | (unique, 0x10000249, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71c788 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71c788 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005f1, 8), (const, 0x32, 8) | inferred |
| 39 | 0x71c78c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 40 | 0x71c78c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x71c78c | (unique, 0x10000259, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71c78c | (unique, 0x10000269, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71c78c | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71c78c | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71c78c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000259, 8), (const, 0x68, 8) | inferred |
| 46 | 0x71c78c | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x68, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000271, 8), (const, 0x68, 8) | inferred |
| 47 | 0x71c78c | (unique, 0x10000859, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71c78c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000859, 8), (const, 0x4, 8) | inferred |
| 49 | 0x71c790 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x71c790 | (unique, 0x10000281, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71c790 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x68, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000281, 8), (const, 0x68, 8) | inferred |
| 52 | 0x71c790 | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71c790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000869, 8), (const, 0x8, 8) | inferred |
| 54 | 0x71c794 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 55 | 0x71c794 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71c798 | (unique, 0x10000ad1, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000ad1, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x71c798 | (unique, 0x10000ad9, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000ad9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x71c798 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000ad1, 8) | exact |
| 59 | 0x71c798 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x10000ad9, 8) | exact |
| 60 | 0x71c79c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 61 | 0x71c79c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x71c79c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x71c79c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 64 | 0x71c7a0 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x71c7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 66 | 0x71c7a8 | (unique, 0x10000ae1, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000ae1, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 67 | 0x71c7a8 | (unique, 0x10000ae9, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000ae9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 68 | 0x71c7a8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000ae1, 8) | exact |
| 69 | 0x71c7a8 | (register, 0x5224, 4) = *((const, 0x1b1, 4)) | (register, 0x5224, 4) | (const, 0x1b1, 4), (unique, 0x10000ae9, 8) | exact |
| 70 | 0x71c7ac | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71c7ac | (unique, 0x10000631, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71c7ac | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71c7ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000879, 8), (const, 0x8, 8) | inferred |
| 74 | 0x71c7b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x71c7b0 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 76 | 0x71c7b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e1, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 77 | 0x71c7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x71c7b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71c7bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x71c7bc | (unique, 0x3b500, 8) = phi((unique, 0x10000b71, 8), (unique, 0x10000b79, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b71, 8), (unique, 0x10000b79, 8) | inferred |
| 81 | 0x71c7bc | (unique, 0x10000b71, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b71, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x71c7bc | (unique, 0x10000b79, 8) = copy((unique, 0x10000bf5, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000bf5, 8) | inferred |
| 83 | 0x71c7bc | (unique, 0x10000bf5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x71c7c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000889, 8) | exact |
| 85 | 0x71c7c0 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x71c7c0 | (unique, 0x10000641, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71c7c0 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71c7c4 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x10000bfd, 8) | exact |
| 89 | 0x71c7c4 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x71c7c4 | (unique, 0x10000649, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x71c7c4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000649, 8), (const, 0x4, 8) | inferred |
| 92 | 0x71c7c4 | (unique, 0x10000bfd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bfd, 8) | (unique, 0xcb00, 8) | inferred |
| 93 | 0x71c7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x71c7cc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 95 | 0x71c7d0 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 96 | 0x71c7d4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 97 | 0x71c7d4 | (register, 0x5004, 4) = float_sub((register, 0x5024, 4), (register, 0x5204, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5204, 4) | inferred |
| 98 | 0x71c7d4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 99 | 0x71c7d4 | (register, 0x5024, 4) = subpiece((unique, 0x10000af1, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000af1, 8), (const, 0x0, 4) | inferred |
| 100 | 0x71c7d4 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 101 | 0x71c7d4 | (register, 0x5204, 4) = subpiece((unique, 0x10000af9, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x10000af9, 8), (const, 0x0, 4) | inferred |
| 102 | 0x71c7d4 | (unique, 0x10000af1, 8) = int_right((unique, 0x10000c05, 8), (const, 0x20, 4)) | (unique, 0x10000af1, 8) | (unique, 0x10000c05, 8), (const, 0x20, 4) | inferred |
| 103 | 0x71c7d4 | (unique, 0x10000af9, 8) = int_right((unique, 0x10000c0d, 8), (const, 0x20, 4)) | (unique, 0x10000af9, 8) | (unique, 0x10000c0d, 8), (const, 0x20, 4) | inferred |
| 104 | 0x71c7d4 | (unique, 0x10000c05, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000c05, 8) | (register, 0x5020, 8) | inferred |
| 105 | 0x71c7d4 | (unique, 0x10000c0d, 8) = cast((register, 0x5200, 8)) | (unique, 0x10000c0d, 8) | (register, 0x5200, 8) | inferred |
| 106 | 0x71c7dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000c15, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000c15, 4) | inferred |
| 107 | 0x71c7dc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000c19, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000c19, 4) | inferred |
| 108 | 0x71c7dc | (unique, 0x10000c15, 4) = cast((register, 0x50c0, 4)) | (unique, 0x10000c15, 4) | (register, 0x50c0, 4) | inferred |
| 109 | 0x71c7dc | (unique, 0x10000c19, 4) = cast((register, 0x50c4, 4)) | (unique, 0x10000c19, 4) | (register, 0x50c4, 4) | inferred |
| 110 | 0x71c7e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5140, 4) | inferred |
| 111 | 0x71c7e0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x71c7e4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000899, 8) | exact |
| 113 | 0x71c7e4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x71c7e4 | (unique, 0x10000661, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71c7e4 | (unique, 0x10000671, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71c7e4 | (unique, 0x10000679, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71c7e4 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71c7e4 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 119 | 0x71c7e4 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71c7e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100008a1, 8), (const, 0xc, 8) | inferred |
| 121 | 0x71c7e4 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0xc, 8)) | (unique, 0x100009f9, 8) | (unique, 0x100008b1, 8), (const, 0xc, 8) | inferred |
| 122 | 0x71c7e4 | (unique, 0x10000a89, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x10000a89, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71c7e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a89, 8), (const, 0x4, 8) | inferred |
| 124 | 0x71c7ec | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 125 | 0x71c7f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x71c7f8 | (unique, 0x10000689, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x71c7f8 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000689, 8), (const, 0x0, 8) | inferred |
| 128 | 0x71c7f8 | (unique, 0x10000a09, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0xc, 8)) | (unique, 0x10000a09, 8) | (unique, 0x100008c1, 8), (const, 0xc, 8) | inferred |
| 129 | 0x71c7f8 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x10000a09, 8), (const, 0x0, 8) | inferred |
| 130 | 0x71c7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a99, 8), (const, 0x8, 8) | inferred |
| 131 | 0x71c7fc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x71c7fc | (unique, 0x10000699, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x71c7fc | (unique, 0x100008d1, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 134 | 0x71c7fc | (unique, 0x10000a19, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 135 | 0x71c7fc | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x0, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x10000a19, 8), (const, 0x0, 8) | inferred |
| 136 | 0x71c7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa9, 8), (const, 0x4, 8) | inferred |
| 137 | 0x71c804 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x71c808 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 139 | 0x71c808 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x71c80c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x51e0, 4) | inferred |
| 141 | 0x71c80c | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x71c810 | (register, 0x4000, 4) = (ram, 0x32a800, 8)((register, 0x4008, 8), (unique, 0x10000c1d, 8)) | (register, 0x4000, 4) | (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000c1d, 8) | inferred |
| 143 | 0x71c810 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x117, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x117, 4) | inferred |
| 144 | 0x71c810 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x117, 4) | inferred |
| 145 | 0x71c810 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x117, 4) | inferred |
| 146 | 0x71c810 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x117, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x117, 4) | inferred |
| 147 | 0x71c810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 148 | 0x71c810 | (unique, 0x10000c1d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000c1d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 149 | 0x71c81c | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 150 | 0x71c824 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x3f7d70a4, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3f7d70a4, 4) | inferred |
| 151 | 0x71c82c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x71c82c | if ((unique, 0x2b00, 1)) goto (ram, 0x71c8c4, 1) |  | (ram, 0x71c8c4, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x71c840 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x71c844 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 155 | 0x71c844 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x71c848 | (unique, 0x17d600, 4) = float_mult((register, 0x51e0, 4), (register, 0x5004, 4)) | (unique, 0x17d600, 4) | (register, 0x51e0, 4), (register, 0x5004, 4) | inferred |
| 157 | 0x71c848 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 158 | 0x71c850 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 159 | 0x71c854 | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 160 | 0x71c854 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 161 | 0x71c854 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 162 | 0x71c854 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 163 | 0x71c85c | if ((unique, 0x100001af, 1)) goto (ram, 0x71c860, 1) |  | (ram, 0x71c860, 1), (unique, 0x100001af, 1) | inferred |
| 164 | 0x71c85c | (unique, 0x100001af, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x100001af, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 165 | 0x71c85c | (unique, 0x10000b91, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000b91, 4) | (register, 0x50a0, 4) | inferred |
| 166 | 0x71c85c | (unique, 0x10000b95, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000b95, 4) | (register, 0x5180, 4) | inferred |
| 167 | 0x71c860 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f59999a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f59999a, 4) | inferred |
| 168 | 0x71c860 | (register, 0x5040, 4) = phi((unique, 0x10000b91, 4), (unique, 0x10000b95, 4)) | (register, 0x5040, 4) | (unique, 0x10000b91, 4), (unique, 0x10000b95, 4) | inferred |
| 169 | 0x71c864 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 170 | 0x71c868 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 171 | 0x71c86c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x71c870 | if ((register, 0x100, 1)) goto (ram, 0x71ca68, 1) |  | (ram, 0x71ca68, 1), (register, 0x100, 1) | inferred |
| 173 | 0x71c874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x71c874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 175 | 0x71c880 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006a9, 8) | exact |
| 176 | 0x71c880 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x71c880 | (unique, 0x10000301, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x71c880 | (unique, 0x10000311, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 179 | 0x71c880 | (unique, 0x10000319, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x71c880 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 181 | 0x71c880 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000301, 8), (const, 0x68, 8) | inferred |
| 182 | 0x71c880 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x68, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000319, 8), (const, 0x68, 8) | inferred |
| 183 | 0x71c880 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 184 | 0x71c880 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008e1, 8), (const, 0x4, 8) | inferred |
| 185 | 0x71c884 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 186 | 0x71c884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 187 | 0x71c884 | (unique, 0x10000329, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x71c884 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x68, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000329, 8), (const, 0x68, 8) | inferred |
| 189 | 0x71c884 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100006c9, 8), (const, 0x0, 8) | inferred |
| 190 | 0x71c884 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x71c888 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 192 | 0x71c88c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 193 | 0x71c890 | *((unique, 0x100006d9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d9, 8), (register, 0x5020, 4) | exact |
| 194 | 0x71c890 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 195 | 0x71c890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 196 | 0x71c890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 197 | 0x71c890 | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 198 | 0x71c890 | (unique, 0x10000349, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 199 | 0x71c890 | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x71c890 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 201 | 0x71c890 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000339, 8), (const, 0x68, 8) | inferred |
| 202 | 0x71c890 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x68, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000351, 8), (const, 0x68, 8) | inferred |
| 203 | 0x71c890 | (unique, 0x10000901, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x100006e9, 8), (const, 0x0, 8) | inferred |
| 204 | 0x71c890 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000901, 8), (const, 0x4, 8) | inferred |
| 205 | 0x71c894 | (register, 0x4000, 1) = (ram, 0x32ffd0, 8)() | (register, 0x4000, 1) | (ram, 0x32ffd0, 8) | inferred |
| 206 | 0x71c894 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1cf, 4) | inferred |
| 207 | 0x71c894 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1cf, 4) | inferred |
| 208 | 0x71c894 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4) | inferred |
| 209 | 0x71c894 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x1cf, 4) | inferred |
| 210 | 0x71c894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 211 | 0x71c89c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 212 | 0x71c89c | if ((unique, 0x31500, 1)) goto (ram, 0x71c8b4, 1) |  | (ram, 0x71c8b4, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x71c8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x71c8a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x71c8ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 216 | 0x71c8b0 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x77, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const,... | inferred |
| 217 | 0x71c8b0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1e5, 4) | inferred |
| 218 | 0x71c8b0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1e5, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1e5, 4) | inferred |
| 219 | 0x71c8b0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e5, 4) | inferred |
| 220 | 0x71c8b0 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x1e5, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x1e5, 4) | inferred |
| 221 | 0x71c8b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 222 | 0x71c8b4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 223 | 0x71c8b4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 224 | 0x71c8b4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 225 | 0x71c8b4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 226 | 0x71c8b4 | (stack, 0xffffffffffffff32, 1) = phi((stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1) | inferred |
| 227 | 0x71c8b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 228 | 0x71c8b8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 229 | 0x71c8bc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x71c8bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x71c8bc | (unique, 0x10000bb9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000bb9, 4) | (unique, 0x3b200, 4) | inferred |
| 232 | 0x71c8bc | (unique, 0x10000bbd, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000bbd, 4) | (register, 0x4000, 4) | inferred |
| 233 | 0x71c8d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000c25, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000c25, 4) | inferred |
| 234 | 0x71c8d4 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000c29, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000c29, 4) | inferred |
| 235 | 0x71c8d4 | (unique, 0x10000c25, 4) = cast((register, 0x5220, 4)) | (unique, 0x10000c25, 4) | (register, 0x5220, 4) | inferred |
| 236 | 0x71c8d4 | (unique, 0x10000c29, 4) = cast((register, 0x5224, 4)) | (unique, 0x10000c29, 4) | (register, 0x5224, 4) | inferred |
| 237 | 0x71c8dc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5140, 4) | inferred |
| 238 | 0x71c8dc | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x71c8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x71c8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 241 | 0x71c8ec | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 242 | 0x71c8f4 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x71c8f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x71c93c, 1) |  | (ram, 0x71c93c, 1), (unique, 0x2b00, 1) | inferred |
| 244 | 0x71c8f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x71c8f8 | (unique, 0x10000379, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x71c8f8 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 247 | 0x71c8f8 | (unique, 0x10000911, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x100006f9, 8), (const, 0x0, 8) | inferred |
| 248 | 0x71c8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000911, 8), (const, 0x18, 8) | inferred |
| 249 | 0x71c904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x71c904 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 251 | 0x71c908 | (register, 0x100, 1) = float_lessequal((const, 0xbe4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbe4ccccd, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x71c90c | if ((register, 0x100, 1)) goto (ram, 0x71c990, 1) |  | (ram, 0x71c990, 1), (register, 0x100, 1) | inferred |
| 253 | 0x71c910 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x71c910 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 255 | 0x71c918 | (register, 0x5060, 4) = copy((const, 0x80000000, 4)) | (register, 0x5060, 4) | (const, 0x80000000, 4) | inferred |
| 256 | 0x71c91c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x71c91c | (unique, 0x10000399, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x71c91c | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 259 | 0x71c91c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000709, 8), (const, 0x8, 8) | inferred |
| 260 | 0x71c924 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x71c928 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 262 | 0x71c928 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x71c92c | (unique, 0x4100, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 264 | 0x71c92c | if ((unique, 0x4100, 1)) goto (ram, 0x71c930, 1) |  | (ram, 0x71c930, 1), (unique, 0x4100, 1) | inferred |
| 265 | 0x71c92c | (unique, 0x10000b99, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000b99, 4) | (register, 0x50a0, 4) | inferred |
| 266 | 0x71c92c | (unique, 0x10000b9d, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000b9d, 4) | (register, 0x5060, 4) | inferred |
| 267 | 0x71c930 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x71c930 | (register, 0x5020, 4) = phi((unique, 0x10000b99, 4), (unique, 0x10000b9d, 4)) | (register, 0x5020, 4) | (unique, 0x10000b99, 4), (unique, 0x10000b9d, 4) | inferred |
| 269 | 0x71c934 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 270 | 0x71c938 | branch((ram, 0x71c9d4, 1)) |  | (ram, 0x71c9d4, 1) | inferred |
| 271 | 0x71c938 | (unique, 0x10000ba1, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ba1, 4) | (register, 0x5020, 4) | inferred |
| 272 | 0x71c940 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000719, 8) | exact |
| 273 | 0x71c940 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 274 | 0x71c940 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 275 | 0x71c940 | (unique, 0x100003b9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 276 | 0x71c940 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 277 | 0x71c940 | (unique, 0x10000719, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 278 | 0x71c940 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a9, 8), (const, 0x68, 8) | inferred |
| 279 | 0x71c940 | (unique, 0x10000729, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x68, 8)) | (unique, 0x10000729, 8) | (unique, 0x100003c1, 8), (const, 0x68, 8) | inferred |
| 280 | 0x71c940 | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 281 | 0x71c940 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000929, 8), (const, 0x4, 8) | inferred |
| 282 | 0x71c948 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 283 | 0x71c94c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 284 | 0x71c950 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 285 | 0x71c950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57a, 4) | inferred |
| 286 | 0x71c950 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 287 | 0x71c950 | (unique, 0x10000739, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x68, 8)) | (unique, 0x10000739, 8) | (unique, 0x100003d1, 8), (const, 0x68, 8) | inferred |
| 288 | 0x71c950 | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 289 | 0x71c950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000939, 8), (const, 0x8, 8) | inferred |
| 290 | 0x71c954 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 291 | 0x71c958 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 292 | 0x71c95c | *((unique, 0x10000749, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000749, 8), (register, 0x5000, 4) | exact |
| 293 | 0x71c95c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 294 | 0x71c95c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x586, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x586, 4) | inferred |
| 295 | 0x71c95c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x588, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x588, 4) | inferred |
| 296 | 0x71c95c | (unique, 0x100003e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 297 | 0x71c95c | (unique, 0x100003f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x71c95c | (unique, 0x100003f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 299 | 0x71c95c | (unique, 0x10000749, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 300 | 0x71c95c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e1, 8), (const, 0x68, 8) | inferred |
| 301 | 0x71c95c | (unique, 0x10000759, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x68, 8)) | (unique, 0x10000759, 8) | (unique, 0x100003f9, 8), (const, 0x68, 8) | inferred |
| 302 | 0x71c95c | (unique, 0x10000949, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 303 | 0x71c95c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000949, 8), (const, 0x4, 8) | inferred |
| 304 | 0x71c960 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 305 | 0x71c960 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 306 | 0x71c960 | (unique, 0x3b200, 4) = phi((unique, 0x10000b49, 4), (unique, 0x10000b4d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000b49, 4), (unique, 0x10000b4d, 4) | inferred |
| 307 | 0x71c960 | (unique, 0x10000b49, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000b49, 4) | (unique, 0x3b200, 4) | inferred |
| 308 | 0x71c960 | (unique, 0x10000b4d, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000b4d, 4) | (register, 0x4000, 4) | inferred |
| 309 | 0x71c964 | (register, 0x4000, 1) = (ram, 0x32ffd0, 8)() | (register, 0x4000, 1) | (ram, 0x32ffd0, 8) | inferred |
| 310 | 0x71c964 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x58f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x58f, 4) | inferred |
| 311 | 0x71c964 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x58f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x58f, 4) | inferred |
| 312 | 0x71c964 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x58f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x58f, 4) | inferred |
| 313 | 0x71c964 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x58f, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x58f, 4) | inferred |
| 314 | 0x71c964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58f, 4) | inferred |
| 315 | 0x71c96c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 316 | 0x71c96c | if ((unique, 0x31500, 1)) goto (ram, 0x71c984, 1) |  | (ram, 0x71c984, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x71c970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x71c970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 319 | 0x71c97c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 320 | 0x71c980 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x77, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x77, 4), (const,... | inferred |
| 321 | 0x71c980 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x5a5, 4) | inferred |
| 322 | 0x71c980 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5a5, 4) | inferred |
| 323 | 0x71c980 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x5a5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x5a5, 4) | inferred |
| 324 | 0x71c980 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x5a5, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x5a5, 4) | inferred |
| 325 | 0x71c980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a5, 4) | inferred |
| 326 | 0x71c984 | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 327 | 0x71c984 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 328 | 0x71c984 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 329 | 0x71c984 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 330 | 0x71c984 | (stack, 0xffffffffffffff32, 1) = phi((stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1) | inferred |
| 331 | 0x71c984 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x71c984 | (unique, 0x10000bb5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000bb5, 4) | (unique, 0x3b200, 4) | inferred |
| 333 | 0x71c988 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 334 | 0x71c988 | (unique, 0x3b200, 4) = phi((unique, 0x10000bb5, 4), (unique, 0x10000bb9, 4), (unique, 0x10000bbd, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000bb5, 4), (unique, 0x10000bb9, 4), (unique, 0x10000b... | inferred |
| 335 | 0x71c988 | (register, 0x40b0, 4) = copy((const, 0x32, 4)) | (register, 0x40b0, 4) | (const, 0x32, 4) | inferred |
| 336 | 0x71c988 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 337 | 0x71c988 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 338 | 0x71c988 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 339 | 0x71c988 | (stack, 0xffffffffffffff32, 1) = phi((stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1), (st... | inferred |
| 340 | 0x71c988 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 341 | 0x71c98c | branch((ram, 0x71ca6c, 1)) |  | (ram, 0x71ca6c, 1) | inferred |
| 342 | 0x71c98c | (unique, 0x10000bc1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000bc1, 4) | (unique, 0x3b200, 4) | inferred |
| 343 | 0x71c994 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 344 | 0x71c994 | if ((unique, 0x2b00, 1)) goto (ram, 0x71c9bc, 1) |  | (ram, 0x71c9bc, 1), (unique, 0x2b00, 1) | inferred |
| 345 | 0x71c998 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x71c998 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 347 | 0x71c99c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x71c99c | (unique, 0x10000421, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 349 | 0x71c99c | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 350 | 0x71c99c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000769, 8), (const, 0x8, 8) | inferred |
| 351 | 0x71c9a0 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5180, 4) | inferred |
| 352 | 0x71c9a8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x71c9ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 354 | 0x71c9ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x71c9b0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x71c9b4 | (unique, 0x4100, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 357 | 0x71c9b4 | if ((unique, 0x4100, 1)) goto (ram, 0x71c9b8, 1) |  | (ram, 0x71c9b8, 1), (unique, 0x4100, 1) | inferred |
| 358 | 0x71c9b4 | (unique, 0x10000bad, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000bad, 4) | (register, 0x50a0, 4) | inferred |
| 359 | 0x71c9b4 | (unique, 0x10000bb1, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000bb1, 4) | (register, 0x5060, 4) | inferred |
| 360 | 0x71c9bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x71c9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 362 | 0x71c9c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x71c9c0 | (unique, 0x10000439, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x71c9c0 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 365 | 0x71c9c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000779, 8), (const, 0x8, 8) | inferred |
| 366 | 0x71c9c4 | (register, 0x5040, 4) = float_neg((register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4) | inferred |
| 367 | 0x71c9cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x71c9cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x71c9d0 | (unique, 0x4100, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 370 | 0x71c9d0 | if ((unique, 0x4100, 1)) goto (ram, 0x71c9d4, 1) |  | (ram, 0x71c9d4, 1), (unique, 0x4100, 1) | inferred |
| 371 | 0x71c9d0 | (unique, 0x10000ba5, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000ba5, 4) | (register, 0x50a0, 4) | inferred |
| 372 | 0x71c9d0 | (unique, 0x10000ba9, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000ba9, 4) | (register, 0x5040, 4) | inferred |
| 373 | 0x71c9d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000789, 8) | exact |
| 374 | 0x71c9d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 375 | 0x71c9d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 376 | 0x71c9d4 | (register, 0x5020, 4) = phi((unique, 0x10000ba1, 4), (unique, 0x10000ba5, 4), (unique, 0x10000ba9, 4), (unique, 0x10000bad, 4), (unique, 0x10000bb1, 4)) | (register, 0x5020, 4) | (unique, 0x10000ba1, 4), (unique, 0x10000ba5, 4), (unique, 0x10000b... | inferred |
| 377 | 0x71c9d4 | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x71c9d4 | (unique, 0x10000459, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 379 | 0x71c9d4 | (unique, 0x10000461, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 380 | 0x71c9d4 | (unique, 0x10000789, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 381 | 0x71c9d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000449, 8), (const, 0x68, 8) | inferred |
| 382 | 0x71c9d4 | (unique, 0x10000799, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x68, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000461, 8), (const, 0x68, 8) | inferred |
| 383 | 0x71c9d4 | (unique, 0x10000969, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 384 | 0x71c9d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000969, 8), (const, 0x4, 8) | inferred |
| 385 | 0x71c9d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x71c9d8 | (unique, 0x10000471, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 387 | 0x71c9d8 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 388 | 0x71c9d8 | (unique, 0x10000979, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x0, 8)) | (unique, 0x10000979, 8) | (unique, 0x100007a9, 8), (const, 0x0, 8) | inferred |
| 389 | 0x71c9d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000979, 8), (const, 0x18, 8) | inferred |
| 390 | 0x71c9dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x71c9dc | (unique, 0x10000481, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x71c9dc | (unique, 0x100007b9, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x68, 8)) | (unique, 0x100007b9, 8) | (unique, 0x10000481, 8), (const, 0x68, 8) | inferred |
| 393 | 0x71c9dc | (unique, 0x10000989, 8) = ptrsub((unique, 0x100007b9, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x100007b9, 8), (const, 0x0, 8) | inferred |
| 394 | 0x71c9dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000989, 8), (const, 0x8, 8) | inferred |
| 395 | 0x71c9e0 | (unique, 0x10000c2d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x10000c2d, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 396 | 0x71c9e0 | (unique, 0x23700, 8) = cast((unique, 0x10000c2d, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c2d, 8) | inferred |
| 397 | 0x71c9e4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 398 | 0x71c9e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 399 | 0x71c9e8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x71c9ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x71c9ec | (unique, 0x10000499, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x71c9ec | (unique, 0x100007c9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x68, 8)) | (unique, 0x100007c9, 8) | (unique, 0x10000499, 8), (const, 0x68, 8) | inferred |
| 403 | 0x71c9ec | (unique, 0x10000999, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x10000999, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 404 | 0x71c9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000999, 8), (const, 0x8, 8) | inferred |
| 405 | 0x71c9f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 406 | 0x71c9f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 407 | 0x71c9f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 408 | 0x71c9f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b51, 8), (unique, 0x10000b59, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b51, 8), (unique, 0x10000b59, 8) | inferred |
| 409 | 0x71c9f8 | (unique, 0x10000b51, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b51, 8) | (unique, 0x23700, 8) | inferred |
| 410 | 0x71c9f8 | (unique, 0x10000b59, 8) = copy((unique, 0x10000c35, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000c35, 8) | inferred |
| 411 | 0x71c9f8 | (unique, 0x10000c35, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c35, 8) | (unique, 0x23700, 8) | inferred |
| 412 | 0x71c9fc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 413 | 0x71c9fc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x71ca00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x71ca00 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 416 | 0x71ca00 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 417 | 0x71ca00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d9, 8), (const, 0x8, 8) | inferred |
| 418 | 0x71ca08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c3d, 8) | exact |
| 419 | 0x71ca08 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x71ca08 | (unique, 0x100004d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 421 | 0x71ca08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c1, 8), (const, 0x68, 8) | inferred |
| 422 | 0x71ca08 | (unique, 0x10000c3d, 8) = cast((unique, 0x100004d1, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x100004d1, 8) | inferred |
| 423 | 0x71ca0c | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 424 | 0x71ca10 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 425 | 0x71ca14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 426 | 0x71ca18 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x71ca20 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x71ca20 | (stack, 0xfffffffffffffee8, 8) = indirect((register, 0x4040, 8), (const, 0x4ab, 4)) | (stack, 0xfffffffffffffee8, 8) | (register, 0x4040, 8), (const, 0x4ab, 4) | inferred |
| 429 | 0x71ca20 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x48f00, 4), (const, 0x4ab, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x48f00, 4), (const, 0x4ab, 4) | inferred |
| 430 | 0x71ca20 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4ab, 4) | inferred |
| 431 | 0x71ca20 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x4ab, 4) | inferred |
| 432 | 0x71ca20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ab, 4) | inferred |
| 433 | 0x71ca24 | (stack, 0xfffffffffffffee8, 4) = subpiece((stack, 0xfffffffffffffee8, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 8), (const, 0x0, 8) | inferred |
| 434 | 0x71ca30 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (unique, 0x10000c45, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x10000c45, 4) | inferred |
| 435 | 0x71ca30 | (unique, 0x10000c45, 4) = cast((stack, 0xfffffffffffffee8, 4)) | (unique, 0x10000c45, 4) | (stack, 0xfffffffffffffee8, 4) | inferred |
| 436 | 0x71ca34 | (stack, 0xfffffffffffffeec, 4) = subpiece((stack, 0xfffffffffffffee8, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffee8, 8), (const, 0x4, 8) | inferred |
| 437 | 0x71ca3c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (unique, 0x10000c49, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x10000c49, 4) | inferred |
| 438 | 0x71ca3c | (unique, 0x10000c49, 4) = cast((stack, 0xfffffffffffffeec, 4)) | (unique, 0x10000c49, 4) | (stack, 0xfffffffffffffeec, 4) | inferred |
| 439 | 0x71ca40 | (stack, 0xfffffffffffffee8, 8) = piece((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 440 | 0x71ca40 | (stack, 0xfffffffffffffeec, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffeec, 4) | (register, 0x5000, 4) | inferred |
| 441 | 0x71ca40 | (stack, 0xfffffffffffffee8, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5000, 4) | inferred |
| 442 | 0x71ca4c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (stack, 0xfffffffffffffef0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 443 | 0x71ca54 | *((unique, 0x10000b19, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b19, 8), (register, 0x5000, 4) | exact |
| 444 | 0x71ca54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d8, 4) | inferred |
| 445 | 0x71ca54 | (unique, 0x10000b01, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b01, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 446 | 0x71ca54 | (unique, 0x10000b09, 8) = ptrsub((unique, 0x10000b01, 8), (const, 0x68, 8)) | (unique, 0x10000b09, 8) | (unique, 0x10000b01, 8), (const, 0x68, 8) | inferred |
| 447 | 0x71ca54 | (unique, 0x10000b11, 8) = ptrsub((unique, 0x10000b09, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0x10000b09, 8), (const, 0x0, 8) | inferred |
| 448 | 0x71ca54 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 449 | 0x71ca54 | (unique, 0x10000b21, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 450 | 0x71ca54 | (unique, 0x10000b29, 8) = ptrsub((unique, 0x10000b21, 8), (const, 0x68, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000b21, 8), (const, 0x68, 8) | inferred |
| 451 | 0x71ca54 | (unique, 0x10000b31, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (unique, 0x10000b29, 8), (const, 0x0, 8) | inferred |
| 452 | 0x71ca54 | (unique, 0x10000b39, 8) = ptrsub((unique, 0x10000b31, 8), (const, 0x4, 8)) | (unique, 0x10000b39, 8) | (unique, 0x10000b31, 8), (const, 0x4, 8) | inferred |
| 453 | 0x71ca54 | *((unique, 0x10000b39, 8)) = (unique, 0x10000c4d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b39, 8), (unique, 0x10000c4d, 4) | exact |
| 454 | 0x71ca54 | (unique, 0x10000c4d, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000c4d, 4) | (register, 0x5000, 4) | inferred |
| 455 | 0x71ca5c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 456 | 0x71ca5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4dd, 4) | inferred |
| 457 | 0x71ca5c | (unique, 0x100004f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 458 | 0x71ca5c | (unique, 0x100007f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x68, 8)) | (unique, 0x100007f9, 8) | (unique, 0x100004f1, 8), (const, 0x68, 8) | inferred |
| 459 | 0x71ca5c | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100007f9, 8), (const, 0x0, 8) | inferred |
| 460 | 0x71ca5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b1, 8), (const, 0x8, 8) | inferred |
| 461 | 0x71ca60 | (ram, 0x71cc20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71cc20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 462 | 0x71ca60 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x4df, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x4df, 4) | inferred |
| 463 | 0x71ca60 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x5000, 4), (const, 0x4df, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4), (const, 0x4df, 4) | inferred |
| 464 | 0x71ca60 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4df, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4df, 4) | inferred |
| 465 | 0x71ca60 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x4df, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x4df, 4) | inferred |
| 466 | 0x71ca60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4df, 4) | inferred |
| 467 | 0x71ca64 | (register, 0x40b8, 4) = copy((const, 0x4, 4)) | (register, 0x40b8, 4) | (const, 0x4, 4) | inferred |
| 468 | 0x71ca68 | (register, 0x40b8, 4) = phi((unique, 0x3c500, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x3c500, 4), (register, 0x40b8, 4) | inferred |
| 469 | 0x71ca68 | (register, 0x40b0, 4) = copy((const, 0x31, 4)) | (register, 0x40b0, 4) | (const, 0x31, 4) | inferred |
| 470 | 0x71ca68 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 471 | 0x71ca68 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 472 | 0x71ca68 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 473 | 0x71ca68 | (stack, 0xffffffffffffff32, 1) = phi((stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1) | inferred |
| 474 | 0x71ca68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 475 | 0x71ca6c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x71ca6c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 477 | 0x71ca6c | (unique, 0x10000177, 4) = phi((unique, 0x10000bc1, 4), (register, 0x4000, 4)) | (unique, 0x10000177, 4) | (unique, 0x10000bc1, 4), (register, 0x4000, 4) | inferred |
| 478 | 0x71ca6c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 479 | 0x71ca6c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 480 | 0x71ca6c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 481 | 0x71ca6c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 482 | 0x71ca6c | (stack, 0xffffffffffffff32, 1) = phi((stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (stack, 0xffffffffffffff32, 1) | inferred |
| 483 | 0x71ca6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 484 | 0x71ca6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 485 | 0x71ca70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 486 | 0x71ca78 | (ram, 0x32ebf0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32ebf0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 487 | 0x71ca78 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x205, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x205, 4) | inferred |
| 488 | 0x71ca78 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x205, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x205, 4) | inferred |
| 489 | 0x71ca78 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x205, 4) | inferred |
| 490 | 0x71ca78 | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x205, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x205, 4) | inferred |
| 491 | 0x71ca78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 492 | 0x71ca7c | (unique, 0x10000c51, 8) = (ram, 0x325430, 8)() | (unique, 0x10000c51, 8) | (ram, 0x325430, 8) | inferred |
| 493 | 0x71ca7c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x207, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x207, 4) | inferred |
| 494 | 0x71ca7c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x207, 4) | inferred |
| 495 | 0x71ca7c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x207, 4) | inferred |
| 496 | 0x71ca7c | (stack, 0xffffffffffffff32, 1) = indirect((stack, 0xffffffffffffff32, 1), (const, 0x207, 4)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff32, 1), (const, 0x207, 4) | inferred |
| 497 | 0x71ca7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x207, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x207, 4) | inferred |
| 498 | 0x71ca7c | (register, 0x4000, 8) = ptrsub((unique, 0x10000c51, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000c51, 8), (const, 0x0, 4) | inferred |
| 499 | 0x71ca80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -206 | local_ce | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x71c724\n0x71c778"]
    BB1["Block 1\n0x71c778\n0x71c778"]
    BB2["Block 2\n0x71c778\n0x71c7bc"]
    BB3["Block 3\n0x71c7bc\n0x71c7bc"]
    BB4["Block 4\n0x71c7bc\n0x71c82c"]
    BB5["Block 5\n0x71c8c4\n0x71c8f4"]
    BB6["Block 6\n0x71c8f8\n0x71c90c"]
    BB7["Block 7\n0x71c990\n0x71c994"]
    BB8["Block 8\n0x71c9bc\n0x71c9d0"]
    BB9["Block 9\n0x71c9d0\n0x71c9d0"]
    BB10["Block 10\n0x71c998\n0x71c9b4"]
    BB11["Block 11\n0x71c9b4\n0x71c9b4"]
    BB12["Block 12\n0x71c910\n0x71c92c"]
    BB13["Block 13\n0x71c92c\n0x71c92c"]
    BB14["Block 14\n0x71c930\n0x71c938"]
    BB15["Block 15\n0x71c9d4\n0x71c9f8"]
    BB16["Block 16\n0x71c9f8\n0x71c9f8"]
    BB17["Block 17\n0x71c9f8\n0x71ca64"]
    BB18["Block 18\n0x71c93c\n0x71c960"]
    BB19["Block 19\n0x71c960\n0x71c960"]
    BB20["Block 20\n0x71c960\n0x71c96c"]
    BB21["Block 21\n0x71c970\n0x71c980"]
    BB22["Block 22\n0x71c984\n0x71c984"]
    BB23["Block 23\n0x71c830\n0x71c854"]
    BB24["Block 24\n0x71c854\n0x71c854"]
    BB25["Block 25\n0x71c854\n0x71c85c"]
    BB26["Block 26\n0x71c85c\n0x71c85c"]
    BB27["Block 27\n0x71c860\n0x71c870"]
    BB28["Block 28\n0x71ca68\n0x71ca68"]
    BB29["Block 29\n0x71c874\n0x71c89c"]
    BB30["Block 30\n0x71c8a0\n0x71c8b0"]
    BB31["Block 31\n0x71c8b4\n0x71c8bc"]
    BB32["Block 32\n0x71c8bc\n0x71c8bc"]
    BB33["Block 33\n0x71c988\n0x71c98c"]
    BB34["Block 34\n0x71ca6c\n0x71caf0"]
    BB35["Block 35\n0x71caf4\n0x71cb04"]
    BB36["Block 36\n0x71cb08\n0x71cb18"]
    BB37["Block 37\n0x71cb34\n0x71cb38"]
    BB38["Block 38\n0x71cb1c\n0x71cb30"]
    BB39["Block 39\n0x71cb3c\n0x71cb70"]
    BB40["Block 40\n0x71cb70\n0x71cb70"]
    BB41["Block 41\n0x71cb70\n0x71cbb8"]
    BB42["Block 42\n0x71cbb8\n0x71cbb8"]
    BB43["Block 43\n0x71cbbc\n0x71cc1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c724 | 0x71c778 | 0 | 2 |
| 1 | 0x71c778 | 0x71c778 | 1 | 1 |
| 2 | 0x71c778 | 0x71c7bc | 2 | 2 |
| 3 | 0x71c7bc | 0x71c7bc | 1 | 1 |
| 4 | 0x71c7bc | 0x71c82c | 2 | 2 |
| 5 | 0x71c8c4 | 0x71c8f4 | 1 | 2 |
| 6 | 0x71c8f8 | 0x71c90c | 1 | 2 |
| 7 | 0x71c990 | 0x71c994 | 1 | 2 |
| 8 | 0x71c9bc | 0x71c9d0 | 1 | 2 |
| 9 | 0x71c9d0 | 0x71c9d0 | 1 | 1 |
| 10 | 0x71c998 | 0x71c9b4 | 1 | 2 |
| 11 | 0x71c9b4 | 0x71c9b4 | 1 | 1 |
| 12 | 0x71c910 | 0x71c92c | 1 | 2 |
| 13 | 0x71c92c | 0x71c92c | 1 | 1 |
| 14 | 0x71c930 | 0x71c938 | 2 | 1 |
| 15 | 0x71c9d4 | 0x71c9f8 | 5 | 2 |
| 16 | 0x71c9f8 | 0x71c9f8 | 1 | 1 |
| 17 | 0x71c9f8 | 0x71ca64 | 2 | 1 |
| 18 | 0x71c93c | 0x71c960 | 1 | 2 |
| 19 | 0x71c960 | 0x71c960 | 1 | 1 |
| 20 | 0x71c960 | 0x71c96c | 2 | 2 |
| 21 | 0x71c970 | 0x71c980 | 1 | 1 |
| 22 | 0x71c984 | 0x71c984 | 2 | 1 |
| 23 | 0x71c830 | 0x71c854 | 1 | 2 |
| 24 | 0x71c854 | 0x71c854 | 1 | 1 |
| 25 | 0x71c854 | 0x71c85c | 2 | 2 |
| 26 | 0x71c85c | 0x71c85c | 1 | 1 |
| 27 | 0x71c860 | 0x71c870 | 2 | 2 |
| 28 | 0x71ca68 | 0x71ca68 | 2 | 1 |
| 29 | 0x71c874 | 0x71c89c | 1 | 2 |
| 30 | 0x71c8a0 | 0x71c8b0 | 1 | 1 |
| 31 | 0x71c8b4 | 0x71c8bc | 2 | 2 |
| 32 | 0x71c8bc | 0x71c8bc | 1 | 1 |
| 33 | 0x71c988 | 0x71c98c | 3 | 1 |
| 34 | 0x71ca6c | 0x71caf0 | 2 | 2 |
| 35 | 0x71caf4 | 0x71cb04 | 1 | 1 |
| 36 | 0x71cb08 | 0x71cb18 | 2 | 2 |
| 37 | 0x71cb34 | 0x71cb38 | 1 | 1 |
| 38 | 0x71cb1c | 0x71cb30 | 1 | 1 |
| 39 | 0x71cb3c | 0x71cb70 | 2 | 2 |
| 40 | 0x71cb70 | 0x71cb70 | 1 | 1 |
| 41 | 0x71cb70 | 0x71cbb8 | 2 | 2 |
| 42 | 0x71cbb8 | 0x71cbb8 | 1 | 1 |
| 43 | 0x71cbbc | 0x71cc1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x71c724\n0x71c82f"]
    BB1["Block 1\n0x71c830\n0x71c873"]
    BB2["Block 2\n0x71c874\n0x71c89f"]
    BB3["Block 3\n0x71c8a0\n0x71c8b3"]
    BB4["Block 4\n0x71c8b4\n0x71c8c3"]
    BB5["Block 5\n0x71c8c4\n0x71c8f7"]
    BB6["Block 6\n0x71c8f8\n0x71c90f"]
    BB7["Block 7\n0x71c910\n0x71c93b"]
    BB8["Block 8\n0x71c93c\n0x71c96f"]
    BB9["Block 9\n0x71c970\n0x71c983"]
    BB10["Block 10\n0x71c984\n0x71c987"]
    BB11["Block 11\n0x71c988\n0x71c98f"]
    BB12["Block 12\n0x71c990\n0x71c997"]
    BB13["Block 13\n0x71c998\n0x71c9bb"]
    BB14["Block 14\n0x71c9bc\n0x71c9d3"]
    BB15["Block 15\n0x71c9d4\n0x71ca67"]
    BB16["Block 16\n0x71ca68\n0x71ca6b"]
    BB17["Block 17\n0x71ca6c\n0x71caf3"]
    BB18["Block 18\n0x71caf4\n0x71cb07"]
    BB19["Block 19\n0x71cb08\n0x71cb1b"]
    BB20["Block 20\n0x71cb1c\n0x71cb33"]
    BB21["Block 21\n0x71cb34\n0x71cb3b"]
    BB22["Block 22\n0x71cb3c\n0x71cc1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c724 | 0x71c82f | 67 |
| 1 | 0x71c830 | 0x71c873 | 17 |
| 2 | 0x71c874 | 0x71c89f | 11 |
| 3 | 0x71c8a0 | 0x71c8b3 | 5 |
| 4 | 0x71c8b4 | 0x71c8c3 | 4 |
| 5 | 0x71c8c4 | 0x71c8f7 | 13 |
| 6 | 0x71c8f8 | 0x71c90f | 6 |
| 7 | 0x71c910 | 0x71c93b | 11 |
| 8 | 0x71c93c | 0x71c96f | 13 |
| 9 | 0x71c970 | 0x71c983 | 5 |
| 10 | 0x71c984 | 0x71c987 | 1 |
| 11 | 0x71c988 | 0x71c98f | 2 |
| 12 | 0x71c990 | 0x71c997 | 2 |
| 13 | 0x71c998 | 0x71c9bb | 9 |
| 14 | 0x71c9bc | 0x71c9d3 | 6 |
| 15 | 0x71c9d4 | 0x71ca67 | 37 |
| 16 | 0x71ca68 | 0x71ca6b | 1 |
| 17 | 0x71ca6c | 0x71caf3 | 34 |
| 18 | 0x71caf4 | 0x71cb07 | 5 |
| 19 | 0x71cb08 | 0x71cb1b | 5 |
| 20 | 0x71cb1c | 0x71cb33 | 6 |
| 21 | 0x71cb34 | 0x71cb3b | 2 |
| 22 | 0x71cb3c | 0x71cc1f | 57 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 6 | 15 |
| 5 | 18 |
| 20 | 21 |
| 20 | 22 |
| 4 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 41 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleKillPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006d9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32ffd0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000749, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32ffd0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000b19, 8) |
| global_write | addr: (unique, 0x10000b39, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x71cc20, 8) |
| call_arg | callee: (ram, 0x32ebf0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x71c640, 8) |
| global_write | addr: (unique, 0x10000caa, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ComputePedHitSide_callee["ComputePedHitSide"]
    ProcessPed -->|"call"| ComputePedHitSide_callee
    KnockDownPeds_callee["KnockDownPeds"]
    ProcessPed -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    KnockDownPeds_callee["KnockDownPeds"]
    ProcessPed -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    Normalise_callee["Normalise"]
    ProcessPed -->|"call"| Normalise_callee
    DamageCarBonnet_callee["DamageCarBonnet"]
    ProcessPed -->|"call"| DamageCarBonnet_callee
    CEventVehicleHitAndRun_callee["CEventVehicleHitAndRun"]
    ProcessPed -->|"call"| CEventVehicleHitAndRun_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessPed -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessPed -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessPed -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    SetPlayerPadJolt_callee["SetPlayerPadJolt"]
    ProcessPed -->|"call"| SetPlayerPadJolt_callee
    Normalise_callee["Normalise"]
    ProcessPed -->|"call"| Normalise_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessPed -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| _CPedDamageResponseCalculator_callee
    _CEventVehicleHitAndRun_callee["~CEventVehicleHitAndRun"]
    ProcessPed -->|"call"| _CEventVehicleHitAndRun_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` | `0x71c810` | No | Yes | ComputePedHitSide |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x71c894` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x71c8b0` | No | Yes | AddAudioEvent |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x71c964` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x71c980` | No | Yes | AddAudioEvent |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71ca20` | No | Yes | Normalise |
| `DamageCarBonnet` | `CTaskSimpleKillPedWithCar` | `0x71cc20` | `0x71ca60` | No | No |  |
| `CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x32ebf0` | `0x71ca78` | No | Yes | CEventVehicleHitAndRun |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x71ca7c` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x71ca88` | No | Yes | Add |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x71caa8` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x71cadc` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x71cb14` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x71cb2c` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x71cb4c` | No | Yes | Add |
| `SetPlayerPadJolt` | `CTaskSimpleKillPedWithCar` | `0x71c640` | `0x71cb54` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71cb88` | No | Yes | Normalise |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x71cbd4` | No | Yes | ApplyMoveForce |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x71cbdc` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x71cbe4` | No | Yes | ~CPedDamageResponseCalculator |
| `~CEventVehicleHitAndRun` | `CEventVehicleHitAndRun` | `0x3305d0` | `0x71cbec` | No | Yes | ~CEventVehicleHitAndRun |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a58` | — | — | INDIRECTION | No | Yes |
| `0x8f6460` | — | — | DATA | No | Yes |
| `0x937bf0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
