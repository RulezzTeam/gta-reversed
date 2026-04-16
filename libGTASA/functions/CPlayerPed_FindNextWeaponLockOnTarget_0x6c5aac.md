# Function: `FindNextWeaponLockOnTarget`

> **Qualified Name:** `CPlayerPed::FindNextWeaponLockOnTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c5aac` |
| **Signature** | `bool FindNextWeaponLockOnTarget(CPlayerPed * this, CEntity * pOldTarget, bool bDirection)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 352 |
| **Body Range** | `0x6c5aac` .. `0x6c602b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2858
DWARF DIE: e1ac82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindNextWeaponLockOnTarget(CPlayerPed * this, CEntity * pOldTarget, bool bDirection)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c5aac
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool FindNextWeaponLockOnTarget(CPlayerPed * this, CEntity * pOldTarget, bool bDirection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: LOSBlockedBetweenPeds @ 0x6c45d4 | (global)
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: TargetWeaponRangeMultiplier @ 0x31b430 | CWeapon
 * CALLEE: EvaluateNeighbouringTarget @ 0x6c602c | CPlayerPed
 * CALLEE: CanBeTargetted @ 0x32a3a0 | CObject
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventGunAimedAt @ 0x326fe0 | CEventGunAimedAt
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventGunAimedAt @ 0x319d40 | CEventGunAimedAt
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint8 * | uint8
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2858
   DWARF DIE: e1ac82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindNextWeaponLockOnTarget(CPlayerPed * this, CEntity *
   pOldTarget, bool bDirection) */

bool __thiscall
CPlayerPed::FindNextWeaponLockOnTarget(CPlayerPed *this,CEntity *pOldTarget,bool bDirection)

{
  CEntity *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint8 *puVar4;
  eWeaponType eVar5;
  CPedPool *pCVar6;
  CVehiclePool *pCVar7;
  CObjectPool *pCVar8;
  int8 iVar9;
  bool bVar10;
  Bool8 BVar11;
  CWeaponInfo *pCVar12;
  CPedGroup *pCVar13;
  CEventGunAimedAt *this_00;
  CMatrix *pCVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  CPed *pCVar18;
  StorageType *pauVar19;
  StorageType *pauVar20;
  int iVar21;
  StorageType *pauVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  CEventGroupEvent CStack_b0;
  CPed *local_90;
  float local_84;
  
                    /* Unresolved local var: float TargetValue@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: float fWeaponRange@[???]
                       Unresolved local var: float OrientationToTarget@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObjectPool * object_pool@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: CVector2D vec2DPedDistance@[???]
                       Unresolved local var: float OrientationOfPed@[???]
                       Unresolved local var: CObject * pObj@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  iVar9 = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar12 = CWeaponInfo::GetWeaponInfo(eVar5,iVar9);
  fVar32 = pCVar12->m_fTargetRange;
  local_90 = (CPed *)0x0;
  local_84 = -10000.0;
  pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  CGeneral::GetATanOfXY(pCVar14->xy,pCVar14->yy);
  fVar23 = TheCamera.m_cameraMatrix.xy;
  fVar33 = TheCamera.m_cameraMatrix.yy;
  if (pOldTarget != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pOldTarget->super_CPlaceable).m_pMat;
    pCVar2 = &(pOldTarget->super_CPlaceable).m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar3 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar23 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    fVar33 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
  }
  fVar23 = CGeneral::GetATanOfXY(fVar23,fVar33);
  pCVar6 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar21 = CPools::ms_pPedPool->m_nSize;
  if (iVar21 == 0) {
    pCVar18 = (CPed *)0x0;
  }
  else {
    lVar15 = (long)iVar21;
    lVar16 = lVar15 * 0x9c8;
    do {
      lVar15 = lVar15 + -1;
      lVar17 = lVar16 + -0x9c8;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((char)pCVar6->m_aFlags[lVar15] < '\0') {
        pCVar18 = (CPed *)0x0;
      }
      else {
        pauVar19 = pCVar6->m_aStorage;
        pCVar18 = (CPed *)(pauVar19[-1] + lVar16);
                    /* Begin: inline int32 GetPedType(CPed * this) */
        if ((((((pCVar18 != (CPed *)0x0) && ((long)pauVar19 + (lVar17 - (long)this) != 0)) &&
              ((long)pauVar19 + (lVar17 - (long)pOldTarget) != 0)) &&
             ((pCVar1 = (CEntity *)(pauVar19[-1] + lVar16),
              ((uint)pCVar1[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y & 0xfffffffe
              ) != 0x36 && ((pauVar19[-1][lVar16 + 0x58b] >> 4 & 1) == 0)))) &&
            (bVar10 = CPedGroups::AreInSameGroup(pCVar18,&this->super_CPed), !bVar10)) &&
           ((((*(int *)(pauVar19[-1] + lVar16 + 0x720) != 0 &&
              (*(int *)(pauVar19[-1] + lVar16 + 0x720) != 1)) ||
             (CGameLogic::bPlayersCannotTargetEachother == false)) &&
            (bVar10 = LOSBlockedBetweenPeds((CEntity *)this,pCVar1), !bVar10)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          puVar4 = pauVar19[-1] + lVar16 + 8;
          if (*(long *)(pauVar19[-1] + lVar16 + 0x18) != 0) {
            puVar4 = (uint8 *)(*(long *)(pauVar19[-1] + lVar16 + 0x18) + 0x30);
          }
          uVar34 = *(undefined8 *)puVar4;
          fVar33 = *(float *)(puVar4 + 8);
          iVar9 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
          pCVar12 = CWeaponInfo::GetWeaponInfo(eVar5,iVar9);
                    /* Begin: lexical_block_13_1
                       Unresolved local var: float FlatDist@[???] */
          if ((((byte)pCVar12->m_nFlags >> 1 & 1) != 0) ||
             (pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
             uVar24 = pCVar14->tx, uVar28 = pCVar14->ty, fVar25 = (float)uVar34 - (float)uVar24,
             fVar29 = (float)((ulong)uVar34 >> 0x20) - (float)uVar28,
             pCVar14->tz - fVar33 <= SQRT(fVar25 * fVar25 + fVar29 * fVar29))) {
            fVar33 = CWeapon::TargetWeaponRangeMultiplier(pCVar1,(CEntity *)this);
            EvaluateNeighbouringTarget
                      (this,pCVar1,(CEntity **)&local_90,&local_84,fVar32 * fVar33,fVar23,bDirection
                      );
          }
        }
      }
      iVar21 = iVar21 + -1;
      lVar16 = lVar17;
    } while (iVar21 != 0);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar8 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar21 = CPools::ms_pObjectPool->m_nSize;
  if (iVar21 != 0) {
    lVar16 = (long)iVar21;
    lVar15 = lVar16 * 0x220;
    do {
      lVar16 = lVar16 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar8->m_aFlags[lVar16]) {
        pauVar20 = pCVar8->m_aStorage;
        if (((((CObject *)(pauVar20[-1] + lVar15) != (CObject *)0x0) &&
             (BVar11 = CObject::CanBeTargetted((CObject *)(pauVar20[-1] + lVar15)), BVar11 != '\0'))
            && (pCVar1 = (CEntity *)(pauVar20[-1] + lVar15),
               (*(byte *)((long)&pCVar1[4].m_pRwObject + 4) >> 6 & 1) == 0)) &&
           (pCVar1->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          puVar4 = pauVar20[-1] + lVar15 + 8;
          if (*(long *)(pauVar20[-1] + lVar15 + 0x18) != 0) {
            puVar4 = (uint8 *)(*(long *)(pauVar20[-1] + lVar15 + 0x18) + 0x30);
          }
          uVar34 = *(undefined8 *)puVar4;
          fVar33 = *(float *)(puVar4 + 8);
          iVar9 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
          pCVar12 = CWeaponInfo::GetWeaponInfo(eVar5,iVar9);
                    /* Begin: lexical_block_20_1
                       Unresolved local var: float FlatDist@[???] */
          if ((((byte)pCVar12->m_nFlags >> 1 & 1) != 0) ||
             (pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
             uVar26 = pCVar14->tx, uVar30 = pCVar14->ty, fVar25 = (float)uVar34 - (float)uVar26,
             fVar29 = (float)((ulong)uVar34 >> 0x20) - (float)uVar30,
             pCVar14->tz - fVar33 <= SQRT(fVar25 * fVar25 + fVar29 * fVar29))) {
            fVar33 = CWeapon::TargetWeaponRangeMultiplier((CEntity *)pCVar18,(CEntity *)this);
            EvaluateNeighbouringTarget
                      (this,pCVar1,(CEntity **)&local_90,&local_84,fVar32 * fVar33,fVar23,bDirection
                      );
          }
        }
      }
      iVar21 = iVar21 + -1;
      lVar15 = lVar15 + -0x220;
    } while (iVar21 != 0);
  }
  bVar10 = CGameLogic::IsCoopGameGoingOn();
  pCVar7 = CPools::ms_pVehiclePool;
                    /* Begin: lexical_block_21
                       Unresolved local var: CVehiclePool * vehicle_pool@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  if ((bVar10) && (iVar21 = CPools::ms_pVehiclePool->m_nSize, iVar21 != 0)) {
    lVar16 = (long)iVar21;
    lVar15 = lVar16 * 0xc68;
    do {
      lVar16 = lVar16 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar7->m_aFlags[lVar16]) {
        pauVar22 = pCVar7->m_aStorage;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        if (((pauVar22[-1] + lVar15 != (uint8 *)0x0) &&
            (((pauVar22[-1] + lVar15)[0x67] >> 5 & 1) == 0)) &&
           (*(int *)(pauVar22[-1] + lVar15 + 0x738) != 10)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          puVar4 = pauVar22[-1] + lVar15 + 8;
          if (*(long *)(pauVar22[-1] + lVar15 + 0x18) != 0) {
            puVar4 = (uint8 *)(*(long *)(pauVar22[-1] + lVar15 + 0x18) + 0x30);
          }
          uVar34 = *(undefined8 *)puVar4;
          fVar33 = *(float *)(puVar4 + 8);
          iVar9 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
          pCVar12 = CWeaponInfo::GetWeaponInfo(eVar5,iVar9);
                    /* Begin: lexical_block_21_6_1
                       Unresolved local var: float FlatDist@[???] */
          if ((((byte)pCVar12->m_nFlags >> 1 & 1) != 0) ||
             (pCVar14 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
             uVar27 = pCVar14->tx, uVar31 = pCVar14->ty, fVar25 = (float)uVar34 - (float)uVar27,
             fVar29 = (float)((ulong)uVar34 >> 0x20) - (float)uVar31,
             pCVar14->tz - fVar33 <= SQRT(fVar25 * fVar25 + fVar29 * fVar29))) {
            fVar33 = CWeapon::TargetWeaponRangeMultiplier((CEntity *)pCVar18,(CEntity *)this);
            EvaluateNeighbouringTarget
                      (this,(CEntity *)(pauVar22[-1] + lVar15),(CEntity **)&local_90,&local_84,
                       fVar32 * fVar33,fVar23,bDirection);
          }
        }
      }
      iVar21 = iVar21 + -1;
      lVar15 = lVar15 + -0xc68;
    } while (iVar21 != 0);
  }
  pCVar18 = local_90;
  if (local_90 == (CPed *)0x0) {
    bVar10 = false;
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_23
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((((byte)(local_90->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
       (pCVar12 = CWeaponInfo::GetWeaponInfo
                            ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                             m_eWeaponType,'\x01'), pCVar12->m_eFireType != FIRETYPE_MELEE)) {
                    /* Begin: lexical_block_23_3
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
      pCVar13 = CPedGroups::GetPedsGroup(pCVar18);
      if (pCVar13 == (CPedGroup *)0x0) {
                    /* Begin: lexical_block_23_3_1
                       Unresolved local var: CEventGunAimedAt event@[???] */
        CEventGunAimedAt::CEventGunAimedAt((CEventGunAimedAt *)&CStack_b0,&this->super_CPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pCVar18->m_pPedIntelligence->m_eventGroup,&CStack_b0.super_CEvent,false);
        CEventGunAimedAt::~CEventGunAimedAt((CEventGunAimedAt *)&CStack_b0);
      }
      else {
        bVar10 = CPedGroups::AreInSameGroup(pCVar18,&this->super_CPed);
        if (!bVar10) {
                    /* Begin: lexical_block_23_3_0
                       Unresolved local var: CEventGroupEvent groupEvent@[???] */
          this_00 = CEvent::operator_new(0x20);
          CEventGunAimedAt::CEventGunAimedAt(this_00,&this->super_CPed);
          CEventGroupEvent::CEventGroupEvent(&CStack_b0,pCVar18,(CEvent *)this_00);
          CPedGroupIntelligence::AddEvent(&pCVar13->m_intelligence,&CStack_b0.super_CEvent);
          CEventGroupEvent::~CEventGroupEvent(&CStack_b0);
        }
      }
    }
    CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)pCVar18);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    bVar10 = true;
    ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
  }
  return bVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c5ad8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c5ad8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c5ad8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c5ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c5ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000978, 8)` | Load value from memory address |
| 5 | `0x6c5ae8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c5ae8` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000281, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c5ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c5ae8` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c5aec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000b2c, 8)` | Direct function call |
| 10 | `0x6c5aec` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c5aec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c5aec` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c5af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 19 | `0x6c5af8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c5af8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c5b04` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6c5b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c5b08` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6c5b0c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| 30 | `0x6c5b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6c5b10` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c5b10` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c5b10` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c5b10` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c5b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000980, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c5b14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x6c5b14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x6c5b14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c5b14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c5b18` | **CALL** | `` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 41 | `0x6c5b18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c5b18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6c5b18` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c5b18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c5b1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6c5b1c` | **CBRANCH** | `` | `(ram, 0x6c5b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6c5b1c` | **COPY** | `(unique, 0x10000af0, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 53 | `0x6c5b1c` | **COPY** | `(unique, 0x10000af8, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 54 | `0x6c5b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6c5b24` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c5b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c5b2c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c5b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c5b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6c5b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c5b3c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6c5b3c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c5b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c5b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6c5b40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000adc, 8), (unique, 0x10000ae4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6c5b40` | **COPY** | `(unique, 0x10000adc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x6c5b40` | **COPY** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000b34, 8)` | Direct copy/assignment of a value |
| 68 | `0x6c5b40` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x6c5b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c5b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6c5b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6c5b4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000acc, 8), (unique, 0x10000ad4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6c5b4c` | **COPY** | `(unique, 0x10000acc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x6c5b4c` | **COPY** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000b3c, 8)` | Direct copy/assignment of a value |
| 75 | `0x6c5b4c` | **CAST** | `(unique, 0x10000b3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6c5b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8)` | Load value from memory address |
| 77 | `0x6c5b50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x6c5b50` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c5b50` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c5b50` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c5b50` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c5b50` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100005ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c5b50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c5b54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000990, 8)` | Load value from memory address |
| 85 | `0x6c5b54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x6c5b54` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6c5b54` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6c5b54` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6c5b54` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c5b54` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c5b54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000900, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c5b58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 93 | `0x6c5b5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 94 | `0x6c5b60` | **BRANCH** | `` | `(ram, 0x6c5b74, 1)` | Unconditional jump to target address |
| 95 | `0x6c5b60` | **COPY** | `(unique, 0x10000aec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 96 | `0x6c5b60` | **COPY** | `(unique, 0x10000af4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 97 | `0x6c5b74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 98 | `0x6c5b74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000aec, 4), (unique, 0x10000af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6c5b74` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000af4, 4), (unique, 0x10000af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6c5b74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c5b74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c5b74` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6c5b74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c5b74` | **COPY** | `(unique, 0x10000a7c, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 110 | `0x6c5b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6c5b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6c5b90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x6c5b90` | **CBRANCH** | `` | `(ram, 0x6c5d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6c5b94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x6c5b9c` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000210, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 116 | `0x6c5ba0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 117 | `0x6c5bac` | **INT_ADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000208, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 118 | `0x6c5bac` | **COPY** | `(unique, 0x10000afc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 119 | `0x6c5bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6c5bb0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6c5bb0` | **MULTIEQUAL** | `(unique, 0x10000208, 8)` | `(unique, 0x10000afc, 8), (unique, 0x10000b04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6c5bb0` | **MULTIEQUAL** | `(unique, 0x10000210, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6c5bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6c5bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6c5bb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6c5bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6c5bb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6c5bb4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x6c5bb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000b44, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 136 | `0x6c5bb8` | **CBRANCH** | `` | `(ram, 0x6c5cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c5bb8` | **CAST** | `(unique, 0x10000b44, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 138 | `0x6c5bbc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 139 | `0x6c5bbc` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c5bc0` | **PTRADD** | `(unique, 0x100005ea, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6c5bc0` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6c5bc0` | **PTRADD** | `(unique, 0x10000b45, 8)` | `(unique, 0x100005f2, 8), (unique, 0x10000208, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6c5bc0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 144 | `0x6c5bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6c5bc4` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6c5bcc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b55, 8), (unique, 0x10000602, 8)` | Integer addition |
| 147 | `0x6c5bcc` | **INT_SUB** | `(unique, 0x10000602, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b4d, 8)` | Integer subtraction |
| 148 | `0x6c5bcc` | **CAST** | `(unique, 0x10000b4d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x6c5bcc` | **CAST** | `(unique, 0x10000b55, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 150 | `0x6c5bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x6c5bd0` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6c5bd8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b65, 8), (unique, 0x1000060a, 8)` | Integer addition |
| 153 | `0x6c5bd8` | **INT_SUB** | `(unique, 0x1000060a, 8)` | `(register, 0x40a0, 8), (unique, 0x10000b5d, 8)` | Integer subtraction |
| 154 | `0x6c5bd8` | **CAST** | `(unique, 0x10000b5d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 155 | `0x6c5bd8` | **CAST** | `(unique, 0x10000b65, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 156 | `0x6c5bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x6c5bdc` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6c5be0` | **PTRADD** | `(unique, 0x10000612, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6c5be0` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c5be0` | **PTRADD** | `(unique, 0x10000b6d, 8)` | `(unique, 0x1000061a, 8), (unique, 0x10000208, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6c5be0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b6d, 8)` | Type cast without changing bit representation |
| 162 | `0x6c5be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x6c5be4` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6c5be4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6c5be4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c5be4` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c5be4` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c5be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c5be8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000b75, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 170 | `0x6c5be8` | **CAST** | `(unique, 0x10000b75, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 171 | `0x6c5bec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 172 | `0x6c5bf0` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6c5bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x6c5bf8` | **INT_ADD** | `(unique, 0x10000642, 8)` | `(unique, 0x10000208, 8), (const, 0x58b, 8)` | Integer addition |
| 175 | `0x6c5bf8` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6c5bf8` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c5bf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000652, 8), (unique, 0x10000642, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6c5bfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x6c5bfc` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6c5bfc` | **INT_RIGHT** | `(unique, 0x100001e2, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x6c5bfc` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001e2, 1), (const, 0x1, 1)` | Bitwise AND |
| 182 | `0x6c5c08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x24100, 8), (unique, 0x10000b79, 8)` | Direct function call |
| 183 | `0x6c5c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6c5c08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6c5c08` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6c5c08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c5c08` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x6c5c0c` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6c5c0c` | **BOOL_NEGATE** | `(unique, 0x1000023f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 195 | `0x6c5c14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b81, 8)` | Load value from memory address |
| 196 | `0x6c5c14` | **INT_ADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000208, 8), (const, 0x720, 8)` | Integer addition |
| 197 | `0x6c5c14` | **PTRADD** | `(unique, 0x10000672, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6c5c14` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6c5c14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8), (unique, 0x1000066a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6c5c14` | **CAST** | `(unique, 0x10000b81, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 201 | `0x6c5c18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x6c5c18` | **CBRANCH** | `` | `(ram, 0x6c5c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6c5c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 204 | `0x6c5c20` | **CBRANCH** | `` | `(ram, 0x6c5c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6c5c30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82259, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 206 | `0x6c5c30` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6c5c3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c45d4, 8), (unique, 0x10000b89, 8), (unique, 0x24100, 8)` | Direct function call |
| 208 | `0x6c5c3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6c5c3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6c5c3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6c5c3c` | **CAST** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 218 | `0x6c5c40` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x10000242, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6c5c40` | **BOOL_NEGATE** | `(unique, 0x10000242, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 220 | `0x6c5c48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x6c5c48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 222 | `0x6c5c48` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6c5c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000349, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6c5c4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8)` | Load value from memory address |
| 225 | `0x6c5c4c` | **INT_ADD** | `(unique, 0x100006a2, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Integer addition |
| 226 | `0x6c5c4c` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6c5c4c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6c5c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006b2, 8), (unique, 0x100006a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6c5c4c` | **CAST** | `(unique, 0x10000b91, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 230 | `0x6c5c50` | **INT_ADD** | `(unique, 0x100006c2, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Integer addition |
| 231 | `0x6c5c50` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6c5c50` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6c5c50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006d2, 8), (unique, 0x100006c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6c5c5c` | **INT_ADD** | `(unique, 0x10000b99, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 235 | `0x6c5c5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b99, 8)` | Type cast without changing bit representation |
| 236 | `0x6c5c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x6c5c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b0, 8)` | Load value from memory address |
| 238 | `0x6c5c64` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6c5c64` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000361, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6c5c64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6c5c64` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6c5c68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6c5c68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a9c, 8), (unique, 0x10000aa4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6c5c68` | **COPY** | `(unique, 0x10000a9c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 245 | `0x6c5c68` | **COPY** | `(unique, 0x10000aa4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 246 | `0x6c5c6c` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8)` | Load value from memory address |
| 247 | `0x6c5c6c` | **CAST** | `(unique, 0x10000ba1, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 248 | `0x6c5c70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba9, 8)` | Load value from memory address |
| 249 | `0x6c5c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x6c5c70` | **CAST** | `(unique, 0x10000ba9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 251 | `0x6c5c78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000bb1, 8), (unique, 0x48f00, 4)` | Direct function call |
| 252 | `0x6c5c78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c5c78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c5c78` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c5c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c5c78` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x6c5c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 263 | `0x6c5c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6c5c84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c5c84` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c5c84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c5c88` | **LOAD** | `(unique, 0x10000a28, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x6c5c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6c5c88` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000a28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x6c5c8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0x6c5c8c` | **CBRANCH** | `` | `(ram, 0x6c5cb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6c5c8c` | **INT_RIGHT** | `(unique, 0x100001e4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x6c5c8c` | **INT_AND** | `(unique, 0x100001e5, 1)` | `(unique, 0x100001e4, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x6c5c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x6c5c90` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6c5c90` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6c5c90` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6c5c90` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000928, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6c5c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6c5c94` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6c5c94` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6c5c94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 288 | `0x6c5c94` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8)` | Load value from memory address |
| 289 | `0x6c5c98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x6c5c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6c5c9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000bb9, 4)` | Floating-point subtraction |
| 292 | `0x6c5c9c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000bc5, 4)` | Floating-point subtraction |
| 293 | `0x6c5c9c` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x6c5c9c` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x10000a3c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x6c5c9c` | **INT_RIGHT** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000bbd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x6c5c9c` | **CAST** | `(unique, 0x10000bb9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 297 | `0x6c5c9c` | **CAST** | `(unique, 0x10000bbd, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 298 | `0x6c5c9c` | **CAST** | `(unique, 0x10000bc5, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 299 | `0x6c5ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x6c5ca0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 301 | `0x6c5ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 302 | `0x6c5ca8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 303 | `0x6c5cac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 304 | `0x6c5cb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 305 | `0x6c5cb4` | **CBRANCH** | `` | `(ram, 0x6c5cf0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6c5cc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000bc9, 8)` | Direct function call |
| 307 | `0x6c5cc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6c5cc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6c5cc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6c5cc0` | **CAST** | `(unique, 0x10000bc9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 317 | `0x6c5cc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 318 | `0x6c5ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c5cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c5ce4` | **CALL** | `` | `(ram, 0x6c602c, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 321 | `0x6c5ce4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6c5ce4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c5ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6c5ce4` | **CAST** | `(unique, 0x10000bd1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x6c5ce8` | **BRANCH** | `` | `(ram, 0x6c5cf0, 1)` | Unconditional jump to target address |
| 332 | `0x6c5cec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 333 | `0x6c5cf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6c5cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c5cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6c5cf0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6c5cf4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 344 | `0x6c5cfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x6c5cfc` | **CBRANCH** | `` | `(ram, 0x6c5bb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6c5cfc` | **COPY** | `(unique, 0x10000b04, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 347 | `0x6c5d04` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 348 | `0x6c5d08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6c5d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6c5d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6c5d08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6c5d08` | **COPY** | `(unique, 0x10000a8c, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 359 | `0x6c5d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x6c5d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6c5d1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 362 | `0x6c5d1c` | **CBRANCH** | `` | `(ram, 0x6c5e1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6c5d20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 364 | `0x6c5d28` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000218, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 365 | `0x6c5d2c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 366 | `0x6c5d30` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000220, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 367 | `0x6c5d30` | **COPY** | `(unique, 0x10000b0c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 368 | `0x6c5d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x6c5d34` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6c5d34` | **MULTIEQUAL** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6c5d34` | **MULTIEQUAL** | `(unique, 0x10000220, 8)` | `(unique, 0x10000b0c, 8), (unique, 0x10000b14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6c5d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6c5d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6c5d34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6c5d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6c5d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x6c5d38` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 384 | `0x6c5d3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000bd9, 1)` | Signed integer less-than (<) |
| 385 | `0x6c5d3c` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6c5d3c` | **CAST** | `(unique, 0x10000bd9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 387 | `0x6c5d40` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 388 | `0x6c5d40` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6c5d44` | **PTRADD** | `(unique, 0x1000070a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x6c5d44` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6c5d44` | **PTRADD** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000712, 8), (unique, 0x10000220, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x6c5d44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000bda, 8)` | Type cast without changing bit representation |
| 393 | `0x6c5d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x6c5d48` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6c5d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a3a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 396 | `0x6c5d4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6c5d4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6c5d4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c5d54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x6c5d54` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6c5d58` | **PTRADD** | `(unique, 0x10000722, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x6c5d58` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6c5d58` | **PTRADD** | `(unique, 0x10000be2, 8)` | `(unique, 0x1000072a, 8), (unique, 0x10000220, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x6c5d58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000be2, 8)` | Type cast without changing bit representation |
| 411 | `0x6c5d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 412 | `0x6c5d5c` | **PTRADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x6c5d5c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6c5d5c` | **INT_ADD** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000bea, 8), (const, 0x4, 8)` | Integer addition |
| 415 | `0x6c5d5c` | **CAST** | `(unique, 0x10000bea, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 416 | `0x6c5d5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf2, 8)` | Type cast without changing bit representation |
| 417 | `0x6c5d60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 418 | `0x6c5d60` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x6c5d60` | **INT_RIGHT** | `(unique, 0x100001f0, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 420 | `0x6c5d60` | **INT_AND** | `(unique, 0x100001f1, 1)` | `(unique, 0x100001f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 421 | `0x6c5d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x6c5d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6c5d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x6c5d68` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6c5d70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x6c5d70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 427 | `0x6c5d70` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6c5d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6c5d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bfa, 8)` | Load value from memory address |
| 430 | `0x6c5d74` | **INT_ADD** | `(unique, 0x10000752, 8)` | `(unique, 0x10000220, 8), (const, 0x18, 8)` | Integer addition |
| 431 | `0x6c5d74` | **PTRADD** | `(unique, 0x1000075a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x6c5d74` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6c5d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000762, 8), (unique, 0x10000752, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6c5d74` | **CAST** | `(unique, 0x10000bfa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 435 | `0x6c5d78` | **INT_ADD** | `(unique, 0x10000772, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Integer addition |
| 436 | `0x6c5d78` | **PTRADD** | `(unique, 0x1000077a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x6c5d78` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6c5d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000782, 8), (unique, 0x10000772, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x6c5d84` | **INT_ADD** | `(unique, 0x10000c02, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 440 | `0x6c5d84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c02, 8)` | Type cast without changing bit representation |
| 441 | `0x6c5d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 442 | `0x6c5d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8)` | Load value from memory address |
| 443 | `0x6c5d8c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6c5d8c` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000401, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6c5d8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000079a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x6c5d8c` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6c5d90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6c5d90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000abc, 8), (unique, 0x10000ac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6c5d90` | **COPY** | `(unique, 0x10000abc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 450 | `0x6c5d90` | **COPY** | `(unique, 0x10000ac4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 451 | `0x6c5d94` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c0a, 8)` | Load value from memory address |
| 452 | `0x6c5d94` | **CAST** | `(unique, 0x10000c0a, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 453 | `0x6c5d98` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c12, 8)` | Load value from memory address |
| 454 | `0x6c5d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6c5d98` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 456 | `0x6c5da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000c1a, 8), (unique, 0x48f00, 4)` | Direct function call |
| 457 | `0x6c5da0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6c5da0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6c5da0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6c5da0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6c5da0` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 467 | `0x6c5dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 468 | `0x6c5dac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6c5dac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6c5dac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6c5dac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6c5db0` | **LOAD** | `(unique, 0x10000a44, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x6c5db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6c5db0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000a44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x6c5db4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 481 | `0x6c5db4` | **CBRANCH** | `` | `(ram, 0x6c5de0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6c5db4` | **INT_RIGHT** | `(unique, 0x100001f2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x6c5db4` | **INT_AND** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 484 | `0x6c5db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x6c5db8` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6c5db8` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6c5db8` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6c5db8` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6c5db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6c5dbc` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6c5dbc` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6c5dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a48, 8)` | Load value from memory address |
| 493 | `0x6c5dbc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a50, 8)` | Load value from memory address |
| 494 | `0x6c5dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 495 | `0x6c5dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6c5dc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000c22, 4)` | Floating-point subtraction |
| 497 | `0x6c5dc4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000c2e, 4)` | Floating-point subtraction |
| 498 | `0x6c5dc4` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x6c5dc4` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x10000a58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 500 | `0x6c5dc4` | **INT_RIGHT** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000c26, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 501 | `0x6c5dc4` | **CAST** | `(unique, 0x10000c22, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 502 | `0x6c5dc4` | **CAST** | `(unique, 0x10000c26, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 503 | `0x6c5dc4` | **CAST** | `(unique, 0x10000c2e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 504 | `0x6c5dc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 505 | `0x6c5dc8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 506 | `0x6c5dcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 507 | `0x6c5dd0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 508 | `0x6c5dd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 509 | `0x6c5ddc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 510 | `0x6c5ddc` | **CBRANCH** | `` | `(ram, 0x6c5e0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 511 | `0x6c5de8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x10000c32, 8), (unique, 0x10000c3a, 8)` | Direct function call |
| 512 | `0x6c5de8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6c5de8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6c5de8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6c5de8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6c5de8` | **CAST** | `(unique, 0x10000c32, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 522 | `0x6c5de8` | **CAST** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 523 | `0x6c5dec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 524 | `0x6c5df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6c5df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6c5e08` | **CALL** | `` | `(ram, 0x6c602c, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 527 | `0x6c5e08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6c5e08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6c5e08` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6c5e08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6c5e08` | **CAST** | `(unique, 0x10000c42, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 537 | `0x6c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6c5e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6c5e0c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6c5e10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 547 | `0x6c5e18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 548 | `0x6c5e18` | **CBRANCH** | `` | `(ram, 0x6c5d34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 549 | `0x6c5e18` | **COPY** | `(unique, 0x10000b14, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 550 | `0x6c5e1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 551 | `0x6c5e1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6c5e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6c5e1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6c5e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6c5e1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c5e1c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6c5e1c` | **COPY** | `(unique, 0x10000a84, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 570 | `0x6c5e20` | **CBRANCH** | `` | `(ram, 0x6c5f2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 571 | `0x6c5e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 572 | `0x6c5e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6c5e34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x6c5e34` | **CBRANCH** | `` | `(ram, 0x6c5f2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 575 | `0x6c5e38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 576 | `0x6c5e40` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000228, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 577 | `0x6c5e44` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 578 | `0x6c5e48` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000230, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 579 | `0x6c5e48` | **COPY** | `(unique, 0x10000b1c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 580 | `0x6c5e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x6c5e4c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6c5e4c` | **MULTIEQUAL** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6c5e4c` | **MULTIEQUAL** | `(unique, 0x10000230, 8)` | `(unique, 0x10000b1c, 8), (unique, 0x10000b24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6c5e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6c5e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6c5e4c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6c5e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6c5e50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x6c5e50` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 596 | `0x6c5e54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c4a, 1)` | Signed integer less-than (<) |
| 597 | `0x6c5e54` | **CBRANCH** | `` | `(ram, 0x6c5f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x6c5e54` | **CAST** | `(unique, 0x10000c4a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 599 | `0x6c5e58` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 600 | `0x6c5e58` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6c5e5c` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x6c5e5c` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6c5e5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007c2, 8), (unique, 0x10000230, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x6c5e60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x6c5e60` | **CBRANCH** | `` | `(ram, 0x6c5f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x6c5e64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x6c5e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 608 | `0x6c5e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 609 | `0x6c5e68` | **CBRANCH** | `` | `(ram, 0x6c5f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6c5e68` | **INT_RIGHT** | `(unique, 0x100001fe, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 611 | `0x6c5e68` | **INT_AND** | `(unique, 0x100001ff, 1)` | `(unique, 0x100001fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 612 | `0x6c5e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4b, 8)` | Load value from memory address |
| 613 | `0x6c5e70` | **INT_ADD** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000230, 8), (const, 0x738, 8)` | Integer addition |
| 614 | `0x6c5e70` | **PTRADD** | `(unique, 0x100007f2, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x6c5e70` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6c5e70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007fa, 8), (unique, 0x100007ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x6c5e70` | **CAST** | `(unique, 0x10000c4b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 618 | `0x6c5e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 619 | `0x6c5e78` | **CBRANCH** | `` | `(ram, 0x6c5f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6c5e7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c53, 8)` | Load value from memory address |
| 621 | `0x6c5e7c` | **INT_ADD** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000230, 8), (const, 0x18, 8)` | Integer addition |
| 622 | `0x6c5e7c` | **PTRADD** | `(unique, 0x10000812, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x6c5e7c` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6c5e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000081a, 8), (unique, 0x1000080a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x6c5e7c` | **CAST** | `(unique, 0x10000c53, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 626 | `0x6c5e80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 627 | `0x6c5e80` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 628 | `0x6c5e80` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6c5e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000469, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6c5e84` | **INT_ADD** | `(unique, 0x10000832, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Integer addition |
| 631 | `0x6c5e84` | **PTRADD** | `(unique, 0x1000083a, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x6c5e84` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6c5e84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000842, 8), (unique, 0x10000832, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x6c5e8c` | **INT_ADD** | `(unique, 0x10000c5b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 635 | `0x6c5e8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5b, 8)` | Type cast without changing bit representation |
| 636 | `0x6c5e90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x6c5e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e0, 8)` | Load value from memory address |
| 638 | `0x6c5e98` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6c5e98` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000481, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6c5e98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000085a, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x6c5e98` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6c5e9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x6c5e9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aac, 8), (unique, 0x10000ab4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6c5e9c` | **COPY** | `(unique, 0x10000aac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 645 | `0x6c5e9c` | **COPY** | `(unique, 0x10000ab4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 646 | `0x6c5ea0` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8)` | Load value from memory address |
| 647 | `0x6c5ea0` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 648 | `0x6c5ea4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8)` | Load value from memory address |
| 649 | `0x6c5ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x6c5ea4` | **CAST** | `(unique, 0x10000c6b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 651 | `0x6c5eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000c73, 8), (unique, 0x48f00, 4)` | Direct function call |
| 652 | `0x6c5eac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6c5eac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6c5eac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6c5eac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6c5eac` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 662 | `0x6c5eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 663 | `0x6c5eb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6c5eb8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c5eb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c5ebc` | **LOAD** | `(unique, 0x10000a60, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 673 | `0x6c5ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6c5ebc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000a60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x6c5ec0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000201, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 676 | `0x6c5ec0` | **CBRANCH** | `` | `(ram, 0x6c5eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 677 | `0x6c5ec0` | **INT_RIGHT** | `(unique, 0x10000200, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 678 | `0x6c5ec0` | **INT_AND** | `(unique, 0x10000201, 1)` | `(unique, 0x10000200, 1), (const, 0x1, 1)` | Bitwise AND |
| 679 | `0x6c5ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x6c5ec4` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6c5ec4` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6c5ec4` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6c5ec4` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6c5ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6c5ec8` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6c5ec8` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6c5ec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8)` | Load value from memory address |
| 688 | `0x6c5ec8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8)` | Load value from memory address |
| 689 | `0x6c5ecc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x6c5ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6c5ed0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000c7b, 4)` | Floating-point subtraction |
| 692 | `0x6c5ed0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000c87, 4)` | Floating-point subtraction |
| 693 | `0x6c5ed0` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 694 | `0x6c5ed0` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x10000a74, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 695 | `0x6c5ed0` | **INT_RIGHT** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000c7f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 696 | `0x6c5ed0` | **CAST** | `(unique, 0x10000c7b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 697 | `0x6c5ed0` | **CAST** | `(unique, 0x10000c7f, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 698 | `0x6c5ed0` | **CAST** | `(unique, 0x10000c87, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 699 | `0x6c5ed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 700 | `0x6c5ed4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 701 | `0x6c5ed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 702 | `0x6c5edc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 703 | `0x6c5ee0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 704 | `0x6c5ee8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 705 | `0x6c5ee8` | **CBRANCH** | `` | `(ram, 0x6c5f1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 706 | `0x6c5ef4` | **PTRADD** | `(unique, 0x1000087a, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x6c5ef4` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000087a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6c5ef4` | **PTRADD** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000882, 8), (unique, 0x10000230, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x6c5ef4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c8b, 8)` | Type cast without changing bit representation |
| 710 | `0x6c5ef8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x10000c93, 8), (unique, 0x10000c9b, 8)` | Direct function call |
| 711 | `0x6c5ef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6c5ef8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6c5ef8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6c5ef8` | **CAST** | `(unique, 0x10000c93, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 721 | `0x6c5ef8` | **CAST** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 722 | `0x6c5efc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 723 | `0x6c5f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6c5f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6c5f18` | **CALL** | `` | `(ram, 0x6c602c, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 726 | `0x6c5f18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6c5f18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6c5f18` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6c5f18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6c5f18` | **CAST** | `(unique, 0x10000ca3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 736 | `0x6c5f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6c5f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6c5f1c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6c5f20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 746 | `0x6c5f28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 747 | `0x6c5f28` | **CBRANCH** | `` | `(ram, 0x6c5e4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 748 | `0x6c5f28` | **COPY** | `(unique, 0x10000b24, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 749 | `0x6c5f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6c5f2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6c5f2c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6c5f2c` | **COPY** | `(unique, 0x10000a94, 8)` | `(stack, 0xffffffffffffff70, 8)` | Direct copy/assignment of a value |
| 759 | `0x6c5f30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 760 | `0x6c5f30` | **CBRANCH** | `` | `(ram, 0x6c5fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 761 | `0x6c5f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 762 | `0x6c5f34` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x6c5f34` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x6c5f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000892, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6c5f38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000cab, 1), (const, 0x7, 1)` | Bitwise AND |
| 766 | `0x6c5f38` | **CAST** | `(unique, 0x10000cab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 767 | `0x6c5f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 768 | `0x6c5f40` | **CBRANCH** | `` | `(ram, 0x6c5fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x6c5f44` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 770 | `0x6c5f44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 771 | `0x6c5f44` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6c5f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6c5f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f8, 8)` | Load value from memory address |
| 774 | `0x6c5f50` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6c5f50` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100004f9, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6c5f50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x6c5f50` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6c5f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 779 | `0x6c5f54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6c5f54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6c5f54` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6c5f54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6c5f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000509, 8)` | Load value from memory address |
| 789 | `0x6c5f58` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x6c5f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 791 | `0x6c5f5c` | **CBRANCH** | `` | `(ram, 0x6c5fec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 792 | `0x6c5f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x10000a94, 8)` | Direct function call |
| 793 | `0x6c5f64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6c5f64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6c5f64` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6c5f64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6c5f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 803 | `0x6c5f6c` | **CBRANCH** | `` | `(ram, 0x6c5fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 804 | `0x6c5f78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x10000a94, 8), (unique, 0x10000ccc, 8)` | Direct function call |
| 805 | `0x6c5f78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6c5f78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6c5f78` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6c5f78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6c5f78` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 815 | `0x6c5f7c` | **CBRANCH** | `` | `(ram, 0x6c5fec, 1), (unique, 0x10000260, 1)` | Conditional branch based on boolean condition |
| 816 | `0x6c5f7c` | **BOOL_NEGATE** | `(unique, 0x10000260, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 817 | `0x6c5f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 818 | `0x6c5f84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6c5f84` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6c5f84` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6c5f84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6c5f90` | **CALL** | `` | `(ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x10000cd4, 8)` | Direct function call |
| 828 | `0x6c5f90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6c5f90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6c5f90` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6c5f90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6c5f90` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 838 | `0x6c5f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x6c5fa0` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x23700, 8), (unique, 0x10000a94, 8), (u...` | Direct function call |
| 840 | `0x6c5fa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6c5fa0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6c5fa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6c5fa0` | **CAST** | `(unique, 0x10000cdc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 850 | `0x6c5fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6c5fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6c5fac` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000ce4, 8)` | Direct function call |
| 853 | `0x6c5fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6c5fac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6c5fac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6c5fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6c5fac` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 863 | `0x6c5fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6c5fb4` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x23700, 8)` | Direct function call |
| 865 | `0x6c5fb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6c5fb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6c5fb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6c5fb8` | **BRANCH** | `` | `(ram, 0x6c5fec, 1)` | Unconditional jump to target address |
| 875 | `0x6c5fbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 876 | `0x6c5fc0` | **BRANCH** | `` | `(ram, 0x6c6004, 1)` | Unconditional jump to target address |
| 877 | `0x6c5fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x6c5fcc` | **CALL** | `` | `(ram, 0x326fe0, 8), (unique, 0x10000cac, 8), (unique, 0x10000cb4, 8)` | Direct function call |
| 879 | `0x6c5fcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6c5fcc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6c5fcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6c5fcc` | **CAST** | `(unique, 0x10000cac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 889 | `0x6c5fcc` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 890 | `0x6c5fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 891 | `0x6c5fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a94, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6c5fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6c5fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x6c5fe0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000cbc, 8), (c...` | Direct function call |
| 895 | `0x6c5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6c5fe0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6c5fe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6c5fe0` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 905 | `0x6c5fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6c5fe8` | **CALL** | `` | `(ram, 0x319d40, 8), (unique, 0x10000cc4, 8)` | Direct function call |
| 907 | `0x6c5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6c5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6c5fe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6c5fe8` | **CAST** | `(unique, 0x10000cc4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 917 | `0x6c5fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6c5fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x6c5fec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x6c5ff4` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000cec, 8), (unique, 0x10000cf4, 8)` | Direct function call |
| 927 | `0x6c5ff4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6c5ff4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6c5ff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6c5ff4` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 937 | `0x6c5ff4` | **CAST** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000a94, 8)` | Type cast without changing bit representation |
| 938 | `0x6c5ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x6c5ff8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6c5ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000559, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x6c5ffc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 942 | `0x6c6000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 943 | `0x6c6000` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6c6000` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6c6000` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6c6000` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6c6000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6c6000` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6c6000` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6c6000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6c6004` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6c6004` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x6c6028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 960 | `0x6c6028` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 961 | `0x6c6028` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 962 | `0x6c6028` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 963 | `0x6c6028` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 964 | `0x6c6028` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 965 | `0x6c6028` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 966 | `0x6c6028` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 967 | `0x6c6028` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (unique, 0x10000a7c, 8) | ? | — | 5723 | 5975 | 252 |
| pCVar7 | (unique, 0x10000a84, 8) | ? | — | 5762 | 5976 | 214 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 1672 | 6015 | 4343 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 1676 | 6030 | 4354 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 1674 | 6043 | 4369 |
| puVar4 | (unique, 0x10000a9c, 8) | ? | — | 1672 | 5979 | 4307 |
| puVar4 | (unique, 0x10000aa4, 8) | ? | — | 1672 | 5980 | 4308 |
| puVar4 | (unique, 0x10000aac, 8) | ? | — | 1674 | 5981 | 4307 |
| puVar4 | (unique, 0x10000ab4, 8) | ? | — | 1674 | 5982 | 4308 |
| puVar4 | (unique, 0x10000abc, 8) | ? | — | 1676 | 5983 | 4307 |
| puVar4 | (unique, 0x10000ac4, 8) | ? | — | 1676 | 5984 | 4308 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 67 | 74 | 7 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 420 | 443 | 23 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 662 | 685 | 23 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 900 | 923 | 23 |
| bVar10 | (register, 0x4000, 1) | ? | — | 327 | 5344 | 5017 |
| bVar10 | (register, 0x4000, 1) | ? | — | 368 | 5347 | 4979 |
| bVar10 | (register, 0x4000, 1) | ? | — | 787 | 792 | 5 |
| bVar10 | (register, 0x4000, 1) | ? | — | 2181 | 5383 | 3202 |
| bVar10 | (register, 0x4000, 1) | ? | — | 5381 | 5383 | 2 |
| bVar10 | (register, 0x4000, 1) | ? | — | 5382 | 5383 | 1 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1083 | 5380 | 4297 |
| BVar11 | (register, 0x4000, 1) | ? | — | 592 | 595 | 3 |
| pCVar8 | (unique, 0x10000a8c, 8) | ? | — | 5742 | 5977 | 235 |
| iVar9 | (register, 0x4000, 1) | ? | — | 70 | 74 | 4 |
| iVar9 | (register, 0x4000, 1) | ? | — | 439 | 443 | 4 |
| iVar9 | (register, 0x4000, 1) | ? | — | 681 | 685 | 4 |
| iVar9 | (register, 0x4000, 1) | ? | — | 919 | 923 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 87 | 4565 | 4478 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4565 | 4566 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4566 | 4605 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4567 | 4604 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4567 | 4595 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4568 | 4595 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4569 | 4570 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4570 | 4595 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4571 | 4572 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4572 | 4595 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4595 | 4605 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4602 | 4605 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4573 | 4603 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4573 | 4597 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4574 | 4575 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4575 | 4597 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4576 | 4577 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4577 | 4597 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4597 | 4603 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4578 | 4600 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4578 | 4602 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4579 | 4600 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4579 | 4580 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4580 | 4596 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4581 | 4582 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4582 | 4596 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4596 | 4600 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1033 | 5978 | 4945 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4583 | 4598 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4584 | 4588 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4588 | 4598 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4589 | 4590 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4590 | 4591 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4591 | 4592 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4592 | 4593 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4593 | 4598 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4585 | 4586 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4586 | 4587 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4587 | 4598 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4594 | 4598 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4594 | 4594 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 89 | 4608 | 4519 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4608 | 4609 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4609 | 4648 | 39 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4610 | 4647 | 37 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4610 | 4638 | 28 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4611 | 4638 | 27 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4612 | 4613 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4613 | 4638 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4614 | 4615 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4615 | 4638 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4638 | 4648 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4645 | 4648 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4616 | 4646 | 30 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4616 | 4640 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4617 | 4618 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4618 | 4640 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4619 | 4620 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4620 | 4640 | 20 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4640 | 4646 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4621 | 4643 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4621 | 4645 | 24 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4622 | 4643 | 21 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4622 | 4623 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4623 | 4639 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4624 | 4625 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4625 | 4639 | 14 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4639 | 4643 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4626 | 4642 | 16 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4626 | 4641 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4627 | 4631 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4631 | 4641 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4632 | 4633 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4633 | 4634 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4634 | 4635 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4635 | 4636 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4636 | 4641 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4628 | 4629 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4629 | 4630 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4630 | 4641 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4637 | 4641 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 4637 | 4637 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1686 | 5719 | 4033 |
| pCVar2 | (unique, 0x10000adc, 8) | ? | — | 1686 | 5987 | 4301 |
| pCVar2 | (unique, 0x10000ae4, 8) | ? | — | 1686 | 5988 | 4302 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1684 | 5811 | 4127 |
| pCVar3 | (unique, 0x10000acc, 8) | ? | — | 1684 | 5985 | 4301 |
| pCVar3 | (unique, 0x10000ad4, 8) | ? | — | 1684 | 5986 | 4302 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 368 | 6008 | 5640 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 779 | 6025 | 5246 |
| fVar29 | (register, 0x5004, 4) | ? | — | 466 | 471 | 5 |
| fVar29 | (register, 0x5004, 4) | ? | — | 708 | 713 | 5 |
| fVar29 | (register, 0x5004, 4) | ? | — | 946 | 951 | 5 |
| uVar30 | (register, 0x5004, 4) | ? | — | 5966 | 6035 | 69 |
| uVar27 | (register, 0x5000, 4) | ? | — | 5972 | 6046 | 74 |
| uVar28 | (register, 0x5004, 4) | ? | — | 5959 | 6020 | 61 |
| bDirection | (register, 0x4010, 1) | ? | — | 540 | 1024 | 484 |
| fVar33 | (unique, 0x10000af4, 4) | ? | — | 4335 | 5991 | 1656 |
| fVar33 | (unique, 0x10000af8, 4) | ? | — | 4335 | 5992 | 1657 |
| fVar33 | (register, 0x5000, 4) | ? | — | 509 | 513 | 4 |
| fVar33 | (register, 0x5000, 4) | ? | — | 751 | 752 | 1 |
| fVar33 | (register, 0x5000, 4) | ? | — | 996 | 997 | 1 |
| fVar33 | (register, 0x5020, 4) | ? | — | 207 | 4335 | 4128 |
| fVar33 | (register, 0x5140, 4) | ? | — | 432 | 485 | 53 |
| fVar33 | (register, 0x5140, 4) | ? | — | 674 | 727 | 53 |
| fVar33 | (register, 0x5140, 4) | ? | — | 912 | 965 | 53 |
| pOldTarget | (register, 0x4008, 8) | ? | — | 106 | 6006 | 5900 |
| uVar34 | (register, 0x5160, 8) | ? | — | 427 | 6019 | 5592 |
| uVar34 | (register, 0x5160, 8) | ? | — | 669 | 6034 | 5365 |
| uVar34 | (register, 0x5160, 8) | ? | — | 907 | 6047 | 5140 |
| uVar31 | (register, 0x5004, 4) | ? | — | 5973 | 6048 | 75 |
| fVar32 | (register, 0x5120, 4) | ? | — | 80 | 997 | 917 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 219 | 4345 | 4126 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 558 | 4390 | 3832 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 799 | 4428 | 3629 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 543 | 4345 | 3802 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 781 | 4390 | 3609 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1026 | 4428 | 3402 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 1026 | 4428 | 3402 |
| iVar21 | (register, 0x40c0, 4) | ? | — | 781 | 4390 | 3609 |
| iVar21 | (register, 0x40c8, 4) | ? | — | 543 | 4345 | 3802 |
| pauVar22 | (register, 0x40d0, 8) | ? | — | 822 | 5895 | 5073 |
| pauVar19 | (register, 0x40b8, 8) | ? | — | 244 | 6007 | 5763 |
| pauVar20 | (register, 0x40b8, 8) | ? | — | 581 | 5863 | 5282 |
| fVar25 | (register, 0x5000, 4) | ? | — | 465 | 470 | 5 |
| fVar25 | (register, 0x5000, 4) | ? | — | 707 | 712 | 5 |
| fVar25 | (register, 0x5000, 4) | ? | — | 945 | 950 | 5 |
| uVar26 | (register, 0x5000, 4) | ? | — | 5965 | 6033 | 68 |
| fVar23 | (unique, 0x10000aec, 4) | ? | — | 4331 | 5989 | 1658 |
| fVar23 | (unique, 0x10000af0, 4) | ? | — | 4331 | 5990 | 1659 |
| fVar23 | (register, 0x5000, 4) | ? | — | 207 | 4331 | 4124 |
| fVar23 | (register, 0x5000, 4) | ? | — | 207 | 1024 | 817 |
| uVar24 | (register, 0x5000, 4) | ? | — | 5958 | 6018 | 60 |
| this_00 | (register, 0x4000, 8) | ? | — | 1091 | 6060 | 4969 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 91 | 5709 | 5618 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 110 | 5714 | 5604 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 453 | 5956 | 5503 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 695 | 5963 | 5268 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 933 | 5970 | 5037 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 74 | 5705 | 5631 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 443 | 5734 | 5291 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 685 | 5754 | 5069 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 923 | 5770 | 4847 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1068 | 5784 | 4716 |
| this | (register, 0x4000, 8) | ? | — | 540 | 6062 | 5522 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1076 | 5786 | 4710 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 229 | 5994 | 5765 |
| pCVar18 | (unique, 0x24100, 8) | ? | — | 252 | 6003 | 5751 |
| pCVar18 | (unique, 0x10000a94, 8) | ? | — | 1076 | 6063 | 4987 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 2666 | 6050 | 3384 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1251 | 2666 | 1415 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 2664 | 2666 | 2 |
| pCVar18 | (register, 0x40a8, 8) | ? | — | 1250 | 2664 | 1414 |
| lVar15 | (unique, 0x10000210, 8) | ? | — | 225 | 4509 | 4284 |
| lVar15 | (unique, 0x10000220, 8) | ? | — | 566 | 5862 | 5296 |
| lVar15 | (unique, 0x10000230, 8) | ? | — | 807 | 5897 | 5090 |
| lVar15 | (unique, 0x10000b0c, 8) | ? | — | 4513 | 5995 | 1482 |
| lVar15 | (unique, 0x10000b14, 8) | ? | — | 4513 | 5996 | 1483 |
| lVar15 | (unique, 0x10000b1c, 8) | ? | — | 4517 | 5997 | 1480 |
| lVar15 | (unique, 0x10000b24, 8) | ? | — | 4517 | 5998 | 1481 |
| lVar15 | (register, 0x4040, 8) | ? | — | 223 | 4509 | 4286 |
| lVar15 | (register, 0x40e0, 8) | ? | — | 225 | 4509 | 4284 |
| lVar16 | (unique, 0x10000208, 8) | ? | — | 229 | 5840 | 5611 |
| lVar16 | (unique, 0x10000218, 8) | ? | — | 564 | 4512 | 3948 |
| lVar16 | (unique, 0x10000228, 8) | ? | — | 805 | 4516 | 3711 |
| lVar16 | (unique, 0x10000afc, 8) | ? | — | 4508 | 5993 | 1485 |
| lVar16 | (unique, 0x10000b04, 8) | ? | — | 4508 | 5994 | 1486 |
| lVar16 | (register, 0x4040, 8) | ? | — | 562 | 4512 | 3950 |
| lVar16 | (register, 0x4040, 8) | ? | — | 803 | 4516 | 3713 |
| lVar16 | (register, 0x40c0, 8) | ? | — | 805 | 4516 | 3711 |
| lVar16 | (register, 0x40c8, 8) | ? | — | 564 | 4512 | 3948 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDirection | bool | 1 |
| pOldTarget | CEntity * | 1 |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| BVar11 | typedef Bool8 uchar | (register, 0x4000, 1) |
| iVar9 | typedef int8 char | (register, 0x4000, 1) |
| iVar9 | typedef int8 char | (register, 0x4000, 1) |
| iVar9 | typedef int8 char | (register, 0x4000, 1) |
| iVar9 | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (unique, 0x3b500, 8) | 0x6c5c68 | CAST@0x6c5c6c, PTRADD@0x6c5c70 |
| puVar4 | (unique, 0x3b500, 8) | 0x6c5d90 | CAST@0x6c5d94, PTRADD@0x6c5d98 |
| puVar4 | (unique, 0x3b500, 8) | 0x6c5e9c | CAST@0x6c5ea0, PTRADD@0x6c5ea4 |
| bVar10 | (register, 0x4000, 1) | 0x6c6004 | COPY@0x6c6028 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5bb0 | INDIRECT@0x6c5c08, MULTIEQUAL@0x6c5cf0, MULTIEQUAL@0x6c5cf0, MULTIEQUAL@0x6c5cf0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5cf0 | MULTIEQUAL@0x6c5bb0, MULTIEQUAL@0x6c5d08 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5d08 | MULTIEQUAL@0x6c5d34, MULTIEQUAL@0x6c5e1c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5d34 | INDIRECT@0x6c5d4c, MULTIEQUAL@0x6c5e0c, MULTIEQUAL@0x6c5e0c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5e0c | MULTIEQUAL@0x6c5d34, MULTIEQUAL@0x6c5e1c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5e1c | INDIRECT@0x6c5e1c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5e4c | INDIRECT@0x6c5eac, MULTIEQUAL@0x6c5f1c, MULTIEQUAL@0x6c5f1c, MULTIEQUAL@0x6c5f1c, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5f1c | MULTIEQUAL@0x6c5e4c, MULTIEQUAL@0x6c5f2c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5f2c | COPY@0x6c5f2c, INT_EQUAL@0x6c5f30, PTRSUB@0x6c5f34, INDIRECT@0x6c5f54, MULTIEQUAL@0x6c5fec |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6c5fec | INDIRECT@0x6c5ff4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5bb0 | INDIRECT@0x6c5c08, MULTIEQUAL@0x6c5cf0, MULTIEQUAL@0x6c5cf0, MULTIEQUAL@0x6c5cf0, MULTI... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5cf0 | MULTIEQUAL@0x6c5bb0, MULTIEQUAL@0x6c5d08 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5d08 | MULTIEQUAL@0x6c5d34, MULTIEQUAL@0x6c5e1c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5d34 | INDIRECT@0x6c5d4c, MULTIEQUAL@0x6c5e0c, MULTIEQUAL@0x6c5e0c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5e0c | MULTIEQUAL@0x6c5d34, MULTIEQUAL@0x6c5e1c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5e1c | INDIRECT@0x6c5e1c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5e4c | INDIRECT@0x6c5eac, MULTIEQUAL@0x6c5f1c, MULTIEQUAL@0x6c5f1c, MULTIEQUAL@0x6c5f1c, MULTI... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5f1c | MULTIEQUAL@0x6c5e4c, MULTIEQUAL@0x6c5f2c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5f2c | INDIRECT@0x6c5f54, MULTIEQUAL@0x6c5fec |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6c5fec | INDIRECT@0x6c5ff4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c5b40 | PTRSUB@0x6c5b50, PTRSUB@0x6c5b50 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c5b4c | PTRSUB@0x6c5b54, PTRSUB@0x6c5b54 |
| fVar33 | (register, 0x5020, 4) | 0x6c5b74 | CALL@0x6c5b74 |
| iVar21 | (register, 0x40b8, 4) | 0x6c5e4c | INT_ADD@0x6c5f20 |
| iVar21 | (register, 0x40c0, 4) | 0x6c5d34 | INT_ADD@0x6c5e10 |
| iVar21 | (register, 0x40c8, 4) | 0x6c5bb0 | INT_ADD@0x6c5cf4 |
| fVar23 | (register, 0x5000, 4) | 0x6c5b74 | CALL@0x6c5b74 |
| pCVar18 | (register, 0x40a8, 8) | 0x6c5d08 | CAST@0x6c5de8, CAST@0x6c5ef8 |
| pCVar18 | (register, 0x40a8, 8) | 0x6c5cf0 | MULTIEQUAL@0x6c5d08 |
| lVar15 | (unique, 0x10000210, 8) | 0x6c5bb0 | INT_ADD@0x6c5b9c |
| lVar15 | (unique, 0x10000220, 8) | 0x6c5d34 | INT_ADD@0x6c5d30, PTRADD@0x6c5d44, PTRADD@0x6c5d58, INT_ADD@0x6c5d74, INT_ADD@0x6c5d78 |
| lVar15 | (unique, 0x10000230, 8) | 0x6c5e4c | INT_ADD@0x6c5e48, PTRADD@0x6c5e5c, INT_ADD@0x6c5e70, INT_ADD@0x6c5e7c, INT_ADD@0x6c5e84... |
| lVar16 | (unique, 0x10000208, 8) | 0x6c5bb0 | INT_ADD@0x6c5bac, PTRADD@0x6c5bc0, PTRADD@0x6c5be0, INT_ADD@0x6c5bf8, INT_ADD@0x6c5c14,... |
| lVar16 | (unique, 0x10000218, 8) | 0x6c5d34 | INT_ADD@0x6c5d28 |
| lVar16 | (unique, 0x10000228, 8) | 0x6c5e4c | INT_ADD@0x6c5e40 |

### SSA Def-Use Graph

Nodes: 199 | Edges: 597

## Decompiler AST

Nodes: 2000 | Edges: 1999

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c5aac | — |
| block_1 | BlockNode | B1 | 0x6c5b20 | — |
| block_2 | BlockNode | B2 | 0x6c5b40 | — |
| block_3 | BlockNode | B3 | 0x6c5b40 | — |
| block_4 | BlockNode | B4 | 0x6c5b4c | — |
| block_5 | BlockNode | B5 | 0x6c5b4c | — |
| block_6 | BlockNode | B6 | 0x6c5b74 | — |
| block_7 | BlockNode | B7 | 0x6c5d04 | — |
| block_8 | BlockNode | B8 | 0x6c5b94 | — |
| block_9 | BlockNode | B9 | 0x6c5bb0 | — |
| block_10 | BlockNode | B10 | 0x6c5cec | — |
| block_11 | BlockNode | B11 | 0x6c5bbc | — |
| block_12 | BlockNode | B12 | 0x6c5bc8 | — |
| block_13 | BlockNode | B13 | 0x6c5bd4 | — |
| block_14 | BlockNode | B14 | 0x6c5be0 | — |
| block_15 | BlockNode | B15 | 0x6c5bf4 | — |
| block_16 | BlockNode | B16 | 0x6c5c00 | — |
| block_17 | BlockNode | B17 | 0x6c5c10 | — |
| block_18 | BlockNode | B18 | 0x6c5c1c | — |
| block_19 | BlockNode | B19 | 0x6c5c24 | — |
| block_20 | BlockNode | B20 | 0x6c5c34 | — |
| block_21 | BlockNode | B21 | 0x6c5c44 | — |
| block_22 | BlockNode | B22 | 0x6c5c68 | — |
| block_23 | BlockNode | B23 | 0x6c5c68 | — |
| block_24 | BlockNode | B24 | 0x6c5c90 | — |
| block_25 | BlockNode | B25 | 0x6c5cb8 | — |
| block_26 | BlockNode | B26 | 0x6c5cf0 | — |
| block_27 | BlockNode | B27 | 0x6c5d08 | — |
| block_28 | BlockNode | B28 | 0x6c5d20 | — |
| block_29 | BlockNode | B29 | 0x6c5d34 | — |
| block_30 | BlockNode | B30 | 0x6c5d40 | — |
| block_31 | BlockNode | B31 | 0x6c5d4c | — |
| block_32 | BlockNode | B32 | 0x6c5d58 | — |
| block_33 | BlockNode | B33 | 0x6c5d64 | — |
| block_34 | BlockNode | B34 | 0x6c5d6c | — |
| block_35 | BlockNode | B35 | 0x6c5d90 | — |
| block_36 | BlockNode | B36 | 0x6c5d90 | — |
| block_37 | BlockNode | B37 | 0x6c5db8 | — |
| block_38 | BlockNode | B38 | 0x6c5de0 | — |
| block_39 | BlockNode | B39 | 0x6c5e0c | — |
| block_40 | BlockNode | B40 | 0x6c5e1c | — |
| block_41 | BlockNode | B41 | 0x6c5e24 | — |
| block_42 | BlockNode | B42 | 0x6c5e38 | — |
| block_43 | BlockNode | B43 | 0x6c5e4c | — |
| block_44 | BlockNode | B44 | 0x6c5e58 | — |
| block_45 | BlockNode | B45 | 0x6c5e64 | — |
| block_46 | BlockNode | B46 | 0x6c5e6c | — |
| block_47 | BlockNode | B47 | 0x6c5e7c | — |
| block_48 | BlockNode | B48 | 0x6c5e9c | — |
| block_49 | BlockNode | B49 | 0x6c5e9c | — |
| block_50 | BlockNode | B50 | 0x6c5ec4 | — |
| block_51 | BlockNode | B51 | 0x6c5eec | — |
| block_52 | BlockNode | B52 | 0x6c5f1c | — |
| block_53 | BlockNode | B53 | 0x6c5f2c | — |
| block_54 | BlockNode | B54 | 0x6c5fbc | — |
| block_55 | BlockNode | B55 | 0x6c5f34 | — |
| block_56 | BlockNode | B56 | 0x6c5f44 | — |
| block_57 | BlockNode | B57 | 0x6c5f60 | — |
| block_58 | BlockNode | B58 | 0x6c5fc4 | — |
| block_59 | BlockNode | B59 | 0x6c5f70 | — |
| block_60 | BlockNode | B60 | 0x6c5f80 | — |
| block_61 | BlockNode | B61 | 0x6c5fec | — |
| block_62 | BlockNode | B62 | 0x6c6004 | — |
| stmt_0 | StmtNode | load | 0x6c5ad8 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c5ad8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c5ad8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c5ad8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0x8dc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c5ae8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000978, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c5ae8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c5ae8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000281, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c5ae8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6c5ae8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000978, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c5aec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000b2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c5aec | 10 |
| expr_21 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c5aec | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c5aec | 12 |
| expr_25 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c5aec | 13 |
| expr_27 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c5aec | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c5aec | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c5aec | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c5aec | 17 |
| expr_35 | ExprNode | (unique, 0x10000b2c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6c5af8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x6c5af8 | 19 |
| expr_39 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c5af8 | 20 |
| expr_41 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c5af8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c5af8 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c5af8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c5af8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c5af8 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6c5b04 | 26 |
| expr_53 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c5b04 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c5b08 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c5b0c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0xc61c4000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6c5b10 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c5b10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c5b10 | 32 |
| expr_65 | ExprNode | (unique, 0x10000592, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c5b10 | 33 |
| expr_67 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x10000592, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c5b10 | 34 |
| expr_69 | ExprNode | (unique, 0x10000980, 8) (unique, 0x100008d8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c5b10 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000980, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6c5b14 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c5b14 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c5b14 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c5b14 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6c5b18 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c5b18 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c5b18 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c5b18 | 43 |
| expr_87 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c5b18 | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c5b18 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c5b18 | 46 |
| expr_93 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c5b18 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c5b18 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c5b18 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c5b1c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6c5b1c | 51 |
| expr_103 | ExprNode | None (ram, 0x6c5b64, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c5b1c | 52 |
| expr_105 | ExprNode | (unique, 0x10000af0, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c5b1c | 53 |
| expr_107 | ExprNode | (unique, 0x10000af8, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6c5b24 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c5b24 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c5b24 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c5b2c | 57 |
| expr_115 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c5b2c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c9, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c5b30 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c5b38 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c5b3c | 61 |
| expr_123 | ExprNode | (unique, 0x10000261, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c5b3c | 62 |
| expr_125 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c5b3c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6c5b40 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c5b40 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000adc, 8), (unique, 0x10000ae4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c5b40 | 66 |
| expr_133 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c5b40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0x10000b34, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c5b40 | 68 |
| expr_137 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c5b44 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c5b48 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6c5b4c | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c5b4c | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000acc, 8), (unique, 0x10000ad4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c5b4c | 73 |
| expr_147 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c5b4c | 74 |
| expr_149 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0x10000b3c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c5b4c | 75 |
| expr_151 | ExprNode | (unique, 0x10000b3c, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6c5b50 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008e8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6c5b50 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c5b50 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c5b50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000301, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c5b50 | 80 |
| expr_161 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c5b50 | 81 |
| expr_163 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c5b50 | 82 |
| expr_165 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x100005ba, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c5b50 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c2, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6c5b54 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000990, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6c5b54 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c5b54 | 86 |
| expr_173 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c5b54 | 87 |
| expr_175 | ExprNode | (unique, 0x100005da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c5b54 | 88 |
| expr_177 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x100005d2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c5b54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000900, 8) (unique, 0x100005da, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c5b54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000990, 8) (unique, 0x100008f8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c5b54 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000900, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c5b58 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c5b5c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6c5b60 | 94 |
| expr_189 | ExprNode | None (ram, 0x6c5b74, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c5b60 | 95 |
| expr_191 | ExprNode | (unique, 0x10000aec, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c5b60 | 96 |
| expr_193 | ExprNode | (unique, 0x10000af4, 4) (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | call | 0x6c5b74 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x6c5b74 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x10000aec, 4), (unique, 0x10000af0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c5b74 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x10000af4, 4), (unique, 0x10000af8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c5b74 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xcf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c5b74 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c5b74 | 102 |
| expr_205 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0xcf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c5b74 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c5b74 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xcf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c5b74 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xcf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c5b74 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c5b74 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xcf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c5b74 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xcf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c5b74 | 109 |
| expr_219 | ExprNode | (unique, 0x10000a7c, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6c5b8c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c5b8c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c5b90 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6c5b90 | 113 |
| expr_227 | ExprNode | None (ram, 0x6c5d04, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c5b94 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c5b9c | 115 |
| expr_231 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000210, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c5ba0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c5bac | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000208, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c5bac | 118 |
| expr_237 | ExprNode | (unique, 0x10000afc, 8) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6c5bb0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c5bb0 | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c5bb0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000afc, 8), (unique, 0x10000b04, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c5bb0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000210, 8) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c5bb0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x6c5bb0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x6c5bb0 | 125 |
| expr_251 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (ram, 0xa82259, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c5bb0 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c5bb0 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c5bb0 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c5bb0 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c5bb0 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c5bb0 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c5bb0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a7c, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c5bb4 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | load | 0x6c5bb4 | 134 |
| expr_269 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c5bb8 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000b44, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x6c5bb8 | 136 |
| expr_273 | ExprNode | None (ram, 0x6c5cec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c5bb8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000b44, 1) (unique, 0x4b700, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6c5bbc | 138 |
| expr_277 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c5bbc | 139 |
| expr_279 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000a7c, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c5bc0 | 140 |
| expr_281 | ExprNode | (unique, 0x100005ea, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x6c5bc0 | 141 |
| expr_283 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c5bc0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b45, 8) (unique, 0x100005f2, 8), (unique, 0x10000208, 8), (co... | — | — |
| stmt_286 | StmtNode | assignment | 0x6c5bc0 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b45, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c5bc4 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6c5bc4 | 145 |
| expr_291 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c5bcc | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b55, 8), (unique, 0x10000602, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c5bcc | 147 |
| expr_295 | ExprNode | (unique, 0x10000602, 8) (register, 0x40a0, 8), (unique, 0x10000b4d, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c5bcc | 148 |
| expr_297 | ExprNode | (unique, 0x10000b4d, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c5bcc | 149 |
| expr_299 | ExprNode | (unique, 0x10000b55, 8) (register, 0x40b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c5bd0 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6c5bd0 | 151 |
| expr_303 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c5bd8 | 152 |
| expr_305 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b65, 8), (unique, 0x1000060a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c5bd8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000060a, 8) (register, 0x40a0, 8), (unique, 0x10000b5d, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c5bd8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000b5d, 8) (register, 0x4008, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c5bd8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000b65, 8) (register, 0x40b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c5bdc | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6c5bdc | 157 |
| expr_315 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c5be0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000612, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x6c5be0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000612, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c5be0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b6d, 8) (unique, 0x1000061a, 8), (unique, 0x10000208, 8), (co... | — | — |
| stmt_322 | StmtNode | assignment | 0x6c5be0 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b6d, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6c5be4 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c5be4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000331, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c5be4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c5be4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000339, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c5be4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000910, 8) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c5be4 | 167 |
| expr_335 | ExprNode | (unique, 0x100009a0, 8) (unique, 0x10000910, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c5be4 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009a0, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c5be8 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000b75, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c5be8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000b75, 4) (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c5bec | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6c5bf0 | 172 |
| expr_345 | ExprNode | None (ram, 0x6c5cf0, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | load | 0x6c5bf8 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c5bf8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000208, 8), (const, 0x58b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c5bf8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000064a, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x6c5bf8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c5bf8 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000652, 8), (unique, 0x10000642, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x6c5bfc | 178 |
| expr_357 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001e3, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x6c5bfc | 179 |
| expr_359 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c5bfc | 180 |
| expr_361 | ExprNode | (unique, 0x100001e2, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c5bfc | 181 |
| expr_363 | ExprNode | (unique, 0x100001e3, 1) (unique, 0x100001e2, 1), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | call | 0x6c5c08 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (unique, 0x24100, 8), (unique, 0x10... | — | — |
| stmt_366 | StmtNode | assignment | 0x6c5c08 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x147, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c5c08 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x147, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c5c08 | 185 |
| expr_371 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x147, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c5c08 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x147, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c5c08 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x147, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c5c08 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x147, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c5c08 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x147, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c5c08 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x147, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c5c08 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x147, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c5c08 | 192 |
| expr_385 | ExprNode | (unique, 0x10000b79, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6c5c0c | 193 |
| expr_387 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x1000023f, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c5c0c | 194 |
| expr_389 | ExprNode | (unique, 0x1000023f, 1) (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | load | 0x6c5c14 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b81, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c5c14 | 196 |
| expr_393 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000208, 8), (const, 0x720, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c5c14 | 197 |
| expr_395 | ExprNode | (unique, 0x10000672, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_396 | StmtNode | assignment | 0x6c5c14 | 198 |
| expr_397 | ExprNode | (unique, 0x1000067a, 8) (unique, 0x10000672, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c5c14 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067a, 8), (unique, 0x1000066a, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x6c5c14 | 200 |
| expr_401 | ExprNode | (unique, 0x10000b81, 8) (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c5c18 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6c5c18 | 202 |
| expr_405 | ExprNode | None (ram, 0x6c5c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c5c1c | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x6c5c20 | 204 |
| expr_409 | ExprNode | None (ram, 0x6c5c34, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c5c30 | 205 |
| expr_411 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82259, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6c5c30 | 206 |
| expr_413 | ExprNode | None (ram, 0x6c5cf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_414 | StmtNode | call | 0x6c5c3c | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (ram, 0x6c45d4, 8), (unique, 0x10000b89, 8), (unique, 0... | — | — |
| stmt_416 | StmtNode | assignment | 0x6c5c3c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x170, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c5c3c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x170, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c5c3c | 210 |
| expr_421 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x170, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c5c3c | 211 |
| expr_423 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x170, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c5c3c | 212 |
| expr_425 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x170, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c5c3c | 213 |
| expr_427 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x170, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c5c3c | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x170, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c5c3c | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x170, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c5c3c | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x170, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c5c3c | 217 |
| expr_435 | ExprNode | (unique, 0x10000b89, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c5ad8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c5ad8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6c5ad8 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c5ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x8dc, 8) | inferred |
| 4 | 0x6c5ae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000978, 8) | exact |
| 5 | 0x6c5ae8 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c5ae8 | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x730, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000281, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6c5ae8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000582, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6c5ae8 | (unique, 0x10000978, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c5aec | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000b2c, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000b2c, 8) | inferred |
| 10 | 0x6c5aec | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x46, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x46, 4) | inferred |
| 11 | 0x6c5aec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46, 4) | inferred |
| 12 | 0x6c5aec | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x46, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x46, 4) | inferred |
| 13 | 0x6c5aec | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x46, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x46, 4) | inferred |
| 14 | 0x6c5aec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x46, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x46, 4) | inferred |
| 15 | 0x6c5aec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x46, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x46, 4) | inferred |
| 16 | 0x6c5aec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x46, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x46, 4) | inferred |
| 17 | 0x6c5aec | (unique, 0x10000b2c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b2c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6c5af8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 19 | 0x6c5af8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x4a, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x4a, 4) | inferred |
| 20 | 0x6c5af8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x6c5af8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x4a, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x4a, 4) | inferred |
| 22 | 0x6c5af8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x4a, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x6c5af8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x6c5af8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x6c5af8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x6c5b04 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6c5b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6c5b08 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6c5b0c | (stack, 0xffffffffffffff7c, 4) = copy((const, 0xc61c4000, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0xc61c4000, 4) | inferred |
| 30 | 0x6c5b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6c5b10 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c5b10 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c5b10 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000592, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c5b10 | (unique, 0x10000980, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x0, 8)) | (unique, 0x10000980, 8) | (unique, 0x100008d8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c5b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000980, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6c5b14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x6c5b14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x6c5b14 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6c5b14 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 40 | 0x6c5b18 | (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x6c5b18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x69, 4) | inferred |
| 42 | 0x6c5b18 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x69, 4) | inferred |
| 43 | 0x6c5b18 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x69, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x69, 4) | inferred |
| 44 | 0x6c5b18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x69, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x69, 4) | inferred |
| 45 | 0x6c5b18 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x69, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x69, 4) | inferred |
| 46 | 0x6c5b18 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x69, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x69, 4) | inferred |
| 47 | 0x6c5b18 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x69, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x69, 4) | inferred |
| 48 | 0x6c5b18 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x69, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x69, 4) | inferred |
| 49 | 0x6c5b18 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x69, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x69, 4) | inferred |
| 50 | 0x6c5b1c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c5b1c | if ((unique, 0x31600, 1)) goto (ram, 0x6c5b64, 1) |  | (ram, 0x6c5b64, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6c5b1c | (unique, 0x10000af0, 4) = copy((ram, 0xcbb250, 4)) | (unique, 0x10000af0, 4) | (ram, 0xcbb250, 4) | inferred |
| 53 | 0x6c5b1c | (unique, 0x10000af8, 4) = copy((ram, 0xcbb254, 4)) | (unique, 0x10000af8, 4) | (ram, 0xcbb254, 4) | inferred |
| 54 | 0x6c5b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6c5b24 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c5b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6c5b2c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c5b2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6c5b30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6c5b38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x6c5b3c | (unique, 0x10000261, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000261, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 62 | 0x6c5b3c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6c5b3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6c5b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6c5b40 | (unique, 0x3b500, 8) = phi((unique, 0x10000adc, 8), (unique, 0x10000ae4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000adc, 8), (unique, 0x10000ae4, 8) | inferred |
| 66 | 0x6c5b40 | (unique, 0x10000adc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000adc, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x6c5b40 | (unique, 0x10000ae4, 8) = copy((unique, 0x10000b34, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x10000b34, 8) | inferred |
| 68 | 0x6c5b40 | (unique, 0x10000b34, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b34, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6c5b44 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6c5b48 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6c5b4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6c5b4c | (unique, 0x3b500, 8) = phi((unique, 0x10000acc, 8), (unique, 0x10000ad4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000acc, 8), (unique, 0x10000ad4, 8) | inferred |
| 73 | 0x6c5b4c | (unique, 0x10000acc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000acc, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6c5b4c | (unique, 0x10000ad4, 8) = copy((unique, 0x10000b3c, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000b3c, 8) | inferred |
| 75 | 0x6c5b4c | (unique, 0x10000b3c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6c5b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e8, 8) | exact |
| 77 | 0x6c5b50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x6c5b50 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6c5b50 | (unique, 0x10000301, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c5b50 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c5b50 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6c5b50 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x100005ba, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6c5b50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c2, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6c5b54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000990, 8) | exact |
| 85 | 0x6c5b54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x6c5b54 | (unique, 0x100005d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6c5b54 | (unique, 0x100005da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6c5b54 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6c5b54 | (unique, 0x10000900, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6c5b54 | (unique, 0x10000990, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6c5b54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000900, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6c5b58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x6c5b5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x6c5b60 | branch((ram, 0x6c5b74, 1)) |  | (ram, 0x6c5b74, 1) | inferred |
| 95 | 0x6c5b60 | (unique, 0x10000aec, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000aec, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x6c5b60 | (unique, 0x10000af4, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000af4, 4) | (register, 0x5020, 4) | inferred |
| 97 | 0x6c5b74 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x6c5b74 | (register, 0x5000, 4) = phi((unique, 0x10000aec, 4), (unique, 0x10000af0, 4)) | (register, 0x5000, 4) | (unique, 0x10000aec, 4), (unique, 0x10000af0, 4) | inferred |
| 99 | 0x6c5b74 | (register, 0x5020, 4) = phi((unique, 0x10000af4, 4), (unique, 0x10000af8, 4)) | (register, 0x5020, 4) | (unique, 0x10000af4, 4), (unique, 0x10000af8, 4) | inferred |
| 100 | 0x6c5b74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcf, 4) | inferred |
| 101 | 0x6c5b74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xcf, 4) | inferred |
| 102 | 0x6c5b74 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0xcf, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0xcf, 4) | inferred |
| 103 | 0x6c5b74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcf, 4) | inferred |
| 104 | 0x6c5b74 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xcf, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xcf, 4) | inferred |
| 105 | 0x6c5b74 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xcf, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xcf, 4) | inferred |
| 106 | 0x6c5b74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | inferred |
| 107 | 0x6c5b74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xcf, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xcf, 4) | inferred |
| 108 | 0x6c5b74 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xcf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xcf, 4) | inferred |
| 109 | 0x6c5b74 | (unique, 0x10000a7c, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000a7c, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 110 | 0x6c5b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6c5b8c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 112 | 0x6c5b90 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x6c5b90 | if ((unique, 0x31500, 1)) goto (ram, 0x6c5d04, 1) |  | (ram, 0x6c5d04, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x6c5b94 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 115 | 0x6c5b9c | (register, 0x40e0, 8) = (unique, 0x10000210, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40e0, 8) | (unique, 0x10000210, 8), (const, 0xffffffffffffffff, 8) | exact |
| 116 | 0x6c5ba0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 117 | 0x6c5bac | (register, 0x40a0, 8) = (unique, 0x10000208, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40a0, 8) | (unique, 0x10000208, 8), (const, 0xfffffffffffff638, 8) | exact |
| 118 | 0x6c5bac | (unique, 0x10000afc, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000afc, 8) | (register, 0x4040, 8) | inferred |
| 119 | 0x6c5bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6c5bb0 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 121 | 0x6c5bb0 | (unique, 0x10000208, 8) = phi((unique, 0x10000afc, 8), (unique, 0x10000b04, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000afc, 8), (unique, 0x10000b04, 8) | inferred |
| 122 | 0x6c5bb0 | (unique, 0x10000210, 8) = phi((register, 0x4040, 8), (register, 0x40e0, 8)) | (unique, 0x10000210, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 123 | 0x6c5bb0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 124 | 0x6c5bb0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 125 | 0x6c5bb0 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 126 | 0x6c5bb0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 127 | 0x6c5bb0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 128 | 0x6c5bb0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 129 | 0x6c5bb0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 130 | 0x6c5bb0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 131 | 0x6c5bb0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 132 | 0x6c5bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a7c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a7c, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6c5bb4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 134 | 0x6c5bb4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 135 | 0x6c5bb8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000b44, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000b44, 1), (const, 0x0, 1) | inferred |
| 136 | 0x6c5bb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5cec, 1) |  | (ram, 0x6c5cec, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x6c5bb8 | (unique, 0x10000b44, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000b44, 1) | (unique, 0x4b700, 1) | inferred |
| 138 | 0x6c5bbc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 139 | 0x6c5bbc | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000a7c, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000a7c, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c5bc0 | (unique, 0x100005ea, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100005ea, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 141 | 0x6c5bc0 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6c5bc0 | (unique, 0x10000b45, 8) = ptradd((unique, 0x100005f2, 8), (unique, 0x10000208, 8), (const, 0x1, 8)) | (unique, 0x10000b45, 8) | (unique, 0x100005f2, 8), (unique, 0x10000208, 8), (const, 0x1, 8) | inferred |
| 143 | 0x6c5bc0 | (unique, 0x24100, 8) = cast((unique, 0x10000b45, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b45, 8) | inferred |
| 144 | 0x6c5bc4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6c5bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x6c5bcc | (unique, 0x24100, 8) = (unique, 0x10000b55, 8) + (unique, 0x10000602, 8) | (unique, 0x24100, 8) | (unique, 0x10000b55, 8), (unique, 0x10000602, 8) | exact |
| 147 | 0x6c5bcc | (unique, 0x10000602, 8) = (register, 0x40a0, 8) - (unique, 0x10000b4d, 8) | (unique, 0x10000602, 8) | (register, 0x40a0, 8), (unique, 0x10000b4d, 8) | exact |
| 148 | 0x6c5bcc | (unique, 0x10000b4d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b4d, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x6c5bcc | (unique, 0x10000b55, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000b55, 8) | (register, 0x40b8, 8) | inferred |
| 150 | 0x6c5bd0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6c5bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x6c5bd8 | (unique, 0x24100, 8) = (unique, 0x10000b65, 8) + (unique, 0x1000060a, 8) | (unique, 0x24100, 8) | (unique, 0x10000b65, 8), (unique, 0x1000060a, 8) | exact |
| 153 | 0x6c5bd8 | (unique, 0x1000060a, 8) = (register, 0x40a0, 8) - (unique, 0x10000b5d, 8) | (unique, 0x1000060a, 8) | (register, 0x40a0, 8), (unique, 0x10000b5d, 8) | exact |
| 154 | 0x6c5bd8 | (unique, 0x10000b5d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b5d, 8) | (register, 0x4008, 8) | inferred |
| 155 | 0x6c5bd8 | (unique, 0x10000b65, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000b65, 8) | (register, 0x40b8, 8) | inferred |
| 156 | 0x6c5bdc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6c5bdc | if ((unique, 0x31600, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x6c5be0 | (unique, 0x10000612, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000612, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 159 | 0x6c5be0 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6c5be0 | (unique, 0x10000b6d, 8) = ptradd((unique, 0x1000061a, 8), (unique, 0x10000208, 8), (const, 0x1, 8)) | (unique, 0x10000b6d, 8) | (unique, 0x1000061a, 8), (unique, 0x10000208, 8), (const, 0x1, 8) | inferred |
| 161 | 0x6c5be0 | (unique, 0x24100, 8) = cast((unique, 0x10000b6d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b6d, 8) | inferred |
| 162 | 0x6c5be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x6c5be4 | (unique, 0x10000331, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000331, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 164 | 0x6c5be4 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6c5be4 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6c5be4 | (unique, 0x10000910, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c5be4 | (unique, 0x100009a0, 8) = ptrsub((unique, 0x10000910, 8), (const, 0x0, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000910, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c5be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a0, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6c5be8 | (unique, 0x24300, 4) = int_and((unique, 0x10000b75, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x10000b75, 4), (const, 0xfffffffe, 4) | inferred |
| 170 | 0x6c5be8 | (unique, 0x10000b75, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b75, 4) | (unique, 0x48f00, 4) | inferred |
| 171 | 0x6c5bec | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 172 | 0x6c5bf0 | if ((register, 0x108, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (register, 0x108, 1) | inferred |
| 173 | 0x6c5bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x6c5bf8 | (unique, 0x10000642, 8) = (unique, 0x10000208, 8) + (const, 0x58b, 8) | (unique, 0x10000642, 8) | (unique, 0x10000208, 8), (const, 0x58b, 8) | exact |
| 175 | 0x6c5bf8 | (unique, 0x1000064a, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000064a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 176 | 0x6c5bf8 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6c5bf8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000652, 8), (unique, 0x10000642, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000652, 8), (unique, 0x10000642, 8), (const, 0x1, 8) | inferred |
| 178 | 0x6c5bfc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e3, 1), (const, 0x0, 1) | inferred |
| 179 | 0x6c5bfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x30c00, 1) | inferred |
| 180 | 0x6c5bfc | (unique, 0x100001e2, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001e2, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 181 | 0x6c5bfc | (unique, 0x100001e3, 1) = int_and((unique, 0x100001e2, 1), (const, 0x1, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001e2, 1), (const, 0x1, 1) | inferred |
| 182 | 0x6c5c08 | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x24100, 8), (unique, 0x10000b79, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x24100, 8), (unique, 0x10000b79, 8) | inferred |
| 183 | 0x6c5c08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x147, 4) | inferred |
| 184 | 0x6c5c08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x147, 4) | inferred |
| 185 | 0x6c5c08 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x147, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x147, 4) | inferred |
| 186 | 0x6c5c08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x147, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x147, 4) | inferred |
| 187 | 0x6c5c08 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x147, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x147, 4) | inferred |
| 188 | 0x6c5c08 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x147, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x147, 4) | inferred |
| 189 | 0x6c5c08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x147, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x147, 4) | inferred |
| 190 | 0x6c5c08 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x147, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x147, 4) | inferred |
| 191 | 0x6c5c08 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x147, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x147, 4) | inferred |
| 192 | 0x6c5c08 | (unique, 0x10000b79, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b79, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 193 | 0x6c5c0c | if ((unique, 0x1000023f, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x1000023f, 1) | inferred |
| 194 | 0x6c5c0c | (unique, 0x1000023f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000023f, 1) | (register, 0x4000, 1) | inferred |
| 195 | 0x6c5c14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b81, 8) | exact |
| 196 | 0x6c5c14 | (unique, 0x1000066a, 8) = (unique, 0x10000208, 8) + (const, 0x720, 8) | (unique, 0x1000066a, 8) | (unique, 0x10000208, 8), (const, 0x720, 8) | exact |
| 197 | 0x6c5c14 | (unique, 0x10000672, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000672, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 198 | 0x6c5c14 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6c5c14 | (unique, 0xc000, 8) = ptradd((unique, 0x1000067a, 8), (unique, 0x1000066a, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067a, 8), (unique, 0x1000066a, 8), (const, 0x1, 8) | inferred |
| 200 | 0x6c5c14 | (unique, 0x10000b81, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b81, 8) | (unique, 0xc000, 8) | inferred |
| 201 | 0x6c5c18 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x6c5c18 | if ((unique, 0x31500, 1)) goto (ram, 0x6c5c24, 1) |  | (ram, 0x6c5c24, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x6c5c1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 204 | 0x6c5c20 | if ((register, 0x108, 1)) goto (ram, 0x6c5c34, 1) |  | (ram, 0x6c5c34, 1), (register, 0x108, 1) | inferred |
| 205 | 0x6c5c30 | (unique, 0x31300, 1) = int_equal((ram, 0xa82259, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82259, 1), (const, 0x0, 1) | inferred |
| 206 | 0x6c5c30 | if ((unique, 0x31300, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x6c5c3c | (register, 0x4000, 1) = (ram, 0x6c45d4, 8)((unique, 0x10000b89, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x6c45d4, 8), (unique, 0x10000b89, 8), (unique, 0x24100, 8) | inferred |
| 208 | 0x6c5c3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x170, 4) | inferred |
| 209 | 0x6c5c3c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x170, 4) | inferred |
| 210 | 0x6c5c3c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x170, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x170, 4) | inferred |
| 211 | 0x6c5c3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x170, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x170, 4) | inferred |
| 212 | 0x6c5c3c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x170, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x170, 4) | inferred |
| 213 | 0x6c5c3c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x170, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x170, 4) | inferred |
| 214 | 0x6c5c3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x170, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x170, 4) | inferred |
| 215 | 0x6c5c3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x170, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x170, 4) | inferred |
| 216 | 0x6c5c3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x170, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x170, 4) | inferred |
| 217 | 0x6c5c3c | (unique, 0x10000b89, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b89, 8) | (register, 0x4000, 8) | inferred |
| 218 | 0x6c5c40 | if ((unique, 0x10000242, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x10000242, 1) | inferred |
| 219 | 0x6c5c40 | (unique, 0x10000242, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000242, 1) | (register, 0x4000, 1) | inferred |
| 220 | 0x6c5c48 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x6c5c48 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 222 | 0x6c5c48 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6c5c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000349, 8), (const, 0x8dc, 8) | inferred |
| 224 | 0x6c5c4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000b91, 8) | exact |
| 225 | 0x6c5c4c | (unique, 0x100006a2, 8) = (unique, 0x10000208, 8) + (const, 0x18, 8) | (unique, 0x100006a2, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | exact |
| 226 | 0x6c5c4c | (unique, 0x100006aa, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006aa, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 227 | 0x6c5c4c | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6c5c4c | (unique, 0xc200, 8) = ptradd((unique, 0x100006b2, 8), (unique, 0x100006a2, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b2, 8), (unique, 0x100006a2, 8), (const, 0x1, 8) | inferred |
| 229 | 0x6c5c4c | (unique, 0x10000b91, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b91, 8) | (unique, 0xc200, 8) | inferred |
| 230 | 0x6c5c50 | (unique, 0x100006c2, 8) = (unique, 0x10000208, 8) + (const, 0x8, 8) | (unique, 0x100006c2, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | exact |
| 231 | 0x6c5c50 | (unique, 0x100006ca, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006ca, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 232 | 0x6c5c50 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6c5c50 | (unique, 0x23700, 8) = ptradd((unique, 0x100006d2, 8), (unique, 0x100006c2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d2, 8), (unique, 0x100006c2, 8), (const, 0x1, 8) | inferred |
| 234 | 0x6c5c5c | (unique, 0x10000b99, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000b99, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 235 | 0x6c5c5c | (unique, 0x23700, 8) = cast((unique, 0x10000b99, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b99, 8) | inferred |
| 236 | 0x6c5c60 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6c5c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009b0, 8) | exact |
| 238 | 0x6c5c64 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6c5c64 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x730, 8)) | (unique, 0x100006ea, 8) | (unique, 0x10000361, 8), (const, 0x730, 8) | inferred |
| 240 | 0x6c5c64 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ea, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ea, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 241 | 0x6c5c64 | (unique, 0x100009b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6c5c68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6c5c68 | (unique, 0x3b500, 8) = phi((unique, 0x10000a9c, 8), (unique, 0x10000aa4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a9c, 8), (unique, 0x10000aa4, 8) | inferred |
| 244 | 0x6c5c68 | (unique, 0x10000a9c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x6c5c68 | (unique, 0x10000aa4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x6c5c6c | (register, 0x5160, 8) = *((const, 0x1b1, 4)) | (register, 0x5160, 8) | (const, 0x1b1, 4), (unique, 0x10000ba1, 8) | exact |
| 247 | 0x6c5c6c | (unique, 0x10000ba1, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x3b500, 8) | inferred |
| 248 | 0x6c5c70 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000ba9, 8) | exact |
| 249 | 0x6c5c70 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 250 | 0x6c5c70 | (unique, 0x10000ba9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ba9, 8) | (unique, 0xc000, 8) | inferred |
| 251 | 0x6c5c78 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000bb1, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000bb1, 8), (unique, 0x48f00, 4) | inferred |
| 252 | 0x6c5c78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1b7, 4) | inferred |
| 253 | 0x6c5c78 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1b7, 4) | inferred |
| 254 | 0x6c5c78 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1b7, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1b7, 4) | inferred |
| 255 | 0x6c5c78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b7, 4) | inferred |
| 256 | 0x6c5c78 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1b7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1b7, 4) | inferred |
| 257 | 0x6c5c78 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1b7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1b7, 4) | inferred |
| 258 | 0x6c5c78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b7, 4) | inferred |
| 259 | 0x6c5c78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1b7, 4) | inferred |
| 260 | 0x6c5c78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b7, 4) | inferred |
| 261 | 0x6c5c78 | (unique, 0x10000bb1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bb1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 262 | 0x6c5c84 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 263 | 0x6c5c84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1bb, 4) | inferred |
| 264 | 0x6c5c84 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4) | inferred |
| 265 | 0x6c5c84 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1bb, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1bb, 4) | inferred |
| 266 | 0x6c5c84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bb, 4) | inferred |
| 267 | 0x6c5c84 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1bb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1bb, 4) | inferred |
| 268 | 0x6c5c84 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1bb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1bb, 4) | inferred |
| 269 | 0x6c5c84 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1bb, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1bb, 4) | inferred |
| 270 | 0x6c5c84 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1bb, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1bb, 4) | inferred |
| 271 | 0x6c5c84 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1bb, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1bb, 4) | inferred |
| 272 | 0x6c5c88 | (unique, 0x10000a28, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a28, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x6c5c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 274 | 0x6c5c88 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000a28, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000a28, 4), (const, 0x0, 4) | inferred |
| 275 | 0x6c5c8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001e5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e5, 1), (const, 0x0, 1) | inferred |
| 276 | 0x6c5c8c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5cb8, 1) |  | (ram, 0x6c5cb8, 1), (unique, 0x30c00, 1) | inferred |
| 277 | 0x6c5c8c | (unique, 0x100001e4, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001e4, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 278 | 0x6c5c8c | (unique, 0x100001e5, 1) = int_and((unique, 0x100001e4, 1), (const, 0x1, 1)) | (unique, 0x100001e5, 1) | (unique, 0x100001e4, 1), (const, 0x1, 1) | inferred |
| 279 | 0x6c5c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x6c5c90 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6c5c90 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6c5c90 | (unique, 0x10000928, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000928, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6c5c90 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000928, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6c5c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b8, 8), (const, 0x18, 8) | inferred |
| 285 | 0x6c5c94 | (unique, 0x10000a2c, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 286 | 0x6c5c94 | (unique, 0x10000a34, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x10000a34, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 287 | 0x6c5c94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a2c, 8) | exact |
| 288 | 0x6c5c94 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000a34, 8) | exact |
| 289 | 0x6c5c98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x6c5c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 291 | 0x6c5c9c | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (unique, 0x10000bb9, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x10000bb9, 4) | inferred |
| 292 | 0x6c5c9c | (register, 0x5004, 4) = float_sub((register, 0x5164, 4), (unique, 0x10000bc5, 4)) | (register, 0x5004, 4) | (register, 0x5164, 4), (unique, 0x10000bc5, 4) | inferred |
| 293 | 0x6c5c9c | (register, 0x5160, 4) = subpiece((register, 0x5160, 8), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 8), (const, 0x0, 4) | inferred |
| 294 | 0x6c5c9c | (register, 0x5164, 4) = subpiece((unique, 0x10000a3c, 8), (const, 0x0, 4)) | (register, 0x5164, 4) | (unique, 0x10000a3c, 8), (const, 0x0, 4) | inferred |
| 295 | 0x6c5c9c | (unique, 0x10000a3c, 8) = int_right((unique, 0x10000bbd, 8), (const, 0x20, 4)) | (unique, 0x10000a3c, 8) | (unique, 0x10000bbd, 8), (const, 0x20, 4) | inferred |
| 296 | 0x6c5c9c | (unique, 0x10000bb9, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000bb9, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x6c5c9c | (unique, 0x10000bbd, 8) = cast((register, 0x5160, 8)) | (unique, 0x10000bbd, 8) | (register, 0x5160, 8) | inferred |
| 298 | 0x6c5c9c | (unique, 0x10000bc5, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000bc5, 4) | (register, 0x5004, 4) | inferred |
| 299 | 0x6c5ca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x6c5ca0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 301 | 0x6c5ca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 302 | 0x6c5ca8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x6c5cac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 304 | 0x6c5cb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x6c5cb4 | if ((unique, 0x2800, 1)) goto (ram, 0x6c5cf0, 1) |  | (ram, 0x6c5cf0, 1), (unique, 0x2800, 1) | inferred |
| 306 | 0x6c5cc0 | (register, 0x5000, 4) = (ram, 0x31b430, 8)((unique, 0x24100, 8), (unique, 0x10000bc9, 8)) | (register, 0x5000, 4) | (ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000bc9, 8) | inferred |
| 307 | 0x6c5cc0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1fd, 4) | inferred |
| 308 | 0x6c5cc0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1fd, 4) | inferred |
| 309 | 0x6c5cc0 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1fd, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1fd, 4) | inferred |
| 310 | 0x6c5cc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fd, 4) | inferred |
| 311 | 0x6c5cc0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1fd, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1fd, 4) | inferred |
| 312 | 0x6c5cc0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1fd, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1fd, 4) | inferred |
| 313 | 0x6c5cc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1fd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1fd, 4) | inferred |
| 314 | 0x6c5cc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1fd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1fd, 4) | inferred |
| 315 | 0x6c5cc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1fd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1fd, 4) | inferred |
| 316 | 0x6c5cc0 | (unique, 0x10000bc9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bc9, 8) | (register, 0x4000, 8) | inferred |
| 317 | 0x6c5cc8 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x6c5ccc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 319 | 0x6c5cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 320 | 0x6c5ce4 | (ram, 0x6c602c, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x10000bd1, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x4010, 1)) |  | (ram, 0x6c602c, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 321 | 0x6c5ce4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21c, 4) | inferred |
| 322 | 0x6c5ce4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x21c, 4) | inferred |
| 323 | 0x6c5ce4 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x21c, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x21c, 4) | inferred |
| 324 | 0x6c5ce4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21c, 4) | inferred |
| 325 | 0x6c5ce4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x21c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x21c, 4) | inferred |
| 326 | 0x6c5ce4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x21c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x21c, 4) | inferred |
| 327 | 0x6c5ce4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21c, 4) | inferred |
| 328 | 0x6c5ce4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x21c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x21c, 4) | inferred |
| 329 | 0x6c5ce4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x21c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x21c, 4) | inferred |
| 330 | 0x6c5ce4 | (unique, 0x10000bd1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x6c5ce8 | branch((ram, 0x6c5cf0, 1)) |  | (ram, 0x6c5cf0, 1) | inferred |
| 332 | 0x6c5cec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 333 | 0x6c5cf0 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (... | inferred |
| 334 | 0x6c5cf0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 335 | 0x6c5cf0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 336 | 0x6c5cf0 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0... | inferred |
| 337 | 0x6c5cf0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 338 | 0x6c5cf0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 339 | 0x6c5cf0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 340 | 0x6c5cf0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 341 | 0x6c5cf0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 342 | 0x6c5cf0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 343 | 0x6c5cf4 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 344 | 0x6c5cfc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 345 | 0x6c5cfc | if ((unique, 0x31300, 1)) goto (ram, 0x6c5bb0, 1) |  | (ram, 0x6c5bb0, 1), (unique, 0x31300, 1) | inferred |
| 346 | 0x6c5cfc | (unique, 0x10000b04, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000b04, 8) | (register, 0x40a0, 8) | inferred |
| 347 | 0x6c5d04 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 348 | 0x6c5d08 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 349 | 0x6c5d08 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 350 | 0x6c5d08 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 351 | 0x6c5d08 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 352 | 0x6c5d08 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 353 | 0x6c5d08 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 354 | 0x6c5d08 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 355 | 0x6c5d08 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 356 | 0x6c5d08 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 357 | 0x6c5d08 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 358 | 0x6c5d08 | (unique, 0x10000a8c, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000a8c, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 359 | 0x6c5d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x6c5d18 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 361 | 0x6c5d1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 362 | 0x6c5d1c | if ((unique, 0x31500, 1)) goto (ram, 0x6c5e1c, 1) |  | (ram, 0x6c5e1c, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x6c5d20 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 364 | 0x6c5d28 | (register, 0x40c8, 8) = (unique, 0x10000218, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (unique, 0x10000218, 8), (const, 0xffffffffffffffff, 8) | exact |
| 365 | 0x6c5d2c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 366 | 0x6c5d30 | (register, 0x40d0, 8) = (unique, 0x10000220, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40d0, 8) | (unique, 0x10000220, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 367 | 0x6c5d30 | (unique, 0x10000b0c, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4040, 8) | inferred |
| 368 | 0x6c5d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x6c5d34 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 370 | 0x6c5d34 | (unique, 0x10000218, 8) = phi((register, 0x4040, 8), (register, 0x40c8, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | inferred |
| 371 | 0x6c5d34 | (unique, 0x10000220, 8) = phi((unique, 0x10000b0c, 8), (unique, 0x10000b14, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000b0c, 8), (unique, 0x10000b14, 8) | inferred |
| 372 | 0x6c5d34 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 373 | 0x6c5d34 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 374 | 0x6c5d34 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 375 | 0x6c5d34 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 376 | 0x6c5d34 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 377 | 0x6c5d34 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 378 | 0x6c5d34 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 379 | 0x6c5d34 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 380 | 0x6c5d34 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 381 | 0x6c5d34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a8c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a8c, 8), (const, 0x8, 8) | inferred |
| 382 | 0x6c5d38 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 383 | 0x6c5d38 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 384 | 0x6c5d3c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000bd9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000bd9, 1) | inferred |
| 385 | 0x6c5d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5e0c, 1) |  | (ram, 0x6c5e0c, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x6c5d3c | (unique, 0x10000bd9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000bd9, 1) | (unique, 0x4b700, 1) | inferred |
| 387 | 0x6c5d40 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 388 | 0x6c5d40 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000a8c, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000a8c, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6c5d44 | (unique, 0x1000070a, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000070a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 390 | 0x6c5d44 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6c5d44 | (unique, 0x10000bda, 8) = ptradd((unique, 0x10000712, 8), (unique, 0x10000220, 8), (const, 0x1, 8)) | (unique, 0x10000bda, 8) | (unique, 0x10000712, 8), (unique, 0x10000220, 8), (const, 0x1, 8) | inferred |
| 392 | 0x6c5d44 | (unique, 0x24100, 8) = cast((unique, 0x10000bda, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bda, 8) | inferred |
| 393 | 0x6c5d48 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6c5d48 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5e0c, 1) |  | (ram, 0x6c5e0c, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x6c5d4c | (register, 0x4000, 1) = (ram, 0x32a3a0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x32a3a0, 8), (unique, 0x24100, 8) | inferred |
| 396 | 0x6c5d4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x250, 4) | inferred |
| 397 | 0x6c5d4c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x250, 4) | inferred |
| 398 | 0x6c5d4c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x250, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x250, 4) | inferred |
| 399 | 0x6c5d4c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x250, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x250, 4) | inferred |
| 400 | 0x6c5d4c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x250, 4) | inferred |
| 401 | 0x6c5d4c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x250, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x250, 4) | inferred |
| 402 | 0x6c5d4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x250, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x250, 4) | inferred |
| 403 | 0x6c5d4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x250, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x250, 4) | inferred |
| 404 | 0x6c5d4c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x250, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x250, 4) | inferred |
| 405 | 0x6c5d54 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 406 | 0x6c5d54 | if ((unique, 0x31500, 1)) goto (ram, 0x6c5e0c, 1) |  | (ram, 0x6c5e0c, 1), (unique, 0x31500, 1) | inferred |
| 407 | 0x6c5d58 | (unique, 0x10000722, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000722, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 408 | 0x6c5d58 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6c5d58 | (unique, 0x10000be2, 8) = ptradd((unique, 0x1000072a, 8), (unique, 0x10000220, 8), (const, 0x1, 8)) | (unique, 0x10000be2, 8) | (unique, 0x1000072a, 8), (unique, 0x10000220, 8), (const, 0x1, 8) | inferred |
| 410 | 0x6c5d58 | (unique, 0x24100, 8) = cast((unique, 0x10000be2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000be2, 8) | inferred |
| 411 | 0x6c5d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 412 | 0x6c5d5c | (unique, 0x100003c9, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100003c9, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 413 | 0x6c5d5c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x20, 8) | inferred |
| 414 | 0x6c5d5c | (unique, 0x10000bf2, 8) = (unique, 0x10000bea, 8) + (const, 0x4, 8) | (unique, 0x10000bf2, 8) | (unique, 0x10000bea, 8), (const, 0x4, 8) | exact |
| 415 | 0x6c5d5c | (unique, 0x10000bea, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0x10000bea, 8) | (unique, 0x100003d1, 8) | inferred |
| 416 | 0x6c5d5c | (unique, 0xbc00, 8) = cast((unique, 0x10000bf2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bf2, 8) | inferred |
| 417 | 0x6c5d60 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f1, 1), (const, 0x0, 1) | inferred |
| 418 | 0x6c5d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5e0c, 1) |  | (ram, 0x6c5e0c, 1), (unique, 0x30c00, 1) | inferred |
| 419 | 0x6c5d60 | (unique, 0x100001f0, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001f0, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 420 | 0x6c5d60 | (unique, 0x100001f1, 1) = int_and((unique, 0x100001f0, 1), (const, 0x1, 1)) | (unique, 0x100001f1, 1) | (unique, 0x100001f0, 1), (const, 0x1, 1) | inferred |
| 421 | 0x6c5d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x6c5d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 423 | 0x6c5d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6c5d68 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5e0c, 1) |  | (ram, 0x6c5e0c, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x6c5d70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x6c5d70 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 427 | 0x6c5d70 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6c5d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e9, 8), (const, 0x8dc, 8) | inferred |
| 429 | 0x6c5d74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000bfa, 8) | exact |
| 430 | 0x6c5d74 | (unique, 0x10000752, 8) = (unique, 0x10000220, 8) + (const, 0x18, 8) | (unique, 0x10000752, 8) | (unique, 0x10000220, 8), (const, 0x18, 8) | exact |
| 431 | 0x6c5d74 | (unique, 0x1000075a, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000075a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 432 | 0x6c5d74 | (unique, 0x10000762, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6c5d74 | (unique, 0xc200, 8) = ptradd((unique, 0x10000762, 8), (unique, 0x10000752, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000762, 8), (unique, 0x10000752, 8), (const, 0x1, 8) | inferred |
| 434 | 0x6c5d74 | (unique, 0x10000bfa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000bfa, 8) | (unique, 0xc200, 8) | inferred |
| 435 | 0x6c5d78 | (unique, 0x10000772, 8) = (unique, 0x10000220, 8) + (const, 0x8, 8) | (unique, 0x10000772, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | exact |
| 436 | 0x6c5d78 | (unique, 0x1000077a, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000077a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 437 | 0x6c5d78 | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6c5d78 | (unique, 0x23700, 8) = ptradd((unique, 0x10000782, 8), (unique, 0x10000772, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000782, 8), (unique, 0x10000772, 8), (const, 0x1, 8) | inferred |
| 439 | 0x6c5d84 | (unique, 0x10000c02, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000c02, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 440 | 0x6c5d84 | (unique, 0x23700, 8) = cast((unique, 0x10000c02, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c02, 8) | inferred |
| 441 | 0x6c5d88 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6c5d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009c8, 8) | exact |
| 443 | 0x6c5d8c | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6c5d8c | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x730, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000401, 8), (const, 0x730, 8) | inferred |
| 445 | 0x6c5d8c | (unique, 0xc000, 8) = ptradd((unique, 0x1000079a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 446 | 0x6c5d8c | (unique, 0x100009c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6c5d90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 448 | 0x6c5d90 | (unique, 0x3b500, 8) = phi((unique, 0x10000abc, 8), (unique, 0x10000ac4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000abc, 8), (unique, 0x10000ac4, 8) | inferred |
| 449 | 0x6c5d90 | (unique, 0x10000abc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000abc, 8) | (unique, 0x23700, 8) | inferred |
| 450 | 0x6c5d90 | (unique, 0x10000ac4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x6c5d94 | (register, 0x5160, 8) = *((const, 0x1b1, 4)) | (register, 0x5160, 8) | (const, 0x1b1, 4), (unique, 0x10000c0a, 8) | exact |
| 452 | 0x6c5d94 | (unique, 0x10000c0a, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x3b500, 8) | inferred |
| 453 | 0x6c5d98 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000c12, 8) | exact |
| 454 | 0x6c5d98 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 455 | 0x6c5d98 | (unique, 0x10000c12, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c12, 8) | (unique, 0xc000, 8) | inferred |
| 456 | 0x6c5da0 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000c1a, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000c1a, 8), (unique, 0x48f00, 4) | inferred |
| 457 | 0x6c5da0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2a9, 4) | inferred |
| 458 | 0x6c5da0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2a9, 4) | inferred |
| 459 | 0x6c5da0 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x2a9, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x2a9, 4) | inferred |
| 460 | 0x6c5da0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a9, 4) | inferred |
| 461 | 0x6c5da0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x2a9, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x2a9, 4) | inferred |
| 462 | 0x6c5da0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x2a9, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x2a9, 4) | inferred |
| 463 | 0x6c5da0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2a9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2a9, 4) | inferred |
| 464 | 0x6c5da0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2a9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2a9, 4) | inferred |
| 465 | 0x6c5da0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2a9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2a9, 4) | inferred |
| 466 | 0x6c5da0 | (unique, 0x10000c1a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c1a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 467 | 0x6c5dac | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 468 | 0x6c5dac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2ad, 4) | inferred |
| 469 | 0x6c5dac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2ad, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2ad, 4) | inferred |
| 470 | 0x6c5dac | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x2ad, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x2ad, 4) | inferred |
| 471 | 0x6c5dac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ad, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ad, 4) | inferred |
| 472 | 0x6c5dac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x2ad, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x2ad, 4) | inferred |
| 473 | 0x6c5dac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x2ad, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x2ad, 4) | inferred |
| 474 | 0x6c5dac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2ad, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2ad, 4) | inferred |
| 475 | 0x6c5dac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2ad, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2ad, 4) | inferred |
| 476 | 0x6c5dac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2ad, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2ad, 4) | inferred |
| 477 | 0x6c5db0 | (unique, 0x10000a44, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a44, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x6c5db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 479 | 0x6c5db0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000a44, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000a44, 4), (const, 0x0, 4) | inferred |
| 480 | 0x6c5db4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f3, 1), (const, 0x0, 1) | inferred |
| 481 | 0x6c5db4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5de0, 1) |  | (ram, 0x6c5de0, 1), (unique, 0x30c00, 1) | inferred |
| 482 | 0x6c5db4 | (unique, 0x100001f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001f2, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 483 | 0x6c5db4 | (unique, 0x100001f3, 1) = int_and((unique, 0x100001f2, 1), (const, 0x1, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001f2, 1), (const, 0x1, 1) | inferred |
| 484 | 0x6c5db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x6c5db8 | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x6c5db8 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 487 | 0x6c5db8 | (unique, 0x10000940, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x10000940, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6c5db8 | (unique, 0x100009d0, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x100009d0, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6c5db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009d0, 8), (const, 0x18, 8) | inferred |
| 490 | 0x6c5dbc | (unique, 0x10000a48, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000a48, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 491 | 0x6c5dbc | (unique, 0x10000a50, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x10000a50, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 492 | 0x6c5dbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a48, 8) | exact |
| 493 | 0x6c5dbc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000a50, 8) | exact |
| 494 | 0x6c5dc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 495 | 0x6c5dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 496 | 0x6c5dc4 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (unique, 0x10000c22, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x10000c22, 4) | inferred |
| 497 | 0x6c5dc4 | (register, 0x5004, 4) = float_sub((register, 0x5164, 4), (unique, 0x10000c2e, 4)) | (register, 0x5004, 4) | (register, 0x5164, 4), (unique, 0x10000c2e, 4) | inferred |
| 498 | 0x6c5dc4 | (register, 0x5160, 4) = subpiece((register, 0x5160, 8), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 8), (const, 0x0, 4) | inferred |
| 499 | 0x6c5dc4 | (register, 0x5164, 4) = subpiece((unique, 0x10000a58, 8), (const, 0x0, 4)) | (register, 0x5164, 4) | (unique, 0x10000a58, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x6c5aac\n0x6c5b1c"]
    BB1["Block 1\n0x6c5b20\n0x6c5b40"]
    BB2["Block 2\n0x6c5b40\n0x6c5b40"]
    BB3["Block 3\n0x6c5b40\n0x6c5b4c"]
    BB4["Block 4\n0x6c5b4c\n0x6c5b4c"]
    BB5["Block 5\n0x6c5b4c\n0x6c5b60"]
    BB6["Block 6\n0x6c5b74\n0x6c5b90"]
    BB7["Block 7\n0x6c5d04\n0x6c5d04"]
    BB8["Block 8\n0x6c5b94\n0x6c5bac"]
    BB9["Block 9\n0x6c5bb0\n0x6c5bb8"]
    BB10["Block 10\n0x6c5cec\n0x6c5cec"]
    BB11["Block 11\n0x6c5bbc\n0x6c5bc4"]
    BB12["Block 12\n0x6c5bc8\n0x6c5bd0"]
    BB13["Block 13\n0x6c5bd4\n0x6c5bdc"]
    BB14["Block 14\n0x6c5be0\n0x6c5bf0"]
    BB15["Block 15\n0x6c5bf4\n0x6c5bfc"]
    BB16["Block 16\n0x6c5c00\n0x6c5c0c"]
    BB17["Block 17\n0x6c5c10\n0x6c5c18"]
    BB18["Block 18\n0x6c5c1c\n0x6c5c20"]
    BB19["Block 19\n0x6c5c24\n0x6c5c30"]
    BB20["Block 20\n0x6c5c34\n0x6c5c40"]
    BB21["Block 21\n0x6c5c44\n0x6c5c68"]
    BB22["Block 22\n0x6c5c68\n0x6c5c68"]
    BB23["Block 23\n0x6c5c68\n0x6c5c8c"]
    BB24["Block 24\n0x6c5c90\n0x6c5cb4"]
    BB25["Block 25\n0x6c5cb8\n0x6c5ce8"]
    BB26["Block 26\n0x6c5cf0\n0x6c5cfc"]
    BB27["Block 27\n0x6c5d08\n0x6c5d1c"]
    BB28["Block 28\n0x6c5d20\n0x6c5d30"]
    BB29["Block 29\n0x6c5d34\n0x6c5d3c"]
    BB30["Block 30\n0x6c5d40\n0x6c5d48"]
    BB31["Block 31\n0x6c5d4c\n0x6c5d54"]
    BB32["Block 32\n0x6c5d58\n0x6c5d60"]
    BB33["Block 33\n0x6c5d64\n0x6c5d68"]
    BB34["Block 34\n0x6c5d6c\n0x6c5d90"]
    BB35["Block 35\n0x6c5d90\n0x6c5d90"]
    BB36["Block 36\n0x6c5d90\n0x6c5db4"]
    BB37["Block 37\n0x6c5db8\n0x6c5ddc"]
    BB38["Block 38\n0x6c5de0\n0x6c5e08"]
    BB39["Block 39\n0x6c5e0c\n0x6c5e18"]
    BB40["Block 40\n0x6c5e1c\n0x6c5e20"]
    BB41["Block 41\n0x6c5e24\n0x6c5e34"]
    BB42["Block 42\n0x6c5e38\n0x6c5e48"]
    BB43["Block 43\n0x6c5e4c\n0x6c5e54"]
    BB44["Block 44\n0x6c5e58\n0x6c5e60"]
    BB45["Block 45\n0x6c5e64\n0x6c5e68"]
    BB46["Block 46\n0x6c5e6c\n0x6c5e78"]
    BB47["Block 47\n0x6c5e7c\n0x6c5e9c"]
    BB48["Block 48\n0x6c5e9c\n0x6c5e9c"]
    BB49["Block 49\n0x6c5e9c\n0x6c5ec0"]
    BB50["Block 50\n0x6c5ec4\n0x6c5ee8"]
    BB51["Block 51\n0x6c5eec\n0x6c5f18"]
    BB52["Block 52\n0x6c5f1c\n0x6c5f28"]
    BB53["Block 53\n0x6c5f2c\n0x6c5f30"]
    BB54["Block 54\n0x6c5fbc\n0x6c5fc0"]
    BB55["Block 55\n0x6c5f34\n0x6c5f40"]
    BB56["Block 56\n0x6c5f44\n0x6c5f5c"]
    BB57["Block 57\n0x6c5f60\n0x6c5f6c"]
    BB58["Block 58\n0x6c5fc4\n0x6c5fe8"]
    BB59["Block 59\n0x6c5f70\n0x6c5f7c"]
    BB60["Block 60\n0x6c5f80\n0x6c5fb8"]
    BB61["Block 61\n0x6c5fec\n0x6c6000"]
    BB62["Block 62\n0x6c6004\n0x6c6028"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB9
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB29
    BB40 -->|"branch false"| BB53
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB43
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB62
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c5aac | 0x6c5b1c | 0 | 2 |
| 1 | 0x6c5b20 | 0x6c5b40 | 1 | 2 |
| 2 | 0x6c5b40 | 0x6c5b40 | 1 | 1 |
| 3 | 0x6c5b40 | 0x6c5b4c | 2 | 2 |
| 4 | 0x6c5b4c | 0x6c5b4c | 1 | 1 |
| 5 | 0x6c5b4c | 0x6c5b60 | 2 | 1 |
| 6 | 0x6c5b74 | 0x6c5b90 | 2 | 2 |
| 7 | 0x6c5d04 | 0x6c5d04 | 1 | 1 |
| 8 | 0x6c5b94 | 0x6c5bac | 1 | 1 |
| 9 | 0x6c5bb0 | 0x6c5bb8 | 2 | 2 |
| 10 | 0x6c5cec | 0x6c5cec | 1 | 1 |
| 11 | 0x6c5bbc | 0x6c5bc4 | 1 | 2 |
| 12 | 0x6c5bc8 | 0x6c5bd0 | 1 | 2 |
| 13 | 0x6c5bd4 | 0x6c5bdc | 1 | 2 |
| 14 | 0x6c5be0 | 0x6c5bf0 | 1 | 2 |
| 15 | 0x6c5bf4 | 0x6c5bfc | 1 | 2 |
| 16 | 0x6c5c00 | 0x6c5c0c | 1 | 2 |
| 17 | 0x6c5c10 | 0x6c5c18 | 1 | 2 |
| 18 | 0x6c5c1c | 0x6c5c20 | 1 | 2 |
| 19 | 0x6c5c24 | 0x6c5c30 | 2 | 2 |
| 20 | 0x6c5c34 | 0x6c5c40 | 2 | 2 |
| 21 | 0x6c5c44 | 0x6c5c68 | 1 | 2 |
| 22 | 0x6c5c68 | 0x6c5c68 | 1 | 1 |
| 23 | 0x6c5c68 | 0x6c5c8c | 2 | 2 |
| 24 | 0x6c5c90 | 0x6c5cb4 | 1 | 2 |
| 25 | 0x6c5cb8 | 0x6c5ce8 | 2 | 1 |
| 26 | 0x6c5cf0 | 0x6c5cfc | 11 | 2 |
| 27 | 0x6c5d08 | 0x6c5d1c | 2 | 2 |
| 28 | 0x6c5d20 | 0x6c5d30 | 1 | 1 |
| 29 | 0x6c5d34 | 0x6c5d3c | 2 | 2 |
| 30 | 0x6c5d40 | 0x6c5d48 | 1 | 2 |
| 31 | 0x6c5d4c | 0x6c5d54 | 1 | 2 |
| 32 | 0x6c5d58 | 0x6c5d60 | 1 | 2 |
| 33 | 0x6c5d64 | 0x6c5d68 | 1 | 2 |
| 34 | 0x6c5d6c | 0x6c5d90 | 1 | 2 |
| 35 | 0x6c5d90 | 0x6c5d90 | 1 | 1 |
| 36 | 0x6c5d90 | 0x6c5db4 | 2 | 2 |
| 37 | 0x6c5db8 | 0x6c5ddc | 1 | 2 |
| 38 | 0x6c5de0 | 0x6c5e08 | 2 | 1 |
| 39 | 0x6c5e0c | 0x6c5e18 | 7 | 2 |
| 40 | 0x6c5e1c | 0x6c5e20 | 2 | 2 |
| 41 | 0x6c5e24 | 0x6c5e34 | 1 | 2 |
| 42 | 0x6c5e38 | 0x6c5e48 | 1 | 1 |
| 43 | 0x6c5e4c | 0x6c5e54 | 2 | 2 |
| 44 | 0x6c5e58 | 0x6c5e60 | 1 | 2 |
| 45 | 0x6c5e64 | 0x6c5e68 | 1 | 2 |
| 46 | 0x6c5e6c | 0x6c5e78 | 1 | 2 |
| 47 | 0x6c5e7c | 0x6c5e9c | 1 | 2 |
| 48 | 0x6c5e9c | 0x6c5e9c | 1 | 1 |
| 49 | 0x6c5e9c | 0x6c5ec0 | 2 | 2 |
| 50 | 0x6c5ec4 | 0x6c5ee8 | 1 | 2 |
| 51 | 0x6c5eec | 0x6c5f18 | 2 | 1 |
| 52 | 0x6c5f1c | 0x6c5f28 | 6 | 2 |
| 53 | 0x6c5f2c | 0x6c5f30 | 3 | 2 |
| 54 | 0x6c5fbc | 0x6c5fc0 | 1 | 1 |
| 55 | 0x6c5f34 | 0x6c5f40 | 1 | 2 |
| 56 | 0x6c5f44 | 0x6c5f5c | 1 | 2 |
| 57 | 0x6c5f60 | 0x6c5f6c | 1 | 2 |
| 58 | 0x6c5fc4 | 0x6c5fe8 | 1 | 1 |
| 59 | 0x6c5f70 | 0x6c5f7c | 1 | 2 |
| 60 | 0x6c5f80 | 0x6c5fb8 | 1 | 1 |
| 61 | 0x6c5fec | 0x6c6000 | 5 | 1 |
| 62 | 0x6c6004 | 0x6c6028 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x6c5aac\n0x6c5b1f"]
    BB1["Block 1\n0x6c5b20\n0x6c5b63"]
    BB2["Block 2\n0x6c5b64\n0x6c5b73"]
    BB3["Block 3\n0x6c5b74\n0x6c5b93"]
    BB4["Block 4\n0x6c5b94\n0x6c5baf"]
    BB5["Block 5\n0x6c5bb0\n0x6c5bbb"]
    BB6["Block 6\n0x6c5bbc\n0x6c5bc7"]
    BB7["Block 7\n0x6c5bc8\n0x6c5bd3"]
    BB8["Block 8\n0x6c5bd4\n0x6c5bdf"]
    BB9["Block 9\n0x6c5be0\n0x6c5bf3"]
    BB10["Block 10\n0x6c5bf4\n0x6c5bff"]
    BB11["Block 11\n0x6c5c00\n0x6c5c0f"]
    BB12["Block 12\n0x6c5c10\n0x6c5c1b"]
    BB13["Block 13\n0x6c5c1c\n0x6c5c23"]
    BB14["Block 14\n0x6c5c24\n0x6c5c33"]
    BB15["Block 15\n0x6c5c34\n0x6c5c43"]
    BB16["Block 16\n0x6c5c44\n0x6c5c8f"]
    BB17["Block 17\n0x6c5c90\n0x6c5cb7"]
    BB18["Block 18\n0x6c5cb8\n0x6c5ceb"]
    BB19["Block 19\n0x6c5cec\n0x6c5cef"]
    BB20["Block 20\n0x6c5cf0\n0x6c5cff"]
    BB21["Block 21\n0x6c5d00\n0x6c5d03"]
    BB22["Block 22\n0x6c5d04\n0x6c5d07"]
    BB23["Block 23\n0x6c5d08\n0x6c5d1f"]
    BB24["Block 24\n0x6c5d20\n0x6c5d33"]
    BB25["Block 25\n0x6c5d34\n0x6c5d3f"]
    BB26["Block 26\n0x6c5d40\n0x6c5d4b"]
    BB27["Block 27\n0x6c5d4c\n0x6c5d57"]
    BB28["Block 28\n0x6c5d58\n0x6c5d63"]
    BB29["Block 29\n0x6c5d64\n0x6c5d6b"]
    BB30["Block 30\n0x6c5d6c\n0x6c5db7"]
    BB31["Block 31\n0x6c5db8\n0x6c5ddf"]
    BB32["Block 32\n0x6c5de0\n0x6c5e0b"]
    BB33["Block 33\n0x6c5e0c\n0x6c5e1b"]
    BB34["Block 34\n0x6c5e1c\n0x6c5e23"]
    BB35["Block 35\n0x6c5e24\n0x6c5e37"]
    BB36["Block 36\n0x6c5e38\n0x6c5e4b"]
    BB37["Block 37\n0x6c5e4c\n0x6c5e57"]
    BB38["Block 38\n0x6c5e58\n0x6c5e63"]
    BB39["Block 39\n0x6c5e64\n0x6c5e6b"]
    BB40["Block 40\n0x6c5e6c\n0x6c5e7b"]
    BB41["Block 41\n0x6c5e7c\n0x6c5ec3"]
    BB42["Block 42\n0x6c5ec4\n0x6c5eeb"]
    BB43["Block 43\n0x6c5eec\n0x6c5f1b"]
    BB44["Block 44\n0x6c5f1c\n0x6c5f2b"]
    BB45["Block 45\n0x6c5f2c\n0x6c5f33"]
    BB46["Block 46\n0x6c5f34\n0x6c5f43"]
    BB47["Block 47\n0x6c5f44\n0x6c5f5f"]
    BB48["Block 48\n0x6c5f60\n0x6c5f6f"]
    BB49["Block 49\n0x6c5f70\n0x6c5f7f"]
    BB50["Block 50\n0x6c5f80\n0x6c5fbb"]
    BB51["Block 51\n0x6c5fbc\n0x6c5fc3"]
    BB52["Block 52\n0x6c5fc4\n0x6c5feb"]
    BB53["Block 53\n0x6c5fec\n0x6c6003"]
    BB54["Block 54\n0x6c6004\n0x6c602b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB25
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB37
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c5aac | 0x6c5b1f | 29 |
| 1 | 0x6c5b20 | 0x6c5b63 | 17 |
| 2 | 0x6c5b64 | 0x6c5b73 | 4 |
| 3 | 0x6c5b74 | 0x6c5b93 | 8 |
| 4 | 0x6c5b94 | 0x6c5baf | 7 |
| 5 | 0x6c5bb0 | 0x6c5bbb | 3 |
| 6 | 0x6c5bbc | 0x6c5bc7 | 3 |
| 7 | 0x6c5bc8 | 0x6c5bd3 | 3 |
| 8 | 0x6c5bd4 | 0x6c5bdf | 3 |
| 9 | 0x6c5be0 | 0x6c5bf3 | 5 |
| 10 | 0x6c5bf4 | 0x6c5bff | 3 |
| 11 | 0x6c5c00 | 0x6c5c0f | 4 |
| 12 | 0x6c5c10 | 0x6c5c1b | 3 |
| 13 | 0x6c5c1c | 0x6c5c23 | 2 |
| 14 | 0x6c5c24 | 0x6c5c33 | 4 |
| 15 | 0x6c5c34 | 0x6c5c43 | 4 |
| 16 | 0x6c5c44 | 0x6c5c8f | 19 |
| 17 | 0x6c5c90 | 0x6c5cb7 | 10 |
| 18 | 0x6c5cb8 | 0x6c5ceb | 13 |
| 19 | 0x6c5cec | 0x6c5cef | 1 |
| 20 | 0x6c5cf0 | 0x6c5cff | 4 |
| 21 | 0x6c5d00 | 0x6c5d03 | 1 |
| 22 | 0x6c5d04 | 0x6c5d07 | 1 |
| 23 | 0x6c5d08 | 0x6c5d1f | 6 |
| 24 | 0x6c5d20 | 0x6c5d33 | 5 |
| 25 | 0x6c5d34 | 0x6c5d3f | 3 |
| 26 | 0x6c5d40 | 0x6c5d4b | 3 |
| 27 | 0x6c5d4c | 0x6c5d57 | 3 |
| 28 | 0x6c5d58 | 0x6c5d63 | 3 |
| 29 | 0x6c5d64 | 0x6c5d6b | 2 |
| 30 | 0x6c5d6c | 0x6c5db7 | 19 |
| 31 | 0x6c5db8 | 0x6c5ddf | 10 |
| 32 | 0x6c5de0 | 0x6c5e0b | 11 |
| 33 | 0x6c5e0c | 0x6c5e1b | 4 |
| 34 | 0x6c5e1c | 0x6c5e23 | 2 |
| 35 | 0x6c5e24 | 0x6c5e37 | 5 |
| 36 | 0x6c5e38 | 0x6c5e4b | 5 |
| 37 | 0x6c5e4c | 0x6c5e57 | 3 |
| 38 | 0x6c5e58 | 0x6c5e63 | 3 |
| 39 | 0x6c5e64 | 0x6c5e6b | 2 |
| 40 | 0x6c5e6c | 0x6c5e7b | 4 |
| 41 | 0x6c5e7c | 0x6c5ec3 | 18 |
| 42 | 0x6c5ec4 | 0x6c5eeb | 10 |
| 43 | 0x6c5eec | 0x6c5f1b | 12 |
| 44 | 0x6c5f1c | 0x6c5f2b | 4 |
| 45 | 0x6c5f2c | 0x6c5f33 | 2 |
| 46 | 0x6c5f34 | 0x6c5f43 | 4 |
| 47 | 0x6c5f44 | 0x6c5f5f | 7 |
| 48 | 0x6c5f60 | 0x6c5f6f | 4 |
| 49 | 0x6c5f70 | 0x6c5f7f | 4 |
| 50 | 0x6c5f80 | 0x6c5fbb | 15 |
| 51 | 0x6c5fbc | 0x6c5fc3 | 2 |
| 52 | 0x6c5fc4 | 0x6c5feb | 10 |
| 53 | 0x6c5fec | 0x6c6003 | 6 |
| 54 | 0x6c6004 | 0x6c602b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 41 | 42 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 49 | 50 |
| 49 | 51 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 55 | 61 |
| 53 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDirection | bool |
| parameter | pOldTarget | CEntity * |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x6c45d4, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x6c602c, 8) |
| call_arg | callee: (ram, 0x32a3a0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x6c602c, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x6c602c, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x326fe0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x326fe0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FindNextWeaponLockOnTarget["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> FindNextWeaponLockOnTarget
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindNextWeaponLockOnTarget -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindNextWeaponLockOnTarget -->|"call"| GetATanOfXY_callee
    AreInSameGroup_callee["AreInSameGroup"]
    FindNextWeaponLockOnTarget -->|"call"| AreInSameGroup_callee
    LOSBlockedBetweenPeds_callee["LOSBlockedBetweenPeds"]
    FindNextWeaponLockOnTarget -->|"call"| LOSBlockedBetweenPeds_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindNextWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateNeighbouringTarget_callee["EvaluateNeighbouringTarget"]
    FindNextWeaponLockOnTarget -->|"call"| EvaluateNeighbouringTarget_callee
    CanBeTargetted_callee["CanBeTargetted"]
    FindNextWeaponLockOnTarget -->|"call"| CanBeTargetted_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindNextWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateNeighbouringTarget_callee["EvaluateNeighbouringTarget"]
    FindNextWeaponLockOnTarget -->|"call"| EvaluateNeighbouringTarget_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    FindNextWeaponLockOnTarget -->|"call"| IsCoopGameGoingOn_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindNextWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateNeighbouringTarget_callee["EvaluateNeighbouringTarget"]
    FindNextWeaponLockOnTarget -->|"call"| EvaluateNeighbouringTarget_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindNextWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    GetPedsGroup_callee["GetPedsGroup"]
    FindNextWeaponLockOnTarget -->|"call"| GetPedsGroup_callee
    AreInSameGroup_callee["AreInSameGroup"]
    FindNextWeaponLockOnTarget -->|"call"| AreInSameGroup_callee
    operator_new_callee["operator_new"]
    FindNextWeaponLockOnTarget -->|"call"| operator_new_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    FindNextWeaponLockOnTarget -->|"call"| CEventGunAimedAt_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    FindNextWeaponLockOnTarget -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    FindNextWeaponLockOnTarget -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    FindNextWeaponLockOnTarget -->|"call"| _CEventGroupEvent_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    FindNextWeaponLockOnTarget -->|"call"| CEventGunAimedAt_callee
    Add_callee["Add"]
    FindNextWeaponLockOnTarget -->|"call"| Add_callee
    _CEventGunAimedAt_callee["~CEventGunAimedAt"]
    FindNextWeaponLockOnTarget -->|"call"| _CEventGunAimedAt_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget -->|"call"| SetWeaponLockOnTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x322390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c5aec` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5af8` | No | Yes | GetWeaponInfo |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5b18` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5b74` | No | Yes | GetATanOfXY |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c5c08` | No | Yes | AreInSameGroup |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` | `0x6c5c3c` | No | No |  |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c5c78` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5c84` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c5cc0` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateNeighbouringTarget` | `CPlayerPed` | `0x6c602c` | `0x6c5ce4` | No | No |  |
| `CanBeTargetted` | `CObject` | `0x32a3a0` | `0x6c5d4c` | No | Yes | CanBeTargetted |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c5da0` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5dac` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c5de8` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateNeighbouringTarget` | `CPlayerPed` | `0x6c602c` | `0x6c5e08` | No | No |  |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6c5e1c` | No | Yes | IsCoopGameGoingOn |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c5eac` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5eb8` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c5ef8` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateNeighbouringTarget` | `CPlayerPed` | `0x6c602c` | `0x6c5f18` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c5f54` | No | Yes | GetWeaponInfo |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6c5f64` | No | Yes | GetPedsGroup |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c5f78` | No | Yes | AreInSameGroup |
| `operator_new` | `CEvent` | `0x327c00` | `0x6c5f84` | No | Yes | operator_new |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x6c5f90` | No | Yes | CEventGunAimedAt |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6c5fa0` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6c5fac` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6c5fb4` | No | Yes | ~CEventGroupEvent |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x6c5fcc` | No | Yes | CEventGunAimedAt |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6c5fe0` | No | Yes | Add |
| `~CEventGunAimedAt` | `CEventGunAimedAt` | `0x319d40` | `0x6c5fe8` | No | Yes | ~CEventGunAimedAt |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c5ff4` | No | Yes | SetWeaponLockOnTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942278` | — | — | DATA | No | Yes |
| `0x32239c` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e110` | — | — | INDIRECTION | No | Yes |
| `0x8e7bb0` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
