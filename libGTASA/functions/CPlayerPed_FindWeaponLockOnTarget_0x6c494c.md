# Function: `FindWeaponLockOnTarget`

> **Qualified Name:** `CPlayerPed::FindWeaponLockOnTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c494c` |
| **Signature** | `bool FindWeaponLockOnTarget(CPlayerPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 401 |
| **Body Range** | `0x6c494c` .. `0x6c4f8f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2510
DWARF DIE: e198dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindWeaponLockOnTarget(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c494c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool FindWeaponLockOnTarget(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFreeAimMode @ 0x31aaf0 | MobileSettings
 * CALLEE: UseFreeAimMagnetize @ 0x318f40 | CPed
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindSprayableBuilding @ 0x6c470c | CPlayerPed
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: TargetWeaponRangeMultiplier @ 0x31b430 | CWeapon
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: EvaluateTarget @ 0x6c5020 | CPlayerPed
 * CALLEE: CanBeTargetted @ 0x32a3a0 | CObject
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * * | CEntity
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: StorageType * | StorageType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: CEntity *[17] | CEntity *[17
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float[3] | float[3
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CPedPool * | CPedPool
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2510
   DWARF DIE: e198dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindWeaponLockOnTarget(CPlayerPed * this) */

bool __thiscall CPlayerPed::FindWeaponLockOnTarget(CPlayerPed *this)

{
  CEntity **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint8 *puVar4;
  eWeaponType eVar5;
  long lVar6;
  CPedPool *pCVar7;
  CVehiclePool *pCVar8;
  CObjectPool *pCVar9;
  bool bVar10;
  int8 iVar11;
  Bool8 BVar12;
  HIDInputType HVar13;
  CWeaponInfo *pCVar14;
  CEntity *pCVar15;
  CWeaponInfo *pCVar16;
  CMatrix *pCVar17;
  long lVar18;
  CMatrix *pCVar19;
  StorageType *pauVar20;
  int iVar21;
  StorageType *pauVar22;
  StorageType *pauVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  float local_94 [3];
  CEntity *local_88 [17];
  
  while( true ) {
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CEntity * target@[???]
                       Unresolved local var: float fOrientationOfCamera@[???]
                       Unresolved local var: float fOrientationOfPlayer@[???]
                       Unresolved local var: float fTargetValue@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: CObjectPool * object_pool@[???]
                       Unresolved local var: CObject * pObject@[???] */
    bVar10 = MobileSettings::IsFreeAimMode();
    if (((bVar10) && (bVar10 = CPed::UseFreeAimMagnetize(&this->super_CPed), !bVar10)) &&
       (HVar13 = CHID::GetInputType(), HVar13 != HID_INPUT_TYPE_JOYPAD)) {
      return false;
    }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    iVar11 = CPed::GetWeaponSkill(&this->super_CPed);
    pCVar14 = CWeaponInfo::GetWeaponInfo(eVar5,iVar11);
    bVar10 = CPed::UseFreeAimMagnetize(&this->super_CPed);
    ppCVar1 = &(this->super_CPed).m_pEntMagnetizeTarget;
    if (!bVar10) {
      ppCVar1 = &(this->super_CPed).m_pEntLockOnTarget;
    }
    pCVar15 = *ppCVar1;
    if (pCVar15 == (CEntity *)0x0) break;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bGuyIsDead@[???]
                       Unresolved local var: float fPedDistance@[???]
                       Unresolved local var: CVector2D vec2DPedDistance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (pCVar15->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar15->super_CPlaceable).m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar17->tx;
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar31 = (pCVar2->m_translate).super_RwV3d.x;
    fVar33 = (pCVar2->m_translate).super_RwV3d.y;
    fVar32 = (pCVar3->m_translate).super_RwV3d.x;
    fVar34 = (pCVar3->m_translate).super_RwV3d.y;
    if (((byte)pCVar15->m_info & 7) == 3) {
      bVar10 = ((uint)pCVar15[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y &
               0xfffffffe) == 0x36;
    }
    else {
      bVar10 = false;
    }
    fVar35 = pCVar14->m_fTargetRange;
    fVar24 = CWeapon::TargetWeaponRangeMultiplier(pCVar15,(CEntity *)this);
                    /* Begin: inline float Magnitude(CVector2D * this) */
    if ((!bVar10) &&
       (fVar33 = fVar33 - fVar34, fVar31 = fVar31 - fVar32,
       SQRT(fVar33 * fVar33 + fVar31 * fVar31) <= fVar35 * fVar24)) {
      return true;
    }
    CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
      WEAPONTYPE_SPRAYCAN) {
    fVar33 = CGeneral::GetATanOfXY(TheCamera.m_cameraMatrix.xy,TheCamera.m_cameraMatrix.yy);
    pCVar17 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar31 = CGeneral::GetATanOfXY(pCVar17->xy,pCVar17->yy);
    fVar33 = CGeneral::LimitRadianAngle(fVar33);
    fVar31 = CGeneral::LimitRadianAngle(fVar31);
    pCVar7 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
    local_88[0] = (CEntity *)0x0;
    local_94[0] = 0.0;
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar21 = CPools::ms_pPedPool->m_nSize;
    if (iVar21 != 0) {
      lVar18 = (long)iVar21;
      lVar6 = lVar18 * 0x9c8;
      do {
        lVar18 = lVar18 + -1;
                    /* Begin: lexical_block_9
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar7->m_aFlags[lVar18]) {
          pauVar23 = pCVar7->m_aStorage;
                    /* Begin: inline int32 GetPedState(CPed * this) */
          if ((((CPed *)(pauVar23[-1] + lVar6) != (CPed *)0x0) &&
              ((long)pauVar23 + ((lVar6 + -0x9c8) - (long)this) != 0)) &&
             (((*(uint *)(pauVar23[-1] + lVar6 + 0x54c) & 0xfffffffe) != 0x36 &&
              (((pauVar23[-1][lVar6 + 0x58b] >> 4 & 1) == 0 &&
               (bVar10 = CPedGroups::AreInSameGroup
                                   ((CPed *)(pauVar23[-1] + lVar6),&this->super_CPed), !bVar10))))))
          {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                    m_eWeaponType;
            puVar4 = pauVar23[-1] + lVar6 + 8;
            if (*(long *)(pauVar23[-1] + lVar6 + 0x18) != 0) {
              puVar4 = (uint8 *)(*(long *)(pauVar23[-1] + lVar6 + 0x18) + 0x30);
            }
            uVar36 = *(undefined8 *)puVar4;
            fVar32 = *(float *)(puVar4 + 8);
            iVar11 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
            pCVar16 = CWeaponInfo::GetWeaponInfo(eVar5,iVar11);
                    /* Begin: lexical_block_9_4_1
                       Unresolved local var: float FlatDist@[???] */
            if (((((byte)pCVar16->m_nFlags >> 1 & 1) != 0) ||
                (pCVar17 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                uVar25 = pCVar17->tx, uVar28 = pCVar17->ty, fVar34 = (float)uVar36 - (float)uVar25,
                fVar24 = (float)((ulong)uVar36 >> 0x20) - (float)uVar28,
                pCVar17->tz - fVar32 <= SQRT(fVar34 * fVar34 + fVar24 * fVar24))) &&
               (((*(int *)(pauVar23[-1] + lVar6 + 0x720) != 0 &&
                 (*(int *)(pauVar23[-1] + lVar6 + 0x720) != 1)) ||
                (CGameLogic::bPlayersCannotTargetEachother == false)))) {
                    /* Begin: lexical_block_9_6
                       Unresolved local var: float fWeaponRange@[???] */
              fVar24 = pCVar14->m_fTargetRange;
              pCVar15 = (CEntity *)(pauVar23[-1] + lVar6);
              fVar34 = CWeapon::TargetWeaponRangeMultiplier(pCVar15,(CEntity *)this);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
              fVar32 = 5.0;
              if ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType != WEAPONTYPE_EXTINGUISHER) {
                fVar32 = fVar24 * fVar34;
              }
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar32,fVar33,true);
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar32,fVar31,false);
            }
          }
        }
        iVar21 = iVar21 + -1;
        lVar6 = lVar6 + -0x9c8;
      } while (iVar21 != 0);
    }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    pCVar9 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
    iVar21 = CPools::ms_pObjectPool->m_nSize;
    if (iVar21 != 0) {
      lVar18 = (long)iVar21;
      lVar6 = lVar18 * 0x220;
      do {
        lVar18 = lVar18 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (-1 < (char)pCVar9->m_aFlags[lVar18]) {
          pauVar20 = pCVar9->m_aStorage;
          if (((((CObject *)(pauVar20[-1] + lVar6) != (CObject *)0x0) &&
               (BVar12 = CObject::CanBeTargetted((CObject *)(pauVar20[-1] + lVar6)), BVar12 != '\0')
               ) && (pCVar15 = (CEntity *)(pauVar20[-1] + lVar6),
                    (*(byte *)((long)&pCVar15[4].m_pRwObject + 4) >> 6 & 1) == 0)) &&
             (pCVar15->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                    m_eWeaponType;
            puVar4 = pauVar20[-1] + lVar6 + 8;
            if (*(long *)(pauVar20[-1] + lVar6 + 0x18) != 0) {
              puVar4 = (uint8 *)(*(long *)(pauVar20[-1] + lVar6 + 0x18) + 0x30);
            }
            uVar36 = *(undefined8 *)puVar4;
            fVar32 = *(float *)(puVar4 + 8);
            iVar11 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
            pCVar16 = CWeaponInfo::GetWeaponInfo(eVar5,iVar11);
                    /* Begin: lexical_block_16_1
                       Unresolved local var: float FlatDist@[???] */
            if ((((byte)pCVar16->m_nFlags >> 1 & 1) != 0) ||
               (pCVar17 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
               uVar26 = pCVar17->tx, uVar29 = pCVar17->ty, fVar34 = (float)uVar36 - (float)uVar26,
               fVar24 = (float)((ulong)uVar36 >> 0x20) - (float)uVar29,
               pCVar17->tz - fVar32 <= SQRT(fVar34 * fVar34 + fVar24 * fVar24))) {
                    /* Begin: lexical_block_17
                       Unresolved local var: float fWeaponRange@[???] */
              fVar34 = pCVar14->m_fTargetRange;
              fVar32 = CWeapon::TargetWeaponRangeMultiplier(pCVar15,(CEntity *)this);
              fVar34 = fVar34 * fVar32;
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar34,fVar33,true);
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar34,fVar31,false);
            }
          }
        }
        iVar21 = iVar21 + -1;
        lVar6 = lVar6 + -0x220;
      } while (iVar21 != 0);
    }
    bVar10 = CGameLogic::IsCoopGameGoingOn();
    pCVar8 = CPools::ms_pVehiclePool;
                    /* Begin: lexical_block_18
                       Unresolved local var: CVehiclePool * vehicle_pool@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
    if ((bVar10) && (iVar21 = CPools::ms_pVehiclePool->m_nSize, iVar21 != 0)) {
      lVar18 = (long)iVar21;
      lVar6 = lVar18 * 0xc68;
      do {
        lVar18 = lVar18 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)pCVar8->m_aFlags[lVar18]) {
          pauVar22 = pCVar8->m_aStorage;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
          if (((pauVar22[-1] + lVar6 != (uint8 *)0x0) &&
              (((pauVar22[-1] + lVar6)[0x67] >> 5 & 1) == 0)) &&
             (*(int *)(pauVar22[-1] + lVar6 + 0x738) != 10)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            eVar5 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                    m_eWeaponType;
            puVar4 = pauVar22[-1] + lVar6 + 8;
            if (*(long *)(pauVar22[-1] + lVar6 + 0x18) != 0) {
              puVar4 = (uint8 *)(*(long *)(pauVar22[-1] + lVar6 + 0x18) + 0x30);
            }
            uVar36 = *(undefined8 *)puVar4;
            fVar32 = *(float *)(puVar4 + 8);
            iVar11 = CPed::GetWeaponSkill(&this->super_CPed,eVar5);
            pCVar16 = CWeaponInfo::GetWeaponInfo(eVar5,iVar11);
                    /* Begin: lexical_block_18_6_1
                       Unresolved local var: float FlatDist@[???] */
            if ((((byte)pCVar16->m_nFlags >> 1 & 1) != 0) ||
               (pCVar17 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
               uVar27 = pCVar17->tx, uVar30 = pCVar17->ty, fVar34 = (float)uVar36 - (float)uVar27,
               fVar24 = (float)((ulong)uVar36 >> 0x20) - (float)uVar30,
               pCVar17->tz - fVar32 <= SQRT(fVar34 * fVar34 + fVar24 * fVar24))) {
                    /* Begin: lexical_block_18_7
                       Unresolved local var: float fWeaponRange@[???] */
              fVar34 = pCVar14->m_fTargetRange;
              pCVar15 = (CEntity *)(pauVar22[-1] + lVar6);
              fVar32 = CWeapon::TargetWeaponRangeMultiplier(pCVar15,(CEntity *)this);
              fVar34 = fVar34 * fVar32;
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar34,fVar33,true);
              EvaluateTarget(this,pCVar15,local_88,local_94,fVar34,fVar31,false);
            }
          }
        }
        iVar21 = iVar21 + -1;
        lVar6 = lVar6 + -0xc68;
      } while (iVar21 != 0);
    }
    pCVar15 = local_88[0];
    if (local_88[0] != (CEntity *)0x0) {
      ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
      CPed::SetWeaponLockOnTarget(&this->super_CPed,local_88[0]);
    }
    return pCVar15 != (CEntity *)0x0;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: CEntity * pFoundEntity@[???] */
  pCVar15 = FindSprayableBuilding(this);
  if (pCVar15 == (CEntity *)0x0) {
    return false;
  }
  CPed::SetWeaponLockOnTarget(&this->super_CPed,pCVar15);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c494c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6c497c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aaf0, 8)` | Direct function call |
| 7 | `0x6c497c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c497c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c497c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c497c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c497c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c497c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c4980` | **CBRANCH** | `` | `(ram, 0x6c499c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c4988` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x318f40, 8), (unique, 0x10000c82, 8)` | Direct function call |
| 15 | `0x6c4988` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c4988` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c4988` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c4988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c4988` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c4988` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c4988` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c498c` | **CBRANCH** | `` | `(ram, 0x6c499c, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6c498c` | **BOOL_NEGATE** | `(unique, 0x1000026a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x6c4990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 25 | `0x6c4990` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c4990` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c4990` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c4990` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c4990` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c4990` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c4994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6c4998` | **CBRANCH** | `` | `(ram, 0x6c4f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6c499c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6c499c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6c499c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6c499c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c499c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a5, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c49a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8)` | Load value from memory address |
| 44 | `0x6c49a8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c49a8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x100002bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c49a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000062d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6c49a8` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c49ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000c8a, 8)` | Direct function call |
| 49 | `0x6c49ac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c49ac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c49ac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c49ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6c49ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c49ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c49ac` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c49b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 57 | `0x6c49b8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6c49b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c49b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c49b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c49b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c49b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c49c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x318f40, 8), (unique, 0x10000c92, 8)` | Direct function call |
| 64 | `0x6c49c4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c49c4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c49c4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c49c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c49c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c49c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6c49c4` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c49c8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c49c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cd, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c49cc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c49cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002dd, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c49d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000026b, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6c49d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c3a, 8), (unique, 0x10000c42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6c49d4` | **BOOL_NEGATE** | `(unique, 0x1000026b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 78 | `0x6c49d4` | **COPY** | `(unique, 0x10000c3a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6c49d4` | **COPY** | `(unique, 0x10000c42, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x6c49d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 81 | `0x6c49dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x6c49dc` | **CBRANCH** | `` | `(ram, 0x6c4a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6c49e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6c49e0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c49e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6c49e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6c49e4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6c49e4` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6c49e4` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c49e4` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c49e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c49e8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c49e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c49ec` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c49ec` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c49ec` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c49ec` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c49ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c49f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6c49f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6c49f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6c49f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6c49f8` | **COPY** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x6c49f8` | **COPY** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000dd5, 8)` | Direct copy/assignment of a value |
| 105 | `0x6c49f8` | **CAST** | `(unique, 0x10000dd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x6c49fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6c49fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c4a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x6c4a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6c4a08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6c4a08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c1a, 8), (unique, 0x10000c22, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6c4a08` | **COPY** | `(unique, 0x10000c1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x6c4a08` | **COPY** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000ddd, 8)` | Direct copy/assignment of a value |
| 114 | `0x6c4a08` | **CAST** | `(unique, 0x10000ddd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x6c4a0c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 116 | `0x6c4a0c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 117 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c4a0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000685, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c4a10` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8)` | Load value from memory address |
| 124 | `0x6c4a10` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x6c4a10` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c4a10` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6c4a10` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6c4a10` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6c4a10` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6c4a10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000069d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6c4a14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000de5, 1), (const, 0x7, 1)` | Bitwise AND |
| 132 | `0x6c4a14` | **CAST** | `(unique, 0x10000de5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 133 | `0x6c4a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 134 | `0x6c4a1c` | **CBRANCH** | `` | `(ram, 0x6c4a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6c4a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6c4a20` | **PTRADD** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6c4a20` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c4a20` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6c4a20` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c4a20` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c4a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6c4a24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000de6, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 143 | `0x6c4a24` | **CAST** | `(unique, 0x10000de6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 144 | `0x6c4a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 145 | `0x6c4a30` | **BRANCH** | `` | `(ram, 0x6c4a78, 1)` | Unconditional jump to target address |
| 146 | `0x6c4a34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x6c4a34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 148 | `0x6c4a34` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c4a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6c4a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8)` | Load value from memory address |
| 151 | `0x6c4a3c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c4a3c` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100003a5, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c4a3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006cd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6c4a3c` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6c4a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 156 | `0x6c4a44` | **CBRANCH** | `` | `(ram, 0x6c4aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6c4a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c470c, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6c4a4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6c4a54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x6c4a54` | **CBRANCH** | `` | `(ram, 0x6c4f64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6c4a60` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000c9a, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x6c4a60` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6c4a60` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6c4a60` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6c4a60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6c4a60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6c4a60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6c4a60` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c4a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6c4a64` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6c4a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c4a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 178 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6c4a6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6c4a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c4a74` | **COPY** | `(unique, 0x10000271, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x6c4a78` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x6c4a78` | **MULTIEQUAL** | `(unique, 0x10000270, 1)` | `(register, 0x108, 1), (unique, 0x10000271, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6c4a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6c4a80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (register, 0x4000, 8), (unique, 0x10000dea, 8)` | Direct function call |
| 190 | `0x6c4a80` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6c4a80` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c4a80` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6c4a80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6c4a80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6c4a80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6c4a80` | **CAST** | `(unique, 0x10000dea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x6c4a84` | **CBRANCH** | `` | `(ram, 0x6c4ab0, 1), (unique, 0x10000273, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6c4a84` | **BOOL_NEGATE** | `(unique, 0x10000273, 1)` | `(unique, 0x10000270, 1)` | Boolean NOT (logical negation) |
| 199 | `0x6c4a88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 200 | `0x6c4a8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 201 | `0x6c4a90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 202 | `0x6c4a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 203 | `0x6c4a94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x6c4a98` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 205 | `0x6c4a9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x6c4aa4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 207 | `0x6c4aa4` | **CBRANCH** | `` | `(ram, 0x6c4ab0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6c4ab8` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000df2, 8), (const, 0x0, 8)` | Direct function call |
| 209 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c4ab8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c4ab8` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x6c4ae8` | **BRANCH** | `` | `(ram, 0x6c494c, 1)` | Unconditional jump to target address |
| 217 | `0x6c4afc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (ram, 0xcbb250, 4), (ram, 0xcbb254, 4)` | Direct function call |
| 218 | `0x6c4afc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6c4afc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6c4afc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6c4afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6c4afc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6c4afc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6c4b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x6c4b00` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6c4b00` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6c4b00` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6c4b00` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6c4b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000adc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6c4b08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x6c4b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x6c4b08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6c4b08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6c4b10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 235 | `0x6c4b10` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6c4b10` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6c4b10` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6c4b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c4b10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6c4b10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c4b1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 242 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c4b1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c4b28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 249 | `0x6c4b28` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c4b28` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6c4b28` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6c4b28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c4b28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c4b28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6c4b28` | **COPY** | `(unique, 0x10000bca, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 256 | `0x6c4b34` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x6c4b38` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x6c4b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x6c4b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6c4b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x6c4b48` | **CBRANCH** | `` | `(ram, 0x6c4cc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6c4b4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x6c4b54` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000239, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 264 | `0x6c4b58` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 265 | `0x6c4b60` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000241, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 266 | `0x6c4b64` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 267 | `0x6c4b64` | **COPY** | `(unique, 0x10000c52, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 268 | `0x6c4b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x6c4b68` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6c4b68` | **MULTIEQUAL** | `(unique, 0x10000239, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6c4b68` | **MULTIEQUAL** | `(unique, 0x10000241, 8)` | `(unique, 0x10000c52, 8), (unique, 0x10000c5a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6c4b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6c4b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6c4b68` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6c4b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6c4b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6c4b6c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 283 | `0x6c4b70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000ca2, 1)` | Signed integer less-than (<) |
| 284 | `0x6c4b70` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6c4b70` | **CAST** | `(unique, 0x10000ca2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 286 | `0x6c4b74` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 287 | `0x6c4b74` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x10000bca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6c4b78` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6c4b78` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6c4b78` | **PTRADD** | `(unique, 0x10000ca3, 8)` | `(unique, 0x100006fd, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x6c4b78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ca3, 8)` | Type cast without changing bit representation |
| 292 | `0x6c4b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x6c4b7c` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6c4b84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cb3, 8), (unique, 0x1000070d, 8)` | Integer addition |
| 295 | `0x6c4b84` | **INT_SUB** | `(unique, 0x1000070d, 8)` | `(register, 0x40d8, 8), (unique, 0x10000cab, 8)` | Integer subtraction |
| 296 | `0x6c4b84` | **CAST** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 297 | `0x6c4b84` | **CAST** | `(unique, 0x10000cb3, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 298 | `0x6c4b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x6c4b88` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6c4b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cbb, 8)` | Load value from memory address |
| 301 | `0x6c4b90` | **INT_ADD** | `(unique, 0x10000725, 8)` | `(unique, 0x10000241, 8), (const, 0x54c, 8)` | Integer addition |
| 302 | `0x6c4b90` | **PTRADD** | `(unique, 0x1000072d, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x6c4b90` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6c4b90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000735, 8), (unique, 0x10000725, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x6c4b90` | **CAST** | `(unique, 0x10000cbb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 306 | `0x6c4b94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 307 | `0x6c4b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 308 | `0x6c4b9c` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6c4ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x6c4ba0` | **INT_ADD** | `(unique, 0x10000745, 8)` | `(unique, 0x10000241, 8), (const, 0x58b, 8)` | Integer addition |
| 311 | `0x6c4ba0` | **PTRADD** | `(unique, 0x1000074d, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6c4ba0` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6c4ba0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000755, 8), (unique, 0x10000745, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x6c4ba4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000021a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 315 | `0x6c4ba4` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6c4ba4` | **INT_RIGHT** | `(unique, 0x10000219, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 317 | `0x6c4ba4` | **INT_AND** | `(unique, 0x1000021a, 1)` | `(unique, 0x10000219, 1), (const, 0x1, 1)` | Bitwise AND |
| 318 | `0x6c4bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x24100, 8), (unique, 0x10000cc3, 8)` | Direct function call |
| 319 | `0x6c4bac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6c4bac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6c4bac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6c4bac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6c4bac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c4bac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c4bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c4bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c4bac` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x6c4bb0` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6c4bb0` | **BOOL_NEGATE** | `(unique, 0x1000027d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 330 | `0x6c4bb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x6c4bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 332 | `0x6c4bb8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6c4bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040d, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6c4bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ccb, 8)` | Load value from memory address |
| 335 | `0x6c4bbc` | **INT_ADD** | `(unique, 0x10000785, 8)` | `(unique, 0x10000241, 8), (const, 0x18, 8)` | Integer addition |
| 336 | `0x6c4bbc` | **PTRADD** | `(unique, 0x1000078d, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x6c4bbc` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6c4bbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000795, 8), (unique, 0x10000785, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x6c4bbc` | **CAST** | `(unique, 0x10000ccb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 340 | `0x6c4bc0` | **INT_ADD** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Integer addition |
| 341 | `0x6c4bc0` | **PTRADD** | `(unique, 0x100007ad, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6c4bc0` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6c4bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007b5, 8), (unique, 0x100007a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x6c4bcc` | **INT_ADD** | `(unique, 0x10000cd3, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 345 | `0x6c4bcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd3, 8)` | Type cast without changing bit representation |
| 346 | `0x6c4bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x6c4bd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aec, 8)` | Load value from memory address |
| 348 | `0x6c4bd4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6c4bd4` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x10000425, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6c4bd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007cd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x6c4bd4` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6c4bd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x6c4bd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6c4bd8` | **COPY** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 355 | `0x6c4bd8` | **COPY** | `(unique, 0x10000c12, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 356 | `0x6c4bdc` | **LOAD** | `(register, 0x5180, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdb, 8)` | Load value from memory address |
| 357 | `0x6c4bdc` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 358 | `0x6c4be0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce3, 8)` | Load value from memory address |
| 359 | `0x6c4be0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x6c4be0` | **CAST** | `(unique, 0x10000ce3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 361 | `0x6c4be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000ceb, 8), (unique, 0x48f00, 4)` | Direct function call |
| 362 | `0x6c4be8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6c4be8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6c4be8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6c4be8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6c4be8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6c4be8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6c4be8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6c4be8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c4be8` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x6c4bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 372 | `0x6c4bf4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c4bf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6c4bf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6c4bf8` | **LOAD** | `(unique, 0x10000b76, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x6c4bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6c4bf8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b76, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x6c4bfc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000021c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 384 | `0x6c4bfc` | **CBRANCH** | `` | `(ram, 0x6c4c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6c4bfc` | **INT_RIGHT** | `(unique, 0x1000021b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x6c4bfc` | **INT_AND** | `(unique, 0x1000021c, 1)` | `(unique, 0x1000021b, 1), (const, 0x1, 1)` | Bitwise AND |
| 387 | `0x6c4c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x6c4c00` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6c4c00` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6c4c00` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6c4c00` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6c4c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6c4c04` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6c4c04` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6c4c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7a, 8)` | Load value from memory address |
| 396 | `0x6c4c04` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b82, 8)` | Load value from memory address |
| 397 | `0x6c4c08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x6c4c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6c4c0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x10000cf3, 4)` | Floating-point subtraction |
| 400 | `0x6c4c0c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (unique, 0x10000cff, 4)` | Floating-point subtraction |
| 401 | `0x6c4c0c` | **SUBPIECE** | `(register, 0x5180, 4)` | `(register, 0x5180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x6c4c0c` | **SUBPIECE** | `(register, 0x5184, 4)` | `(unique, 0x10000b8a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x6c4c0c` | **INT_RIGHT** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10000cf7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 404 | `0x6c4c0c` | **CAST** | `(unique, 0x10000cf3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 405 | `0x6c4c0c` | **CAST** | `(unique, 0x10000cf7, 8)` | `(register, 0x5180, 8)` | Type cast without changing bit representation |
| 406 | `0x6c4c0c` | **CAST** | `(unique, 0x10000cff, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 407 | `0x6c4c10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 408 | `0x6c4c10` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 409 | `0x6c4c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 410 | `0x6c4c18` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 411 | `0x6c4c1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 412 | `0x6c4c24` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 413 | `0x6c4c24` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6c4c28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d03, 8)` | Load value from memory address |
| 415 | `0x6c4c28` | **INT_ADD** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000241, 8), (const, 0x720, 8)` | Integer addition |
| 416 | `0x6c4c28` | **PTRADD** | `(unique, 0x100007f5, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x6c4c28` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6c4c28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (unique, 0x100007ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x6c4c28` | **CAST** | `(unique, 0x10000d03, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 420 | `0x6c4c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x6c4c2c` | **CBRANCH** | `` | `(ram, 0x6c4c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x6c4c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 423 | `0x6c4c34` | **CBRANCH** | `` | `(ram, 0x6c4c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x6c4c44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82259, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 425 | `0x6c4c44` | **CBRANCH** | `` | `(ram, 0x6c4cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x6c4c48` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x6c4c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6c4c4c` | **PTRADD** | `(unique, 0x1000080d, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x6c4c4c` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6c4c4c` | **PTRADD** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000815, 8), (unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6c4c4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d0b, 8)` | Type cast without changing bit representation |
| 432 | `0x6c4c58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000d13, 8)` | Direct function call |
| 433 | `0x6c4c58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6c4c58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c4c58` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6c4c58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6c4c58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6c4c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6c4c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c4c58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c4c58` | **CAST** | `(unique, 0x10000d13, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 442 | `0x6c4c5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 443 | `0x6c4c5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 444 | `0x6c4c5c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6c4c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046d, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6c4c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 447 | `0x6c4c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6c4c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6c4c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 450 | `0x6c4c70` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6c4c70` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000495, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6c4c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000835, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x6c4c70` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6c4c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 455 | `0x6c4c84` | **CBRANCH** | `` | `(ram, 0x6c4c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6c4c84` | **COPY** | `(unique, 0x10000c4a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 457 | `0x6c4c84` | **COPY** | `(unique, 0x10000c4e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 458 | `0x6c4c88` | **MULTIEQUAL** | `(unique, 0x10000189, 4)` | `(unique, 0x10000c4a, 4), (unique, 0x10000c4e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6c4c90` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 460 | `0x6c4c90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c4c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c4c90` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6c4c90` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6c4c90` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6c4c90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6c4c90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6c4c90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6c4c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6c4c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6c4cb0` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 471 | `0x6c4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6c4cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6c4cb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6c4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6c4cb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6c4cb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6c4cb8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 488 | `0x6c4cc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 489 | `0x6c4cc0` | **CBRANCH** | `` | `(ram, 0x6c4b68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 490 | `0x6c4cc0` | **COPY** | `(unique, 0x10000c5a, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 491 | `0x6c4cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6c4cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6c4cc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6c4cc4` | **COPY** | `(unique, 0x10000bda, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 500 | `0x6c4cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x6c4cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6c4cd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 503 | `0x6c4cd4` | **CBRANCH** | `` | `(ram, 0x6c4dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 504 | `0x6c4cd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 505 | `0x6c4ce0` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000249, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 506 | `0x6c4ce4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 507 | `0x6c4ce8` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x10000251, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 508 | `0x6c4ce8` | **COPY** | `(unique, 0x10000c62, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 509 | `0x6c4cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x6c4cec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6c4cec` | **MULTIEQUAL** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6c4cec` | **MULTIEQUAL** | `(unique, 0x10000251, 8)` | `(unique, 0x10000c62, 8), (unique, 0x10000c6a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6c4cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6c4cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6c4cec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6c4cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bda, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6c4cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x6c4cf0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 524 | `0x6c4cf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000d1b, 1)` | Signed integer less-than (<) |
| 525 | `0x6c4cf4` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x6c4cf4` | **CAST** | `(unique, 0x10000d1b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 527 | `0x6c4cf8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8)` | Load value from memory address |
| 528 | `0x6c4cf8` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6c4cfc` | **PTRADD** | `(unique, 0x10000845, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x6c4cfc` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6c4cfc` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(unique, 0x1000084d, 8), (unique, 0x10000251, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x6c4cfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d1c, 8)` | Type cast without changing bit representation |
| 533 | `0x6c4d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 534 | `0x6c4d00` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 535 | `0x6c4d04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a3a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 536 | `0x6c4d04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6c4d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6c4d04` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6c4d04` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6c4d04` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6c4d04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6c4d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6c4d04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6c4d0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 545 | `0x6c4d0c` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 546 | `0x6c4d10` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6c4d10` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6c4d10` | **PTRADD** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000865, 8), (unique, 0x10000251, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x6c4d10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d24, 8)` | Type cast without changing bit representation |
| 550 | `0x6c4d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 551 | `0x6c4d14` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x6c4d14` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6c4d14` | **INT_ADD** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000d2c, 8), (const, 0x4, 8)` | Integer addition |
| 554 | `0x6c4d14` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 555 | `0x6c4d14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d34, 8)` | Type cast without changing bit representation |
| 556 | `0x6c4d18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000226, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 557 | `0x6c4d18` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6c4d18` | **INT_RIGHT** | `(unique, 0x10000225, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 559 | `0x6c4d18` | **INT_AND** | `(unique, 0x10000226, 1)` | `(unique, 0x10000225, 1), (const, 0x1, 1)` | Bitwise AND |
| 560 | `0x6c4d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x6c4d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6c4d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x6c4d20` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6c4d28` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x6c4d28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 566 | `0x6c4d28` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6c4d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ed, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6c4d2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8)` | Load value from memory address |
| 569 | `0x6c4d2c` | **INT_ADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000251, 8), (const, 0x18, 8)` | Integer addition |
| 570 | `0x6c4d2c` | **PTRADD** | `(unique, 0x10000895, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x6c4d2c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6c4d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000089d, 8), (unique, 0x1000088d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x6c4d2c` | **CAST** | `(unique, 0x10000d3c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 574 | `0x6c4d30` | **INT_ADD** | `(unique, 0x100008ad, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Integer addition |
| 575 | `0x6c4d30` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x6c4d30` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6c4d30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008bd, 8), (unique, 0x100008ad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x6c4d3c` | **INT_ADD** | `(unique, 0x10000d44, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 579 | `0x6c4d3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d44, 8)` | Type cast without changing bit representation |
| 580 | `0x6c4d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 581 | `0x6c4d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8)` | Load value from memory address |
| 582 | `0x6c4d44` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x6c4d44` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x10000505, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6c4d44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x6c4d44` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6c4d48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6c4d48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bfa, 8), (unique, 0x10000c02, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6c4d48` | **COPY** | `(unique, 0x10000bfa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 589 | `0x6c4d48` | **COPY** | `(unique, 0x10000c02, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 590 | `0x6c4d4c` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8)` | Load value from memory address |
| 591 | `0x6c4d4c` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 592 | `0x6c4d50` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d54, 8)` | Load value from memory address |
| 593 | `0x6c4d50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6c4d50` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 595 | `0x6c4d58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000d5c, 8), (unique, 0x48f00, 4)` | Direct function call |
| 596 | `0x6c4d58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6c4d58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6c4d58` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6c4d58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6c4d58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6c4d58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6c4d58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6c4d58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6c4d58` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x6c4d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 606 | `0x6c4d64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6c4d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6c4d64` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6c4d64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6c4d64` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6c4d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6c4d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6c4d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6c4d68` | **LOAD** | `(unique, 0x10000b92, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 615 | `0x6c4d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6c4d68` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b92, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x6c4d6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000228, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 618 | `0x6c4d6c` | **CBRANCH** | `` | `(ram, 0x6c4d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 619 | `0x6c4d6c` | **INT_RIGHT** | `(unique, 0x10000227, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 620 | `0x6c4d6c` | **INT_AND** | `(unique, 0x10000228, 1)` | `(unique, 0x10000227, 1), (const, 0x1, 1)` | Bitwise AND |
| 621 | `0x6c4d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x6c4d70` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6c4d70` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6c4d70` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6c4d70` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6c4d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b14, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x6c4d74` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6c4d74` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6c4d74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8)` | Load value from memory address |
| 630 | `0x6c4d74` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9e, 8)` | Load value from memory address |
| 631 | `0x6c4d78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x6c4d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6c4d7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000d64, 4)` | Floating-point subtraction |
| 634 | `0x6c4d7c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000d70, 4)` | Floating-point subtraction |
| 635 | `0x6c4d7c` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 636 | `0x6c4d7c` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x10000ba6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 637 | `0x6c4d7c` | **INT_RIGHT** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000d68, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 638 | `0x6c4d7c` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 639 | `0x6c4d7c` | **CAST** | `(unique, 0x10000d68, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 640 | `0x6c4d7c` | **CAST** | `(unique, 0x10000d70, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 641 | `0x6c4d80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 642 | `0x6c4d80` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 643 | `0x6c4d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 644 | `0x6c4d88` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 645 | `0x6c4d8c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 646 | `0x6c4d94` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 647 | `0x6c4d94` | **CBRANCH** | `` | `(ram, 0x6c4dec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 648 | `0x6c4d98` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x6c4d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6c4da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000d74, 8)` | Direct function call |
| 651 | `0x6c4da4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6c4da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6c4da4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6c4da4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6c4da4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6c4da4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6c4da4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6c4da4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6c4da4` | **CAST** | `(unique, 0x10000d74, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x6c4da8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 661 | `0x6c4dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6c4db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6c4dc8` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 664 | `0x6c4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c4dc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c4dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c4dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6c4dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6c4de8` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 675 | `0x6c4de8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6c4de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6c4de8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6c4de8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6c4de8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6c4de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6c4de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6c4de8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6c4dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6c4dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6c4dec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6c4df0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 692 | `0x6c4df8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x6c4df8` | **CBRANCH** | `` | `(ram, 0x6c4cec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6c4df8` | **COPY** | `(unique, 0x10000c6a, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 695 | `0x6c4dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 696 | `0x6c4dfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6c4dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x6c4dfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6c4dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6c4dfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6c4dfc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x6c4dfc` | **COPY** | `(unique, 0x10000bd2, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 713 | `0x6c4e00` | **CBRANCH** | `` | `(ram, 0x6c4f34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 714 | `0x6c4e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 715 | `0x6c4e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6c4e14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 717 | `0x6c4e14` | **CBRANCH** | `` | `(ram, 0x6c4f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 718 | `0x6c4e18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 719 | `0x6c4e20` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000259, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 720 | `0x6c4e24` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 721 | `0x6c4e28` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000261, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 722 | `0x6c4e28` | **COPY** | `(unique, 0x10000c72, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 723 | `0x6c4e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x6c4e2c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6c4e2c` | **MULTIEQUAL** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6c4e2c` | **MULTIEQUAL** | `(unique, 0x10000261, 8)` | `(unique, 0x10000c72, 8), (unique, 0x10000c7a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6c4e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6c4e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6c4e2c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6c4e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6c4e30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x6c4e30` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 738 | `0x6c4e34` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000d7c, 1)` | Signed integer less-than (<) |
| 739 | `0x6c4e34` | **CBRANCH** | `` | `(ram, 0x6c4f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 740 | `0x6c4e34` | **CAST** | `(unique, 0x10000d7c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 741 | `0x6c4e38` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8)` | Load value from memory address |
| 742 | `0x6c4e38` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000bd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6c4e3c` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x6c4e3c` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6c4e3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100008fd, 8), (unique, 0x10000261, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x6c4e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 747 | `0x6c4e40` | **CBRANCH** | `` | `(ram, 0x6c4f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 748 | `0x6c4e44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x6c4e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 750 | `0x6c4e48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000232, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 751 | `0x6c4e48` | **CBRANCH** | `` | `(ram, 0x6c4f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x6c4e48` | **INT_RIGHT** | `(unique, 0x10000231, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 753 | `0x6c4e48` | **INT_AND** | `(unique, 0x10000232, 1)` | `(unique, 0x10000231, 1), (const, 0x1, 1)` | Bitwise AND |
| 754 | `0x6c4e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7d, 8)` | Load value from memory address |
| 755 | `0x6c4e50` | **INT_ADD** | `(unique, 0x10000925, 8)` | `(unique, 0x10000261, 8), (const, 0x738, 8)` | Integer addition |
| 756 | `0x6c4e50` | **PTRADD** | `(unique, 0x1000092d, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x6c4e50` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6c4e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000935, 8), (unique, 0x10000925, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x6c4e50` | **CAST** | `(unique, 0x10000d7d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 760 | `0x6c4e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 761 | `0x6c4e58` | **CBRANCH** | `` | `(ram, 0x6c4f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 762 | `0x6c4e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d85, 8)` | Load value from memory address |
| 763 | `0x6c4e5c` | **INT_ADD** | `(unique, 0x10000945, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Integer addition |
| 764 | `0x6c4e5c` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x6c4e5c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x6c4e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000955, 8), (unique, 0x10000945, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x6c4e5c` | **CAST** | `(unique, 0x10000d85, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 768 | `0x6c4e60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 769 | `0x6c4e60` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 770 | `0x6c4e60` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6c4e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000585, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6c4e64` | **INT_ADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Integer addition |
| 773 | `0x6c4e64` | **PTRADD** | `(unique, 0x10000975, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x6c4e64` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6c4e64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000097d, 8), (unique, 0x1000096d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x6c4e6c` | **INT_ADD** | `(unique, 0x10000d8d, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 777 | `0x6c4e6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d8d, 8)` | Type cast without changing bit representation |
| 778 | `0x6c4e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 779 | `0x6c4e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 780 | `0x6c4e78` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6c4e78` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000059d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6c4e78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000995, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x6c4e78` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6c4e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 785 | `0x6c4e7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bea, 8), (unique, 0x10000bf2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6c4e7c` | **COPY** | `(unique, 0x10000bea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 787 | `0x6c4e7c` | **COPY** | `(unique, 0x10000bf2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 788 | `0x6c4e80` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d95, 8)` | Load value from memory address |
| 789 | `0x6c4e80` | **CAST** | `(unique, 0x10000d95, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 790 | `0x6c4e84` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9d, 8)` | Load value from memory address |
| 791 | `0x6c4e84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x6c4e84` | **CAST** | `(unique, 0x10000d9d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 793 | `0x6c4e8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000da5, 8), (unique, 0x48f00, 4)` | Direct function call |
| 794 | `0x6c4e8c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6c4e8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6c4e8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6c4e8c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 803 | `0x6c4e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 804 | `0x6c4e98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6c4e98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6c4e98` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6c4e98` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6c4e98` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6c4e98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6c4e98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6c4e98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6c4e9c` | **LOAD** | `(unique, 0x10000bae, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 813 | `0x6c4e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6c4e9c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000bae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 815 | `0x6c4ea0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000234, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 816 | `0x6c4ea0` | **CBRANCH** | `` | `(ram, 0x6c4ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 817 | `0x6c4ea0` | **INT_RIGHT** | `(unique, 0x10000233, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 818 | `0x6c4ea0` | **INT_AND** | `(unique, 0x10000234, 1)` | `(unique, 0x10000233, 1), (const, 0x1, 1)` | Bitwise AND |
| 819 | `0x6c4ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x6c4ea4` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6c4ea4` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6c4ea4` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6c4ea4` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x6c4ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6c4ea8` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6c4ea8` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6c4ea8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 828 | `0x6c4ea8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bba, 8)` | Load value from memory address |
| 829 | `0x6c4eac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 830 | `0x6c4eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x6c4eb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000dad, 4)` | Floating-point subtraction |
| 832 | `0x6c4eb0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5164, 4), (unique, 0x10000db9, 4)` | Floating-point subtraction |
| 833 | `0x6c4eb0` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 834 | `0x6c4eb0` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x10000bc2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 835 | `0x6c4eb0` | **INT_RIGHT** | `(unique, 0x10000bc2, 8)` | `(unique, 0x10000db1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 836 | `0x6c4eb0` | **CAST** | `(unique, 0x10000dad, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 837 | `0x6c4eb0` | **CAST** | `(unique, 0x10000db1, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 838 | `0x6c4eb0` | **CAST** | `(unique, 0x10000db9, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 839 | `0x6c4eb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 840 | `0x6c4eb4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 841 | `0x6c4eb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 842 | `0x6c4ebc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 843 | `0x6c4ec0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 844 | `0x6c4ec8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 845 | `0x6c4ec8` | **CBRANCH** | `` | `(ram, 0x6c4f24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 846 | `0x6c4ecc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 847 | `0x6c4ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6c4ed0` | **PTRADD** | `(unique, 0x100009b5, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x6c4ed0` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6c4ed0` | **PTRADD** | `(unique, 0x10000dbd, 8)` | `(unique, 0x100009bd, 8), (unique, 0x10000261, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x6c4ed0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000dbd, 8)` | Type cast without changing bit representation |
| 852 | `0x6c4edc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000dc5, 8)` | Direct function call |
| 853 | `0x6c4edc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6c4edc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6c4edc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6c4edc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6c4edc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6c4edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6c4edc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6c4edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6c4edc` | **CAST** | `(unique, 0x10000dc5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 862 | `0x6c4ee0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 863 | `0x6c4ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6c4ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6c4f00` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 866 | `0x6c4f00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6c4f00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6c4f00` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6c4f00` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6c4f00` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6c4f00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6c4f00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6c4f00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6c4f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6c4f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6c4f20` | **CALL** | `` | `(ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 877 | `0x6c4f20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6c4f20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6c4f20` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6c4f20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6c4f20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6c4f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6c4f20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6c4f20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6c4f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6c4f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6c4f24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6c4f28` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 894 | `0x6c4f30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 895 | `0x6c4f30` | **CBRANCH** | `` | `(ram, 0x6c4e2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 896 | `0x6c4f30` | **COPY** | `(unique, 0x10000c7a, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 897 | `0x6c4f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6c4f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6c4f34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6c4f34` | **COPY** | `(unique, 0x10000be2, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 906 | `0x6c4f38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 907 | `0x6c4f38` | **CBRANCH** | `` | `(ram, 0x6c4f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 908 | `0x6c4f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 909 | `0x6c4f3c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6c4f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000605, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x6c4f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 912 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6c4f4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6c4f4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6c4f50` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x10000dcd, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 920 | `0x6c4f50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6c4f50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6c4f50` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6c4f50` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6c4f50` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6c4f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6c4f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6c4f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6c4f50` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 929 | `0x6c4f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000be2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 930 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x6c4f54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6c4f64` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 937 | `0x6c4f64` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 938 | `0x6c4f64` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 939 | `0x6c4f64` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 940 | `0x6c4f64` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 941 | `0x6c4f64` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 942 | `0x6c4f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 943 | `0x6c4f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 944 | `0x6c4f8c` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 945 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 946 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 947 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 948 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 949 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 950 | `0x6c4f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 951 | `0x6c4f8c` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 952 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 953 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 954 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 955 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 956 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 957 | `0x6c4f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 958 | `0x6c4f8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 959 | `0x6c4f8c` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 960 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 961 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 962 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 963 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 964 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 965 | `0x6c4f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 966 | `0x6c4f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 967 | `0x6c4f8c` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 968 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 969 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 970 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 971 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 972 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 973 | `0x6c4f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 974 | `0x6c4f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 975 | `0x6c4f8c` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 976 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 977 | `0x6c4f8c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 978 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 979 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 980 | `0x6c4f8c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 981 | `0x6c4f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2020 | 6354 | 4334 |
| pCVar2 | (unique, 0x10000c2a, 8) | ? | — | 2020 | 6716 | 4696 |
| pCVar2 | (unique, 0x10000c32, 8) | ? | — | 2020 | 6717 | 4697 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 136 | 2021 | 1885 |
| ppCVar1 | (unique, 0x10000c3a, 8) | ? | — | 2021 | 6718 | 4697 |
| ppCVar1 | (unique, 0x10000c42, 8) | ? | — | 2021 | 6719 | 4698 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 2009 | 6740 | 4731 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 2007 | 6756 | 4749 |
| puVar4 | (unique, 0x3b500, 8) | ? | — | 2005 | 6767 | 4762 |
| puVar4 | (unique, 0x10000bea, 8) | ? | — | 2005 | 6708 | 4703 |
| puVar4 | (unique, 0x10000bf2, 8) | ? | — | 2005 | 6709 | 4704 |
| puVar4 | (unique, 0x10000bfa, 8) | ? | — | 2007 | 6710 | 4703 |
| puVar4 | (unique, 0x10000c02, 8) | ? | — | 2007 | 6711 | 4704 |
| puVar4 | (unique, 0x10000c0a, 8) | ? | — | 2009 | 6712 | 4703 |
| puVar4 | (unique, 0x10000c12, 8) | ? | — | 2009 | 6713 | 4704 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2018 | 6357 | 4339 |
| pCVar3 | (unique, 0x10000c1a, 8) | ? | — | 2018 | 6714 | 4696 |
| pCVar3 | (unique, 0x10000c22, 8) | ? | — | 2018 | 6715 | 4697 |
| lVar18 | (unique, 0x10000239, 8) | ? | — | 581 | 5092 | 4511 |
| lVar18 | (unique, 0x10000249, 8) | ? | — | 953 | 5096 | 4143 |
| lVar18 | (unique, 0x10000259, 8) | ? | — | 1228 | 5100 | 3872 |
| lVar18 | (register, 0x4040, 8) | ? | — | 579 | 5092 | 4513 |
| lVar18 | (register, 0x4040, 8) | ? | — | 951 | 5096 | 4145 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1226 | 5100 | 3874 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 1228 | 5100 | 3872 |
| lVar18 | (register, 0x40c8, 8) | ? | — | 953 | 5096 | 4143 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 581 | 5092 | 4511 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 523 | 6374 | 5851 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 748 | 6685 | 5937 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1084 | 6692 | 5608 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1356 | 6699 | 5343 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 140 | 6350 | 6210 |
| pauVar20 | (register, 0x40b0, 8) | ? | — | 970 | 6527 | 5557 |
| pCVar19 | (register, 0x4050, 8) | ? | — | 142 | 6352 | 6210 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 104 | 6436 | 6332 |
| HVar13 | (register, 0x4000, 4) | ? | — | 71 | 77 | 6 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 738 | 6384 | 5646 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1074 | 6412 | 5338 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1346 | 6431 | 5085 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 842 | 6747 | 5905 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 1146 | 6751 | 5605 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 1425 | 6773 | 5348 |
| pCVar15 | (unique, 0x10000be2, 8) | ? | — | 1507 | 6707 | 5200 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 136 | 6359 | 6223 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 490 | 497 | 7 |
| bVar10 | (unique, 0x10000270, 1) | ? | — | 5987 | 5990 | 3 |
| bVar10 | (unique, 0x10000271, 1) | ? | — | 5987 | 5988 | 1 |
| bVar10 | (register, 0x108, 1) | ? | — | 250 | 5987 | 5737 |
| bVar10 | (register, 0x4000, 1) | ? | — | 56 | 61 | 5 |
| bVar10 | (register, 0x4000, 1) | ? | — | 64 | 5979 | 5915 |
| bVar10 | (register, 0x4000, 1) | ? | — | 108 | 5980 | 5872 |
| bVar10 | (register, 0x4000, 1) | ? | — | 663 | 6000 | 5337 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1210 | 1215 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 565 | 5239 | 4674 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5206 | 5239 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5206 | 5229 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5207 | 5208 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5208 | 5229 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5209 | 5210 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5210 | 5211 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5211 | 5229 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5229 | 5239 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5234 | 5238 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5212 | 5235 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5212 | 5231 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5213 | 5214 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5214 | 5231 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5215 | 5216 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5216 | 5217 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5217 | 5231 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5231 | 5235 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5218 | 5233 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5218 | 5234 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5219 | 5233 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5219 | 5220 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5220 | 5230 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5221 | 5222 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5222 | 5223 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5223 | 5230 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5230 | 5233 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1490 | 6707 | 5217 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5224 | 5224 | 0 |
| pCVar9 | (unique, 0x10000bda, 8) | ? | — | 6400 | 6706 | 306 |
| BVar12 | (register, 0x4000, 1) | ? | — | 981 | 984 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 568 | 5147 | 4579 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5114 | 5147 | 33 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5114 | 5137 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5115 | 5116 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5116 | 5137 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5117 | 5118 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5118 | 5119 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5119 | 5137 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5137 | 5147 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5142 | 5146 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5120 | 5143 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5120 | 5139 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5121 | 5122 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5122 | 5139 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5123 | 5124 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5124 | 5125 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5125 | 5139 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5139 | 5143 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5126 | 5141 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5126 | 5142 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5127 | 5141 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5127 | 5128 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5128 | 5138 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5129 | 5130 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5130 | 5131 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5131 | 5138 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5138 | 5141 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5132 | 5140 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5132 | 5132 | 0 |
| iVar11 | (register, 0x4000, 1) | ? | — | 100 | 104 | 4 |
| iVar11 | (register, 0x4000, 1) | ? | — | 734 | 738 | 4 |
| iVar11 | (register, 0x4000, 1) | ? | — | 1070 | 1074 | 4 |
| iVar11 | (register, 0x4000, 1) | ? | — | 1342 | 1346 | 4 |
| lVar6 | (unique, 0x10000241, 8) | ? | — | 584 | 6508 | 5924 |
| lVar6 | (unique, 0x10000251, 8) | ? | — | 955 | 6526 | 5571 |
| lVar6 | (unique, 0x10000261, 8) | ? | — | 1230 | 6561 | 5331 |
| lVar6 | (unique, 0x10000c52, 8) | ? | — | 5093 | 6722 | 1629 |
| lVar6 | (unique, 0x10000c5a, 8) | ? | — | 5093 | 6723 | 1630 |
| lVar6 | (unique, 0x10000c62, 8) | ? | — | 5097 | 6724 | 1627 |
| lVar6 | (unique, 0x10000c6a, 8) | ? | — | 5097 | 6725 | 1628 |
| lVar6 | (unique, 0x10000c72, 8) | ? | — | 5101 | 6726 | 1625 |
| lVar6 | (unique, 0x10000c7a, 8) | ? | — | 5101 | 6727 | 1626 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 97 | 104 | 7 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 715 | 738 | 23 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1051 | 1074 | 23 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1323 | 1346 | 23 |
| pCVar8 | (unique, 0x10000bd2, 8) | ? | — | 6423 | 6705 | 282 |
| pCVar7 | (unique, 0x10000bca, 8) | ? | — | 6376 | 6704 | 328 |
| fVar34 | (register, 0x5000, 4) | ? | — | 760 | 765 | 5 |
| fVar34 | (register, 0x5000, 4) | ? | — | 842 | 846 | 4 |
| fVar34 | (register, 0x5000, 4) | ? | — | 1096 | 1101 | 5 |
| fVar34 | (register, 0x5000, 4) | ? | — | 1368 | 1373 | 5 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1147 | 1202 | 55 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1138 | 1147 | 9 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1426 | 1481 | 55 |
| fVar34 | (register, 0x5140, 4) | ? | — | 1410 | 1426 | 16 |
| fVar34 | (register, 0x5160, 4) | ? | — | 221 | 271 | 50 |
| fVar33 | (register, 0x5000, 4) | ? | — | 521 | 551 | 30 |
| fVar33 | (register, 0x5000, 4) | ? | — | 551 | 1455 | 904 |
| fVar33 | (register, 0x5020, 4) | ? | — | 271 | 281 | 10 |
| fVar33 | (register, 0x5140, 4) | ? | — | 209 | 271 | 62 |
| uVar36 | (register, 0x5160, 8) | ? | — | 1058 | 6760 | 5702 |
| uVar36 | (register, 0x5160, 8) | ? | — | 1330 | 6771 | 5441 |
| uVar36 | (register, 0x5180, 8) | ? | — | 722 | 6744 | 6022 |
| fVar35 | (register, 0x5180, 4) | ? | — | 258 | 293 | 35 |
| uVar30 | (register, 0x5004, 4) | ? | — | 6702 | 6772 | 70 |
| uVar29 | (register, 0x5004, 4) | ? | — | 6695 | 6761 | 66 |
| fVar32 | (unique, 0x10000189, 4) | ? | — | 908 | 4966 | 4058 |
| fVar32 | (unique, 0x10000c4a, 4) | ? | — | 4966 | 6720 | 1754 |
| fVar32 | (unique, 0x10000c4e, 4) | ? | — | 4966 | 6721 | 1755 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1146 | 1147 | 1 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1425 | 1426 | 1 |
| fVar32 | (register, 0x5120, 4) | ? | — | 215 | 276 | 61 |
| fVar32 | (register, 0x5140, 4) | ? | — | 727 | 780 | 53 |
| fVar32 | (register, 0x5140, 4) | ? | — | 1063 | 1116 | 53 |
| fVar32 | (register, 0x5140, 4) | ? | — | 1335 | 1388 | 53 |
| fVar31 | (register, 0x5000, 4) | ? | — | 543 | 559 | 16 |
| fVar31 | (register, 0x5000, 4) | ? | — | 559 | 1481 | 922 |
| fVar31 | (register, 0x5040, 4) | ? | — | 276 | 286 | 10 |
| fVar31 | (register, 0x5100, 4) | ? | — | 203 | 276 | 73 |
| uVar26 | (register, 0x5000, 4) | ? | — | 6694 | 6759 | 65 |
| uVar25 | (register, 0x5000, 4) | ? | — | 6687 | 6743 | 56 |
| uVar28 | (register, 0x5004, 4) | ? | — | 6688 | 6745 | 57 |
| uVar27 | (register, 0x5000, 4) | ? | — | 6701 | 6770 | 69 |
| pauVar22 | (register, 0x40d0, 8) | ? | — | 1245 | 6559 | 5314 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 575 | 4916 | 4341 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 947 | 4972 | 4025 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 1222 | 5014 | 3792 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 936 | 4916 | 3980 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1204 | 4972 | 3768 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1483 | 5014 | 3531 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 936 | 4916 | 3980 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 1483 | 5014 | 3531 |
| iVar21 | (register, 0x40c0, 4) | ? | — | 1204 | 4972 | 3768 |
| this | (register, 0x4000, 8) | ? | — | 490 | 6781 | 6291 |
| fVar24 | (register, 0x5000, 4) | ? | — | 265 | 293 | 28 |
| fVar24 | (register, 0x5004, 4) | ? | — | 761 | 766 | 5 |
| fVar24 | (register, 0x5004, 4) | ? | — | 1097 | 1102 | 5 |
| fVar24 | (register, 0x5004, 4) | ? | — | 1369 | 1374 | 5 |
| fVar24 | (register, 0x5140, 4) | ? | — | 827 | 846 | 19 |
| pauVar23 | (register, 0x40e0, 8) | ? | — | 604 | 6735 | 6131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |
| BVar12 | typedef Bool8 uchar | (register, 0x4000, 1) |
| iVar11 | typedef int8 char | (register, 0x4000, 1) |
| iVar11 | typedef int8 char | (register, 0x4000, 1) |
| iVar11 | typedef int8 char | (register, 0x4000, 1) |
| iVar11 | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c49f8 | PTRSUB@0x6c4a0c, PTRSUB@0x6c4a0c |
| ppCVar1 | (unique, 0x3b500, 8) | 0x6c49d4 | LOAD@0x6c49d8 |
| puVar4 | (unique, 0x3b500, 8) | 0x6c4bd8 | CAST@0x6c4bdc, PTRADD@0x6c4be0 |
| puVar4 | (unique, 0x3b500, 8) | 0x6c4d48 | CAST@0x6c4d4c, PTRADD@0x6c4d50 |
| puVar4 | (unique, 0x3b500, 8) | 0x6c4e7c | CAST@0x6c4e80, PTRADD@0x6c4e84 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c4a08 | PTRSUB@0x6c4a10, PTRSUB@0x6c4a10 |
| lVar18 | (unique, 0x10000239, 8) | 0x6c4b68 | INT_ADD@0x6c4b54 |
| lVar18 | (unique, 0x10000249, 8) | 0x6c4cec | INT_ADD@0x6c4ce0 |
| lVar18 | (unique, 0x10000259, 8) | 0x6c4e2c | INT_ADD@0x6c4e20 |
| bVar10 | (unique, 0x10000270, 1) | 0x6c4a78 | BOOL_NEGATE@0x6c4a84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4b68 | INDIRECT@0x6c4bac, MULTIEQUAL@0x6c4cb4, MULTIEQUAL@0x6c4cb4, MULTIEQUAL@0x6c4cb4, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4cb4 | MULTIEQUAL@0x6c4b68, MULTIEQUAL@0x6c4cc4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4cc4 | MULTIEQUAL@0x6c4cec, MULTIEQUAL@0x6c4dfc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4cec | INDIRECT@0x6c4d04, MULTIEQUAL@0x6c4dec, MULTIEQUAL@0x6c4dec |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4dec | MULTIEQUAL@0x6c4cec, MULTIEQUAL@0x6c4dfc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4dfc | INDIRECT@0x6c4dfc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4e2c | INDIRECT@0x6c4e8c, MULTIEQUAL@0x6c4f24, MULTIEQUAL@0x6c4f24, MULTIEQUAL@0x6c4f24, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4f24 | MULTIEQUAL@0x6c4e2c, MULTIEQUAL@0x6c4f34 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c4f34 | COPY@0x6c4f34, INT_NOTEQUAL@0x6c4f38, INDIRECT@0x6c4f50, CALL@0x6c4f50 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4b68 | INDIRECT@0x6c4bac, MULTIEQUAL@0x6c4cb4, MULTIEQUAL@0x6c4cb4, MULTIEQUAL@0x6c4cb4, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4cb4 | MULTIEQUAL@0x6c4b68, MULTIEQUAL@0x6c4cc4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4cc4 | MULTIEQUAL@0x6c4cec, MULTIEQUAL@0x6c4dfc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4cec | INDIRECT@0x6c4d04, MULTIEQUAL@0x6c4dec, MULTIEQUAL@0x6c4dec |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4dec | MULTIEQUAL@0x6c4cec, MULTIEQUAL@0x6c4dfc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4dfc | INDIRECT@0x6c4dfc |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4e2c | INDIRECT@0x6c4e8c, MULTIEQUAL@0x6c4f24, MULTIEQUAL@0x6c4f24, MULTIEQUAL@0x6c4f24, MULTI... |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4f24 | MULTIEQUAL@0x6c4e2c, MULTIEQUAL@0x6c4f34 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x6c4f34 | INDIRECT@0x6c4f50 |
| lVar6 | (unique, 0x10000241, 8) | 0x6c4b68 | INT_ADD@0x6c4b60, PTRADD@0x6c4b78, INT_ADD@0x6c4b90, INT_ADD@0x6c4ba0, INT_ADD@0x6c4bbc... |
| lVar6 | (unique, 0x10000251, 8) | 0x6c4cec | INT_ADD@0x6c4ce8, PTRADD@0x6c4cfc, PTRADD@0x6c4d10, INT_ADD@0x6c4d2c, INT_ADD@0x6c4d30 |
| lVar6 | (unique, 0x10000261, 8) | 0x6c4e2c | INT_ADD@0x6c4e28, PTRADD@0x6c4e3c, INT_ADD@0x6c4e50, INT_ADD@0x6c4e5c, INT_ADD@0x6c4e64... |
| fVar32 | (unique, 0x10000189, 4) | 0x6c4c88 | CALL@0x6c4c90, CALL@0x6c4cb0 |
| iVar21 | (register, 0x40b8, 4) | 0x6c4b68 | INT_ADD@0x6c4cb8 |
| iVar21 | (register, 0x40b8, 4) | 0x6c4e2c | INT_ADD@0x6c4f28 |
| iVar21 | (register, 0x40c0, 4) | 0x6c4cec | INT_ADD@0x6c4df0 |

### SSA Def-Use Graph

Nodes: 185 | Edges: 565

## Decompiler AST

Nodes: 2036 | Edges: 2035

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c494c | — |
| block_1 | BlockNode | B1 | 0x6c494c | — |
| block_2 | BlockNode | B2 | 0x6c4984 | — |
| block_3 | BlockNode | B3 | 0x6c4990 | — |
| block_4 | BlockNode | B4 | 0x6c4f60 | — |
| block_5 | BlockNode | B5 | 0x6c499c | — |
| block_6 | BlockNode | B6 | 0x6c49d4 | — |
| block_7 | BlockNode | B7 | 0x6c49d4 | — |
| block_8 | BlockNode | B8 | 0x6c4a34 | — |
| block_9 | BlockNode | B9 | 0x6c4a48 | — |
| block_10 | BlockNode | B10 | 0x6c4a58 | — |
| block_11 | BlockNode | B11 | 0x6c4f64 | — |
| block_12 | BlockNode | B12 | 0x6c4aec | — |
| block_13 | BlockNode | B13 | 0x6c4b4c | — |
| block_14 | BlockNode | B14 | 0x6c4b68 | — |
| block_15 | BlockNode | B15 | 0x6c4b74 | — |
| block_16 | BlockNode | B16 | 0x6c4b80 | — |
| block_17 | BlockNode | B17 | 0x6c4b8c | — |
| block_18 | BlockNode | B18 | 0x6c4ba0 | — |
| block_19 | BlockNode | B19 | 0x6c4ba8 | — |
| block_20 | BlockNode | B20 | 0x6c4bb4 | — |
| block_21 | BlockNode | B21 | 0x6c4bd8 | — |
| block_22 | BlockNode | B22 | 0x6c4bd8 | — |
| block_23 | BlockNode | B23 | 0x6c4c00 | — |
| block_24 | BlockNode | B24 | 0x6c4c28 | — |
| block_25 | BlockNode | B25 | 0x6c4c30 | — |
| block_26 | BlockNode | B26 | 0x6c4c38 | — |
| block_27 | BlockNode | B27 | 0x6c4c48 | — |
| block_28 | BlockNode | B28 | 0x6c4c84 | — |
| block_29 | BlockNode | B29 | 0x6c4c88 | — |
| block_30 | BlockNode | B30 | 0x6c4cb4 | — |
| block_31 | BlockNode | B31 | 0x6c4cc4 | — |
| block_32 | BlockNode | B32 | 0x6c4cd8 | — |
| block_33 | BlockNode | B33 | 0x6c4cec | — |
| block_34 | BlockNode | B34 | 0x6c4cf8 | — |
| block_35 | BlockNode | B35 | 0x6c4d04 | — |
| block_36 | BlockNode | B36 | 0x6c4d10 | — |
| block_37 | BlockNode | B37 | 0x6c4d1c | — |
| block_38 | BlockNode | B38 | 0x6c4d24 | — |
| block_39 | BlockNode | B39 | 0x6c4d48 | — |
| block_40 | BlockNode | B40 | 0x6c4d48 | — |
| block_41 | BlockNode | B41 | 0x6c4d70 | — |
| block_42 | BlockNode | B42 | 0x6c4d98 | — |
| block_43 | BlockNode | B43 | 0x6c4dec | — |
| block_44 | BlockNode | B44 | 0x6c4dfc | — |
| block_45 | BlockNode | B45 | 0x6c4e04 | — |
| block_46 | BlockNode | B46 | 0x6c4e18 | — |
| block_47 | BlockNode | B47 | 0x6c4e2c | — |
| block_48 | BlockNode | B48 | 0x6c4e38 | — |
| block_49 | BlockNode | B49 | 0x6c4e44 | — |
| block_50 | BlockNode | B50 | 0x6c4e4c | — |
| block_51 | BlockNode | B51 | 0x6c4e5c | — |
| block_52 | BlockNode | B52 | 0x6c4e7c | — |
| block_53 | BlockNode | B53 | 0x6c4e7c | — |
| block_54 | BlockNode | B54 | 0x6c4ea4 | — |
| block_55 | BlockNode | B55 | 0x6c4ecc | — |
| block_56 | BlockNode | B56 | 0x6c4f24 | — |
| block_57 | BlockNode | B57 | 0x6c4f34 | — |
| block_58 | BlockNode | B58 | 0x6c4f3c | — |
| block_59 | BlockNode | B59 | 0x6c4f54 | — |
| block_60 | BlockNode | B60 | 0x6c49e0 | — |
| block_61 | BlockNode | B61 | 0x6c49f8 | — |
| block_62 | BlockNode | B62 | 0x6c49f8 | — |
| block_63 | BlockNode | B63 | 0x6c4a08 | — |
| block_64 | BlockNode | B64 | 0x6c4a08 | — |
| block_65 | BlockNode | B65 | 0x6c4a74 | — |
| block_66 | BlockNode | B66 | 0x6c4a20 | — |
| block_67 | BlockNode | B67 | 0x6c4a78 | — |
| block_68 | BlockNode | B68 | 0x6c4a88 | — |
| block_69 | BlockNode | B69 | 0x6c4aa8 | — |
| block_70 | BlockNode | B70 | 0x6c4ab0 | — |
| stmt_0 | StmtNode | assignment | 0x6c494c | 0 |
| expr_1 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (ram, 0xa82259, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c494c | 1 |
| expr_3 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c494c | 2 |
| expr_5 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c494c | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c494c | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c494c | 5 |
| expr_11 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6c497c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31aaf0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c497c | 7 |
| expr_15 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c497c | 8 |
| expr_17 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c497c | 9 |
| expr_19 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c497c | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c497c | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c497c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6c4980 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c499c, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6c4988 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x318f40, 8), (unique, 0x10000c82, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c4988 | 15 |
| expr_31 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c4988 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c4988 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c4988 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4988 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c4988 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c4988 | 21 |
| expr_43 | ExprNode | (unique, 0x10000c82, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6c498c | 22 |
| expr_45 | ExprNode | None (ram, 0x6c499c, 1), (unique, 0x1000026a, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c498c | 23 |
| expr_47 | ExprNode | (unique, 0x1000026a, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6c4990 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c4990 | 25 |
| expr_51 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c4990 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4990 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4990 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4990 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c4990 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4994 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6c4998 | 32 |
| expr_65 | ExprNode | None (ram, 0x6c4f60, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6c499c | 33 |
| expr_67 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c499c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c499c | 35 |
| expr_71 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c499c | 36 |
| expr_73 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c499c | 37 |
| expr_75 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c499c | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c499c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c499c | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c499c | 41 |
| expr_83 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c499c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a5, 8), (const, 0x8dc, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c49a8 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a9c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c49a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c49a8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x100002bd, 8), (const, 0x730, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c49a8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x6c49a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000a9c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6c49ac | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000c8a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c49ac | 49 |
| expr_99 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c49ac | 50 |
| expr_101 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c49ac | 51 |
| expr_103 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c49ac | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c49ac | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c49ac | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c49ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000c8a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6c49b8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x6c49b8 | 57 |
| expr_115 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x68, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c49b8 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x68, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c49b8 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c49b8 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c49b8 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x68, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c49b8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6c49c4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x318f40, 8), (unique, 0x10000c92, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c49c4 | 64 |
| expr_129 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x6c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c49c4 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x6c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c49c4 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x6c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c49c4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c49c4 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c49c4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c49c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000c92, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c49c8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c49c8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cd, 8), (const, 0x8e0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c49cc | 73 |
| expr_147 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c49cc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002dd, 8), (const, 0x8e8, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6c49d4 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x1000026b, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c49d4 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c3a, 8), (unique, 0x10000c42, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c49d4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000026b, 1) (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c49d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000c3a, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c49d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000c42, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6c49d8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c49dc | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6c49dc | 82 |
| expr_165 | ExprNode | None (ram, 0x6c4a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6c49e0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c49e0 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c49e0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6c49e4 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c49e4 | 87 |
| expr_175 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c49e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000655, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c49e4 | 89 |
| expr_179 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x10000655, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c49e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x100009e4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c49e4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000aa4, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c49e8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c49e8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030d, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c49ec | 94 |
| expr_189 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c49ec | 95 |
| expr_191 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c49ec | 96 |
| expr_193 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x1000066d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c49ec | 97 |
| expr_195 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x100009f4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c49ec | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ab4, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c49f0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c49f4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6c49f8 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c49f8 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c49f8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000c2a, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c49f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000c32, 8) (unique, 0x10000dd5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c49f8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000dd5, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6c49fc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c49fc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c4a00 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c4a04 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6c4a08 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c4a08 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c1a, 8), (unique, 0x10000c22, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c4a08 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c1a, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c4a08 | 113 |
| expr_227 | ExprNode | (unique, 0x10000c22, 8) (unique, 0x10000ddd, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c4a08 | 114 |
| expr_229 | ExprNode | (unique, 0x10000ddd, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6c4a0c | 115 |
| expr_231 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000a04, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6c4a0c | 116 |
| expr_233 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c4a0c | 117 |
| expr_235 | ExprNode | (unique, 0x10000345, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c4a0c | 118 |
| expr_237 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c4a0c | 119 |
| expr_239 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c4a0c | 120 |
| expr_241 | ExprNode | (unique, 0x10000685, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c4a0c | 121 |
| expr_243 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x1000067d, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c4a0c | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000685, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6c4a10 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000a14, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6c4a10 | 124 |
| expr_249 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c4a10 | 125 |
| expr_251 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c4a10 | 126 |
| expr_253 | ExprNode | (unique, 0x10000365, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c4a10 | 127 |
| expr_255 | ExprNode | (unique, 0x10000695, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c4a10 | 128 |
| expr_257 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c4a10 | 129 |
| expr_259 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x10000695, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c4a10 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000069d, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c4a14 | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000de5, 1), (const, 0x7, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c4a14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000de5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c4a18 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x6c4a1c | 134 |
| expr_269 | ExprNode | None (ram, 0x6c4a74, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6c4a20 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c4a20 | 136 |
| expr_273 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c4a20 | 137 |
| expr_275 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c4a20 | 138 |
| expr_277 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x1000037d, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c4a20 | 139 |
| expr_279 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x100006ad, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c4a20 | 140 |
| expr_281 | ExprNode | (unique, 0x10000ac4, 8) (unique, 0x10000a24, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c4a20 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ac4, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c4a24 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000de6, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c4a24 | 143 |
| expr_287 | ExprNode | (unique, 0x10000de6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c4a28 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6c4a30 | 145 |
| expr_291 | ExprNode | None (ram, 0x6c4a78, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6c4a34 | 146 |
| expr_293 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c4a34 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c4a34 | 148 |
| expr_297 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c4a34 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038d, 8), (const, 0x8dc, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6c4a3c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000ad4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c4a3c | 151 |
| expr_303 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c4a3c | 152 |
| expr_305 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100003a5, 8), (const, 0x730, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c4a3c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006cd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x6c4a3c | 154 |
| expr_309 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c4a40 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6c4a44 | 156 |
| expr_313 | ExprNode | None (ram, 0x6c4aec, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | call | 0x6c4a4c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x6c470c, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c4a4c | 158 |
| expr_317 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x1ea, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c4a4c | 159 |
| expr_319 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1ea, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c4a4c | 160 |
| expr_321 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1ea, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c4a4c | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1ea, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c4a4c | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1ea, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c4a4c | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1ea, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c4a54 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6c4a54 | 165 |
| expr_331 | ExprNode | None (ram, 0x6c4f64, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x6c4a60 | 166 |
| expr_333 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x10000c9a, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c4a60 | 167 |
| expr_335 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x1f1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c4a60 | 168 |
| expr_337 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1f1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c4a60 | 169 |
| expr_339 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1f1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c4a60 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1f1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c4a60 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1f1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c4a60 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1f1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c4a60 | 173 |
| expr_347 | ExprNode | (unique, 0x10000c9a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x6c4a64 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c4a64 | 175 |
| expr_351 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c4a64 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b5, 8), (const, 0x540, 8) | — | — |
| stmt_354 | StmtNode | store | 0x6c4a6c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c4a6c | 178 |
| expr_357 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x1f7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c4a6c | 179 |
| expr_359 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x1f7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c4a6c | 180 |
| expr_361 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x1f7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c4a6c | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1f7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c4a6c | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1f7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c4a6c | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1f7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c4a6c | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c4a74 | 185 |
| expr_371 | ExprNode | (unique, 0x10000271, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | load | 0x6c4a78 | 186 |
| expr_373 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c4a78 | 187 |
| expr_375 | ExprNode | (unique, 0x10000270, 1) (register, 0x108, 1), (unique, 0x10000271, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c4a78 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | call | 0x6c4a80 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (ram, 0x31b430, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x6c4a80 | 190 |
| expr_381 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x109, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c4a80 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x109, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c4a80 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x109, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c4a80 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x109, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c4a80 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x109, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c4a80 | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x109, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c4a80 | 196 |
| expr_393 | ExprNode | (unique, 0x10000dea, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x6c4a84 | 197 |
| expr_395 | ExprNode | None (ram, 0x6c4ab0, 1), (unique, 0x10000273, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c4a84 | 198 |
| expr_397 | ExprNode | (unique, 0x10000273, 1) (unique, 0x10000270, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c4a88 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c4a8c | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5120, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c4a90 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c4a94 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c4a94 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c4a98 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c4a9c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c4aa4 | 206 |
| expr_413 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x6c4aa4 | 207 |
| expr_415 | ExprNode | None (ram, 0x6c4ab0, 1), (unique, 0x2800, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6c4ab8 | 208 |
| expr_417 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x10000df2, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c4ab8 | 209 |
| expr_419 | ExprNode | (ram, 0xa82259, 1) (ram, 0xa82259, 1), (const, 0x185, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c4ab8 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x185, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c4ab8 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x185, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c4ab8 | 212 |
| expr_425 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x185, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c4ab8 | 213 |
| expr_427 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x185, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c494c | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 1 | 0x6c494c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 2 | 0x6c494c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 3 | 0x6c494c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 4 | 0x6c494c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 5 | 0x6c494c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 6 | 0x6c497c | (register, 0x4000, 1) = (ram, 0x31aaf0, 8)() | (register, 0x4000, 1) | (ram, 0x31aaf0, 8) | inferred |
| 7 | 0x6c497c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x38, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x38, 4) | inferred |
| 8 | 0x6c497c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x38, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x38, 4) | inferred |
| 9 | 0x6c497c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x38, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x38, 4) | inferred |
| 10 | 0x6c497c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x38, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x38, 4) | inferred |
| 11 | 0x6c497c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x38, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x38, 4) | inferred |
| 12 | 0x6c497c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x38, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x6c4980 | if ((register, 0x4000, 1)) goto (ram, 0x6c499c, 1) |  | (ram, 0x6c499c, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x6c4988 | (register, 0x4000, 1) = (ram, 0x318f40, 8)((unique, 0x10000c82, 8)) | (register, 0x4000, 1) | (ram, 0x318f40, 8), (unique, 0x10000c82, 8) | inferred |
| 15 | 0x6c4988 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x40, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x40, 4) | inferred |
| 16 | 0x6c4988 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x40, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x40, 4) | inferred |
| 17 | 0x6c4988 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x40, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x40, 4) | inferred |
| 18 | 0x6c4988 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x40, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x40, 4) | inferred |
| 19 | 0x6c4988 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x40, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x40, 4) | inferred |
| 20 | 0x6c4988 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x40, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x40, 4) | inferred |
| 21 | 0x6c4988 | (unique, 0x10000c82, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c82, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6c498c | if ((unique, 0x1000026a, 1)) goto (ram, 0x6c499c, 1) |  | (ram, 0x6c499c, 1), (unique, 0x1000026a, 1) | inferred |
| 23 | 0x6c498c | (unique, 0x1000026a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000026a, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x6c4990 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 25 | 0x6c4990 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x47, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x47, 4) | inferred |
| 26 | 0x6c4990 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x47, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x47, 4) | inferred |
| 27 | 0x6c4990 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x47, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x47, 4) | inferred |
| 28 | 0x6c4990 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47, 4) | inferred |
| 29 | 0x6c4990 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x47, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x47, 4) | inferred |
| 30 | 0x6c4990 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x47, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x47, 4) | inferred |
| 31 | 0x6c4994 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 32 | 0x6c4998 | if ((register, 0x108, 1)) goto (ram, 0x6c4f60, 1) |  | (ram, 0x6c4f60, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6c499c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6c499c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 35 | 0x6c499c | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 36 | 0x6c499c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 37 | 0x6c499c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 38 | 0x6c499c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 39 | 0x6c499c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 40 | 0x6c499c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 41 | 0x6c499c | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c499c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a5, 8), (const, 0x8dc, 8) | inferred |
| 43 | 0x6c49a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a9c, 8) | exact |
| 44 | 0x6c49a8 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c49a8 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x730, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100002bd, 8), (const, 0x730, 8) | inferred |
| 46 | 0x6c49a8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000062d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6c49a8 | (unique, 0x10000a9c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a9c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c49ac | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000c8a, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000c8a, 8) | inferred |
| 49 | 0x6c49ac | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x64, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x64, 4) | inferred |
| 50 | 0x6c49ac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x64, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x64, 4) | inferred |
| 51 | 0x6c49ac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x64, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x64, 4) | inferred |
| 52 | 0x6c49ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x64, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x64, 4) | inferred |
| 53 | 0x6c49ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x64, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x64, 4) | inferred |
| 54 | 0x6c49ac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x64, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x64, 4) | inferred |
| 55 | 0x6c49ac | (unique, 0x10000c8a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c8a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x6c49b8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 57 | 0x6c49b8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x68, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x68, 4) | inferred |
| 58 | 0x6c49b8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x68, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x68, 4) | inferred |
| 59 | 0x6c49b8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x68, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x68, 4) | inferred |
| 60 | 0x6c49b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x68, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x68, 4) | inferred |
| 61 | 0x6c49b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x68, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x68, 4) | inferred |
| 62 | 0x6c49b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x68, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x68, 4) | inferred |
| 63 | 0x6c49c4 | (register, 0x4000, 1) = (ram, 0x318f40, 8)((unique, 0x10000c92, 8)) | (register, 0x4000, 1) | (ram, 0x318f40, 8), (unique, 0x10000c92, 8) | inferred |
| 64 | 0x6c49c4 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x6c, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x6c, 4) | inferred |
| 65 | 0x6c49c4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x6c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x6c, 4) | inferred |
| 66 | 0x6c49c4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x6c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x6c, 4) | inferred |
| 67 | 0x6c49c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6c, 4) | inferred |
| 68 | 0x6c49c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | inferred |
| 69 | 0x6c49c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6c, 4) | inferred |
| 70 | 0x6c49c4 | (unique, 0x10000c92, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c92, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x6c49c8 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c49c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8e0, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cd, 8), (const, 0x8e0, 8) | inferred |
| 73 | 0x6c49cc | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6c49cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002dd, 8), (const, 0x8e8, 8) | inferred |
| 75 | 0x6c49d4 | if ((unique, 0x1000026b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000026b, 1) | inferred |
| 76 | 0x6c49d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000c3a, 8), (unique, 0x10000c42, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c3a, 8), (unique, 0x10000c42, 8) | inferred |
| 77 | 0x6c49d4 | (unique, 0x1000026b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000026b, 1) | (register, 0x4000, 1) | inferred |
| 78 | 0x6c49d4 | (unique, 0x10000c3a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c3a, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6c49d4 | (unique, 0x10000c42, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c42, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x6c49d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 81 | 0x6c49dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6c49dc | if ((unique, 0x31600, 1)) goto (ram, 0x6c4a34, 1) |  | (ram, 0x6c4a34, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x6c49e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6c49e0 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6c49e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6c49e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6c49e4 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6c49e4 | (unique, 0x10000655, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6c49e4 | (unique, 0x100009e4, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x100009e4, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6c49e4 | (unique, 0x10000aa4, 8) = ptrsub((unique, 0x100009e4, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x100009e4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6c49e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aa4, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6c49e8 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c49e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6c49ec | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c49ec | (unique, 0x1000066d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c49ec | (unique, 0x100009f4, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6c49ec | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x100009f4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6c49ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ab4, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6c49f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6c49f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 101 | 0x6c49f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6c49f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | inferred |
| 103 | 0x6c49f8 | (unique, 0x10000c2a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x6c49f8 | (unique, 0x10000c32, 8) = copy((unique, 0x10000dd5, 8)) | (unique, 0x10000c32, 8) | (unique, 0x10000dd5, 8) | inferred |
| 105 | 0x6c49f8 | (unique, 0x10000dd5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x6c49fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x6c49fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 108 | 0x6c4a00 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6c4a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 110 | 0x6c4a08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x6c4a08 | (unique, 0x3b500, 8) = phi((unique, 0x10000c1a, 8), (unique, 0x10000c22, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c1a, 8), (unique, 0x10000c22, 8) | inferred |
| 112 | 0x6c4a08 | (unique, 0x10000c1a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c1a, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6c4a08 | (unique, 0x10000c22, 8) = copy((unique, 0x10000ddd, 8)) | (unique, 0x10000c22, 8) | (unique, 0x10000ddd, 8) | inferred |
| 114 | 0x6c4a08 | (unique, 0x10000ddd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ddd, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x6c4a0c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000a04, 8) | exact |
| 116 | 0x6c4a0c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 117 | 0x6c4a0c | (unique, 0x10000345, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6c4a0c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6c4a0c | (unique, 0x1000067d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c4a0c | (unique, 0x10000685, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6c4a0c | (unique, 0x10000a04, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6c4a0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000685, 8), (const, 0x4, 8) | inferred |
| 123 | 0x6c4a10 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000a14, 8) | exact |
| 124 | 0x6c4a10 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x6c4a10 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6c4a10 | (unique, 0x10000365, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6c4a10 | (unique, 0x10000695, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6c4a10 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6c4a10 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6c4a10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000069d, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6c4a14 | (unique, 0x24300, 1) = int_and((unique, 0x10000de5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000de5, 1), (const, 0x7, 1) | inferred |
| 132 | 0x6c4a14 | (unique, 0x10000de5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000de5, 1) | (unique, 0x4a100, 1) | inferred |
| 133 | 0x6c4a18 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 134 | 0x6c4a1c | if ((register, 0x108, 1)) goto (ram, 0x6c4a74, 1) |  | (ram, 0x6c4a74, 1), (register, 0x108, 1) | inferred |
| 135 | 0x6c4a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6c4a20 | (unique, 0x10000375, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 137 | 0x6c4a20 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6c4a20 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0x100006ad, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6c4a20 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c4a20 | (unique, 0x10000ac4, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x0, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x10000a24, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6c4a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ac4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ac4, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6c4a24 | (unique, 0x24300, 4) = int_and((unique, 0x10000de6, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x10000de6, 4), (const, 0xfffffffe, 4) | inferred |
| 143 | 0x6c4a24 | (unique, 0x10000de6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000de6, 4) | (unique, 0x48f00, 4) | inferred |
| 144 | 0x6c4a28 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 145 | 0x6c4a30 | branch((ram, 0x6c4a78, 1)) |  | (ram, 0x6c4a78, 1) | inferred |
| 146 | 0x6c4a34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x6c4a34 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 148 | 0x6c4a34 | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6c4a34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x8dc, 8) | inferred |
| 150 | 0x6c4a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ad4, 8) | exact |
| 151 | 0x6c4a3c | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c4a3c | (unique, 0x100006cd, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x730, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100003a5, 8), (const, 0x730, 8) | inferred |
| 153 | 0x6c4a3c | (unique, 0xc000, 8) = ptradd((unique, 0x100006cd, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cd, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 154 | 0x6c4a3c | (unique, 0x10000ad4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6c4a40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29, 4) | inferred |
| 156 | 0x6c4a44 | if ((register, 0x108, 1)) goto (ram, 0x6c4aec, 1) |  | (ram, 0x6c4aec, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6c4a4c | (register, 0x4000, 8) = (ram, 0x6c470c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6c470c, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x6c4a4c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1ea, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1ea, 4) | inferred |
| 159 | 0x6c4a4c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1ea, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1ea, 4) | inferred |
| 160 | 0x6c4a4c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1ea, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1ea, 4) | inferred |
| 161 | 0x6c4a4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ea, 4) | inferred |
| 162 | 0x6c4a4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ea, 4) | inferred |
| 163 | 0x6c4a4c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ea, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ea, 4) | inferred |
| 164 | 0x6c4a54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6c4a54 | if ((unique, 0x31600, 1)) goto (ram, 0x6c4f64, 1) |  | (ram, 0x6c4f64, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x6c4a60 | (ram, 0x321e30, 8)((unique, 0x10000c9a, 8), (register, 0x4000, 8)) |  | (ram, 0x321e30, 8), (unique, 0x10000c9a, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x6c4a60 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1f1, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1f1, 4) | inferred |
| 168 | 0x6c4a60 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1f1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1f1, 4) | inferred |
| 169 | 0x6c4a60 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1f1, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1f1, 4) | inferred |
| 170 | 0x6c4a60 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f1, 4) | inferred |
| 171 | 0x6c4a60 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f1, 4) | inferred |
| 172 | 0x6c4a60 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f1, 4) | inferred |
| 173 | 0x6c4a60 | (unique, 0x10000c9a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c9a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x6c4a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6c4a64 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6c4a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b5, 8), (const, 0x540, 8) | inferred |
| 177 | 0x6c4a6c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 178 | 0x6c4a6c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x1f7, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x1f7, 4) | inferred |
| 179 | 0x6c4a6c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1f7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1f7, 4) | inferred |
| 180 | 0x6c4a6c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1f7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1f7, 4) | inferred |
| 181 | 0x6c4a6c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f7, 4) | inferred |
| 182 | 0x6c4a6c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1f7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1f7, 4) | inferred |
| 183 | 0x6c4a6c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f7, 4) | inferred |
| 184 | 0x6c4a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 185 | 0x6c4a74 | (unique, 0x10000271, 1) = copy((const, 0x0, 1)) | (unique, 0x10000271, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x6c4a78 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x6c4a78 | (unique, 0x10000270, 1) = phi((register, 0x108, 1), (unique, 0x10000271, 1)) | (unique, 0x10000270, 1) | (register, 0x108, 1), (unique, 0x10000271, 1) | inferred |
| 188 | 0x6c4a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6c4a80 | (register, 0x5000, 4) = (ram, 0x31b430, 8)((register, 0x4000, 8), (unique, 0x10000dea, 8)) | (register, 0x5000, 4) | (ram, 0x31b430, 8), (register, 0x4000, 8), (unique, 0x10000dea, 8) | inferred |
| 190 | 0x6c4a80 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x109, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x109, 4) | inferred |
| 191 | 0x6c4a80 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x109, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x109, 4) | inferred |
| 192 | 0x6c4a80 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x109, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x109, 4) | inferred |
| 193 | 0x6c4a80 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x109, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x109, 4) | inferred |
| 194 | 0x6c4a80 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x109, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x109, 4) | inferred |
| 195 | 0x6c4a80 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x109, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x109, 4) | inferred |
| 196 | 0x6c4a80 | (unique, 0x10000dea, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000dea, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x6c4a84 | if ((unique, 0x10000273, 1)) goto (ram, 0x6c4ab0, 1) |  | (ram, 0x6c4ab0, 1), (unique, 0x10000273, 1) | inferred |
| 198 | 0x6c4a84 | (unique, 0x10000273, 1) = bool_negate((unique, 0x10000270, 1)) | (unique, 0x10000273, 1) | (unique, 0x10000270, 1) | inferred |
| 199 | 0x6c4a88 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 200 | 0x6c4a8c | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 201 | 0x6c4a90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x6c4a94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x6c4a94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x6c4a98 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 205 | 0x6c4a9c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x6c4aa4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x6c4aa4 | if ((unique, 0x2800, 1)) goto (ram, 0x6c4ab0, 1) |  | (ram, 0x6c4ab0, 1), (unique, 0x2800, 1) | inferred |
| 208 | 0x6c4ab8 | (ram, 0x321e30, 8)((unique, 0x10000df2, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x10000df2, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6c4ab8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x185, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x185, 4) | inferred |
| 210 | 0x6c4ab8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x185, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x185, 4) | inferred |
| 211 | 0x6c4ab8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x185, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x185, 4) | inferred |
| 212 | 0x6c4ab8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x185, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x185, 4) | inferred |
| 213 | 0x6c4ab8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x185, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x185, 4) | inferred |
| 214 | 0x6c4ab8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x185, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x185, 4) | inferred |
| 215 | 0x6c4ab8 | (unique, 0x10000df2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000df2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 216 | 0x6c4ae8 | branch((ram, 0x6c494c, 1)) |  | (ram, 0x6c494c, 1) | inferred |
| 217 | 0x6c4afc | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((ram, 0xcbb250, 4), (ram, 0xcbb254, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (ram, 0xcbb250, 4), (ram, 0xcbb254, 4) | inferred |
| 218 | 0x6c4afc | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x209, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x209, 4) | inferred |
| 219 | 0x6c4afc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x209, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x209, 4) | inferred |
| 220 | 0x6c4afc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x209, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x209, 4) | inferred |
| 221 | 0x6c4afc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x209, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x209, 4) | inferred |
| 222 | 0x6c4afc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x209, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x209, 4) | inferred |
| 223 | 0x6c4afc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x209, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x209, 4) | inferred |
| 224 | 0x6c4b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x6c4b00 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6c4b00 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6c4b00 | (unique, 0x10000a3c, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6c4b00 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x10000a3c, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000a3c, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6c4b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000adc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000adc, 8), (const, 0x18, 8) | inferred |
| 230 | 0x6c4b08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x6c4b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x6c4b08 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 233 | 0x6c4b08 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 234 | 0x6c4b10 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x6c4b10 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x21f, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x21f, 4) | inferred |
| 236 | 0x6c4b10 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x21f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x21f, 4) | inferred |
| 237 | 0x6c4b10 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x21f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x21f, 4) | inferred |
| 238 | 0x6c4b10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21f, 4) | inferred |
| 239 | 0x6c4b10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x21f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x21f, 4) | inferred |
| 240 | 0x6c4b10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x21f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x21f, 4) | inferred |
| 241 | 0x6c4b1c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 242 | 0x6c4b1c | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x227, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x227, 4) | inferred |
| 243 | 0x6c4b1c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x227, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x227, 4) | inferred |
| 244 | 0x6c4b1c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x227, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x227, 4) | inferred |
| 245 | 0x6c4b1c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x227, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x227, 4) | inferred |
| 246 | 0x6c4b1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x227, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x227, 4) | inferred |
| 247 | 0x6c4b1c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x227, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x227, 4) | inferred |
| 248 | 0x6c4b28 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 249 | 0x6c4b28 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x22f, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x22f, 4) | inferred |
| 250 | 0x6c4b28 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x22f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x22f, 4) | inferred |
| 251 | 0x6c4b28 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x22f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x22f, 4) | inferred |
| 252 | 0x6c4b28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x22f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x22f, 4) | inferred |
| 253 | 0x6c4b28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22f, 4) | inferred |
| 254 | 0x6c4b28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x22f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x22f, 4) | inferred |
| 255 | 0x6c4b28 | (unique, 0x10000bca, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000bca, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 256 | 0x6c4b34 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x6c4b38 | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x6c4b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x6c4b44 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 260 | 0x6c4b48 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x6c4b48 | if ((unique, 0x31500, 1)) goto (ram, 0x6c4cc4, 1) |  | (ram, 0x6c4cc4, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x6c4b4c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 263 | 0x6c4b54 | (register, 0x40d0, 8) = (unique, 0x10000239, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x10000239, 8), (const, 0xffffffffffffffff, 8) | exact |
| 264 | 0x6c4b58 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 265 | 0x6c4b60 | (register, 0x40d8, 8) = (unique, 0x10000241, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d8, 8) | (unique, 0x10000241, 8), (const, 0xfffffffffffff638, 8) | exact |
| 266 | 0x6c4b64 | (register, 0x5160, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5160, 4) | (const, 0x40a00000, 4) | inferred |
| 267 | 0x6c4b64 | (unique, 0x10000c52, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c52, 8) | (register, 0x4040, 8) | inferred |
| 268 | 0x6c4b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x6c4b68 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 270 | 0x6c4b68 | (unique, 0x10000239, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x10000239, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 271 | 0x6c4b68 | (unique, 0x10000241, 8) = phi((unique, 0x10000c52, 8), (unique, 0x10000c5a, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000c52, 8), (unique, 0x10000c5a, 8) | inferred |
| 272 | 0x6c4b68 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 273 | 0x6c4b68 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 274 | 0x6c4b68 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 275 | 0x6c4b68 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 276 | 0x6c4b68 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 277 | 0x6c4b68 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 278 | 0x6c4b68 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 279 | 0x6c4b68 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 280 | 0x6c4b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bca, 8), (const, 0x8, 8) | inferred |
| 281 | 0x6c4b6c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 282 | 0x6c4b6c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 283 | 0x6c4b70 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000ca2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000ca2, 1) | inferred |
| 284 | 0x6c4b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x6c4b70 | (unique, 0x10000ca2, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000ca2, 1) | (unique, 0x4b700, 1) | inferred |
| 286 | 0x6c4b74 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 287 | 0x6c4b74 | (unique, 0x10000405, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000bca, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6c4b78 | (unique, 0x100006f5, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100006f5, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 289 | 0x6c4b78 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6c4b78 | (unique, 0x10000ca3, 8) = ptradd((unique, 0x100006fd, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0x10000ca3, 8) | (unique, 0x100006fd, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 291 | 0x6c4b78 | (unique, 0x24100, 8) = cast((unique, 0x10000ca3, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ca3, 8) | inferred |
| 292 | 0x6c4b7c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6c4b7c | if ((unique, 0x31600, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x6c4b84 | (unique, 0x24100, 8) = (unique, 0x10000cb3, 8) + (unique, 0x1000070d, 8) | (unique, 0x24100, 8) | (unique, 0x10000cb3, 8), (unique, 0x1000070d, 8) | exact |
| 295 | 0x6c4b84 | (unique, 0x1000070d, 8) = (register, 0x40d8, 8) - (unique, 0x10000cab, 8) | (unique, 0x1000070d, 8) | (register, 0x40d8, 8), (unique, 0x10000cab, 8) | exact |
| 296 | 0x6c4b84 | (unique, 0x10000cab, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cab, 8) | (register, 0x4000, 8) | inferred |
| 297 | 0x6c4b84 | (unique, 0x10000cb3, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000cb3, 8) | (register, 0x40e0, 8) | inferred |
| 298 | 0x6c4b88 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6c4b88 | if ((unique, 0x31600, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x6c4b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cbb, 8) | exact |
| 301 | 0x6c4b90 | (unique, 0x10000725, 8) = (unique, 0x10000241, 8) + (const, 0x54c, 8) | (unique, 0x10000725, 8) | (unique, 0x10000241, 8), (const, 0x54c, 8) | exact |
| 302 | 0x6c4b90 | (unique, 0x1000072d, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000072d, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 303 | 0x6c4b90 | (unique, 0x10000735, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6c4b90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000735, 8), (unique, 0x10000725, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000735, 8), (unique, 0x10000725, 8), (const, 0x1, 8) | inferred |
| 305 | 0x6c4b90 | (unique, 0x10000cbb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cbb, 8) | (unique, 0xc000, 8) | inferred |
| 306 | 0x6c4b94 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 307 | 0x6c4b98 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 308 | 0x6c4b9c | if ((register, 0x108, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (register, 0x108, 1) | inferred |
| 309 | 0x6c4ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x6c4ba0 | (unique, 0x10000745, 8) = (unique, 0x10000241, 8) + (const, 0x58b, 8) | (unique, 0x10000745, 8) | (unique, 0x10000241, 8), (const, 0x58b, 8) | exact |
| 311 | 0x6c4ba0 | (unique, 0x1000074d, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000074d, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 312 | 0x6c4ba0 | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000074d, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6c4ba0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000755, 8), (unique, 0x10000745, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000755, 8), (unique, 0x10000745, 8), (const, 0x1, 8) | inferred |
| 314 | 0x6c4ba4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000021a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000021a, 1), (const, 0x0, 1) | inferred |
| 315 | 0x6c4ba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x30c00, 1) | inferred |
| 316 | 0x6c4ba4 | (unique, 0x10000219, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000219, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 317 | 0x6c4ba4 | (unique, 0x1000021a, 1) = int_and((unique, 0x10000219, 1), (const, 0x1, 1)) | (unique, 0x1000021a, 1) | (unique, 0x10000219, 1), (const, 0x1, 1) | inferred |
| 318 | 0x6c4bac | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x24100, 8), (unique, 0x10000cc3, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x24100, 8), (unique, 0x10000cc3, 8) | inferred |
| 319 | 0x6c4bac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x297, 4) | inferred |
| 320 | 0x6c4bac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x297, 4) | inferred |
| 321 | 0x6c4bac | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x297, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x297, 4) | inferred |
| 322 | 0x6c4bac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x297, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x297, 4) | inferred |
| 323 | 0x6c4bac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x297, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x297, 4) | inferred |
| 324 | 0x6c4bac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x297, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x297, 4) | inferred |
| 325 | 0x6c4bac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x297, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x297, 4) | inferred |
| 326 | 0x6c4bac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x297, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x297, 4) | inferred |
| 327 | 0x6c4bac | (unique, 0x10000cc3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000cc3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 328 | 0x6c4bb0 | if ((unique, 0x1000027d, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x1000027d, 1) | inferred |
| 329 | 0x6c4bb0 | (unique, 0x1000027d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000027d, 1) | (register, 0x4000, 1) | inferred |
| 330 | 0x6c4bb8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x6c4bb8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 332 | 0x6c4bb8 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6c4bb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040d, 8), (const, 0x8dc, 8) | inferred |
| 334 | 0x6c4bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ccb, 8) | exact |
| 335 | 0x6c4bbc | (unique, 0x10000785, 8) = (unique, 0x10000241, 8) + (const, 0x18, 8) | (unique, 0x10000785, 8) | (unique, 0x10000241, 8), (const, 0x18, 8) | exact |
| 336 | 0x6c4bbc | (unique, 0x1000078d, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000078d, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 337 | 0x6c4bbc | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6c4bbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000795, 8), (unique, 0x10000785, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000795, 8), (unique, 0x10000785, 8), (const, 0x1, 8) | inferred |
| 339 | 0x6c4bbc | (unique, 0x10000ccb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ccb, 8) | (unique, 0xc200, 8) | inferred |
| 340 | 0x6c4bc0 | (unique, 0x100007a5, 8) = (unique, 0x10000241, 8) + (const, 0x8, 8) | (unique, 0x100007a5, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | exact |
| 341 | 0x6c4bc0 | (unique, 0x100007ad, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100007ad, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 342 | 0x6c4bc0 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100007ad, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6c4bc0 | (unique, 0x23700, 8) = ptradd((unique, 0x100007b5, 8), (unique, 0x100007a5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b5, 8), (unique, 0x100007a5, 8), (const, 0x1, 8) | inferred |
| 344 | 0x6c4bcc | (unique, 0x10000cd3, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000cd3, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 345 | 0x6c4bcc | (unique, 0x23700, 8) = cast((unique, 0x10000cd3, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cd3, 8) | inferred |
| 346 | 0x6c4bd0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6c4bd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000aec, 8) | exact |
| 348 | 0x6c4bd4 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6c4bd4 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x730, 8)) | (unique, 0x100007cd, 8) | (unique, 0x10000425, 8), (const, 0x730, 8) | inferred |
| 350 | 0x6c4bd4 | (unique, 0xc000, 8) = ptradd((unique, 0x100007cd, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cd, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 351 | 0x6c4bd4 | (unique, 0x10000aec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000aec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6c4bd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 353 | 0x6c4bd8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c0a, 8), (unique, 0x10000c12, 8) | inferred |
| 354 | 0x6c4bd8 | (unique, 0x10000c0a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x23700, 8) | inferred |
| 355 | 0x6c4bd8 | (unique, 0x10000c12, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c12, 8) | (unique, 0x23700, 8) | inferred |
| 356 | 0x6c4bdc | (register, 0x5180, 8) = *((const, 0x1b1, 4)) | (register, 0x5180, 8) | (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | exact |
| 357 | 0x6c4bdc | (unique, 0x10000cdb, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x3b500, 8) | inferred |
| 358 | 0x6c4be0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000ce3, 8) | exact |
| 359 | 0x6c4be0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 360 | 0x6c4be0 | (unique, 0x10000ce3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ce3, 8) | (unique, 0xc000, 8) | inferred |
| 361 | 0x6c4be8 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000ceb, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000ceb, 8), (unique, 0x48f00, 4) | inferred |
| 362 | 0x6c4be8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2de, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2de, 4) | inferred |
| 363 | 0x6c4be8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2de, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2de, 4) | inferred |
| 364 | 0x6c4be8 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x2de, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x2de, 4) | inferred |
| 365 | 0x6c4be8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x2de, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x2de, 4) | inferred |
| 366 | 0x6c4be8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x2de, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x2de, 4) | inferred |
| 367 | 0x6c4be8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2de, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2de, 4) | inferred |
| 368 | 0x6c4be8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2de, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2de, 4) | inferred |
| 369 | 0x6c4be8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2de, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2de, 4) | inferred |
| 370 | 0x6c4be8 | (unique, 0x10000ceb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ceb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x6c4bf4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 372 | 0x6c4bf4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2e2, 4) | inferred |
| 373 | 0x6c4bf4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2e2, 4) | inferred |
| 374 | 0x6c4bf4 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x2e2, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x2e2, 4) | inferred |
| 375 | 0x6c4bf4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x2e2, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x2e2, 4) | inferred |
| 376 | 0x6c4bf4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x2e2, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x2e2, 4) | inferred |
| 377 | 0x6c4bf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2e2, 4) | inferred |
| 378 | 0x6c4bf4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2e2, 4) | inferred |
| 379 | 0x6c4bf4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x2e2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x2e2, 4) | inferred |
| 380 | 0x6c4bf8 | (unique, 0x10000b76, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b76, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x6c4bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 382 | 0x6c4bf8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000b76, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000b76, 4), (const, 0x0, 4) | inferred |
| 383 | 0x6c4bfc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000021c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000021c, 1), (const, 0x0, 1) | inferred |
| 384 | 0x6c4bfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6c4c28, 1) |  | (ram, 0x6c4c28, 1), (unique, 0x30c00, 1) | inferred |
| 385 | 0x6c4bfc | (unique, 0x1000021b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000021b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 386 | 0x6c4bfc | (unique, 0x1000021c, 1) = int_and((unique, 0x1000021b, 1), (const, 0x1, 1)) | (unique, 0x1000021c, 1) | (unique, 0x1000021b, 1), (const, 0x1, 1) | inferred |
| 387 | 0x6c4c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x6c4c00 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6c4c00 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6c4c00 | (unique, 0x10000a54, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x0, 8)) | (unique, 0x10000a54, 8) | (unique, 0x100007dd, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6c4c00 | (unique, 0x10000af4, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x0, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000a54, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6c4c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af4, 8), (const, 0x18, 8) | inferred |
| 393 | 0x6c4c04 | (unique, 0x10000b7a, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000b7a, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 394 | 0x6c4c04 | (unique, 0x10000b82, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x10000b82, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 395 | 0x6c4c04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b7a, 8) | exact |
| 396 | 0x6c4c04 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000b82, 8) | exact |
| 397 | 0x6c4c08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x6c4c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 399 | 0x6c4c0c | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (unique, 0x10000cf3, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x10000cf3, 4) | inferred |
| 400 | 0x6c4c0c | (register, 0x5004, 4) = float_sub((register, 0x5184, 4), (unique, 0x10000cff, 4)) | (register, 0x5004, 4) | (register, 0x5184, 4), (unique, 0x10000cff, 4) | inferred |
| 401 | 0x6c4c0c | (register, 0x5180, 4) = subpiece((register, 0x5180, 8), (const, 0x0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 8), (const, 0x0, 4) | inferred |
| 402 | 0x6c4c0c | (register, 0x5184, 4) = subpiece((unique, 0x10000b8a, 8), (const, 0x0, 4)) | (register, 0x5184, 4) | (unique, 0x10000b8a, 8), (const, 0x0, 4) | inferred |
| 403 | 0x6c4c0c | (unique, 0x10000b8a, 8) = int_right((unique, 0x10000cf7, 8), (const, 0x20, 4)) | (unique, 0x10000b8a, 8) | (unique, 0x10000cf7, 8), (const, 0x20, 4) | inferred |
| 404 | 0x6c4c0c | (unique, 0x10000cf3, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000cf3, 4) | (register, 0x5000, 4) | inferred |
| 405 | 0x6c4c0c | (unique, 0x10000cf7, 8) = cast((register, 0x5180, 8)) | (unique, 0x10000cf7, 8) | (register, 0x5180, 8) | inferred |
| 406 | 0x6c4c0c | (unique, 0x10000cff, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000cff, 4) | (register, 0x5004, 4) | inferred |
| 407 | 0x6c4c10 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 408 | 0x6c4c10 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 409 | 0x6c4c14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 410 | 0x6c4c18 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 411 | 0x6c4c1c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 412 | 0x6c4c24 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x6c4c24 | if ((unique, 0x2800, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x2800, 1) | inferred |
| 414 | 0x6c4c28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d03, 8) | exact |
| 415 | 0x6c4c28 | (unique, 0x100007ed, 8) = (unique, 0x10000241, 8) + (const, 0x720, 8) | (unique, 0x100007ed, 8) | (unique, 0x10000241, 8), (const, 0x720, 8) | exact |
| 416 | 0x6c4c28 | (unique, 0x100007f5, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100007f5, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 417 | 0x6c4c28 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100007f5, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6c4c28 | (unique, 0xc000, 8) = ptradd((unique, 0x100007fd, 8), (unique, 0x100007ed, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fd, 8), (unique, 0x100007ed, 8), (const, 0x1, 8) | inferred |
| 419 | 0x6c4c28 | (unique, 0x10000d03, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d03, 8) | (unique, 0xc000, 8) | inferred |
| 420 | 0x6c4c2c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 421 | 0x6c4c2c | if ((unique, 0x31500, 1)) goto (ram, 0x6c4c38, 1) |  | (ram, 0x6c4c38, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x6c4c30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 423 | 0x6c4c34 | if ((register, 0x108, 1)) goto (ram, 0x6c4c48, 1) |  | (ram, 0x6c4c48, 1), (register, 0x108, 1) | inferred |
| 424 | 0x6c4c44 | (unique, 0x31300, 1) = int_equal((ram, 0xa82259, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82259, 1), (const, 0x0, 1) | inferred |
| 425 | 0x6c4c44 | if ((unique, 0x31300, 1)) goto (ram, 0x6c4cb4, 1) |  | (ram, 0x6c4cb4, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x6c4c48 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x6c4c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 428 | 0x6c4c4c | (unique, 0x1000080d, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000080d, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 429 | 0x6c4c4c | (unique, 0x10000815, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6c4c4c | (unique, 0x10000d0b, 8) = ptradd((unique, 0x10000815, 8), (unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0x10000d0b, 8) | (unique, 0x10000815, 8), (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 431 | 0x6c4c4c | (unique, 0x24100, 8) = cast((unique, 0x10000d0b, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d0b, 8) | inferred |
| 432 | 0x6c4c58 | (register, 0x5000, 4) = (ram, 0x31b430, 8)((unique, 0x24100, 8), (unique, 0x10000d13, 8)) | (register, 0x5000, 4) | (ram, 0x31b430, 8), (unique, 0x24100, 8), (unique, 0x10000d13, 8) | inferred |
| 433 | 0x6c4c58 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x34a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x34a, 4) | inferred |
| 434 | 0x6c4c58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x34a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x34a, 4) | inferred |
| 435 | 0x6c4c58 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x34a, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x34a, 4) | inferred |
| 436 | 0x6c4c58 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x34a, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x34a, 4) | inferred |
| 437 | 0x6c4c58 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x34a, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x34a, 4) | inferred |
| 438 | 0x6c4c58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x34a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x34a, 4) | inferred |
| 439 | 0x6c4c58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x34a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x34a, 4) | inferred |
| 440 | 0x6c4c58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x34a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x34a, 4) | inferred |
| 441 | 0x6c4c58 | (unique, 0x10000d13, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d13, 8) | (register, 0x4000, 8) | inferred |
| 442 | 0x6c4c5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 443 | 0x6c4c5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 444 | 0x6c4c5c | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6c4c5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046d, 8), (const, 0x8dc, 8) | inferred |
| 446 | 0x6c4c60 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 447 | 0x6c4c64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 448 | 0x6c4c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 449 | 0x6c4c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b04, 8) | exact |
| 450 | 0x6c4c70 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6c4c70 | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x730, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000495, 8), (const, 0x730, 8) | inferred |
| 452 | 0x6c4c70 | (unique, 0xc000, 8) = ptradd((unique, 0x10000835, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000835, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 453 | 0x6c4c70 | (unique, 0x10000b04, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b04, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6c4c80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 455 | 0x6c4c84 | if ((register, 0x108, 1)) goto (ram, 0x6c4c88, 1) |  | (ram, 0x6c4c88, 1), (register, 0x108, 1) | inferred |
| 456 | 0x6c4c84 | (unique, 0x10000c4a, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000c4a, 4) | (register, 0x5160, 4) | inferred |
| 457 | 0x6c4c84 | (unique, 0x10000c4e, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000c4e, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x6c4c88 | (unique, 0x10000189, 4) = phi((unique, 0x10000c4a, 4), (unique, 0x10000c4e, 4)) | (unique, 0x10000189, 4) | (unique, 0x10000c4a, 4), (unique, 0x10000c4e, 4) | inferred |
| 459 | 0x6c4c90 | (ram, 0x6c5020, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000189, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 460 | 0x6c4c90 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x38c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x38c, 4) | inferred |
| 461 | 0x6c4c90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x38c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x38c, 4) | inferred |
| 462 | 0x6c4c90 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x38c, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x38c, 4) | inferred |
| 463 | 0x6c4c90 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x38c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x38c, 4) | inferred |
| 464 | 0x6c4c90 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x38c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x38c, 4) | inferred |
| 465 | 0x6c4c90 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x38c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x38c, 4) | inferred |
| 466 | 0x6c4c90 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x38c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x38c, 4) | inferred |
| 467 | 0x6c4c90 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x38c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x38c, 4) | inferred |
| 468 | 0x6c4c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 469 | 0x6c4c98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 470 | 0x6c4cb0 | (ram, 0x6c5020, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000189, 4), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x6c5020, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 471 | 0x6c4cb0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3a6, 4) | inferred |
| 472 | 0x6c4cb0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a6, 4) | inferred |
| 473 | 0x6c4cb0 | (ram, 0xa82259, 1) = indirect((ram, 0xa82259, 1), (const, 0x3a6, 4)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (const, 0x3a6, 4) | inferred |
| 474 | 0x6c4cb0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3a6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3a6, 4) | inferred |
| 475 | 0x6c4cb0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3a6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3a6, 4) | inferred |
| 476 | 0x6c4cb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a6, 4) | inferred |
| 477 | 0x6c4cb0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a6, 4) | inferred |
| 478 | 0x6c4cb0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3a6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3a6, 4) | inferred |
| 479 | 0x6c4cb4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 480 | 0x6c4cb4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 481 | 0x6c4cb4 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0... | inferred |
| 482 | 0x6c4cb4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 483 | 0x6c4cb4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 484 | 0x6c4cb4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 485 | 0x6c4cb4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 486 | 0x6c4cb4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 487 | 0x6c4cb8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 488 | 0x6c4cc0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 489 | 0x6c4cc0 | if ((unique, 0x31300, 1)) goto (ram, 0x6c4b68, 1) |  | (ram, 0x6c4b68, 1), (unique, 0x31300, 1) | inferred |
| 490 | 0x6c4cc0 | (unique, 0x10000c5a, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000c5a, 8) | (register, 0x40d8, 8) | inferred |
| 491 | 0x6c4cc4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 492 | 0x6c4cc4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 493 | 0x6c4cc4 | (ram, 0xa82259, 1) = phi((ram, 0xa82259, 1), (ram, 0xa82259, 1)) | (ram, 0xa82259, 1) | (ram, 0xa82259, 1), (ram, 0xa82259, 1) | inferred |
| 494 | 0x6c4cc4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 495 | 0x6c4cc4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 496 | 0x6c4cc4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 497 | 0x6c4cc4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 498 | 0x6c4cc4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 499 | 0x6c4cc4 | (unique, 0x10000bda, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000bda, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x6c494c\n0x6c494c"]
    BB1["Block 1\n0x6c494c\n0x6c4980"]
    BB2["Block 2\n0x6c4984\n0x6c498c"]
    BB3["Block 3\n0x6c4990\n0x6c4998"]
    BB4["Block 4\n0x6c4f60\n0x6c4f8c"]
    BB5["Block 5\n0x6c499c\n0x6c49d4"]
    BB6["Block 6\n0x6c49d4\n0x6c49d4"]
    BB7["Block 7\n0x6c49d4\n0x6c49dc"]
    BB8["Block 8\n0x6c4a34\n0x6c4a44"]
    BB9["Block 9\n0x6c4a48\n0x6c4a54"]
    BB10["Block 10\n0x6c4a58\n0x6c4f8c"]
    BB11["Block 11\n0x6c4f64\n0x6c4f8c"]
    BB12["Block 12\n0x6c4aec\n0x6c4b48"]
    BB13["Block 13\n0x6c4b4c\n0x6c4b64"]
    BB14["Block 14\n0x6c4b68\n0x6c4b70"]
    BB15["Block 15\n0x6c4b74\n0x6c4b7c"]
    BB16["Block 16\n0x6c4b80\n0x6c4b88"]
    BB17["Block 17\n0x6c4b8c\n0x6c4b9c"]
    BB18["Block 18\n0x6c4ba0\n0x6c4ba4"]
    BB19["Block 19\n0x6c4ba8\n0x6c4bb0"]
    BB20["Block 20\n0x6c4bb4\n0x6c4bd8"]
    BB21["Block 21\n0x6c4bd8\n0x6c4bd8"]
    BB22["Block 22\n0x6c4bd8\n0x6c4bfc"]
    BB23["Block 23\n0x6c4c00\n0x6c4c24"]
    BB24["Block 24\n0x6c4c28\n0x6c4c2c"]
    BB25["Block 25\n0x6c4c30\n0x6c4c34"]
    BB26["Block 26\n0x6c4c38\n0x6c4c44"]
    BB27["Block 27\n0x6c4c48\n0x6c4c84"]
    BB28["Block 28\n0x6c4c84\n0x6c4c84"]
    BB29["Block 29\n0x6c4c88\n0x6c4cb0"]
    BB30["Block 30\n0x6c4cb4\n0x6c4cc0"]
    BB31["Block 31\n0x6c4cc4\n0x6c4cd4"]
    BB32["Block 32\n0x6c4cd8\n0x6c4ce8"]
    BB33["Block 33\n0x6c4cec\n0x6c4cf4"]
    BB34["Block 34\n0x6c4cf8\n0x6c4d00"]
    BB35["Block 35\n0x6c4d04\n0x6c4d0c"]
    BB36["Block 36\n0x6c4d10\n0x6c4d18"]
    BB37["Block 37\n0x6c4d1c\n0x6c4d20"]
    BB38["Block 38\n0x6c4d24\n0x6c4d48"]
    BB39["Block 39\n0x6c4d48\n0x6c4d48"]
    BB40["Block 40\n0x6c4d48\n0x6c4d6c"]
    BB41["Block 41\n0x6c4d70\n0x6c4d94"]
    BB42["Block 42\n0x6c4d98\n0x6c4de8"]
    BB43["Block 43\n0x6c4dec\n0x6c4df8"]
    BB44["Block 44\n0x6c4dfc\n0x6c4e00"]
    BB45["Block 45\n0x6c4e04\n0x6c4e14"]
    BB46["Block 46\n0x6c4e18\n0x6c4e28"]
    BB47["Block 47\n0x6c4e2c\n0x6c4e34"]
    BB48["Block 48\n0x6c4e38\n0x6c4e40"]
    BB49["Block 49\n0x6c4e44\n0x6c4e48"]
    BB50["Block 50\n0x6c4e4c\n0x6c4e58"]
    BB51["Block 51\n0x6c4e5c\n0x6c4e7c"]
    BB52["Block 52\n0x6c4e7c\n0x6c4e7c"]
    BB53["Block 53\n0x6c4e7c\n0x6c4ea0"]
    BB54["Block 54\n0x6c4ea4\n0x6c4ec8"]
    BB55["Block 55\n0x6c4ecc\n0x6c4f20"]
    BB56["Block 56\n0x6c4f24\n0x6c4f30"]
    BB57["Block 57\n0x6c4f34\n0x6c4f38"]
    BB58["Block 58\n0x6c4f3c\n0x6c4f50"]
    BB59["Block 59\n0x6c4f54\n0x6c4f8c"]
    BB60["Block 60\n0x6c49e0\n0x6c49f8"]
    BB61["Block 61\n0x6c49f8\n0x6c49f8"]
    BB62["Block 62\n0x6c49f8\n0x6c4a08"]
    BB63["Block 63\n0x6c4a08\n0x6c4a08"]
    BB64["Block 64\n0x6c4a08\n0x6c4a1c"]
    BB65["Block 65\n0x6c4a74\n0x6c4a74"]
    BB66["Block 66\n0x6c4a20\n0x6c4a30"]
    BB67["Block 67\n0x6c4a78\n0x6c4a84"]
    BB68["Block 68\n0x6c4a88\n0x6c4aa4"]
    BB69["Block 69\n0x6c4aa8\n0x6c4f8c"]
    BB70["Block 70\n0x6c4ab0\n0x6c4ae8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB60
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB14
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB33
    BB44 -->|"branch false"| BB57
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB57
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB56
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB47
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB70 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c494c | 0x6c494c | 0 | 1 |
| 1 | 0x6c494c | 0x6c4980 | 2 | 2 |
| 2 | 0x6c4984 | 0x6c498c | 1 | 2 |
| 3 | 0x6c4990 | 0x6c4998 | 1 | 2 |
| 4 | 0x6c4f60 | 0x6c4f8c | 1 | 0 |
| 5 | 0x6c499c | 0x6c49d4 | 3 | 2 |
| 6 | 0x6c49d4 | 0x6c49d4 | 1 | 1 |
| 7 | 0x6c49d4 | 0x6c49dc | 2 | 2 |
| 8 | 0x6c4a34 | 0x6c4a44 | 1 | 2 |
| 9 | 0x6c4a48 | 0x6c4a54 | 1 | 2 |
| 10 | 0x6c4a58 | 0x6c4f8c | 1 | 0 |
| 11 | 0x6c4f64 | 0x6c4f8c | 1 | 0 |
| 12 | 0x6c4aec | 0x6c4b48 | 1 | 2 |
| 13 | 0x6c4b4c | 0x6c4b64 | 1 | 1 |
| 14 | 0x6c4b68 | 0x6c4b70 | 2 | 2 |
| 15 | 0x6c4b74 | 0x6c4b7c | 1 | 2 |
| 16 | 0x6c4b80 | 0x6c4b88 | 1 | 2 |
| 17 | 0x6c4b8c | 0x6c4b9c | 1 | 2 |
| 18 | 0x6c4ba0 | 0x6c4ba4 | 1 | 2 |
| 19 | 0x6c4ba8 | 0x6c4bb0 | 1 | 2 |
| 20 | 0x6c4bb4 | 0x6c4bd8 | 1 | 2 |
| 21 | 0x6c4bd8 | 0x6c4bd8 | 1 | 1 |
| 22 | 0x6c4bd8 | 0x6c4bfc | 2 | 2 |
| 23 | 0x6c4c00 | 0x6c4c24 | 1 | 2 |
| 24 | 0x6c4c28 | 0x6c4c2c | 2 | 2 |
| 25 | 0x6c4c30 | 0x6c4c34 | 1 | 2 |
| 26 | 0x6c4c38 | 0x6c4c44 | 2 | 2 |
| 27 | 0x6c4c48 | 0x6c4c84 | 2 | 2 |
| 28 | 0x6c4c84 | 0x6c4c84 | 1 | 1 |
| 29 | 0x6c4c88 | 0x6c4cb0 | 2 | 1 |
| 30 | 0x6c4cb4 | 0x6c4cc0 | 9 | 2 |
| 31 | 0x6c4cc4 | 0x6c4cd4 | 2 | 2 |
| 32 | 0x6c4cd8 | 0x6c4ce8 | 1 | 1 |
| 33 | 0x6c4cec | 0x6c4cf4 | 2 | 2 |
| 34 | 0x6c4cf8 | 0x6c4d00 | 1 | 2 |
| 35 | 0x6c4d04 | 0x6c4d0c | 1 | 2 |
| 36 | 0x6c4d10 | 0x6c4d18 | 1 | 2 |
| 37 | 0x6c4d1c | 0x6c4d20 | 1 | 2 |
| 38 | 0x6c4d24 | 0x6c4d48 | 1 | 2 |
| 39 | 0x6c4d48 | 0x6c4d48 | 1 | 1 |
| 40 | 0x6c4d48 | 0x6c4d6c | 2 | 2 |
| 41 | 0x6c4d70 | 0x6c4d94 | 1 | 2 |
| 42 | 0x6c4d98 | 0x6c4de8 | 2 | 1 |
| 43 | 0x6c4dec | 0x6c4df8 | 7 | 2 |
| 44 | 0x6c4dfc | 0x6c4e00 | 2 | 2 |
| 45 | 0x6c4e04 | 0x6c4e14 | 1 | 2 |
| 46 | 0x6c4e18 | 0x6c4e28 | 1 | 1 |
| 47 | 0x6c4e2c | 0x6c4e34 | 2 | 2 |
| 48 | 0x6c4e38 | 0x6c4e40 | 1 | 2 |
| 49 | 0x6c4e44 | 0x6c4e48 | 1 | 2 |
| 50 | 0x6c4e4c | 0x6c4e58 | 1 | 2 |
| 51 | 0x6c4e5c | 0x6c4e7c | 1 | 2 |
| 52 | 0x6c4e7c | 0x6c4e7c | 1 | 1 |
| 53 | 0x6c4e7c | 0x6c4ea0 | 2 | 2 |
| 54 | 0x6c4ea4 | 0x6c4ec8 | 1 | 2 |
| 55 | 0x6c4ecc | 0x6c4f20 | 2 | 1 |
| 56 | 0x6c4f24 | 0x6c4f30 | 6 | 2 |
| 57 | 0x6c4f34 | 0x6c4f38 | 3 | 2 |
| 58 | 0x6c4f3c | 0x6c4f50 | 1 | 1 |
| 59 | 0x6c4f54 | 0x6c4f8c | 2 | 0 |
| 60 | 0x6c49e0 | 0x6c49f8 | 1 | 2 |
| 61 | 0x6c49f8 | 0x6c49f8 | 1 | 1 |
| 62 | 0x6c49f8 | 0x6c4a08 | 2 | 2 |
| 63 | 0x6c4a08 | 0x6c4a08 | 1 | 1 |
| 64 | 0x6c4a08 | 0x6c4a1c | 2 | 2 |
| 65 | 0x6c4a74 | 0x6c4a74 | 1 | 1 |
| 66 | 0x6c4a20 | 0x6c4a30 | 1 | 1 |
| 67 | 0x6c4a78 | 0x6c4a84 | 2 | 2 |
| 68 | 0x6c4a88 | 0x6c4aa4 | 1 | 2 |
| 69 | 0x6c4aa8 | 0x6c4f8c | 1 | 0 |
| 70 | 0x6c4ab0 | 0x6c4ae8 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x6c494c\n0x6c4983"]
    BB1["Block 1\n0x6c4984\n0x6c498f"]
    BB2["Block 2\n0x6c4990\n0x6c499b"]
    BB3["Block 3\n0x6c499c\n0x6c49df"]
    BB4["Block 4\n0x6c49e0\n0x6c4a1f"]
    BB5["Block 5\n0x6c4a20\n0x6c4a33"]
    BB6["Block 6\n0x6c4a34\n0x6c4a47"]
    BB7["Block 7\n0x6c4a48\n0x6c4a57"]
    BB8["Block 8\n0x6c4a58\n0x6c4a73"]
    BB9["Block 9\n0x6c4a74\n0x6c4a77"]
    BB10["Block 10\n0x6c4a78\n0x6c4a87"]
    BB11["Block 11\n0x6c4a88\n0x6c4aa7"]
    BB12["Block 12\n0x6c4aa8\n0x6c4aaf"]
    BB13["Block 13\n0x6c4ab0\n0x6c4aeb"]
    BB14["Block 14\n0x6c4aec\n0x6c4b4b"]
    BB15["Block 15\n0x6c4b4c\n0x6c4b67"]
    BB16["Block 16\n0x6c4b68\n0x6c4b73"]
    BB17["Block 17\n0x6c4b74\n0x6c4b7f"]
    BB18["Block 18\n0x6c4b80\n0x6c4b8b"]
    BB19["Block 19\n0x6c4b8c\n0x6c4b9f"]
    BB20["Block 20\n0x6c4ba0\n0x6c4ba7"]
    BB21["Block 21\n0x6c4ba8\n0x6c4bb3"]
    BB22["Block 22\n0x6c4bb4\n0x6c4bff"]
    BB23["Block 23\n0x6c4c00\n0x6c4c27"]
    BB24["Block 24\n0x6c4c28\n0x6c4c2f"]
    BB25["Block 25\n0x6c4c30\n0x6c4c37"]
    BB26["Block 26\n0x6c4c38\n0x6c4c47"]
    BB27["Block 27\n0x6c4c48\n0x6c4cb3"]
    BB28["Block 28\n0x6c4cb4\n0x6c4cc3"]
    BB29["Block 29\n0x6c4cc4\n0x6c4cd7"]
    BB30["Block 30\n0x6c4cd8\n0x6c4ceb"]
    BB31["Block 31\n0x6c4cec\n0x6c4cf7"]
    BB32["Block 32\n0x6c4cf8\n0x6c4d03"]
    BB33["Block 33\n0x6c4d04\n0x6c4d0f"]
    BB34["Block 34\n0x6c4d10\n0x6c4d1b"]
    BB35["Block 35\n0x6c4d1c\n0x6c4d23"]
    BB36["Block 36\n0x6c4d24\n0x6c4d6f"]
    BB37["Block 37\n0x6c4d70\n0x6c4d97"]
    BB38["Block 38\n0x6c4d98\n0x6c4deb"]
    BB39["Block 39\n0x6c4dec\n0x6c4dfb"]
    BB40["Block 40\n0x6c4dfc\n0x6c4e03"]
    BB41["Block 41\n0x6c4e04\n0x6c4e17"]
    BB42["Block 42\n0x6c4e18\n0x6c4e2b"]
    BB43["Block 43\n0x6c4e2c\n0x6c4e37"]
    BB44["Block 44\n0x6c4e38\n0x6c4e43"]
    BB45["Block 45\n0x6c4e44\n0x6c4e4b"]
    BB46["Block 46\n0x6c4e4c\n0x6c4e5b"]
    BB47["Block 47\n0x6c4e5c\n0x6c4ea3"]
    BB48["Block 48\n0x6c4ea4\n0x6c4ecb"]
    BB49["Block 49\n0x6c4ecc\n0x6c4f23"]
    BB50["Block 50\n0x6c4f24\n0x6c4f33"]
    BB51["Block 51\n0x6c4f34\n0x6c4f3b"]
    BB52["Block 52\n0x6c4f3c\n0x6c4f53"]
    BB53["Block 53\n0x6c4f54\n0x6c4f5f"]
    BB54["Block 54\n0x6c4f60\n0x6c4f63"]
    BB55["Block 55\n0x6c4f64\n0x6c4f8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB54
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB55
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB55
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB55
    BB13 -->|"UNCONDITIONAL JUMP"| BB0
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB16
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB31
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB51
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB43
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c494c | 0x6c4983 | 14 |
| 1 | 0x6c4984 | 0x6c498f | 3 |
| 2 | 0x6c4990 | 0x6c499b | 3 |
| 3 | 0x6c499c | 0x6c49df | 17 |
| 4 | 0x6c49e0 | 0x6c4a1f | 16 |
| 5 | 0x6c4a20 | 0x6c4a33 | 5 |
| 6 | 0x6c4a34 | 0x6c4a47 | 5 |
| 7 | 0x6c4a48 | 0x6c4a57 | 4 |
| 8 | 0x6c4a58 | 0x6c4a73 | 7 |
| 9 | 0x6c4a74 | 0x6c4a77 | 1 |
| 10 | 0x6c4a78 | 0x6c4a87 | 4 |
| 11 | 0x6c4a88 | 0x6c4aa7 | 8 |
| 12 | 0x6c4aa8 | 0x6c4aaf | 2 |
| 13 | 0x6c4ab0 | 0x6c4aeb | 15 |
| 14 | 0x6c4aec | 0x6c4b4b | 24 |
| 15 | 0x6c4b4c | 0x6c4b67 | 7 |
| 16 | 0x6c4b68 | 0x6c4b73 | 3 |
| 17 | 0x6c4b74 | 0x6c4b7f | 3 |
| 18 | 0x6c4b80 | 0x6c4b8b | 3 |
| 19 | 0x6c4b8c | 0x6c4b9f | 5 |
| 20 | 0x6c4ba0 | 0x6c4ba7 | 2 |
| 21 | 0x6c4ba8 | 0x6c4bb3 | 3 |
| 22 | 0x6c4bb4 | 0x6c4bff | 19 |
| 23 | 0x6c4c00 | 0x6c4c27 | 10 |
| 24 | 0x6c4c28 | 0x6c4c2f | 2 |
| 25 | 0x6c4c30 | 0x6c4c37 | 2 |
| 26 | 0x6c4c38 | 0x6c4c47 | 4 |
| 27 | 0x6c4c48 | 0x6c4cb3 | 27 |
| 28 | 0x6c4cb4 | 0x6c4cc3 | 4 |
| 29 | 0x6c4cc4 | 0x6c4cd7 | 5 |
| 30 | 0x6c4cd8 | 0x6c4ceb | 5 |
| 31 | 0x6c4cec | 0x6c4cf7 | 3 |
| 32 | 0x6c4cf8 | 0x6c4d03 | 3 |
| 33 | 0x6c4d04 | 0x6c4d0f | 3 |
| 34 | 0x6c4d10 | 0x6c4d1b | 3 |
| 35 | 0x6c4d1c | 0x6c4d23 | 2 |
| 36 | 0x6c4d24 | 0x6c4d6f | 19 |
| 37 | 0x6c4d70 | 0x6c4d97 | 10 |
| 38 | 0x6c4d98 | 0x6c4deb | 21 |
| 39 | 0x6c4dec | 0x6c4dfb | 4 |
| 40 | 0x6c4dfc | 0x6c4e03 | 2 |
| 41 | 0x6c4e04 | 0x6c4e17 | 5 |
| 42 | 0x6c4e18 | 0x6c4e2b | 5 |
| 43 | 0x6c4e2c | 0x6c4e37 | 3 |
| 44 | 0x6c4e38 | 0x6c4e43 | 3 |
| 45 | 0x6c4e44 | 0x6c4e4b | 2 |
| 46 | 0x6c4e4c | 0x6c4e5b | 4 |
| 47 | 0x6c4e5c | 0x6c4ea3 | 18 |
| 48 | 0x6c4ea4 | 0x6c4ecb | 10 |
| 49 | 0x6c4ecc | 0x6c4f23 | 22 |
| 50 | 0x6c4f24 | 0x6c4f33 | 4 |
| 51 | 0x6c4f34 | 0x6c4f3b | 2 |
| 52 | 0x6c4f3c | 0x6c4f53 | 6 |
| 53 | 0x6c4f54 | 0x6c4f5f | 3 |
| 54 | 0x6c4f60 | 0x6c4f63 | 1 |
| 55 | 0x6c4f64 | 0x6c4f8f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 31 | 32 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 40 | 41 |
| 40 | 42 |
| 44 | 45 |
| 45 | 46 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 53 | 54 |
| 53 | 55 |
| 57 | 58 |
| 57 | 59 |
| 7 | 60 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aaf0, 8) |
| call_arg | callee: (ram, 0x318f40, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x318f40, 8) |
| call_arg | callee: (ram, 0x6c470c, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x6c5020, 8) |
| call_arg | callee: (ram, 0x6c5020, 8) |
| call_arg | callee: (ram, 0x32a3a0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x6c5020, 8) |
| call_arg | callee: (ram, 0x6c5020, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |

## Call Graph

```mermaid
flowchart LR
    FindWeaponLockOnTarget["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> FindWeaponLockOnTarget
    IsFreeAimMode_callee["IsFreeAimMode"]
    FindWeaponLockOnTarget -->|"call"| IsFreeAimMode_callee
    UseFreeAimMagnetize_callee["UseFreeAimMagnetize"]
    FindWeaponLockOnTarget -->|"call"| UseFreeAimMagnetize_callee
    GetInputType_callee["GetInputType"]
    FindWeaponLockOnTarget -->|"call"| GetInputType_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    UseFreeAimMagnetize_callee["UseFreeAimMagnetize"]
    FindWeaponLockOnTarget -->|"call"| UseFreeAimMagnetize_callee
    FindSprayableBuilding_callee["FindSprayableBuilding"]
    FindWeaponLockOnTarget -->|"call"| FindSprayableBuilding_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    FindWeaponLockOnTarget -->|"call"| SetWeaponLockOnTarget_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    FindWeaponLockOnTarget -->|"call"| SetWeaponLockOnTarget_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindWeaponLockOnTarget -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindWeaponLockOnTarget -->|"call"| GetATanOfXY_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    FindWeaponLockOnTarget -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    FindWeaponLockOnTarget -->|"call"| LimitRadianAngle_callee
    AreInSameGroup_callee["AreInSameGroup"]
    FindWeaponLockOnTarget -->|"call"| AreInSameGroup_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    CanBeTargetted_callee["CanBeTargetted"]
    FindWeaponLockOnTarget -->|"call"| CanBeTargetted_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    FindWeaponLockOnTarget -->|"call"| IsCoopGameGoingOn_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FindWeaponLockOnTarget -->|"call"| GetWeaponInfo_callee
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    FindWeaponLockOnTarget -->|"call"| TargetWeaponRangeMultiplier_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    EvaluateTarget_callee["EvaluateTarget"]
    FindWeaponLockOnTarget -->|"call"| EvaluateTarget_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    FindWeaponLockOnTarget -->|"call"| SetWeaponLockOnTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x320080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFreeAimMode` | `MobileSettings` | `0x31aaf0` | `0x6c497c` | No | Yes | IsFreeAimMode |
| `UseFreeAimMagnetize` | `CPed` | `0x318f40` | `0x6c4988` | No | Yes | UseFreeAimMagnetize |
| `GetInputType` | `CHID` | `0x319b50` | `0x6c4990` | No | Yes | GetInputType |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c49ac` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c49b8` | No | Yes | GetWeaponInfo |
| `UseFreeAimMagnetize` | `CPed` | `0x318f40` | `0x6c49c4` | No | Yes | UseFreeAimMagnetize |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` | `0x6c4a4c` | No | No |  |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c4a60` | No | Yes | SetWeaponLockOnTarget |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c4a80` | No | Yes | TargetWeaponRangeMultiplier |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c4ab8` | No | Yes | SetWeaponLockOnTarget |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c4afc` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c4b10` | No | Yes | GetATanOfXY |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c4b1c` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c4b28` | No | Yes | LimitRadianAngle |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c4bac` | No | Yes | AreInSameGroup |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c4be8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c4bf4` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c4c58` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4c90` | No | No |  |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4cb0` | No | No |  |
| `CanBeTargetted` | `CObject` | `0x32a3a0` | `0x6c4d04` | No | Yes | CanBeTargetted |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c4d58` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c4d64` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c4da4` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4dc8` | No | No |  |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4de8` | No | No |  |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x6c4dfc` | No | Yes | IsCoopGameGoingOn |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c4e8c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c4e98` | No | Yes | GetWeaponInfo |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c4edc` | No | Yes | TargetWeaponRangeMultiplier |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4f00` | No | No |  |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` | `0x6c4f20` | No | No |  |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c4f50` | No | Yes | SetWeaponLockOnTarget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410f0` | — | — | DATA | No | Yes |
| `0x32008c` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e0d8` | — | — | INDIRECTION | No | Yes |
| `0x8e7a78` | — | — | DATA | No | Yes |
| `0x6c4ae8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_JUMP | No | Yes |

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
