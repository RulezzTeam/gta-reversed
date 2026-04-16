_Part 1 of 2_ | [Next part](CPlayerPed_ProcessControl_0x6c2088_2.md)

---

# Function: `ProcessControl`

> **Qualified Name:** `CPlayerPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2088` |
| **Signature** | `void ProcessControl(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 994 |
| **Body Range** | `0x6c2088` .. `0x6c300f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:499
DWARF DIE: e15144
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c2088
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ProcessControl(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StaticUpdate @ 0x31fe50 | CWeapon
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ClearDrunkBlur @ 0x32a8b0 | CMBlur
 * CALLEE: SetDrunkBlur @ 0x32a4b0 | CMBlur
 * CALLEE: HandlePlayerBreath @ 0x6c3010 | CPlayerPed
 * CALLEE: ProcessControl @ 0x31f920 | CPed
 * CALLEE: Update @ 0x31cbc0 | CWanted
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetWeapon @ 0x327d40 | CPad
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetTargetHeadRange @ 0x31b3c0 | CWeaponInfo
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: GetGasTankPosition @ 0x32e290 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: MarkTarget @ 0x31f180 | CWeaponEffects
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: Update @ 0x31f310 | CWeapon
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: WeaponJustDown @ 0x32e140 | CPad
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: ProcessAnimGroups @ 0x6c37e0 | CPlayerPed
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: IsPedShootable @ 0x328170 | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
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
 * TYPE: ulong | ulong
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CColModel * | CColModel
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:499
   DWARF DIE: e15144
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CPlayerPed * this) */

void __thiscall CPlayerPed::ProcessControl(CPlayerPed *this)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  eMoveState eVar5;
  ePedState eVar6;
  byte bVar7;
  int iVar8;
  int8 nSkillLevel;
  bool bVar9;
  int32 nPadNumber;
  Int32 IVar10;
  HIDInputType HVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  CPad *this_00;
  CVehicle *pCVar15;
  CPad *this_01;
  CWanted *this_02;
  CWeaponInfo *pCVar16;
  CTaskSimpleUseGun *pCVar17;
  CTaskSimpleSwim *pCVar18;
  CColModel *pCVar19;
  CPlayerPed *pCVar20;
  CTaskSimpleHoldEntity *pCVar21;
  uint8 uVar22;
  UInt16 Phrase;
  tAudioEvent tVar23;
  uint8 green;
  uint8 blue;
  undefined4 uVar24;
  CPlayerPedData *pCVar25;
  CMatrix *pCVar26;
  undefined4 uVar27;
  ushort uVar28;
  undefined4 uVar29;
  undefined4 uVar31;
  ulong uVar30;
  uint32 uVar32;
  CMatrix *pCVar33;
  CPed *pCVar34;
  CAnimBlendAssociation *pCVar35;
  float fVar36;
  float fVar37;
  RwReal RVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  CVector CVar44;
  RwV3d local_90;
  
                    /* Unresolved local var: int lastInstanceIndex@[???]
                       Unresolved local var: CPad * playerPad@[???]
                       Unresolved local var: CPad * pPad@[???] */
  CPad::GetPad(0);
  iVar8 = CHID::currentInstanceIndex;
                    /* Begin: inline int GetInstanceIndex(void) */
  CHID::currentInstanceIndex = (int)(CWorld::Players[1].pPed == this);
  this_00 = CPad::GetPad(0);
  CWeapon::StaticUpdate();
  pCVar25 = (this->super_CPed).m_pPlayerData;
  if (pCVar25->m_nCarDangerCounter == '\0') {
LAB_006c2110:
    pCVar25->m_pDangerCar = (CAutomobile *)0x0;
  }
  else {
    pCVar25->m_nCarDangerCounter = pCVar25->m_nCarDangerCounter + 0xff;
    pCVar25 = (this->super_CPed).m_pPlayerData;
    if (pCVar25->m_nCarDangerCounter == '\0') goto LAB_006c2110;
  }
  if ((bDebugPlayerInvincible != false) &&
     (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 != (CVehicle *)0x0)) {
    pCVar15 = FindPlayerVehicle(-1,false);
    pCVar15->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar15->m_nVehicleFlags & 0xffffffffffdfffff)
    ;
  }
  pCVar25 = (this->super_CPed).m_pPlayerData;
  if (pCVar25->m_bFadeDrunkenness != '\0') {
    if (pCVar25->m_nDrunkenness < 2) {
      pCVar25->m_nDrunkenness = '\0';
      CMBlur::ClearDrunkBlur();
      ((this->super_CPed).m_pPlayerData)->m_bFadeDrunkenness = '\0';
    }
    else {
      pCVar25->m_nDrunkenness = pCVar25->m_nDrunkenness - 1;
    }
  }
  pCVar25 = (this->super_CPed).m_pPlayerData;
  if (pCVar25->m_nDrunkenness != 0) {
    CMBlur::SetDrunkBlur((float)pCVar25->m_nDrunkenness / 255.0);
    pCVar25 = (this->super_CPed).m_pPlayerData;
  }
  uVar28 = *(ushort *)&pCVar25->field_0x48;
  if ((uVar28 >> 7 & 1) != 0) {
    HandlePlayerBreath(this,false,1.0);
    pCVar25 = (this->super_CPed).m_pPlayerData;
    uVar28 = *(ushort *)&pCVar25->field_0x48;
  }
  *(ushort *)&pCVar25->field_0x48 = uVar28 | 0x80;
  CPed::ProcessControl(&this->super_CPed);
  puVar1 = &(this->super_CPed).m_nPedFlags.field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x10000000000;
  if ((*(byte *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags >> 6 & 1) != 0) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
  iVar12 = (this->super_CPed).m_nPedType;
  if (iVar12 == 1) {
    nPadNumber = 1;
LAB_006c2208:
    this_01 = CPad::GetPad(nPadNumber);
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    pCVar25 = (this->super_CPed).m_pPlayerData;
    if (pCVar25 != (CPlayerPedData *)0x0) goto LAB_006c2218;
LAB_006c222c:
    this_02 = (CWanted *)0x0;
  }
  else {
    if (iVar12 == 0) {
      nPadNumber = 0;
      goto LAB_006c2208;
    }
    this_01 = (CPad *)0x0;
    pCVar25 = (this->super_CPed).m_pPlayerData;
    if (pCVar25 == (CPlayerPedData *)0x0) goto LAB_006c222c;
LAB_006c2218:
    this_02 = pCVar25->m_Wanted;
  }
  CWanted::Update(this_02);
  CEntity::PruneReferences((CEntity *)this);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
      WEAPONTYPE_MINIGUN) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    pCVar16 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_MINIGUN,'\x01');
    pCVar17 = CPedIntelligence::GetTaskUseGun((this->super_CPed).m_pPedIntelligence);
    if (pCVar17 == (CTaskSimpleUseGun *)0x0) {
LAB_006c2440:
      pCVar25 = (this->super_CPed).m_pPlayerData;
      fVar39 = pCVar25->m_fGunSpinSpeed;
      if (0.0 < fVar39) {
                    /* Begin: inline float GetTimeStep(void) */
        pCVar25->m_fGunSpinSpeed = fVar39 + CTimer::ms_fTimeStep * -0.003;
        pCVar25 = (this->super_CPed).m_pPlayerData;
        if (pCVar25->m_fGunSpinSpeed < 0.0) {
          pCVar25->m_fGunSpinSpeed = 0.0;
        }
      }
      goto LAB_006c2480;
    }
    pCVar17 = CPedIntelligence::GetTaskUseGun((this->super_CPed).m_pPedIntelligence);
    pCVar35 = pCVar17->m_pAnim;
                    /* Begin: inline float GetTimeStep(CAnimBlendAssociation * this) */
    if ((pCVar35 == (CAnimBlendAssociation *)0x0) ||
       (pCVar16->m_animLoopEnd <= pCVar35->m_fCurrentTime - pCVar35->m_fTimeStep))
    goto LAB_006c2440;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar25 = (this->super_CPed).m_pPlayerData;
    fVar39 = pCVar25->m_fGunSpinSpeed;
    if (fVar39 < 0.45) {
                    /* Begin: inline float GetTimeStep(void) */
      pCVar25->m_fGunSpinSpeed = fVar39 + CTimer::ms_fTimeStep * 0.025;
      pCVar25 = (this->super_CPed).m_pPlayerData;
      if (0.45 < pCVar25->m_fGunSpinSpeed) {
        pCVar25->m_fGunSpinSpeed = 0.45;
      }
    }
    IVar10 = CPad::GetWeapon(this_01,&this->super_CPed,true);
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
    if (((IVar10 == 0) ||
        ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_nAmmoTotal < 1)) ||
       (pCVar35->m_fCurrentTime < pCVar16->m_animLoopStart)) {
      tVar23 = 0x97;
    }
    else {
      tVar23 = 0x96;
    }
    CAEPedWeaponAudioEntity::AddAudioEvent(&(this->super_CPed).m_PedWeaponAudioEntity,tVar23);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
    pCVar15 = (CVehicle *)(this->super_CPed).m_pEntLockOnTarget;
  }
  else {
LAB_006c2480:
    pCVar15 = (CVehicle *)(this->super_CPed).m_pEntLockOnTarget;
  }
  if (pCVar15 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float targetHealth@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector vecDrawTargetPos@[???]
                       Unresolved local var: uint8 Red@[???]
                       Unresolved local var: uint8 Green@[???]
                       Unresolved local var: uint8 Blue@[???]
                       Begin: inline void Clear3rdPersonMouseTarget(CPlayerPed * this) */
    if (this->m_pMouseLockOnRecruitPed != (CPed *)0x0) {
      CEntity::CleanUpOldReference
                ((CEntity *)this->m_pMouseLockOnRecruitPed,
                 (CEntity **)&this->m_pMouseLockOnRecruitPed);
      pCVar15 = (CVehicle *)(this->super_CPed).m_pEntLockOnTarget;
      this->m_pMouseLockOnRecruitPed = (CPed *)0x0;
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.x = 0.0;
    local_90.y = 0.0;
    local_90.z = 0.0;
    bVar7 = (byte)(pCVar15->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar7 == 2) {
                    /* Begin: lexical_block_12_4 - Disjoint
                       Unresolved local var: CVehicle * pTargetVehicle@[???]
                       Begin: inline CEntity * GetTappedGasTankVehicle(void) */
      fVar39 = pCVar15->m_nHealth / 1000.0;
      if (pCVar15 == (CVehicle *)CVehicle::m_pTappedGasTankVehicle) {
        CVar44 = CVehicle::GetGasTankPosition(pCVar15);
        local_90.z = CVar44.super_RwV3d.z;
        local_90.y = CVar44.super_RwV3d.y;
        local_90.x = CVar44.super_RwV3d.x;
        goto LAB_006c2670;
      }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar26 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar3 = &(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar26 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar26->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_90.x = (pCVar3->m_translate).super_RwV3d.x +
                   CTimer::ms_fTimeStep *
                   ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                   (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x);
      local_90.y = (pCVar3->m_translate).super_RwV3d.y +
                   CTimer::ms_fTimeStep *
                   ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
                   (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y);
      local_90.z = (pCVar3->m_translate).super_RwV3d.z +
                   CTimer::ms_fTimeStep *
                   ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z +
                   (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z);
LAB_006c26e8:
      if (0.0 < fVar39) goto LAB_006c2678;
LAB_006c26f4:
      blue = '\0';
      green = '\0';
      uVar22 = '\0';
    }
    else {
      if (bVar7 == 4) {
                    /* Begin: lexical_block_12_5
                       Unresolved local var: CObject * pTargetObj@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar26 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        pCVar3 = &(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar26 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar26->tx;
        }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar39 = *(float *)&(pCVar15->m_VehicleAudioEntity).super_CAEAudioEntity.ScratchSound.
                            m_pPhysicalEntity / 1000.0;
        local_90.x = (pCVar3->m_translate).super_RwV3d.x +
                     (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
        local_90.y = (pCVar3->m_translate).super_RwV3d.y +
                     (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
        local_90.z = (pCVar3->m_translate).super_RwV3d.z +
                     (pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
LAB_006c2670:
        if (fVar39 <= 0.0) goto LAB_006c26f4;
      }
      else {
        if (bVar7 == 3) {
                    /* Begin: lexical_block_12_3 - Disjoint
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fTargetHeadRange@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          eVar4 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                  m_eWeaponType;
          nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
          pCVar16 = CWeaponInfo::GetWeaponInfo(eVar4,nSkillLevel);
          pCVar34 = (CPed *)(this->super_CPed).m_pEntLockOnTarget;
          fVar39 = pCVar34->m_nHealth / pCVar34->m_nMaxHealth;
          fVar36 = CWeaponInfo::GetTargetHeadRange(pCVar16);
          bVar9 = CPed::IsAlive(pCVar34);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          if ((bVar9) &&
             (pCVar16 = CWeaponInfo::GetWeaponInfo
                                  ((this->super_CPed).m_WeaponSlots
                                   [(this->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01'),
             pCVar16->m_eFireType == FIRETYPE_INSTANT_HIT)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar26 = (pCVar34->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar33 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
            pCVar3 = &(pCVar34->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar26 != (CMatrix *)0x0) {
              pCVar3 = (CSimpleTransform *)&pCVar26->tx;
            }
            pCVar2 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
            if (pCVar33 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar33->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar41 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
            uVar43 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
            fVar40 = (float)uVar41 - (float)uVar43;
            fVar42 = (float)((ulong)uVar41 >> 0x20) - (float)((ulong)uVar43 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar37 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            if (fVar36 * fVar36 <= fVar40 * fVar40 + fVar37 * fVar37 + fVar42 * fVar42)
            goto LAB_006c2580;
            bVar9 = true;
          }
          else {
LAB_006c2580:
            bVar9 = bSwipeTargetHeads != false;
          }
          uVar32 = 5;
          if (!bVar9) {
            uVar32 = 3;
          }
          ((this->super_CPed).m_pPlayerData)->m_nTargetBone = uVar32;
          RVar38 = 0.05;
          if (!bVar9) {
            RVar38 = 0.2;
          }
          (((this->super_CPed).m_pPlayerData)->m_vecTargetBoneOffset).super_RwV3d.x = RVar38;
          pCVar25 = (this->super_CPed).m_pPlayerData;
          local_90.z = (pCVar25->m_vecTargetBoneOffset).super_RwV3d.z;
          uVar29 = (pCVar25->m_vecTargetBoneOffset).super_RwV3d.x;
          uVar31 = (pCVar25->m_vecTargetBoneOffset).super_RwV3d.y;
          local_90.x = (RwReal)uVar29;
          local_90.y = (RwReal)uVar31;
          CPed::GetTransformedBonePosition(pCVar34,&local_90,pCVar25->m_nTargetBone,false);
          uVar14 = (uint)*(undefined8 *)&pCVar34->m_nPedFlags;
          if (((fVar39 <= 0.0) || ((uVar14 >> 8 & 1) != 0)) ||
             (pCVar34->m_eMoveState == PEDMOVE_STILL)) {
            if (((uVar14 >> 8 & 1) == 0) ||
               (pCVar15 = pCVar34->m_pMyVehicle, pCVar15 == (CVehicle *)0x0)) goto LAB_006c2670;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_90.x = local_90.x +
                         CTimer::ms_fTimeStep *
                         ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
                         (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x);
            local_90.y = local_90.y +
                         CTimer::ms_fTimeStep *
                         ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
                         (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y);
            local_90.z = local_90.z +
                         CTimer::ms_fTimeStep *
                         ((pCVar15->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z +
                         (pCVar15->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z);
          }
          else {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            local_90.x = local_90.x +
                         (pCVar34->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                         CTimer::ms_fTimeStep;
            local_90.y = local_90.y +
                         (pCVar34->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y *
                         CTimer::ms_fTimeStep;
            local_90.z = local_90.z +
                         (pCVar34->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z *
                         CTimer::ms_fTimeStep;
          }
          goto LAB_006c26e8;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar26 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
        fVar39 = 1.0;
        pCVar3 = &(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar26 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar26->tx;
        }
        local_90.z = (pCVar3->m_translate).super_RwV3d.z;
        uVar24 = (pCVar3->m_translate).super_RwV3d.x;
        uVar27 = (pCVar3->m_translate).super_RwV3d.y;
        local_90.x = (RwReal)uVar24;
        local_90.y = (RwReal)uVar27;
      }
LAB_006c2678:
                    /* Begin: inline float Min(float v1, float v2) */
      fVar36 = (float)NEON_fminnm(fVar39,0x3f800000);
      fVar39 = (1.0 - fVar36) * 0.0;
      uVar22 = (uint8)(int)(fVar36 * 0.0 + (1.0 - fVar36) * 255.0);
      green = (uint8)(int)(fVar39 + fVar36 * 255.0);
      blue = (uint8)(int)(fVar36 * 0.0 + fVar39);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar26 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    CVar44.super_RwV3d.y = local_90.y;
    CVar44.super_RwV3d.x = local_90.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    CVar44.super_RwV3d.z = local_90.z;
    pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar26 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar26->tx;
    }
    fVar36 = local_90.y - (pCVar3->m_translate).super_RwV3d.y;
    fVar39 = local_90.x - (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar37 = local_90.z - (pCVar3->m_translate).super_RwV3d.z;
    CWeaponEffects::MarkTarget
              ((this->super_CPed).m_nPedType,CVar44,uVar22,green,blue,0xff,
               SQRT(fVar36 * fVar36 + fVar39 * fVar39 + fVar37 * fVar37) / -50.0 + 1.0,'\0');
  }
  eVar5 = (this->super_CPed).m_eMoveState;
  if (eVar5 == PEDMOVE_NONE) {
    if (((((this->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
        (pCVar15 = (this->super_CPed).m_pMyVehicle, pCVar15 != (CVehicle *)0x0)) &&
       (pCVar15->m_vehicleType != 10)) {
LAB_006c2780:
                    /* Begin: inline bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float
                       fRate) */
      fVar36 = ((this->super_CPed).m_pPlayerData)->m_fSprintEnergy;
      fVar39 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
      if (fVar36 < fVar39) {
                    /* Begin: inline float GetTimeStep(void) */
        pCVar25 = (this->super_CPed).m_pPlayerData;
        pCVar25->m_fSprintEnergy = pCVar25->m_fSprintEnergy + CTimer::ms_fTimeStep * 0.5;
      }
    }
  }
  else if (eVar5 == PEDMOVE_RUN) {
                    /* Begin: inline bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float
                       fRate) */
    fVar36 = ((this->super_CPed).m_pPlayerData)->m_fSprintEnergy;
    fVar39 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
    if (fVar36 < fVar39) {
                    /* Begin: inline float GetTimeStep(void) */
      pCVar25 = (this->super_CPed).m_pPlayerData;
      pCVar25->m_fSprintEnergy = pCVar25->m_fSprintEnergy + CTimer::ms_fTimeStep * 0.3 * 0.5;
    }
  }
  else if (eVar5 != PEDMOVE_SPRINT) goto LAB_006c2780;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  CWeapon::Update((this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon,
                  &this->super_CPed);
  eVar6 = (this->super_CPed).m_nPedState;
  if ((eVar6 == PED_DIE) || (eVar6 == PED_DEAD)) {
                    /* Begin: inline void ClearWeaponTarget(CPlayerPed * this) */
    if (1 < (uint)(this->super_CPed).m_nPedType) {
      CHID::currentInstanceIndex = iVar8;
      return;
    }
    CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    goto LAB_006c286c;
  }
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: CVector2D vec2DMoveSpeed@[???] */
  if (this_01 == (CPad *)0x0) {
    ProcessAnimGroups(this);
  }
  else {
    bVar9 = CPad::WeaponJustDown(this_01,&this->super_CPed,true,false);
    if (bVar9) {
                    /* Begin: lexical_block_21_0 - Disjoint
                       Unresolved local var: eWeaponType WepType@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar4 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
      bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera);
      if (((!bVar9) ||
          ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eState ==
           WEAPONSTATE_OUT_OF_AMMO)) &&
         (pCVar18 = CPedIntelligence::GetTaskSwim((this->super_CPed).m_pPedIntelligence),
         pCVar18 == (CTaskSimpleSwim *)0x0)) {
        if (eVar4 == WEAPONTYPE_SNIPERRIFLE) {
          tVar23 = 0x29;
        }
        else {
          if (1 < eVar4 - WEAPONTYPE_ROCKETLAUNCHER) goto LAB_006c2928;
          tVar23 = 0x2a;
        }
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,tVar23,0.0,1.0);
      }
    }
LAB_006c2928:
    bVar9 = CPed::IsPedShootable(&this->super_CPed);
    if (((bVar9) && ((this->super_CPed).m_nPedState != PED_ANSWER_MOBILE)) &&
       (IVar10 = CWorld::FindPlayerSlotWithPedPointer(this),
       CWorld::Players[IVar10].pRemoteVehicle == (CVehicle *)0x0)) {
      ProcessWeaponSwitch(this,this_01);
    }
    ProcessAnimGroups(this);
    uVar30 = (ulong)TheCamera.ActiveCam;
    if ((TheCamera.Cams[uVar30].Mode == 4) && (TheCamera.Cams[uVar30].DirectionWasLooking == 0)) {
                    /* Begin: lexical_block_21_2
                       Unresolved local var: float fCamHeading@[???]
                       Unresolved local var: float fAbsDiff@[???] */
      (this->super_CPed).m_nLookTimer = 0;
      fVar39 = atan2f(-TheCamera.Cams[uVar30].Front.super_RwV3d.x,
                      TheCamera.Cams[uVar30].Front.super_RwV3d.y);
      fVar39 = CGeneral::LimitRadianAngle(fVar39);
      if ((this->super_CPed).m_nPedState != PED_ATTACK) {
        fVar36 = (this->super_CPed).m_fCurrentHeading;
        fVar37 = ABS(fVar39 - fVar36);
        if ((0.5235988 < fVar37) && (fVar37 < 5.759587)) {
          if ((2.617994 < fVar37) && (fVar37 < 3.6651917)) {
                    /* Begin: lexical_block_21_2_2
                       Unresolved local var: float fLimitAngle1@[???]
                       Unresolved local var: float fLimitAngle2@[???] */
            fVar39 = CGeneral::LimitRadianAngle(fVar36 + -2.617994);
            fVar36 = CGeneral::LimitRadianAngle((this->super_CPed).m_fCurrentHeading + 2.617994);
            fVar37 = (this->super_CPed).m_fLookHeading;
            if (((fVar37 != 999999.0) &&
                (((byte)(this->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) == 0)) &&
               (ABS(fVar36 - fVar37) <= ABS(fVar39 - fVar37))) {
              fVar39 = fVar36;
            }
          }
          CPed::SetLookFlag(&this->super_CPed,fVar39,true,false);
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
          CPed::SetLookTimer(&this->super_CPed,
                             (int)((float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * 5.0)
                            );
          goto LAB_006c2ad4;
        }
      }
      CPed::ClearLookFlag(&this->super_CPed);
    }
  }
LAB_006c2ad4:
  if (((this->super_CPed).m_eMoveState == PEDMOVE_SPRINT) &&
     ((*(byte *)&(this->super_CPed).m_nPedFlags >> 2 & 1) != 0)) {
    CPed::ClearLookFlag(&this->super_CPed);
    CPed::SetLookTimer(&this->super_CPed,0xfa);
  }
                    /* Begin: inline CVector2D ConvertTo2D(CVector * v) */
  fVar36 = (this->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar39 = (this->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  pCVar25 = (this->super_CPed).m_pPlayerData;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  if (0.1 <= SQRT(fVar39 * fVar39 + fVar36 * fVar36)) {
    pCVar25->m_nStandStillTimer = 0;
    pCVar25 = (this->super_CPed).m_pPlayerData;
    uVar28 = *(ushort *)&pCVar25->field_0x48 & 0xfffe;
LAB_006c2b58:
    *(ushort *)&pCVar25->field_0x48 = uVar28;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (pCVar25->m_nStandStillTimer == 0) {
      pCVar25->m_nStandStillTimer = CTimer::m_snTimeInMilliseconds + 500;
    }
    else if ((uint)pCVar25->m_nStandStillTimer < CTimer::m_snTimeInMilliseconds) {
      uVar28 = *(ushort *)&pCVar25->field_0x48 | 1;
      goto LAB_006c2b58;
    }
  }
  if (((((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange != false) &&
      (bVar9 = CPed::IsPlayer(&this->super_CPed), bVar9)) &&
     (bVar9 = CPad::GetTarget(this_00,false), !bVar9)) {
    ((this->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = false;
  }
  if (((this->super_CPed).m_nPedState != PED_SNIPER_MODE) &&
     ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eState ==
      WEAPONSTATE_FIRING)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ((this->super_CPed).m_pPlayerData)->m_LastTimeFiring = CTimer::m_snTimeInMilliseconds;
  }
  ProcessGroupBehaviour(this,this_01);
  if (((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
    if (-1 < *(char *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags) goto LAB_006c2be8;
LAB_006c2c40:
    if (((this->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) goto LAB_006c2bf8;
LAB_006c2c48:
    bVar7 = (this->super_CPed).super_CPhysical.m_nPhysicalFlags.field_0x1;
joined_r0x006c2c68:
    if ((bVar7 & 1) != 0) goto LAB_006c2c6c;
LAB_006c2c50:
    ((this->super_CPed).m_pPlayerData)->m_waterCoverPerc = '\0';
  }
  else {
    CCarCtrl::RegisterVehicleOfInterest((this->super_CPed).m_pMyVehicle);
    if (*(char *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags < '\0')
    goto LAB_006c2c40;
LAB_006c2be8:
    CEntity::UpdateRpHAnim((CEntity *)this);
    if (((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) goto LAB_006c2c48;
LAB_006c2bf8:
                    /* Begin: inline bool DPadDownJustDown(CPad * this) */
    if (((this_00->NewState).DPadDown != 0) && ((this_00->OldState).DPadDown == 0)) {
      ((this->super_CPed).m_pPlayerData)->m_playersGangActive = '\0';
      bVar7 = (this->super_CPed).super_CPhysical.m_nPhysicalFlags.field_0x1;
      goto joined_r0x006c2c68;
    }
                    /* Begin: inline bool DPadUpJustDown(CPad * this) */
    if (((this_00->NewState).DPadUp == 0) || ((this_00->OldState).DPadUp != 0)) goto LAB_006c2c48;
    ((this->super_CPed).m_pPlayerData)->m_playersGangActive = '\x01';
    if (((this->super_CPed).super_CPhysical.m_nPhysicalFlags.field_0x1 & 1) == 0) goto LAB_006c2c50;
LAB_006c2c6c:
                    /* Begin: lexical_block_42
                       Unresolved local var: CVector pedPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar26 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar26 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar26->tx;
    }
    fVar39 = (pCVar3->m_translate).super_RwV3d.z;
    bVar9 = CWaterLevel::GetWaterLevel
                      ((pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y,
                       fVar39 + 1.5,&((this->super_CPed).m_pPlayerData)->m_waterHeight,true,
                       (CVector *)0x0);
    if (bVar9) {
                    /* Begin: lexical_block_42_2
                       Unresolved local var: float playerHeightMax@[???]
                       Unresolved local var: float playerHeightMin@[???] */
      pCVar19 = CEntity::GetColModel((CEntity *)this);
      fVar40 = (pCVar19->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      pCVar19 = CEntity::GetColModel((CEntity *)this);
      pCVar25 = (this->super_CPed).m_pPlayerData;
      fVar37 = pCVar25->m_waterHeight;
      fVar36 = fVar39 + (pCVar19->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
      if (fVar36 <= fVar37) {
        uVar22 = 'd';
      }
      else {
        fVar39 = fVar39 + fVar40;
        if (fVar37 <= fVar39) {
          uVar22 = '\0';
        }
        else {
          uVar22 = (uint8)(int)(((fVar37 - fVar39) / (fVar36 - fVar39)) * 100.0);
        }
      }
      pCVar25->m_waterCoverPerc = uVar22;
    }
    else {
      (this->super_CPed).super_CPhysical.m_nPhysicalFlags =
           (CPhysicalFlags)((uint)(this->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xfffffeff);
    }
  }
                    /* Begin: lexical_block_44 - Disjoint
                       Unresolved local var: Int32 NumMembers@[???]
                       Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  if (((((((byte)CTimer::m_FrameCounter & 0x7f) == 0) &&
        (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 == (CVehicle *)0x0)) &&
       (iVar12 = ((this->super_CPed).m_pPlayerData)->m_PlayerGroup,
       CPedGroups::ms_groups[iVar12].m_followLeader != '\0')) &&
      ((iVar12 = CPedGroupMembership::CountMembersExcludingLeader
                           (&CPedGroups::ms_groups[iVar12].m_membership), 0 < iVar12 &&
       (fVar39 = CPedGroup::FindDistanceToNearestMember
                           (CPedGroups::ms_groups +
                            ((this->super_CPed).m_pPlayerData)->m_PlayerGroup,(CPed **)0x0),
       20.0 < fVar39)))) &&
     ((fVar39 = CPedGroup::FindDistanceToNearestMember
                          (CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup
                           ,(CPed **)0x0), fVar39 < 100.0 && (CGame::currArea == AREA_MAIN_MAP)))) {
    if (iVar12 == 1) {
      Phrase = 0x9e;
    }
    else {
      Phrase = 0x9d;
    }
    CPed::Say(&this->super_CPed,Phrase,0,1.0,'\0','\0','\0');
    iVar12 = 0;
    do {
                    /* Begin: lexical_block_44_3
                       Unresolved local var: Int32 M@[???]
                       Begin: lexical_block_44_3_0
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      pCVar34 = CPedGroupMembership::GetMember
                          (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup]
                            .m_membership,iVar12);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
      if ((pCVar34 != (CPed *)0x0) && (iVar13 = rand(), (float)iVar13 * 4.656613e-10 + 0.0 < 0.5)) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar14 = rand();
        CPed::Say(pCVar34,0x5c,(int)((float)(uVar14 & 0xffff) * 1.5258789e-05 * 1500.0) + 3000,1.0,
                  '\0','\0','\0');
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 7);
  }
                    /* Begin: inline bool IsHidden(CPlayerPed * this) */
  if (((((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) &&
      (fVar39 = CPhysical::GetLightingTotal((CPhysical *)this), fVar39 <= 0.05)) &&
     (bVar9 = CEntryExitManager::WeAreInInteriorTransition(), !bVar9)) {
    CPed::Say(&this->super_CPed,0x152,0,1.0,'\0','\0','\0');
  }
  pCVar20 = FindPlayerPed(-1);
  if (pCVar20 != (CPlayerPed *)0x0) {
    pCVar20 = FindPlayerPed(-1);
    bVar9 = CPedIntelligence::GetUsingParachute((pCVar20->super_CPed).m_pPedIntelligence);
    if (bVar9) {
      CHID::currentInstanceIndex = iVar8;
      return;
    }
  }
  bVar9 = MobileSettings::IsLockOnMode();
  if ((!bVar9) && (HVar11 = CHID::GetInputType(), HVar11 != HID_INPUT_TYPE_JOYPAD)) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  bVar9 = CPad::WeaponUsesTargetingButton();
  if (bVar9) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera);
  if (bVar9) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  if ((this->super_CPed).m_nPedState == PED_DRIVING) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  pCVar21 = CPedIntelligence::GetTaskHold((this->super_CPed).m_pPedIntelligence,false);
  if (pCVar21 != (CTaskSimpleHoldEntity *)0x0) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  pCVar18 = CPedIntelligence::GetTaskSwim((this->super_CPed).m_pPedIntelligence);
  if (pCVar18 != (CTaskSimpleSwim *)0x0) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
                    /* Begin: inline bool IsPlayerControllingACrane(void) */
  if (CRopes::PlayerControlsCrane != 0) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar16 = CWeaponInfo::GetWeaponInfo
                      ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                       m_eWeaponType,'\x01');
  if (pCVar16->m_eFireType == FIRETYPE_MELEE) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  bVar9 = CTouchInterface::IsReleased(WIDGET_ATTACK,(CVector2D *)0x0,-1);
  if (!bVar9) {
    CHID::currentInstanceIndex = iVar8;
    return;
  }
  pCVar25 = (this->super_CPed).m_pPlayerData;
  *(ushort *)&pCVar25->field_0x48 = *(ushort *)&pCVar25->field_0x48 & 0xfff7;
  CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
LAB_006c286c:
                    /* Begin: inline int32 GetPedType(CPed * this) */
  CWeaponEffects::ClearCrossHair((this->super_CPed).m_nPedType);
  CHID::currentInstanceIndex = iVar8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2088` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c20b8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x6c20b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6c20b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c20b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6c20b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c20b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c20b8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c20b8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c20b8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c20b8` | **COPY** | `(unique, 0x10002230, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 17 | `0x6c20d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc910, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x6c20e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6c20e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 20 | `0x6c20e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c20e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c20e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c20e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(register, 0x4040, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c20e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c20e4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c20e4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c20e4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c20ec` | **CALL** | `` | `(ram, 0x31fe50, 8)` | Direct function call |
| 35 | `0x6c20ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c20ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c20ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c20ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6c20ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6c20ec` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c20ec` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c20ec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c20f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6c20f0` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c20f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000661, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c20f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6c20f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c20f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x6c20f8` | **CBRANCH** | `` | `(ram, 0x6c2110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6c20fc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 57 | `0x6c2100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 58 | `0x6c2100` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c2100` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c2100` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c2100` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c2100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c2100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c2100` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c2100` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c2100` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c2100` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c2100` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c2100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c2104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6c2104` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c2104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000681, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c2108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x6c2108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6c210c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x6c210c` | **CBRANCH** | `` | `(ram, 0x6c2114, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6c2110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6c2110` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6c2110` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6c2110` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6c2110` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6c2110` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6c2110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6c2110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6c2110` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6c2110` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6c2110` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6c2110` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6c2110` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c2110` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6c2110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6c2114` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6c2120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8dce8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x6c2120` | **CBRANCH** | `` | `(ram, 0x6c214c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6c212c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 116 | `0x6c212c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c212c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c212c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c212c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6c212c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c212c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6c212c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6c212c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6c212c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6c212c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c212c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c212c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6c212c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6c212c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6c2130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x6c2130` | **CBRANCH** | `` | `(ram, 0x6c214c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6c213c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 133 | `0x6c213c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6c213c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6c213c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6c213c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6c213c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6c213c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6c213c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6c213c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6c213c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6c213c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c213c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6c213c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6c213c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6c213c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6c2140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x6c2140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c2144` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100022d4, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 150 | `0x6c2144` | **CAST** | `(unique, 0x100022d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 151 | `0x6c2148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100022dc, 8)` | Store value to memory address |
| 152 | `0x6c2148` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6c2148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6c2148` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c2148` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c2148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6c2148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6c2148` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c2148` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c2148` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6c2148` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6c2148` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6c2148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c2148` | **CAST** | `(unique, 0x100022dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 165 | `0x6c214c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6c214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6c214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6c214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6c214c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6c214c` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6c214c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6c2150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x6c2150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6c2154` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x6c2154` | **CBRANCH** | `` | `(ram, 0x6c2180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6c2158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x6c2158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6c2160` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 189 | `0x6c2160` | **CBRANCH** | `` | `(ram, 0x6c2178, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6c2164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x6c2164` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c2164` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6c2164` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6c2164` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6c2164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6c2164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c2164` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6c2164` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6c2164` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6c2164` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6c2164` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6c2164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6c2168` | **CALL** | `` | `(ram, 0x32a8b0, 8)` | Direct function call |
| 204 | `0x6c2168` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6c2168` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6c2168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6c2168` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6c2168` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6c2168` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c2168` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6c2168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c2168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c2168` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c2168` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c2168` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6c2168` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6c2168` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6c216c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6c216c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6c216c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6c2170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x6c2170` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6c2170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6c2170` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6c2170` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6c2170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6c2170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6c2170` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6c2170` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6c2170` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6c2170` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6c2170` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6c2170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6c2174` | **BRANCH** | `` | `(ram, 0x6c2180, 1)` | Unconditional jump to target address |
| 235 | `0x6c2178` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 236 | `0x6c217c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 237 | `0x6c217c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6c217c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6c217c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6c217c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c217c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c217c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6c217c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6c217c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6c217c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c217c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c217c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c217c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6c2180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x6c2180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6c2180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6c2180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6c2180` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6c2180` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6c2180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6c2184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x6c2184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6c2188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 269 | `0x6c2188` | **CBRANCH** | `` | `(ram, 0x6c21a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6c2194` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000050f, 4)` | P-code operation |
| 271 | `0x6c2194` | **INT_ZEXT** | `(unique, 0x1000050f, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6c2198` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 273 | `0x6c219c` | **CALL** | `` | `(ram, 0x32a4b0, 8), (register, 0x5000, 4)` | Direct function call |
| 274 | `0x6c219c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6c219c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6c219c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6c219c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6c219c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6c219c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6c219c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6c219c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6c219c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6c219c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6c219c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6c219c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6c219c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6c219c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6c21a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6c21a0` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6c21a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000711, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6c21a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100022e4, 8)` | Load value from memory address |
| 292 | `0x6c21a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6c21a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6c21a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6c21a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6c21a4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6c21a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6c21a4` | **CAST** | `(unique, 0x100022e4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 309 | `0x6c21a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004a9, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 310 | `0x6c21a8` | **CBRANCH** | `` | `(ram, 0x6c21c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6c21a8` | **INT_RIGHT** | `(unique, 0x100004a7, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x6c21a8` | **INT_AND** | `(unique, 0x100004a9, 2)` | `(unique, 0x100004a7, 2), (const, 0x1, 2)` | Bitwise AND |
| 313 | `0x6c21b8` | **CALL** | `` | `(ram, 0x6c3010, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 314 | `0x6c21b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6c21b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6c21b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6c21b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c21b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c21b8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c21b8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c21b8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c21bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x6c21bc` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6c21bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000729, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6c21c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100022ec, 8)` | Load value from memory address |
| 332 | `0x6c21c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6c21c0` | **CAST** | `(unique, 0x100022ec, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 334 | `0x6c21c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c21c4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c21c4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4048, 2), (const, 0x80, 2)` | Bitwise OR |
| 337 | `0x6c21c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6c21c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6c21c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6c21c4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6c21cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022f4, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 352 | `0x6c21cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6c21cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6c21cc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6c21cc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6c21cc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6c21cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6c21cc` | **CAST** | `(unique, 0x100022f4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 365 | `0x6c21d0` | **CALL** | `` | `(ram, 0x31f920, 8), (unique, 0x100022fc, 8)` | Direct function call |
| 366 | `0x6c21d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6c21d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6c21d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6c21d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6c21d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6c21d0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6c21d0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6c21d0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6c21d0` | **PTRSUB** | `(unique, 0x100022fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x6c21d4` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6c21d4` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x10000749, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6c21d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c21d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002304, 8)` | Load value from memory address |
| 385 | `0x6c21d8` | **CAST** | `(unique, 0x10002304, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x6c21dc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10000000000, 8)` | Bitwise OR |
| 387 | `0x6c21e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000230c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 388 | `0x6c21e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6c21e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6c21e0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6c21e0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6c21e0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6c21e0` | **CAST** | `(unique, 0x1000230c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 400 | `0x6c21e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002314, 8)` | Load value from memory address |
| 401 | `0x6c21e4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6c21e4` | **PTRSUB** | `(unique, 0x10001494, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6c21e4` | **PTRSUB** | `(unique, 0x10001c3a, 8)` | `(unique, 0x10001494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6c21e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c3a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6c21e4` | **CAST** | `(unique, 0x10002314, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 406 | `0x6c21e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x6c21e8` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6c21e8` | **INT_RIGHT** | `(unique, 0x100004ab, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 409 | `0x6c21e8` | **INT_AND** | `(unique, 0x100004ac, 1)` | `(unique, 0x100004ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 410 | `0x6c21ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x6c21ec` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6c21ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6c21f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 414 | `0x6c21f4` | **CBRANCH** | `` | `(ram, 0x6c2204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x6c21f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x6c21f8` | **CBRANCH** | `` | `(ram, 0x6c2220, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6c21fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x6c2200` | **BRANCH** | `` | `(ram, 0x6c2208, 1)` | Unconditional jump to target address |
| 419 | `0x6c2204` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 420 | `0x6c2208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 421 | `0x6c2208` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6c2208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6c2208` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6c2208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6c2208` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6c2208` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6c2208` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6c2208` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6c2208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6c2208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6c2208` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6c2208` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6c2208` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6c2208` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c2208` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6c2210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x6c2210` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6c2210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000779, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6c2214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x6c2214` | **CBRANCH** | `` | `(ram, 0x6c222c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6c2218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000789, 8)` | Load value from memory address |
| 442 | `0x6c2218` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6c2218` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6c2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6c2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6c2218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6c2218` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6c2218` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6c221c` | **BRANCH** | `` | `(ram, 0x6c2230, 1)` | Unconditional jump to target address |
| 460 | `0x6c2220` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 461 | `0x6c2224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x6c2224` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6c2224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000791, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6c2228` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 465 | `0x6c2228` | **CBRANCH** | `` | `(ram, 0x6c2218, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 466 | `0x6c222c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x6c222c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6c222c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6c222c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6c222c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6c222c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6c2230` | **CALL** | `` | `(ram, 0x31cbc0, 8), (register, 0x4000, 8)` | Direct function call |
| 483 | `0x6c2230` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6c2230` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6c2230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6c2230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6c2230` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6c2230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6c2230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6c2230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6c2230` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6c2230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6c2230` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6c2230` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6c2230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6c2230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6c2230` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6c2230` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6c2230` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6c2230` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6c2230` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6c2230` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6c2238` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x1000231c, 8)` | Direct function call |
| 514 | `0x6c2238` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6c2238` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6c2238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6c2238` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6c2238` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6c2238` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6c2238` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6c2238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6c2238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6c2238` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6c2238` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6c2238` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6c2238` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6c2238` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6c2238` | **CAST** | `(unique, 0x1000231c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 529 | `0x6c223c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 530 | `0x6c223c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 531 | `0x6c223c` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6c223c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6c2244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fda, 8)` | Load value from memory address |
| 534 | `0x6c2244` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6c2244` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0x100007b9, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6c2244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100014cc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x6c2244` | **PTRSUB** | `(unique, 0x10001fda, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6c2248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 539 | `0x6c224c` | **CBRANCH** | `` | `(ram, 0x6c2480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x6c2258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x26, 4), (const, 0x1, 1)` | Direct function call |
| 541 | `0x6c2258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6c2258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6c2258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6c2258` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6c2258` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6c2258` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6c2258` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6c2258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6c2258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6c2258` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6c2258` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6c2258` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6c2258` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6c2258` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6c225c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x6c225c` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6c225c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6c2268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4040, 8)` | Direct function call |
| 559 | `0x6c2268` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6c2268` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6c2268` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6c2268` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6c2268` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6c2268` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6c2268` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c2268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6c2268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c2268` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6c2268` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6c2268` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6c2268` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6c2268` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6c226c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 574 | `0x6c226c` | **CBRANCH** | `` | `(ram, 0x6c2440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x6c2270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x6c2270` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6c2270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6c2274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 579 | `0x6c2274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6c2274` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6c2274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6c2274` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6c2274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6c2274` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6c2274` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6c2274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6c2274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6c2274` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6c2274` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6c2274` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6c2274` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6c2274` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6c2278` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6c2278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6c227c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 596 | `0x6c227c` | **CBRANCH** | `` | `(ram, 0x6c2440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6c2280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x6c2280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6c2284` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x6c2284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6c2288` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x6c2288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6c228c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 604 | `0x6c2290` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 605 | `0x6c2294` | **CBRANCH** | `` | `(ram, 0x6c2440, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 606 | `0x6c2298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x6c2298` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6c2298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000809, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x6c22a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x6c22a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6c22a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3ee66666, 4)` | Floating-point less-than |
| 612 | `0x6c22ac` | **CBRANCH** | `` | `(ram, 0x6c22e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 613 | `0x6c22c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| 614 | `0x6c22c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 615 | `0x6c22c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 616 | `0x6c22c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6c22c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6c22c8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6c22c8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6c22c8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6c22c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6c22cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 629 | `0x6c22cc` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6c22cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000829, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6c22d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x6c22d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6c22d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ee66666, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 634 | `0x6c22d8` | **CBRANCH** | `` | `(ram, 0x6c22e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 635 | `0x6c22e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ee66666, 4)` | Store value to memory address |
| 636 | `0x6c22e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6c22e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6c22e4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6c22e4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6c22e4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6c22e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6c22e8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6c22f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327d40, 8), (register, 0x40a8, 8), (unique, 0x1000232c, 8), (...` | Direct function call |
| 660 | `0x6c22f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6c22f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6c22f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6c22f4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c22f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c22f4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c22f4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6c22f4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6c22f4` | **PTRSUB** | `(unique, 0x1000232c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x6c22f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x6c22f8` | **CBRANCH** | `` | `(ram, 0x6c2320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x6c22fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x6c22fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 679 | `0x6c22fc` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x6c22fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000849, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6c2304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 682 | `0x6c2304` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6c2304` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10000861, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6c2304` | **PTRADD** | `(unique, 0x10001c52, 8)` | `(unique, 0x1000150c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x6c2304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c52, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6c230c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 687 | `0x6c230c` | **CBRANCH** | `` | `(ram, 0x6c2320, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 688 | `0x6c2310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 689 | `0x6c2310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6c2314` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x6c2314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6c2318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 693 | `0x6c231c` | **CBRANCH** | `` | `(ram, 0x6c28f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6c2320` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6c2320` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000881, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6c2324` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x97, 4)` | Direct copy/assignment of a value |
| 697 | `0x6c2328` | **CALL** | `` | `(ram, 0x3244c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 698 | `0x6c2328` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x6c2328` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6c2328` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6c2328` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6c2328` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6c2328` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6c2328` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6c2328` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6c2328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6c2328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6c2328` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6c2328` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6c2328` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6c2328` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6c2328` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6c232c` | **LOAD** | `(unique, 0x10002334, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x6c232c` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6c232c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000891, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6c232c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002334, 8)` | Type cast without changing bit representation |
| 717 | `0x6c2334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x6c2334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6c2338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 720 | `0x6c2338` | **CBRANCH** | `` | `(ram, 0x6c2350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 721 | `0x6c233c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x6c2344` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000233c, 8), (unique, 0x10002344, 8)` | Direct function call |
| 723 | `0x6c2344` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x1000141e, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6c2344` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001422, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6c2344` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10001423, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6c2344` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(unique, 0x10001427, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6c2344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000142b, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6c2344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000142f, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6c2344` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x10001433, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6c2344` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001434, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6c2344` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(unique, 0x1000143c, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6c2344` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(unique, 0x1000143d, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6c2344` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(unique, 0x1000143e, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6c2344` | **CAST** | `(unique, 0x1000233c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 735 | `0x6c2344` | **CAST** | `(unique, 0x10002344, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 736 | `0x6c2348` | **LOAD** | `(unique, 0x1000234c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x6c2348` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6c2348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b1, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6c2348` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000234c, 8)` | Type cast without changing bit representation |
| 740 | `0x6c234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 741 | `0x6c234c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6c234c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6c234c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6c234c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6c234c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6c234c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6c234c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6c234c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6c234c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6c234c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6c234c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6c234c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6c2350` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001409, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6c2350` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 755 | `0x6c2350` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 756 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x1000141e, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001422, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10001423, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(unique, 0x10001427, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000142b, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000142f, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(unique, 0x10001433, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001434, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(unique, 0x1000143c, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x1000143d, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x6c2350` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(unique, 0x1000143e, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6c2354` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 768 | `0x6c2358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 769 | `0x6c2358` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6c2358` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(unique, 0x100008c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6c2358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001534, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6c235c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002354, 1), (const, 0x7, 1)` | Bitwise AND |
| 773 | `0x6c235c` | **CAST** | `(unique, 0x10002354, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 774 | `0x6c2360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 775 | `0x6c2364` | **CBRANCH** | `` | `(ram, 0x6c248c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x6c2368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 777 | `0x6c236c` | **CBRANCH** | `` | `(ram, 0x6c2504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x6c2370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 779 | `0x6c2374` | **CBRANCH** | `` | `(ram, 0x6c2554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x6c2378` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 781 | `0x6c2378` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 782 | `0x6c2378` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6c2378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6c2384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fe2, 8)` | Load value from memory address |
| 785 | `0x6c2384` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x6c2384` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(unique, 0x100008f1, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6c2384` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001554, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x6c2384` | **PTRSUB** | `(unique, 0x10001fe2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6c2388` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10002375, 8)` | Direct function call |
| 790 | `0x6c2388` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6c2388` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6c2388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6c2388` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6c2388` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6c2388` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6c2388` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6c2388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6c2388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6c2388` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6c2388` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6c2388` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6c2388` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6c2388` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6c2388` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 805 | `0x6c2394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 806 | `0x6c2394` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6c2394` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6c2394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6c2394` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6c2394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6c2394` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6c2394` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6c2394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6c2394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6c2394` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6c2394` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6c2394` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6c2394` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6c2394` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6c2398` | **LOAD** | `(unique, 0x1000237d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x6c2398` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6c2398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6c2398` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000237d, 8)` | Type cast without changing bit representation |
| 824 | `0x6c239c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 825 | `0x6c239c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6c23a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 827 | `0x6c23a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x6b0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6c23a4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 829 | `0x6c23a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 830 | `0x6c23a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6c23a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6c23a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6c23a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6c23a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6c23a8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6c23a8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6c23a8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6c23b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40b0, 8)` | Direct function call |
| 845 | `0x6c23b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6c23b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6c23b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6c23b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6c23b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6c23b4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6c23b4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6c23b4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6c23b8` | **CBRANCH** | `` | `(ram, 0x6c2580, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 860 | `0x6c23bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 861 | `0x6c23bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 862 | `0x6c23bc` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6c23bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000921, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6c23c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fea, 8)` | Load value from memory address |
| 865 | `0x6c23c8` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6c23c8` | **PTRSUB** | `(unique, 0x1000157c, 8)` | `(unique, 0x10000939, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6c23c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000157c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x6c23c8` | **PTRSUB** | `(unique, 0x10001fea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6c23cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 870 | `0x6c23cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6c23cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6c23cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6c23cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6c23cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6c23cc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6c23cc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6c23cc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6c23d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000949, 8)` | Load value from memory address |
| 885 | `0x6c23d0` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6c23d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 887 | `0x6c23d8` | **CBRANCH** | `` | `(ram, 0x6c2580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 888 | `0x6c23dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x6c23dc` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x6c23dc` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6c23dc` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0x1000158c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6c23dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c7a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6c23e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 894 | `0x6c23e0` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x6c23e0` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x6c23e0` | **PTRSUB** | `(unique, 0x10001c8a, 8)` | `(unique, 0x1000159c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x6c23e0` | **PTRSUB** | `(unique, 0x10001ffa, 8)` | `(unique, 0x10001c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6c23e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ffa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6c23e4` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x6c23e4` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6c23e4` | **PTRSUB** | `(unique, 0x10001c9a, 8)` | `(unique, 0x100015ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6c23e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6c23e8` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6c23e8` | **PTRSUB** | `(unique, 0x100015bc, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6c23e8` | **PTRSUB** | `(unique, 0x10001caa, 8)` | `(unique, 0x100015bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6c23e8` | **PTRSUB** | `(unique, 0x10002012, 8)` | `(unique, 0x10001caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x6c23e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x6c23ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 909 | `0x6c23f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x6c23f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 911 | `0x6c23f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002254, 8), (unique, 0x1000225c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6c23f4` | **COPY** | `(unique, 0x10002254, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 913 | `0x6c23f4` | **COPY** | `(unique, 0x1000225c, 8)` | `(unique, 0x10002385, 8)` | Direct copy/assignment of a value |
| 914 | `0x6c23f4` | **CAST** | `(unique, 0x10002385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 915 | `0x6c23f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x6c23fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 917 | `0x6c2400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 918 | `0x6c2400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002244, 8), (unique, 0x1000224c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6c2400` | **COPY** | `(unique, 0x10002244, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 920 | `0x6c2400` | **COPY** | `(unique, 0x1000224c, 8)` | `(unique, 0x1000238d, 8)` | Direct copy/assignment of a value |
| 921 | `0x6c2400` | **CAST** | `(unique, 0x1000238d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 922 | `0x6c2404` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002395, 8)` | Load value from memory address |
| 923 | `0x6c2404` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x6c2404` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x6c2404` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100015cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x6c2404` | **CAST** | `(unique, 0x10002395, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 927 | `0x6c2408` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000239d, 8)` | Load value from memory address |
| 928 | `0x6c2408` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6c2408` | **PTRSUB** | `(unique, 0x100015dc, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x6c2408` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100015dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x6c2408` | **CAST** | `(unique, 0x1000239d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 932 | `0x6c240c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cca, 8)` | Load value from memory address |
| 933 | `0x6c240c` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6c240c` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x6c240c` | **PTRSUB** | `(unique, 0x10001cca, 8)` | `(unique, 0x100015ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x6c2410` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cd2, 8)` | Load value from memory address |
| 937 | `0x6c2410` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x6c2410` | **PTRSUB** | `(unique, 0x100015f4, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6c2410` | **PTRSUB** | `(unique, 0x10001cd2, 8)` | `(unique, 0x100015f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6c2414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 941 | `0x6c2414` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 942 | `0x6c2414` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x6c2414` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100021c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 944 | `0x6c2414` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 945 | `0x6c2414` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100021c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 946 | `0x6c2414` | **INT_RIGHT** | `(unique, 0x100021c0, 8)` | `(unique, 0x100023a5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 947 | `0x6c2414` | **INT_RIGHT** | `(unique, 0x100021c8, 8)` | `(unique, 0x100023ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 948 | `0x6c2414` | **CAST** | `(unique, 0x100023a5, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 949 | `0x6c2414` | **CAST** | `(unique, 0x100023ad, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 950 | `0x6c2418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 951 | `0x6c2418` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 952 | `0x6c241c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 953 | `0x6c2420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 954 | `0x6c2420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 955 | `0x6c2428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 956 | `0x6c242c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 957 | `0x6c2430` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 958 | `0x6c2434` | **CBRANCH** | `` | `(ram, 0x6c2580, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 959 | `0x6c2438` | **COPY** | `(unique, 0x10000388, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 960 | `0x6c243c` | **BRANCH** | `` | `(ram, 0x6c2594, 1)` | Unconditional jump to target address |
| 961 | `0x6c2440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 962 | `0x6c2440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x6c2440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x6c2440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x6c2440` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x6c2440` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6c2440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x6c2444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 979 | `0x6c2444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6c244c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 981 | `0x6c244c` | **CBRANCH** | `` | `(ram, 0x6c2480, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 982 | `0x6c2464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb449ba6, 4)` | Floating-point multiplication |
| 983 | `0x6c2464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 984 | `0x6c2468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 985 | `0x6c2468` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6c2468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6c2468` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6c2468` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6c2468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6c2468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6c2468` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6c2468` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6c2468` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6c2468` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6c2468` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6c2468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x6c246c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 998 | `0x6c246c` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x6c246c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x6c2470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x6c2470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x6c2474` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1003 | `0x6c2478` | **CBRANCH** | `` | `(ram, 0x6c2480, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x6c247c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1005 | `0x6c247c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6c247c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x6c247c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x6c247c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x6c247c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x6c247c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x6c247c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x6c247c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6c247c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6c247c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6c247c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xde2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6c247c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x6c2480` | **LOAD** | `(unique, 0x10002324, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1018 | `0x6c2480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6c2480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6c2480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6c2480` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x6c2480` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x6c2480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a11, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6c2480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002324, 8)` | Type cast without changing bit representation |
| 1035 | `0x6c2484` | **INT_NOTEQUAL** | `(unique, 0x10001411, 1)` | `(unique, 0x10001409, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1036 | `0x6c2484` | **CBRANCH** | `` | `(ram, 0x6c2334, 1), (unique, 0x10001411, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001409, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001412, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001416, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000141a, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000141e, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001422, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001423, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001427, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000142b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000142f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001433, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x10001434, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000143c, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000143d, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x6c2484` | **MULTIEQUAL** | `(unique, 0x1000143e, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x6c2490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1053 | `0x6c2490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x6c24a4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1055 | `0x6c24a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10002355, 8)` | Integer equality comparison (==) |
| 1056 | `0x6c24a8` | **CAST** | `(unique, 0x10002355, 8)` | `(ram, 0xdb33e0, 8)` | Type cast without changing bit representation |
| 1057 | `0x6c24ac` | **CBRANCH** | `` | `(ram, 0x6c2664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x6c24b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x6c24b4` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6c24b4` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x6c24b4` | **PTRSUB** | `(unique, 0x10001cda, 8)` | `(unique, 0x10001614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x6c24b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cda, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x6c24b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1064 | `0x6c24b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001624, 8)` | Load value from memory address |
| 1065 | `0x6c24b8` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x6c24b8` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x6c24b8` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6c24b8` | **PTRSUB** | `(unique, 0x10001624, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6c24b8` | **PTRSUB** | `(unique, 0x1000162c, 8)` | `(unique, 0x10000a39, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x6c24b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a49, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x6c24b8` | **PTRSUB** | `(unique, 0x10001cea, 8)` | `(unique, 0x1000162c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x6c24b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001cea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x6c24bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001644, 8)` | Load value from memory address |
| 1074 | `0x6c24bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1075 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10001644, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x6c24bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a61, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10001654, 8)` | `(unique, 0x10000a79, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x6c24bc` | **PTRSUB** | `(unique, 0x10001cfa, 8)` | `(unique, 0x10001654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x6c24bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001cfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x6c24c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1084 | `0x6c24c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1085 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10001664, 8)` | `(unique, 0x10000a89, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10001674, 8)` | `(unique, 0x10000a99, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10001d0a, 8)` | `(unique, 0x10001664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x6c24c0` | **PTRSUB** | `(unique, 0x10001d1a, 8)` | `(unique, 0x10001674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x6c24c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001d0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x6c24c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x6c24c8` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x6c24c8` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(unique, 0x10000aa9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x6c24c8` | **PTRSUB** | `(unique, 0x10001d2a, 8)` | `(unique, 0x10001684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x6c24c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d2a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x6c24cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1098 | `0x6c24d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1099 | `0x6c24d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x6c24dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x6c24dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002284, 8), (unique, 0x1000228c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x6c24dc` | **COPY** | `(unique, 0x10002284, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1103 | `0x6c24dc` | **COPY** | `(unique, 0x1000228c, 8)` | `(unique, 0x1000235d, 8)` | Direct copy/assignment of a value |
| 1104 | `0x6c24dc` | **CAST** | `(unique, 0x1000235d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1105 | `0x6c24e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1106 | `0x6c24e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d3a, 8)` | Load value from memory address |
| 1107 | `0x6c24e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1108 | `0x6c24e4` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6c24e4` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x6c24e4` | **PTRSUB** | `(unique, 0x10001694, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x6c24e4` | **PTRSUB** | `(unique, 0x1000169c, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x6c24e4` | **PTRSUB** | `(unique, 0x10001d3a, 8)` | `(unique, 0x10001694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x6c24e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000169c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x6c24e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1115 | `0x6c24e8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x6c24e8` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6c24e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x6c24ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1119 | `0x6c24f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1120 | `0x6c24f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1121 | `0x6c24f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1122 | `0x6c24f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1123 | `0x6c24f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1124 | `0x6c24f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1125 | `0x6c2500` | **BRANCH** | `` | `(ram, 0x6c26e8, 1)` | Unconditional jump to target address |
| 1126 | `0x6c2504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1127 | `0x6c2504` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x6c2504` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x10000ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x6c2504` | **PTRSUB** | `(unique, 0x10001d52, 8)` | `(unique, 0x100016bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x6c2504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x6c250c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002365, 8)` | Load value from memory address |
| 1132 | `0x6c250c` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x6c250c` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x6c250c` | **PTRSUB** | `(unique, 0x10001d62, 8)` | `(unique, 0x100016cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x6c250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d62, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x6c250c` | **CAST** | `(unique, 0x10002365, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1137 | `0x6c2510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016dc, 8)` | Load value from memory address |
| 1138 | `0x6c2510` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1139 | `0x6c2510` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x6c2510` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x6c2510` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x6c2510` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x10000b19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x6c2510` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b09, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x6c2510` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(unique, 0x10000b21, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x6c2510` | **PTRSUB** | `(unique, 0x10001d72, 8)` | `(unique, 0x100016ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x6c2510` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d72, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x6c2514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1148 | `0x6c2514` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x6c2514` | **PTRSUB** | `(unique, 0x100016fc, 8)` | `(unique, 0x10000b31, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x6c2514` | **PTRSUB** | `(unique, 0x10001d82, 8)` | `(unique, 0x100016fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x6c2514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6c2520` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x6c2520` | **PTRSUB** | `(unique, 0x1000170c, 8)` | `(unique, 0x10000b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6c2520` | **PTRSUB** | `(unique, 0x10001d92, 8)` | `(unique, 0x1000170c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6c2520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6c2528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x6c252c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1158 | `0x6c2530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x6c2530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002274, 8), (unique, 0x1000227c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x6c2530` | **COPY** | `(unique, 0x10002274, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1161 | `0x6c2530` | **COPY** | `(unique, 0x1000227c, 8)` | `(unique, 0x1000236d, 8)` | Direct copy/assignment of a value |
| 1162 | `0x6c2530` | **CAST** | `(unique, 0x1000236d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1163 | `0x6c2538` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001da2, 8)` | Load value from memory address |
| 1164 | `0x6c2538` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1165 | `0x6c2538` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x6c2538` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x6c2538` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x6c2538` | **PTRSUB** | `(unique, 0x10001724, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x6c2538` | **PTRSUB** | `(unique, 0x10001da2, 8)` | `(unique, 0x1000171c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6c2538` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001724, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x6c253c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1172 | `0x6c253c` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x6c253c` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x6c253c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001734, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6c2540` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1176 | `0x6c2544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1177 | `0x6c2544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1178 | `0x6c2548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1179 | `0x6c2548` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1180 | `0x6c254c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1181 | `0x6c254c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1182 | `0x6c2550` | **BRANCH** | `` | `(ram, 0x6c2668, 1)` | Unconditional jump to target address |
| 1183 | `0x6c2554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1184 | `0x6c2554` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x6c2554` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x10000b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x6c2554` | **PTRSUB** | `(unique, 0x10001dba, 8)` | `(unique, 0x10001744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x6c2554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x6c2558` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x6c2558` | **PTRSUB** | `(unique, 0x10001754, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x6c2558` | **PTRSUB** | `(unique, 0x10001dca, 8)` | `(unique, 0x10001754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x6c2558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001dca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x6c255c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1193 | `0x6c2560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6c2564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1195 | `0x6c2568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x6c2568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002264, 8), (unique, 0x1000226c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x6c2568` | **COPY** | `(unique, 0x10002264, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1198 | `0x6c2568` | **COPY** | `(unique, 0x1000226c, 8)` | `(unique, 0x100023c5, 8)` | Direct copy/assignment of a value |
| 1199 | `0x6c2568` | **CAST** | `(unique, 0x100023c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1200 | `0x6c256c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x6c256c` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x6c256c` | **PTRSUB** | `(unique, 0x10001764, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x6c256c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001764, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021d8, 8)` | `(unique, 0x100021d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021e0, 8)` | `(unique, 0x100021d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021f0, 8)` | `(unique, 0x100021e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x6c2574` | **PTRSUB** | `(unique, 0x100021f8, 8)` | `(unique, 0x100021f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6c2574` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100021e0, 8)` | Load value from memory address |
| 1211 | `0x6c2574` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100021f8, 8)` | Load value from memory address |
| 1212 | `0x6c257c` | **BRANCH** | `` | `(ram, 0x6c2678, 1)` | Unconditional jump to target address |
| 1213 | `0x6c257c` | **COPY** | `(unique, 0x100022c8, 4)` | `(unique, 0x100023cd, 4)` | Direct copy/assignment of a value |
| 1214 | `0x6c257c` | **COPY** | `(unique, 0x100022d0, 4)` | `(unique, 0x100023d1, 4)` | Direct copy/assignment of a value |
| 1215 | `0x6c257c` | **CAST** | `(unique, 0x100023cd, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1216 | `0x6c257c` | **CAST** | `(unique, 0x100023d1, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1217 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x6c2580` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x6c258c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8dceb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1229 | `0x6c2594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1230 | `0x6c2594` | **MULTIEQUAL** | `(unique, 0x10000386, 1)` | `(unique, 0x10000388, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x6c2594` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x6c2594` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x6c2594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x6c25a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000535, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x6c25a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1246 | `0x6c25a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x6c25a4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 1248 | `0x6c25a4` | **BOOL_NEGATE** | `(unique, 0x10000535, 1)` | `(unique, 0x10000386, 1)` | Boolean NOT (logical negation) |
| 1249 | `0x6c25ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 1250 | `0x6c25b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 1251 | `0x6c25b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1252 | `0x6c25b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6c25b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6c25b8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6c25b8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6c25b8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6c25b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6c25bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1265 | `0x6c25bc` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6c25bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x6c25c4` | **CBRANCH** | `` | `(ram, 0x6c25c8, 1), (unique, 0x10000536, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x6c25c4` | **BOOL_NEGATE** | `(unique, 0x10000536, 1)` | `(unique, 0x10000386, 1)` | Boolean NOT (logical negation) |
| 1269 | `0x6c25c4` | **COPY** | `(unique, 0x100022a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1270 | `0x6c25c4` | **COPY** | `(unique, 0x100022a8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1271 | `0x6c25c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100022a4, 4), (unique, 0x100022a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x6c25cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000178c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1273 | `0x6c25cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6c25cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6c25cc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6c25cc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6c25cc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6c25cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x6c25cc` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x6c25cc` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(unique, 0x10000bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x6c25d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1288 | `0x6c25d0` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x6c25d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x6c25d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1291 | `0x6c25d8` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x6c25d8` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(unique, 0x10000c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x6c25d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000179c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002200, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002208, 8)` | `(unique, 0x10002200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002210, 8)` | `(unique, 0x10002208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002218, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002220, 8)` | `(unique, 0x10002218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x6c25e0` | **PTRSUB** | `(unique, 0x10002228, 8)` | `(unique, 0x10002220, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x6c25e0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10002210, 8)` | Load value from memory address |
| 1301 | `0x6c25e0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10002228, 8)` | Load value from memory address |
| 1302 | `0x6c25e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1303 | `0x6c25e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x6c25ec` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x40b0, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 1305 | `0x6c25ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100022c4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6c25ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100022cc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6c25ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6c25ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6c25ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6c25ec` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6c25ec` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6c25ec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6c25ec` | **COPY** | `(unique, 0x100022c4, 4)` | `(unique, 0x100023b5, 4)` | Direct copy/assignment of a value |
| 1320 | `0x6c25ec` | **COPY** | `(unique, 0x100022cc, 4)` | `(unique, 0x100023b9, 4)` | Direct copy/assignment of a value |
| 1321 | `0x6c25ec` | **CAST** | `(unique, 0x100023b5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1322 | `0x6c25ec` | **CAST** | `(unique, 0x100023b9, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1323 | `0x6c25f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x6c25f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023bd, 8)` | Load value from memory address |
| 1325 | `0x6c25f4` | **CAST** | `(unique, 0x100023bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1326 | `0x6c25fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1327 | `0x6c25fc` | **CBRANCH** | `` | `(ram, 0x6c2610, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x6c25fc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1329 | `0x6c2600` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1330 | `0x6c2600` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1331 | `0x6c2600` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1332 | `0x6c2600` | **CBRANCH** | `` | `(ram, 0x6c2610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x6c2604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1334 | `0x6c2604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x6c2608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1336 | `0x6c260c` | **CBRANCH** | `` | `(ram, 0x6c26b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x6c2610` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1338 | `0x6c2610` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1339 | `0x6c2610` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1340 | `0x6c2610` | **CBRANCH** | `` | `(ram, 0x6c2670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x6c2614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1342 | `0x6c2614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x6c2618` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1344 | `0x6c2618` | **CBRANCH** | `` | `(ram, 0x6c2670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x6c2624` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1346 | `0x6c2624` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ac, 8)` | Load value from memory address |
| 1347 | `0x6c2624` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x6c2624` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x6c2624` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x6c2624` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(unique, 0x10000c69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x6c2624` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(unique, 0x10000c49, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6c2624` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c59, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x6c2624` | **PTRSUB** | `(unique, 0x10001dea, 8)` | `(unique, 0x100017b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x6c2624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001dea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6c2628` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100017cc, 8)` | Load value from memory address |
| 1356 | `0x6c2628` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1357 | `0x6c2628` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x6c2628` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x6c2628` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x6c2628` | **PTRSUB** | `(unique, 0x100017cc, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x6c2628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x6c2628` | **PTRSUB** | `(unique, 0x100017dc, 8)` | `(unique, 0x10000c89, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x6c2628` | **PTRSUB** | `(unique, 0x10001dfa, 8)` | `(unique, 0x100017dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x6c2628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001dfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x6c2634` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1366 | `0x6c2638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1367 | `0x6c2638` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1368 | `0x6c263c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1369 | `0x6c263c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1370 | `0x6c263c` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x6c263c` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6c263c` | **PTRSUB** | `(unique, 0x100017ec, 8)` | `(unique, 0x10000c99, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x6c263c` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x10000ca9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x6c263c` | **PTRSUB** | `(unique, 0x10001e0a, 8)` | `(unique, 0x100017ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x6c263c` | **PTRSUB** | `(unique, 0x10001e1a, 8)` | `(unique, 0x100017fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x6c263c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001e0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x6c263c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e1a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x6c2648` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1379 | `0x6c264c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1380 | `0x6c264c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1381 | `0x6c2658` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1382 | `0x6c265c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1383 | `0x6c265c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1384 | `0x6c2660` | **BRANCH** | `` | `(ram, 0x6c26e8, 1)` | Unconditional jump to target address |
| 1385 | `0x6c2664` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32e290, 8), (register, 0x4000, 8)` | Direct function call |
| 1386 | `0x6c2664` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1387 | `0x6c2664` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1388 | `0x6c2664` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1389 | `0x6c2664` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6c2664` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6c2664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6c2664` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6c2664` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6c2664` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6c2664` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6c2664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6c2664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6c2664` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6c2664` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6c2664` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6c2664` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6c2664` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xd93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6c2670` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x6c2670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x6c2670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x6c2670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6c2670` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x6c2674` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1419 | `0x6c2674` | **CBRANCH** | `` | `(ram, 0x6c26f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1420 | `0x6c2678` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x6c2678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x6c2678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x6c2678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x48f...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x6c2678` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6c2684` | **CALLOTHER** | `(unique, 0x100023d5, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1436 | `0x6c2684` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100023d5, 4)` | Type cast without changing bit representation |
| 1437 | `0x6c268c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1438 | `0x6c2690` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1439 | `0x6c2694` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 1440 | `0x6c2698` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1441 | `0x6c269c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1442 | `0x6c269c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1443 | `0x6c26a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1444 | `0x6c26a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1445 | `0x6c26a4` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1446 | `0x6c26a4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1447 | `0x6c26a8` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1448 | `0x6c26a8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1449 | `0x6c26ac` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1450 | `0x6c26ac` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1451 | `0x6c26b0` | **BRANCH** | `` | `(ram, 0x6c2700, 1)` | Unconditional jump to target address |
| 1452 | `0x6c26c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000180c, 8)` | Load value from memory address |
| 1453 | `0x6c26c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1454 | `0x6c26c0` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x6c26c0` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x6c26c0` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x6c26c0` | **PTRSUB** | `(unique, 0x1000180c, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x6c26c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cb9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x6c26c0` | **PTRSUB** | `(unique, 0x1000181c, 8)` | `(unique, 0x10000cd1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x6c26c0` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(unique, 0x1000181c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x6c26c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x6c26c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1463 | `0x6c26c4` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x6c26c4` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(unique, 0x10000ce1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x6c26c4` | **PTRSUB** | `(unique, 0x10001e3a, 8)` | `(unique, 0x1000182c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x6c26c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e3a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x6c26cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1468 | `0x6c26cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1469 | `0x6c26d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1470 | `0x6c26d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1471 | `0x6c26e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1472 | `0x6c26e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1473 | `0x6c26e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x6c26e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x6c26e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x6c26e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x6c26e8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x6c26f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1489 | `0x6c26f0` | **CBRANCH** | `` | `(ram, 0x6c2678, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1490 | `0x6c26f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x6c26f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x6c26f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x6c26f4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1494 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x6c26f4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x6c26f8` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1506 | `0x6c26fc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1507 | `0x6c2700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1508 | `0x6c2700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x6c2700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x6c2700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x6c2700` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x6c2700` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x6c2700` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x6c2700` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x6c2700` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x6c2700` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x6c2700` | **PTRSUB** | `(unique, 0x10001e4a, 8)` | `(unique, 0x1000183c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x6c2700` | **PTRSUB** | `(unique, 0x100020ba, 8)` | `(unique, 0x10001e4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x6c2700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6c2704` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x6c2704` | **PTRSUB** | `(unique, 0x1000184c, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x6c2704` | **PTRSUB** | `(unique, 0x10001e5a, 8)` | `(unique, 0x1000184c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x6c2704` | **PTRSUB** | `(unique, 0x100020ca, 8)` | `(unique, 0x10001e5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x6c2704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100020ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6c270c` | **PIECE** | `(unique, 0x100004de, 8)` | `(unique, 0x100004e2, 4), (unique, 0x100004de, 4)` | Concatenate two values into a larger one |
| 1536 | `0x6c270c` | **PIECE** | `(unique, 0x100004de, 12)` | `(unique, 0x100004e6, 4), (unique, 0x100004de, 8)` | Concatenate two values into a larger one |
| 1537 | `0x6c270c` | **COPY** | `(unique, 0x100004e6, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 1538 | `0x6c270c` | **COPY** | `(unique, 0x100004e2, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1539 | `0x6c270c` | **COPY** | `(unique, 0x100004de, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1540 | `0x6c2710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1541 | `0x6c2714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x6c2718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x6c2718` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002294, 8), (unique, 0x1000229c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x6c2718` | **COPY** | `(unique, 0x10002294, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1545 | `0x6c2718` | **COPY** | `(unique, 0x1000229c, 8)` | `(unique, 0x100023d9, 8)` | Direct copy/assignment of a value |
| 1546 | `0x6c2718` | **CAST** | `(unique, 0x100023d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1547 | `0x6c271c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e6a, 8)` | Load value from memory address |
| 1548 | `0x6c271c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1549 | `0x6c271c` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x6c271c` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x6c271c` | **PTRSUB** | `(unique, 0x1000185c, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x6c271c` | **PTRSUB** | `(unique, 0x10001864, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x6c271c` | **PTRSUB** | `(unique, 0x10001e6a, 8)` | `(unique, 0x1000185c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x6c271c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001864, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x6c2720` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1556 | `0x6c2720` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x6c2720` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x6c2720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001874, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x6c2728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1560 | `0x6c2728` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x6c2728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d41, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x6c272c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1563 | `0x6c2730` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1564 | `0x6c2734` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1565 | `0x6c2738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1566 | `0x6c2738` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1567 | `0x6c2740` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1568 | `0x6c2744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1569 | `0x6c2744` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1570 | `0x6c2748` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1571 | `0x6c274c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 1572 | `0x6c2754` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1573 | `0x6c2760` | **CALL** | `` | `(ram, 0x31f180, 8), (unique, 0x48f00, 4), (unique, 0x100004de, 12), (...` | Direct function call |
| 1574 | `0x6c2760` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x6c2760` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x6c2760` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x6c2760` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x6c2760` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x6c2760` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x6c2760` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x6c2760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x6c2760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x6c2760` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x6c2760` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x6c2760` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x6c2760` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x6c2760` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x6c2764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1589 | `0x6c2764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001412, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6c2764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001416, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x6c2764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000141a, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x1000141e, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001422, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10001423, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(unique, 0x10001427, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000142b, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000142f, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(unique, 0x10001433, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10001434, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(unique, 0x1000143c, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(unique, 0x1000143d, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x6c2764` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(unique, 0x1000143e, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x6c2764` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x6c2764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d51, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x6c2768` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x6c2768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d61, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x6c276c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1608 | `0x6c276c` | **CBRANCH** | `` | `(ram, 0x6c27bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x6c2770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1610 | `0x6c2774` | **CBRANCH** | `` | `(ram, 0x6c27dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x6c2778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 1612 | `0x6c277c` | **CBRANCH** | `` | `(ram, 0x6c2820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x6c2780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1614 | `0x6c2780` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x6c2780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d71, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x6c2788` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1617 | `0x6c2788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x6c278c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 1619 | `0x6c278c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x6c278c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x6c278c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x6c278c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6c278c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x6c278c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x6c278c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x6c278c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x6c278c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x6c278c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x6c278c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x6c278c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x6c278c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x6c278c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x6c2790` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1634 | `0x6c2794` | **CBRANCH** | `` | `(ram, 0x6c2820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x6c279c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1636 | `0x6c279c` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x6c279c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d89, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x6c27a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1639 | `0x6c27a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x6c27b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1641 | `0x6c27b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1642 | `0x6c27b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1643 | `0x6c27b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x6c27b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x6c27b4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x6c27b4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x6c27b4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x6c27b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x6c27b8` | **BRANCH** | `` | `(ram, 0x6c2820, 1)` | Unconditional jump to target address |
| 1656 | `0x6c27bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1657 | `0x6c27bc` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x6c27bc` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(unique, 0x10000da9, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x6c27bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018ac, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x6c27c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004ad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1661 | `0x6c27c0` | **CBRANCH** | `` | `(ram, 0x6c2820, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x6c27c0` | **INT_AND** | `(unique, 0x100004ad, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1663 | `0x6c27c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1664 | `0x6c27c4` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x6c27c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x6c27c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1667 | `0x6c27c8` | **CBRANCH** | `` | `(ram, 0x6c2820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x6c27cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1669 | `0x6c27cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x6c27d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 1671 | `0x6c27d4` | **CBRANCH** | `` | `(ram, 0x6c2780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x6c27dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1673 | `0x6c27dc` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x6c27dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x6c27e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1676 | `0x6c27e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x6c27e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 1678 | `0x6c27e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x6c27e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x6c27e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6c27e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x6c27e8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x6c27e8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x6c27e8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x6c27e8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x6c27ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1693 | `0x6c27f0` | **CBRANCH** | `` | `(ram, 0x6c2820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x6c27fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1695 | `0x6c27fc` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x6c27fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x6c280c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1698 | `0x6c280c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x6c2810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1700 | `0x6c2818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1701 | `0x6c2818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1702 | `0x6c281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1703 | `0x6c281c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x6c281c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x6c281c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x6c281c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x6c281c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6c281c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6c281c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6c281c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6c281c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6c281c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6c281c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6c281c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x6c2820` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1716 | `0x6c2820` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1717 | `0x6c2820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x6c2820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x6c2820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x6c2820` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x6c2820` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x6c2820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e09, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x6c282c` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x6c282c` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x10000e21, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x6c282c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100018e4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1736 | `0x6c2830` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x23700, 8), (unique, 0x100023e1, 8)` | Direct function call |
| 1737 | `0x6c2830` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6c2830` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6c2830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6c2830` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6c2830` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6c2830` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6c2830` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x6c2830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x6c2830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x6c2830` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x6c2830` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6c2830` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x6c2830` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6c2830` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x6c2830` | **PTRSUB** | `(unique, 0x100023e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1752 | `0x6c2834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1753 | `0x6c2834` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x6c2834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e31, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x6c2838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 1756 | `0x6c283c` | **CBRANCH** | `` | `(ram, 0x6c2848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x6c2840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 1758 | `0x6c2844` | **CBRANCH** | `` | `(ram, 0x6c2878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x6c2848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1760 | `0x6c2848` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x6c2848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e41, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x6c2850` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x100023e9, 4)` | Unsigned integer less-than (<) |
| 1763 | `0x6c2850` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x6c2850` | **CAST** | `(unique, 0x100023e9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1765 | `0x6c285c` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x100023ed, 8), (const, 0x0, 8)` | Direct function call |
| 1766 | `0x6c285c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6c285c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6c285c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6c285c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6c285c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6c285c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6c285c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6c285c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6c285c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6c285c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6c285c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6c285c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6c285c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x6c285c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x6c285c` | **PTRSUB** | `(unique, 0x100023ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1781 | `0x6c2868` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x100005b1, 8)` | Direct function call |
| 1782 | `0x6c2868` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x6c2868` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x6c2868` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6c2868` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6c2868` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x6c2868` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x6c2868` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6c2868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6c2868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x6c2868` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x6c2868` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x6c2868` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x6c2868` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x6c2868` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x6c2868` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x6c286c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1798 | `0x6c286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x6c286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x6c286c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x6c286c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x6c286c` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x6c286c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e51, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x6c2870` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1815 | `0x6c2870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x6c2870` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6c2870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6c2870` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6c2870` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x6c2870` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x6c2870` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6c2870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x6c2870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6c2870` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6c2870` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x6c2870` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x6c2870` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x6c2870` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x6c2878` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1830 | `0x6c2878` | **CBRANCH** | `` | `(ram, 0x6c28ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1831 | `0x6c288c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e140, 8), (register, 0x40a8, 8), (unique, 0x100023f5, 8), (...` | Direct function call |
| 1832 | `0x6c288c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x6c288c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6c288c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6c288c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x6c288c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x6c288c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x6c288c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x6c288c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x6c288c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x6c288c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x6c288c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x6c288c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x6c288c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x6c288c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x6c288c` | **PTRSUB** | `(unique, 0x100023f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1847 | `0x6c2890` | **CBRANCH** | `` | `(ram, 0x6c2928, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x6c2894` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1849 | `0x6c2894` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1850 | `0x6c2894` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x6c2894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e61, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x6c28a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020da, 8)` | Load value from memory address |
| 1853 | `0x6c28a0` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x6c28a0` | **PTRSUB** | `(unique, 0x1000191c, 8)` | `(unique, 0x10000e79, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x6c28a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000191c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x6c28a0` | **PTRSUB** | `(unique, 0x100020da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x6c28a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x100005b9, 8)` | Direct function call |
| 1858 | `0x6c28a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x6c28a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x6c28a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x6c28a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x6c28a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x6c28a8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x6c28a8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x6c28a8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x6c28a8` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x6c28ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1874 | `0x6c28ac` | **CBRANCH** | `` | `(ram, 0x6c28c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1875 | `0x6c28b0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1876 | `0x6c28b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1877 | `0x6c28b0` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x6c28b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e89, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x6c28b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1880 | `0x6c28b8` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x6c28b8` | **PTRSUB** | `(unique, 0x1000193c, 8)` | `(unique, 0x10000ea1, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x6c28b8` | **PTRADD** | `(unique, 0x10001e9a, 8)` | `(unique, 0x1000193c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x6c28b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e9a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x6c28bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1885 | `0x6c28c0` | **CBRANCH** | `` | `(ram, 0x6c2928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x6c28c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1887 | `0x6c28c4` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x6c28c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eb1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x6c28c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 1890 | `0x6c28c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x6c28c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x6c28c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x6c28c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x6c28c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x6c28c8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x6c28c8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6c28c8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6c28cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1905 | `0x6c28cc` | **CBRANCH** | `` | `(ram, 0x6c2928, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1906 | `0x6c28d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 1907 | `0x6c28d4` | **CBRANCH** | `` | `(ram, 0x6c2904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1908 | `0x6c28e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 1909 | `0x6c28e8` | **BRANCH** | `` | `(ram, 0x6c2920, 1)` | Unconditional jump to target address |
| 1910 | `0x6c28f0` | **CALL** | `` | `(ram, 0x6c37e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1911 | `0x6c28f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x6c28f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x6c28f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x6c28f0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6c28f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6c28f0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6c28f0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6c28f0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x6c28f4` | **BRANCH** | `` | `(ram, 0x6c2ad4, 1)` | Unconditional jump to target address |
| 1926 | `0x6c28fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 1927 | `0x6c2900` | **BRANCH** | `` | `(ram, 0x6c2328, 1)` | Unconditional jump to target address |
| 1928 | `0x6c2904` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x23, 4)` | Integer subtraction |
| 1929 | `0x6c290c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1930 | `0x6c290c` | **CBRANCH** | `` | `(ram, 0x6c2928, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1931 | `0x6c291c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 1932 | `0x6c2920` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x6c2924` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100005a9, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1934 | `0x6c2924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6c2924` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x6c2924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6c2924` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x6c2924` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6c2924` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x6c2924` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x6c2924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x6c2924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x6c2924` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x6c2924` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x6c2924` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x6c2924` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x6c2924` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6c2924` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x6c2928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x6c2928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x6c2928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x6c2928` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x6c292c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328170, 8), (unique, 0x100023fd, 8)` | Direct function call |
| 1964 | `0x6c292c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x6c292c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x6c292c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x6c292c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x6c292c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x6c292c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x6c292c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x6c292c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x6c292c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x6c292c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x6c292c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x6c292c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x6c292c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x6c292c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x6c292c` | **PTRSUB** | `(unique, 0x100023fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1979 | `0x6c2930` | **CBRANCH** | `` | `(ram, 0x6c2964, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1980 | `0x6c2934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1981 | `0x6c2934` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x6c2934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec1, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x6c2938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| 1984 | `0x6c293c` | **CBRANCH** | `` | `(ram, 0x6c2964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1985 | `0x6c2944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee70, 8), (register, 0x4000, 8)` | Direct function call |
| 1986 | `0x6c2944` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x6c2944` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x6c2944` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6c2944` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6c2944` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6c2944` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6c2944` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6c2944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6c2944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6c2944` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6c2944` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6c2944` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x6c2944` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x6c2944` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x6c294c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2001 | `0x6c2950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2002 | `0x6c2950` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x6c2950` | **PTRADD** | `(unique, 0x10001369, 8)` | `(unique, 0x10000609, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x6c2950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001369, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x6c2954` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2006 | `0x6c2954` | **CBRANCH** | `` | `(ram, 0x6c2964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x6c2960` | **CALL** | `` | `(ram, 0x6c3278, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 2008 | `0x6c2960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6c2960` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6c2960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6c2960` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6c2960` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6c2960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6c2960` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6c2960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x6c2960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x6c2960` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6c2960` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6c2960` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x6c2960` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6c2960` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x6c2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x6c2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x6c2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x6c2964` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x6c2968` | **CALL** | `` | `(ram, 0x6c37e0, 8), (register, 0x4000, 8)` | Direct function call |
| 2037 | `0x6c2968` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x6c2968` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x6c2968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x6c2968` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x6c2968` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x6c2968` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x6c2968` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x6c2968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x6c2968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x6c2968` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x6c2968` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x6c2968` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x6c2968` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x6c2968` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x6c2978` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2052 | `0x6c2984` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2053 | `0x6c2984` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x6c2984` | **PTRSUB** | `(unique, 0x10001381, 8)` | `(unique, 0x100005c9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x6c2984` | **PTRADD** | `(unique, 0x1000195c, 8)` | `(unique, 0x10001381, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2056 | `0x6c2984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000195c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x6c2988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 2058 | `0x6c298c` | **CBRANCH** | `` | `(ram, 0x6c2ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x6c2998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2060 | `0x6c2998` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x6c2998` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x100005d9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x6c2998` | **PTRADD** | `(unique, 0x1000196c, 8)` | `(unique, 0x10001399, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2063 | `0x6c2998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000196c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x6c299c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2065 | `0x6c299c` | **CBRANCH** | `` | `(ram, 0x6c2ad4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2066 | `0x6c29a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2067 | `0x6c29a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x6c29a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x6c29a4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x6c29a4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x6c29a4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x6c29a4` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x6c29a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee9, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x6c29b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100020e2, 8)` | Load value from memory address |
| 2081 | `0x6c29b0` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x6c29b0` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x100005e9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x6c29b0` | **PTRADD** | `(unique, 0x10001984, 8)` | `(unique, 0x100013b1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x6c29b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001984, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x6c29b0` | **PTRSUB** | `(unique, 0x10001eaa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x6c29b0` | **PTRSUB** | `(unique, 0x100020e2, 8)` | `(unique, 0x10001eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x6c29b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2088 | `0x6c29b4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x6c29b4` | **PTRSUB** | `(unique, 0x100013c9, 8)` | `(unique, 0x100005f9, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x6c29b4` | **PTRADD** | `(unique, 0x10001994, 8)` | `(unique, 0x100013c9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x6c29b4` | **PTRSUB** | `(unique, 0x1000199c, 8)` | `(unique, 0x10001994, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x6c29b4` | **PTRSUB** | `(unique, 0x10001eb2, 8)` | `(unique, 0x1000199c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x6c29b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eb2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x6c29b8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2095 | `0x6c29bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2096 | `0x6c29bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x6c29bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x6c29bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x6c29bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6c29bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x6c29bc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x6c29bc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x6c29bc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x6c29c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 2111 | `0x6c29c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x6c29c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x6c29c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x6c29c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x6c29c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x6c29c0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x6c29c0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x6c29c0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x6c29c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2126 | `0x6c29c4` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x6c29c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f09, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x6c29cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 2129 | `0x6c29d0` | **CBRANCH** | `` | `(ram, 0x6c29e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2130 | `0x6c29d8` | **CALL** | `` | `(ram, 0x320210, 8), (unique, 0x1000241a, 8)` | Direct function call |
| 2131 | `0x6c29d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x6c29d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6c29d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6c29d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x6c29d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x6c29d8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x6c29d8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x6c29d8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x6c29d8` | **PTRSUB** | `(unique, 0x1000241a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2146 | `0x6c29dc` | **BRANCH** | `` | `(ram, 0x6c2ad4, 1)` | Unconditional jump to target address |
| 2147 | `0x6c29e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2148 | `0x6c29e0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x6c29e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f19, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x6c29ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2151 | `0x6c29f0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2152 | `0x6c29f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f060a92, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2153 | `0x6c29f8` | **CBRANCH** | `` | `(ram, 0x6c29d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x6c2a04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40b84e89, 4)` | Floating-point less-than |
| 2155 | `0x6c2a08` | **CBRANCH** | `` | `(ram, 0x6c29d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x6c2a18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40278d37, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2157 | `0x6c2a18` | **CBRANCH** | `` | `(ram, 0x6c2a80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x6c2a18` | **COPY** | `(unique, 0x100022ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2159 | `0x6c2a24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x406a9280, 4)` | Floating-point less-than |
| 2160 | `0x6c2a28` | **CBRANCH** | `` | `(ram, 0x6c2a80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x6c2a28` | **COPY** | `(unique, 0x100022b0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2162 | `0x6c2a34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0278d37, 4)` | Floating-point addition |
| 2163 | `0x6c2a38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 2164 | `0x6c2a38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x6c2a38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x6c2a38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x6c2a38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x6c2a38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x6c2a38` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x6c2a38` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x6c2a38` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xabe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x6c2a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2179 | `0x6c2a40` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x6c2a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f29, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x6c2a44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40278d37, 4)` | Floating-point addition |
| 2182 | `0x6c2a48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 2183 | `0x6c2a48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x6c2a48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x6c2a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x6c2a48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x6c2a48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x6c2a48` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x6c2a48` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x6c2a48` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xace, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x6c2a50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2198 | `0x6c2a50` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x6c2a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f39, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x6c2a58` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x497423f0, 4)` | Floating-point inequality comparison |
| 2201 | `0x6c2a5c` | **CBRANCH** | `` | `(ram, 0x6c2a80, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2202 | `0x6c2a5c` | **COPY** | `(unique, 0x100022b4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2203 | `0x6c2a60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2204 | `0x6c2a60` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x6c2a60` | **PTRSUB** | `(unique, 0x100019cc, 8)` | `(unique, 0x10000f49, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x6c2a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019cc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x6c2a64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2208 | `0x6c2a64` | **CBRANCH** | `` | `(ram, 0x6c2a80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2209 | `0x6c2a64` | **INT_RIGHT** | `(unique, 0x100004ae, 1)` | `(unique, 0x10002405, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2210 | `0x6c2a64` | **INT_AND** | `(unique, 0x100004af, 1)` | `(unique, 0x100004ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 2211 | `0x6c2a64` | **COPY** | `(unique, 0x100022b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2212 | `0x6c2a64` | **CAST** | `(unique, 0x10002405, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2213 | `0x6c2a68` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2214 | `0x6c2a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2215 | `0x6c2a70` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 2216 | `0x6c2a74` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2217 | `0x6c2a78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2218 | `0x6c2a7c` | **CBRANCH** | `` | `(ram, 0x6c2a80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x6c2a7c` | **COPY** | `(unique, 0x100022bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2220 | `0x6c2a7c` | **COPY** | `(unique, 0x100022c0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2221 | `0x6c2a80` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100022ac, 4), (unique, 0x100022b0, 4), (unique, 0x100022b4...` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x6c2a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x6c2a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x6c2a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x6c2a80` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x6c2a90` | **CALL** | `` | `(ram, 0x325a90, 8), (unique, 0x10002406, 8), (register, 0x5100, 4), (...` | Direct function call |
| 2237 | `0x6c2a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x6c2a90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x6c2a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x6c2a90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x6c2a90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x6c2a90` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x6c2a90` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x6c2a90` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x6c2a90` | **PTRSUB** | `(unique, 0x10002406, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2252 | `0x6c2ab4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2253 | `0x6c2ab8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 2254 | `0x6c2abc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2255 | `0x6c2ac0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000240e, 4)` | Zero-extend integer to a larger bit-width |
| 2256 | `0x6c2ac0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2257 | `0x6c2ac0` | **CAST** | `(unique, 0x1000240e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2258 | `0x6c2ac8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 2259 | `0x6c2acc` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2260 | `0x6c2ad0` | **CALL** | `` | `(ram, 0x3208a0, 8), (unique, 0x10002412, 8), (register, 0x4008, 4)` | Direct function call |
| 2261 | `0x6c2ad0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x6c2ad0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x6c2ad0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x6c2ad0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x6c2ad0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x6c2ad0` | **PTRSUB** | `(unique, 0x10002412, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2276 | `0x6c2ad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2277 | `0x6c2ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x6c2ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x6c2ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x6c2ad4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x6c2ad4` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x6c2ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f59, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x6c2ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 2294 | `0x6c2adc` | **CBRANCH** | `` | `(ram, 0x6c2afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2295 | `0x6c2ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002422, 8)` | Load value from memory address |
| 2296 | `0x6c2ae0` | **CAST** | `(unique, 0x10002422, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2297 | `0x6c2ae4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2298 | `0x6c2ae4` | **CBRANCH** | `` | `(ram, 0x6c2afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2299 | `0x6c2ae4` | **INT_RIGHT** | `(unique, 0x100004b0, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2300 | `0x6c2ae4` | **INT_AND** | `(unique, 0x100004b1, 1)` | `(unique, 0x100004b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2301 | `0x6c2aec` | **CALL** | `` | `(ram, 0x320210, 8), (unique, 0x1000242a, 8)` | Direct function call |
| 2302 | `0x6c2aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x6c2aec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x6c2aec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x6c2aec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x6c2aec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x6c2aec` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x6c2aec` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x6c2aec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x6c2aec` | **PTRSUB** | `(unique, 0x1000242a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2317 | `0x6c2af8` | **CALL** | `` | `(ram, 0x3208a0, 8), (unique, 0x10002432, 8), (const, 0xfa, 4)` | Direct function call |
| 2318 | `0x6c2af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x6c2af8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x6c2af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x6c2af8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x6c2af8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x6c2af8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x6c2af8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x6c2af8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x6c2af8` | **PTRSUB** | `(unique, 0x10002432, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2333 | `0x6c2afc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100019e4, 8)` | Load value from memory address |
| 2334 | `0x6c2afc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2335 | `0x6c2afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x6c2afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x6c2afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x6c2afc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x6c2afc` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x6c2afc` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x6c2afc` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x6c2afc` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(unique, 0x10000f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x6c2afc` | **PTRSUB** | `(unique, 0x100019ec, 8)` | `(unique, 0x10000f69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x6c2afc` | **PTRSUB** | `(unique, 0x100019fc, 8)` | `(unique, 0x10000f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x6c2afc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019ec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x6c2afc` | **PTRSUB** | `(unique, 0x10001ed2, 8)` | `(unique, 0x100019fc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2357 | `0x6c2afc` | **PTRSUB** | `(unique, 0x100020f2, 8)` | `(unique, 0x10001ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x6c2afc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100020f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x6c2b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2360 | `0x6c2b08` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x6c2b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f91, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x6c2b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2363 | `0x6c2b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2364 | `0x6c2b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2365 | `0x6c2b14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2366 | `0x6c2b18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2367 | `0x6c2b1c` | **CBRANCH** | `` | `(ram, 0x6c2b48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2368 | `0x6c2b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2369 | `0x6c2b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x6c2b30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2371 | `0x6c2b30` | **CBRANCH** | `` | `(ram, 0x6c2b60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2372 | `0x6c2b38` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10002442, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 2373 | `0x6c2b38` | **CBRANCH** | `` | `(ram, 0x6c2b68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2374 | `0x6c2b38` | **CAST** | `(unique, 0x10002442, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2375 | `0x6c2b3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002446, 8)` | Load value from memory address |
| 2376 | `0x6c2b3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x6c2b3c` | **CAST** | `(unique, 0x10002446, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2378 | `0x6c2b40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 2379 | `0x6c2b44` | **BRANCH** | `` | `(ram, 0x6c2b58, 1)` | Unconditional jump to target address |
| 2380 | `0x6c2b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2381 | `0x6c2b48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x6c2b48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x6c2b48` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x6c2b48` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x6c2b48` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x6c2b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x6c2b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2394 | `0x6c2b4c` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2395 | `0x6c2b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x6c2b50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000243a, 8)` | Load value from memory address |
| 2397 | `0x6c2b50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x6c2b50` | **CAST** | `(unique, 0x1000243a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2399 | `0x6c2b54` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 2400 | `0x6c2b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244e, 8), (register, 0x4048, 2)` | Store value to memory address |
| 2401 | `0x6c2b58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x6c2b58` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x59b00, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x6c2b58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x6c2b58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x6c2b58` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x6c2b58` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x6c2b58` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x6c2b58` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x6c2b58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2426 | `0x6c2b58` | **CAST** | `(unique, 0x1000244e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2427 | `0x6c2b5c` | **BRANCH** | `` | `(ram, 0x6c2b68, 1)` | Unconditional jump to target address |
| 2428 | `0x6c2b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer addition |
| 2429 | `0x6c2b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2430 | `0x6c2b64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6c2b64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6c2b64` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6c2b64` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6c2b64` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6c2b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2442 | `0x6c2b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2443 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x6c2b68` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x6c2b68` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x6c2b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x6c2b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2457 | `0x6c2b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x6c2b70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2459 | `0x6c2b70` | **CBRANCH** | `` | `(ram, 0x6c2b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2460 | `0x6c2b78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x10002456, 8)` | Direct function call |
| 2461 | `0x6c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x6c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x6c2b78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x6c2b78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x6c2b78` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x6c2b78` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x6c2b78` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x6c2b78` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x6c2b78` | **PTRSUB** | `(unique, 0x10002456, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2476 | `0x6c2b7c` | **CBRANCH** | `` | `(ram, 0x6c2b98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2477 | `0x6c2b88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 2478 | `0x6c2b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x6c2b88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x6c2b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x6c2b88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x6c2b88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x6c2b88` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x6c2b88` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x6c2b88` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x6c2b8c` | **CBRANCH** | `` | `(ram, 0x6c2b98, 1), (unique, 0x10000571, 1)` | Conditional branch based on boolean condition |
| 2493 | `0x6c2b8c` | **BOOL_NEGATE** | `(unique, 0x10000571, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2494 | `0x6c2b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2495 | `0x6c2b90` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x6c2b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x6c2b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2498 | `0x6c2b94` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x6c2b94` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x6c2b94` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x6c2b94` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x6c2b94` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x6c2b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x6c2b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2511 | `0x6c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x6c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x6c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x6c2b98` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x6c2b98` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x6c2b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001011, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x6c2b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 2528 | `0x6c2ba0` | **CBRANCH** | `` | `(ram, 0x6c2bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2529 | `0x6c2ba4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2530 | `0x6c2ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2531 | `0x6c2ba4` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2532 | `0x6c2ba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001021, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x6c2bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2534 | `0x6c2bac` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x6c2bac` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10001039, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x6c2bac` | **PTRADD** | `(unique, 0x10001ee2, 8)` | `(unique, 0x10001a44, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2537 | `0x6c2bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x6c2bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2539 | `0x6c2bb4` | **CBRANCH** | `` | `(ram, 0x6c2bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2540 | `0x6c2bc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2541 | `0x6c2bc0` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x6c2bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001049, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x6c2bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 2544 | `0x6c2bc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x6c2bc8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x6c2bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x6c2bcc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x6c2bd4` | **CALL** | `` | `(ram, 0x6c3c70, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 2568 | `0x6c2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x6c2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x6c2bd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x6c2bd4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x6c2bd4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x6c2bd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2583 | `0x6c2bd8` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x6c2bd8` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(unique, 0x10001061, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x6c2bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a5c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x6c2bdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2587 | `0x6c2bdc` | **CBRANCH** | `` | `(ram, 0x6c2c30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2588 | `0x6c2bdc` | **INT_AND** | `(unique, 0x100004b2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2589 | `0x6c2be0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002466, 8)` | Load value from memory address |
| 2590 | `0x6c2be0` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x6c2be0` | **PTRSUB** | `(unique, 0x10001a6c, 8)` | `(unique, 0x10001071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x6c2be0` | **PTRSUB** | `(unique, 0x10001efa, 8)` | `(unique, 0x10001a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x6c2be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001efa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x6c2be0` | **CAST** | `(unique, 0x10002466, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2595 | `0x6c2be4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 2596 | `0x6c2be4` | **CBRANCH** | `` | `(ram, 0x6c2c40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2597 | `0x6c2be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x6c2be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x6c2be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x6c2be8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x6c2bec` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x1000246e, 8)` | Direct function call |
| 2612 | `0x6c2bec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x6c2bec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x6c2bec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x6c2bec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x6c2bec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x6c2bec` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x6c2bec` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x6c2bec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x6c2bec` | **CAST** | `(unique, 0x1000246e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2627 | `0x6c2bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2628 | `0x6c2bf0` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x6c2bf0` | **PTRSUB** | `(unique, 0x10001a7c, 8)` | `(unique, 0x10001081, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x6c2bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a7c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2631 | `0x6c2bf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2632 | `0x6c2bf4` | **CBRANCH** | `` | `(ram, 0x6c2c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2633 | `0x6c2bf4` | **INT_AND** | `(unique, 0x100004b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2634 | `0x6c2bf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2635 | `0x6c2bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x6c2bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x6c2bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x6c2bf8` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x6c2bf8` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x6c2bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001091, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x6c2bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2652 | `0x6c2bfc` | **CBRANCH** | `` | `(ram, 0x6c2c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2653 | `0x6c2c00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2654 | `0x6c2c00` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x6c2c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010a1, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x6c2c04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2657 | `0x6c2c04` | **CBRANCH** | `` | `(ram, 0x6c2c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2658 | `0x6c2c08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2659 | `0x6c2c08` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x6c2c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x6c2c0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2662 | `0x6c2c0c` | **CBRANCH** | `` | `(ram, 0x6c2c48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2663 | `0x6c2c10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2664 | `0x6c2c10` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x6c2c10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x6c2c14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2667 | `0x6c2c14` | **CBRANCH** | `` | `(ram, 0x6c2c48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2668 | `0x6c2c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2669 | `0x6c2c18` | **PTRSUB** | `(unique, 0x100010d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x6c2c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010d1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x6c2c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2672 | `0x6c2c20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x6c2c20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x6c2c20` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x6c2c20` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x6c2c20` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x6c2c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x6c2c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2685 | `0x6c2c24` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x6c2c24` | **PTRSUB** | `(unique, 0x10001ab4, 8)` | `(unique, 0x100010e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x6c2c24` | **PTRSUB** | `(unique, 0x10001f12, 8)` | `(unique, 0x10001ab4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x6c2c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f12, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x6c2c28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2690 | `0x6c2c28` | **CBRANCH** | `` | `(ram, 0x6c2c50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2691 | `0x6c2c28` | **INT_AND** | `(unique, 0x100004b6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2692 | `0x6c2c30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2693 | `0x6c2c30` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x6c2c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x6c2c34` | **CALL** | `` | `(ram, 0x328050, 8), (register, 0x4000, 8)` | Direct function call |
| 2696 | `0x6c2c34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x6c2c34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x6c2c34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x6c2c34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x6c2c34` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x6c2c34` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x6c2c34` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x6c2c34` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x6c2c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000245e, 8)` | Load value from memory address |
| 2711 | `0x6c2c38` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x6c2c38` | **PTRSUB** | `(unique, 0x10001acc, 8)` | `(unique, 0x10001109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x6c2c38` | **PTRSUB** | `(unique, 0x10001f22, 8)` | `(unique, 0x10001acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x6c2c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f22, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x6c2c38` | **CAST** | `(unique, 0x1000245e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2716 | `0x6c2c3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2717 | `0x6c2c3c` | **CBRANCH** | `` | `(ram, 0x6c2be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2718 | `0x6c2c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2719 | `0x6c2c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x6c2c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x6c2c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x6c2c40` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x6c2c40` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x6c2c40` | **PTRSUB** | `(unique, 0x10001adc, 8)` | `(unique, 0x10001119, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2735 | `0x6c2c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001adc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x6c2c44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2737 | `0x6c2c44` | **CBRANCH** | `` | `(ram, 0x6c2bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2738 | `0x6c2c44` | **INT_AND** | `(unique, 0x100004b9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2739 | `0x6c2c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2740 | `0x6c2c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x6c2c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x6c2c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x6c2c48` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x6c2c48` | **PTRSUB** | `(unique, 0x10001129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x6c2c48` | **PTRSUB** | `(unique, 0x10001aec, 8)` | `(unique, 0x10001129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x6c2c48` | **PTRSUB** | `(unique, 0x10001f3a, 8)` | `(unique, 0x10001aec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x6c2c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f3a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2758 | `0x6c2c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2759 | `0x6c2c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000596, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x6c2c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000059a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x6c2c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000059e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x6c2c50` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x6c2c50` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x6c2c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001139, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x6c2c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2776 | `0x6c2c54` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x6c2c54` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x6c2c54` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x6c2c54` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x6c2c54` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x6c2c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 2788 | `0x6c2c58` | **BRANCH** | `` | `(ram, 0x6c2d20, 1)` | Unconditional jump to target address |
| 2789 | `0x6c2c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2790 | `0x6c2c5c` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x6c2c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001151, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x6c2c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2793 | `0x6c2c60` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x6c2c60` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x6c2c60` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x6c2c60` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x6c2c60` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x6c2c60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x6c2c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2806 | `0x6c2c64` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x6c2c64` | **PTRSUB** | `(unique, 0x10001b0c, 8)` | `(unique, 0x10001169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x6c2c64` | **PTRSUB** | `(unique, 0x10001f4a, 8)` | `(unique, 0x10001b0c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x6c2c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f4a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x6c2c68` | **INT_NOTEQUAL** | `(unique, 0x10000595, 1)` | `(unique, 0x100005a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2811 | `0x6c2c68` | **CBRANCH** | `` | `(ram, 0x6c2c50, 1), (unique, 0x10000595, 1)` | Conditional branch based on boolean condition |
| 2812 | `0x6c2c68` | **INT_AND** | `(unique, 0x100005a2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2813 | `0x6c2c68` | **MULTIEQUAL** | `(unique, 0x10000596, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x6c2c68` | **MULTIEQUAL** | `(unique, 0x1000059a, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x6c2c68` | **MULTIEQUAL** | `(unique, 0x1000059e, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x6c2c68` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x6c2c68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x6c2c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2829 | `0x6c2c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000596, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x6c2c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000059a, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x6c2c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000059e, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x6c2c6c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x6c2c6c` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x6c2c6c` | **PTRSUB** | `(unique, 0x10001b1c, 8)` | `(unique, 0x10001179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x6c2c6c` | **PTRSUB** | `(unique, 0x10001f5a, 8)` | `(unique, 0x10001b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x6c2c6c` | **PTRSUB** | `(unique, 0x1000212a, 8)` | `(unique, 0x10001f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x6c2c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000212a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x6c2c70` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x6c2c70` | **PTRSUB** | `(unique, 0x10001b2c, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x6c2c70` | **PTRSUB** | `(unique, 0x10001f6a, 8)` | `(unique, 0x10001b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x6c2c70` | **PTRSUB** | `(unique, 0x1000213a, 8)` | `(unique, 0x10001f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x6c2c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000213a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x6c2c74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2854 | `0x6c2c74` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x6c2c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001199, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x6c2c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x6c2c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2858 | `0x6c2c84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2859 | `0x6c2c84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002234, 8), (unique, 0x1000223c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x6c2c84` | **COPY** | `(unique, 0x10002234, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2861 | `0x6c2c84` | **COPY** | `(unique, 0x1000223c, 8)` | `(unique, 0x10002476, 8)` | Direct copy/assignment of a value |
| 2862 | `0x6c2c84` | **CAST** | `(unique, 0x10002476, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2863 | `0x6c2c88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2864 | `0x6c2c88` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2865 | `0x6c2c88` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x6c2c88` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x6c2c88` | **PTRSUB** | `(unique, 0x10001b44, 8)` | `(unique, 0x100011b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x6c2c88` | **PTRSUB** | `(unique, 0x10001b54, 8)` | `(unique, 0x100011c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x6c2c88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x6c2c88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x6c2c8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f8a, 8)` | Load value from memory address |
| 2872 | `0x6c2c8c` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x6c2c8c` | **PTRSUB** | `(unique, 0x10001b64, 8)` | `(unique, 0x100011d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x6c2c8c` | **PTRSUB** | `(unique, 0x10001f8a, 8)` | `(unique, 0x10001b64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x6c2c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x6c2c98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 2877 | `0x6c2ca0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2878 | `0x6c2ca0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x6c2ca0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x6c2ca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x6c2ca0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x6c2ca0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x6c2ca4` | **CBRANCH** | `` | `(ram, 0x6c2d00, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2893 | `0x6c2cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10002486, 8)` | Direct function call |
| 2894 | `0x6c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x6c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x6c2cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x6c2cac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x6c2cac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x6c2cac` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x6c2cac` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x6c2cac` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x6c2cac` | **CAST** | `(unique, 0x10002486, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2909 | `0x6c2cb0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2910 | `0x6c2cb0` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x6c2cb0` | **PTRSUB** | `(unique, 0x10001b6c, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x6c2cb0` | **PTRSUB** | `(unique, 0x10001f92, 8)` | `(unique, 0x10001b6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x6c2cb0` | **PTRSUB** | `(unique, 0x1000214a, 8)` | `(unique, 0x10001f92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x6c2cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000214a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x6c2cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000248e, 8)` | Direct function call |
| 2916 | `0x6c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x6c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x6c2cb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x6c2cb8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x6c2cb8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x6c2cb8` | **CAST** | `(unique, 0x1000248e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2931 | `0x6c2cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2932 | `0x6c2cbc` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x6c2cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011f1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x6c2cc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2935 | `0x6c2cc0` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x6c2cc0` | **PTRSUB** | `(unique, 0x10001b84, 8)` | `(unique, 0x10001201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x6c2cc0` | **PTRSUB** | `(unique, 0x10001fa2, 8)` | `(unique, 0x10001b84, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x6c2cc0` | **PTRSUB** | `(unique, 0x1000215a, 8)` | `(unique, 0x10001fa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x6c2cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000215a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x6c2cc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2941 | `0x6c2cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x6c2cc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2943 | `0x6c2ccc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2944 | `0x6c2cd0` | **CBRANCH** | `` | `(ram, 0x6c2d10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x6c2cd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 2946 | `0x6c2cdc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2947 | `0x6c2cdc` | **CBRANCH** | `` | `(ram, 0x6c2d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x6c2ce8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2949 | `0x6c2cec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2950 | `0x6c2cf0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2951 | `0x6c2cf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2952 | `0x6c2cf8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2953 | `0x6c2cf8` | **SUBPIECE** | `(register, 0x4048, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2954 | `0x6c2cfc` | **BRANCH** | `` | `(ram, 0x6c2d1c, 1)` | Unconditional jump to target address |
| 2955 | `0x6c2d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2956 | `0x6c2d00` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2957 | `0x6c2d00` | **PTRSUB** | `(unique, 0x10001b94, 8)` | `(unique, 0x10001219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2958 | `0x6c2d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b94, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x6c2d04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000247e, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 2960 | `0x6c2d04` | **CAST** | `(unique, 0x1000247e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2961 | `0x6c2d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002482, 4)` | Store value to memory address |
| 2962 | `0x6c2d08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x6c2d08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x6c2d08` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x6c2d08` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x6c2d08` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x6c2d08` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x6c2d08` | **PTRSUB** | `(unique, 0x10001ba4, 8)` | `(unique, 0x10001229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x6c2d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ba4, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x6c2d08` | **CAST** | `(unique, 0x10002482, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2977 | `0x6c2d0c` | **BRANCH** | `` | `(ram, 0x6c2d20, 1)` | Unconditional jump to target address |
| 2978 | `0x6c2d10` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 2979 | `0x6c2d14` | **BRANCH** | `` | `(ram, 0x6c2d1c, 1)` | Unconditional jump to target address |
| 2980 | `0x6c2d18` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2981 | `0x6c2d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 2982 | `0x6c2d1c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x6c2d1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x6c2d1c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x6c2d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x6c2d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x6c2d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x6c2d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x6c2d20` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x6c2d2c` | **INT_AND** | `(unique, 0x100004cd, 1)` | `(ram, 0xcdc590, 1), (const, 0x7f, 1)` | Bitwise AND |
| 3010 | `0x6c2d30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100004cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3011 | `0x6c2d30` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3012 | `0x6c2d3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3013 | `0x6c2d3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x6c2d3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x6c2d3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x6c2d3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x6c2d3c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x6c2d40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3028 | `0x6c2d40` | **CBRANCH** | `` | `(ram, 0x6c2e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3029 | `0x6c2d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3030 | `0x6c2d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x6c2d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x6c2d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x6c2d44` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x6c2d44` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x6c2d44` | **PTRSUB** | `(unique, 0x10001bb4, 8)` | `(unique, 0x10001241, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x6c2d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bb4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x6c2d48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3048 | `0x6c2d48` | **CBRANCH** | `` | `(ram, 0x6c2d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3049 | `0x6c2d48` | **INT_AND** | `(unique, 0x100004bc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3050 | `0x6c2d50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e530, 8), (unique, 0x1000249e, 8)` | Direct function call |
| 3051 | `0x6c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x6c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x6c2d50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x6c2d50` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x6c2d50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x6c2d50` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x6c2d50` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x6c2d50` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x6c2d50` | **CAST** | `(unique, 0x1000249e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3066 | `0x6c2d60` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 3067 | `0x6c2d60` | **CBRANCH** | `` | `(ram, 0x6c2d8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3068 | `0x6c2d64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323170, 8)` | Direct function call |
| 3069 | `0x6c2d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x6c2d64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x6c2d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x6c2d64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x6c2d64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x6c2d64` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x6c2d64` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x6c2d64` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x6c2d68` | **CBRANCH** | `` | `(ram, 0x6c2d8c, 1), (unique, 0x10000585, 1)` | Conditional branch based on boolean condition |
| 3084 | `0x6c2d68` | **BOOL_NEGATE** | `(unique, 0x10000585, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3085 | `0x6c2d88` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100024a6, 8), (const, 0x152, 2), (cons...` | Direct function call |
| 3086 | `0x6c2d88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x6c2d88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x6c2d88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x6c2d88` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x6c2d88` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x6c2d88` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x6c2d88` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x6c2d88` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x6c2d88` | **PTRSUB** | `(unique, 0x100024a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3101 | `0x6c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x6c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x6c2d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x6c2d8c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x6c2d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3116 | `0x6c2d90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x6c2d90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x6c2d90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x6c2d90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x6c2d90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x6c2d90` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x6c2d90` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x6c2d90` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x6c2d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3131 | `0x6c2d94` | **CBRANCH** | `` | `(ram, 0x6c2dac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3132 | `0x6c2d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3133 | `0x6c2d9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x6c2d9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x6c2d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x6c2d9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x6c2d9c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x6c2da0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3148 | `0x6c2da0` | **PTRSUB** | `(unique, 0x10001251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x6c2da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001251, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x6c2da4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x4000, 8)` | Direct function call |
| 3151 | `0x6c2da4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x6c2da4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x6c2da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x6c2da4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x6c2da4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x6c2da4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x6c2da4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x6c2da4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x6c2da8` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3166 | `0x6c2dac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e8f0, 8)` | Direct function call |
| 3167 | `0x6c2dac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x6c2dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x6c2dac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x6c2dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x6c2dac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x6c2dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x6c2dac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x6c2dac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x6c2dac` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x6c2dac` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x6c2dac` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x6c2dac` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x6c2db0` | **CBRANCH** | `` | `(ram, 0x6c2dc0, 1), (unique, 0x10000587, 1)` | Conditional branch based on boolean condition |
| 3196 | `0x6c2db0` | **BOOL_NEGATE** | `(unique, 0x10000587, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3197 | `0x6c2db4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3198 | `0x6c2db4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x6c2db4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x6c2db4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x6c2db4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x6c2db4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x6c2db4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x6c2db4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x6c2db4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x6c2db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3213 | `0x6c2dbc` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x6c2dc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eae0, 8)` | Direct function call |
| 3215 | `0x6c2dc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x6c2dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x6c2dc0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x6c2dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x6c2dc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x6c2dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x6c2dc0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3233 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3235 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x6c2dc0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x6c2dc0` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x6c2dc4` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3244 | `0x6c2dd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x100005c1, 8)` | Direct function call |
| 3245 | `0x6c2dd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x6c2dd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x6c2dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x6c2dd0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x6c2dd0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x6c2dd0` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x6c2dd4` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3261 | `0x6c2dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3262 | `0x6c2dd8` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x6c2dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001261, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 3264 | `0x6c2ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 3265 | `0x6c2de0` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3266 | `0x6c2de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3267 | `0x6c2de4` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x6c2de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001271, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x6c2dec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3270 | `0x6c2dec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x6c2dec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x6c2dec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x6c2dec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x6c2dec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x6c2dec` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x6c2dec` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x6c2dec` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x6c2df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3285 | `0x6c2df0` | **CBRANCH** | `` | `(ram, 0x6c2ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3286 | `0x6c2df4` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3287 | `0x6c2df4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3288 | `0x6c2df4` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3289 | `0x6c2df4` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3290 | `0x6c2df4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3291 | `0x6c2df4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3292 | `0x6c2df4` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3293 | `0x6c2df4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3294 | `0x6c2df4` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3295 | `0x6c2df4` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3296 | `0x6c2df4` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3297 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3298 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3299 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3300 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3301 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3302 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3303 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3304 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3305 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3306 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3307 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3308 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3309 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3310 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3311 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3312 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3313 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3314 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3315 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3316 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3317 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3318 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3319 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3320 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3321 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3322 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3323 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3324 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3325 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3326 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3327 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3328 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3329 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3330 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3331 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3332 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3333 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3334 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3335 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3336 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3337 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3338 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3339 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3340 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3341 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3342 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3343 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3344 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3345 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3346 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3347 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3348 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3349 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3350 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3351 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3352 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3353 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3354 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3355 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3356 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3357 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3358 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3359 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3360 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3361 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3362 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3363 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3364 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3365 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3366 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3367 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3368 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3369 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3370 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3371 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3372 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3373 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3374 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3375 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3376 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3377 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3378 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3379 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3380 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3381 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3382 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3383 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3384 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3385 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3386 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3387 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3388 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3389 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3390 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3391 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3392 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3393 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3394 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3395 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3396 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3397 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3398 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3399 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3400 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3401 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3402 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3403 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3404 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3405 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3406 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3407 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3408 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3409 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3410 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3411 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3412 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3413 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3414 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3415 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3416 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3417 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3418 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3419 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3420 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3421 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3422 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3423 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3424 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3425 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3426 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3427 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3428 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3429 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3430 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3431 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3432 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3433 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3434 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3435 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3436 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3437 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3438 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3439 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3440 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3441 | `0x6c2e1c` | **COPY** | `(ram, 0x9be728, 4)` | `(unique, 0x10002230, 4)` | Direct copy/assignment of a value |
| 3442 | `0x6c2e1c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3443 | `0x6c2e1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 3444 | `0x6c2e1c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3445 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3446 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3447 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 3448 | `0x6c2e1c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3449 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3450 | `0x6c2e1c` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 3451 | `0x6c2e1c` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 3452 | `0x6c2e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3453 | `0x6c2e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3454 | `0x6c2e20` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x6c2e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001281, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x6c2e2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3457 | `0x6c2e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x6c2e2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3459 | `0x6c2e2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3460 | `0x6c2e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3461 | `0x6c2e3c` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x6c2e3c` | **PTRADD** | `(unique, 0x100013d9, 8)` | `(unique, 0x10000629, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3463 | `0x6c2e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x6c2e40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3465 | `0x6c2e40` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3466 | `0x6c2e4c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3467 | `0x6c2e4c` | **PTRADD** | `(unique, 0x100013e9, 8)` | `(unique, 0x10000639, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3468 | `0x6c2e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3469 | `0x6c2e50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 3470 | `0x6c2e50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x6c2e50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x6c2e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x6c2e50` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x6c2e50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x6c2e50` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x6c2e50` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x6c2e50` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x6c2e5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3485 | `0x6c2e5c` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x6c2e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3487 | `0x6c2e60` | **PTRSUB** | `(unique, 0x100012a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3488 | `0x6c2e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012a9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3489 | `0x6c2e6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3490 | `0x6c2e6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3491 | `0x6c2e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3492 | `0x6c2e74` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3493 | `0x6c2e74` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000619, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3494 | `0x6c2e78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3259e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 3495 | `0x6c2e78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x6c2e78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x6c2e78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x6c2e78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x6c2e78` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x6c2e78` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x6c2e78` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x6c2e78` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x90f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x6c2e84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3510 | `0x6c2e84` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3511 | `0x6c2e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3512 | `0x6c2e88` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x6c2e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012c9, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3514 | `0x6c2e94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3515 | `0x6c2e94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3516 | `0x6c2e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3517 | `0x6c2e9c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x6c2e9c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000621, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3519 | `0x6c2ea0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3259e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 3520 | `0x6c2ea0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x6c2ea0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x6c2ea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x6c2ea0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x6c2ea0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x6c2eac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 3535 | `0x6c2eb0` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3536 | `0x6c2ec0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3537 | `0x6c2ec0` | **CBRANCH** | `` | `(ram, 0x6c2d44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3538 | `0x6c2ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3539 | `0x6c2ecc` | **CBRANCH** | `` | `(ram, 0x6c2f48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3540 | `0x6c2ed0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9e, 2)` | Direct copy/assignment of a value |
| 3541 | `0x6c2ed4` | **BRANCH** | `` | `(ram, 0x6c2f4c, 1)` | Unconditional jump to target address |
| 3542 | `0x6c2ed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3543 | `0x6c2ed8` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x6c2ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012e9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3545 | `0x6c2edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 3546 | `0x6c2edc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x6c2edc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x6c2edc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x6c2edc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x6c2edc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x6c2edc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x6c2edc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x6c2edc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x6c2ee0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3561 | `0x6c2ee0` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3562 | `0x6c2ef0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3563 | `0x6c2ef0` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3564 | `0x6c2ef4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3565 | `0x6c2ef4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3566 | `0x6c2ef4` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3567 | `0x6c2ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012f9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3568 | `0x6c2f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000216a, 8)` | Load value from memory address |
| 3569 | `0x6c2f00` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3570 | `0x6c2f00` | **PTRSUB** | `(unique, 0x10001c0c, 8)` | `(unique, 0x10001311, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x6c2f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c0c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3572 | `0x6c2f00` | **PTRSUB** | `(unique, 0x1000216a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3573 | `0x6c2f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 3574 | `0x6c2f04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x6c2f04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x6c2f04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x6c2f04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x6c2f04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x6c2f04` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x6c2f04` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x6c2f04` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x6c2f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001321, 8)` | Load value from memory address |
| 3589 | `0x6c2f08` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x6c2f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3591 | `0x6c2f0c` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3592 | `0x6c2f1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0xfffff...` | Direct function call |
| 3593 | `0x6c2f1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x6c2f1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x6c2f1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x6c2f1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x6c2f1c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x6c2f20` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3608 | `0x6c2f20` | **CBRANCH** | `` | `(ram, 0x6c2df4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3609 | `0x6c2f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3610 | `0x6c2f24` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3611 | `0x6c2f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001329, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x6c2f34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100024ae, 8)` | Load value from memory address |
| 3613 | `0x6c2f34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x6c2f34` | **CAST** | `(unique, 0x100024ae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3615 | `0x6c2f38` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 3616 | `0x6c2f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024b6, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 3617 | `0x6c2f3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x6c2f3c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x6c2f3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x6c2f3c` | **CAST** | `(unique, 0x100024b6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3630 | `0x6c2f40` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x100024be, 8), (const, 0x0, 8)` | Direct function call |
| 3631 | `0x6c2f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x6c2f40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x6c2f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x6c2f40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x6c2f40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x6c2f40` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x6c2f40` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x6c2f40` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x8da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x6c2f40` | **PTRSUB** | `(unique, 0x100024be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3646 | `0x6c2f44` | **BRANCH** | `` | `(ram, 0x6c286c, 1)` | Unconditional jump to target address |
| 3647 | `0x6c2f48` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9d, 2)` | Direct copy/assignment of a value |
| 3648 | `0x6c2f4c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x6c2f60` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10002496, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3650 | `0x6c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x6c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x6c2f60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x6c2f60` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x6c2f60` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x6c2f60` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x6c2f60` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x6c2f60` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x6c2f60` | **PTRSUB** | `(unique, 0x10002496, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3665 | `0x6c2f7c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3666 | `0x6c2f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3667 | `0x6c2f90` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x6c2f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x6c2f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x6c2f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x6c2f90` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x6c2f90` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x6c2f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001349, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x6c2f98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3685 | `0x6c2f98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3686 | `0x6c2f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x6c2fa4` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x6c2fa4` | **PTRADD** | `(unique, 0x100013f9, 8)` | `(unique, 0x10000649, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3689 | `0x6c2fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x6c2fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 3691 | `0x6c2fa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x6c2fa8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x6c2fa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x6c2fa8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x6c2fa8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x6c2fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3706 | `0x6c2fb0` | **CBRANCH** | `` | `(ram, 0x6c3000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3707 | `0x6c2fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3708 | `0x6c2fb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x6c2fb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x6c2fb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x6c2fb4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x6c2fb4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x6c2fb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 3723 | `0x6c2fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 3724 | `0x6c2fbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 3725 | `0x6c2fc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 3726 | `0x6c2fc4` | **CBRANCH** | `` | `(ram, 0x6c3000, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3727 | `0x6c2fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3728 | `0x6c2fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x6c2fc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x6c2fc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x6c2fc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x6c2fc8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x6c2fcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3743 | `0x6c2fd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 3744 | `0x6c2fd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 3745 | `0x6c2fd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 3746 | `0x6c2fdc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3747 | `0x6c2fe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 3748 | `0x6c2ffc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x5c, 2), (unique,...` | Direct function call |
| 3749 | `0x6c2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x6c2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x6c2ffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x6c2ffc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x6c2ffc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x9e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x6c3000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 3764 | `0x6c3000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x6c3000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x6c3000` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x6c3000` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x6c3004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 3779 | `0x6c3008` | **CBRANCH** | `` | `(ram, 0x6c2f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar41 | (register, 0x5020, 8) | ? | — | 726 | 22579 | 21853 |
| fVar40 | (register, 0x5020, 4) | ? | — | 747 | 752 | 5 |
| fVar40 | (register, 0x5120, 4) | ? | — | 1960 | 2001 | 41 |
| uVar43 | (register, 0x5060, 8) | ? | — | 731 | 22580 | 21849 |
| fVar42 | (register, 0x5024, 4) | ? | — | 748 | 753 | 5 |
| fVar37 | (register, 0x5000, 4) | ? | — | 757 | 762 | 5 |
| fVar37 | (register, 0x5020, 4) | ? | — | 2653 | 16713 | 14060 |
| fVar37 | (register, 0x5020, 4) | ? | — | 2769 | 16728 | 13959 |
| fVar37 | (register, 0x5020, 4) | ? | — | 1977 | 16824 | 14847 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 1130 | 1135 | 5 |
| fVar36 | (register, 0x5000, 4) | ? | — | 621 | 774 | 153 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2636 | 2744 | 108 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2766 | 22547 | 19781 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1982 | 16824 | 14842 |
| fVar36 | (register, 0x5020, 4) | ? | — | 1654 | 1679 | 25 |
| fVar36 | (register, 0x5040, 4) | ? | — | 3051 | 22587 | 19536 |
| fVar36 | (register, 0x5080, 4) | ? | — | 1107 | 1117 | 10 |
| fVar36 | (register, 0x5100, 4) | ? | — | 2945 | 16625 | 13680 |
| fVar36 | (register, 0x5100, 4) | ? | — | 1204 | 16608 | 15404 |
| fVar39 | (unique, 0x100022ac, 4) | ? | — | 16674 | 22542 | 5868 |
| fVar39 | (unique, 0x100022b0, 4) | ? | — | 16674 | 22543 | 5869 |
| fVar39 | (unique, 0x100022b4, 4) | ? | — | 16674 | 22544 | 5870 |
| fVar39 | (unique, 0x100022b8, 4) | ? | — | 16674 | 22545 | 5871 |
| fVar39 | (unique, 0x100022bc, 4) | ? | — | 16674 | 22546 | 5872 |
| fVar39 | (unique, 0x100022c0, 4) | ? | — | 16674 | 22547 | 5873 |
| fVar39 | (register, 0x5000, 4) | ? | — | 3488 | 3526 | 38 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2951 | 16625 | 13674 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1210 | 16608 | 15398 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1600 | 22543 | 20943 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2750 | 22546 | 19796 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1598 | 1600 | 2 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1660 | 1674 | 14 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2319 | 2338 | 19 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2350 | 16899 | 14549 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2081 | 2103 | 22 |
| fVar39 | (register, 0x5020, 4) | ? | — | 375 | 16334 | 15959 |
| fVar39 | (register, 0x5020, 4) | ? | — | 3061 | 3074 | 13 |
| fVar39 | (register, 0x5040, 4) | ? | — | 2001 | 2033 | 32 |
| fVar39 | (register, 0x5060, 4) | ? | — | 1112 | 1122 | 10 |
| fVar39 | (register, 0x5100, 4) | ? | — | 2854 | 16674 | 13820 |
| fVar39 | (register, 0x5100, 4) | ? | — | 1924 | 2001 | 77 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3044 | 16386 | 13342 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3096 | 16386 | 13290 |
| fVar39 | (register, 0x5120, 4) | ? | — | 1029 | 16386 | 15357 |
| fVar39 | (register, 0x5120, 4) | ? | — | 615 | 16385 | 15770 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3340 | 16385 | 13045 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3304 | 16385 | 13081 |
| fVar39 | (register, 0x5120, 4) | ? | — | 13745 | 16386 | 2641 |
| RVar38 | (unique, 0x100022a4, 4) | ? | — | 16495 | 22540 | 6045 |
| RVar38 | (unique, 0x100022a8, 4) | ? | — | 16495 | 22541 | 6046 |
| RVar38 | (register, 0x5000, 4) | ? | — | 850 | 16495 | 15645 |
| pCVar33 | (register, 0x4050, 8) | ? | — | 668 | 21427 | 20759 |
| uVar32 | (unique, 0x3b200, 4) | ? | — | 831 | 4587 | 3756 |
| uVar32 | (unique, 0x3b200, 4) | ? | — | 814 | 4587 | 3773 |
| uVar32 | (register, 0x4050, 4) | ? | — | 4587 | 7467 | 2880 |
| pCVar35 | (register, 0x40d0, 8) | ? | — | 325 | 21390 | 21065 |
| pCVar34 | (register, 0x4000, 8) | ? | — | 2466 | 2533 | 67 |
| pCVar34 | (register, 0x40b0, 8) | ? | — | 627 | 22574 | 21947 |
| uVar29 | (register, 0x4048, 4) | ? | — | 22518 | 22581 | 63 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 856 | 17281 | 16425 |
| local_90 | (unique, 0x48f00, 4) | ? | — | 3207 | 17366 | 14159 |
| local_90 | (unique, 0x1000059e, 4) | ? | — | 17352 | 19521 | 2169 |
| local_90 | (unique, 0x1000141a, 4) | ? | — | 17360 | 21765 | 4405 |
| local_90 | (register, 0x5000, 4) | ? | — | 16454 | 17369 | 915 |
| local_90 | (register, 0x5000, 4) | ? | — | 1010 | 16454 | 15444 |
| local_90 | (register, 0x5000, 4) | ? | — | 3152 | 16454 | 13302 |
| local_90 | (register, 0x5000, 4) | ? | — | 3468 | 16454 | 12986 |
| local_90 | (register, 0x5040, 4) | ? | — | 3314 | 17361 | 14047 |
| local_90 | (register, 0x5040, 4) | ? | — | 3764 | 17361 | 13597 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17257 | 17257 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17257 | 17258 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17258 | 17259 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17259 | 17380 | 121 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17260 | 17380 | 120 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17261 | 17380 | 119 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17262 | 17380 | 118 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17262 | 17379 | 117 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17263 | 17379 | 116 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17263 | 17378 | 115 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17264 | 17378 | 114 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17264 | 17377 | 113 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17265 | 17377 | 112 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17265 | 17375 | 110 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17266 | 17375 | 109 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17375 | 17376 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17374 | 17376 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17267 | 17268 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17267 | 17376 | 109 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17268 | 17373 | 105 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17269 | 17270 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17270 | 17372 | 102 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17271 | 17372 | 101 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17272 | 17273 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17273 | 21765 | 4492 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 540 | 17276 | 16736 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17276 | 17277 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17277 | 17278 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17278 | 17279 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17279 | 17280 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17280 | 17280 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17372 | 17373 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17373 | 21765 | 4392 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1010 | 17361 | 16351 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17275 | 17275 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17361 | 17369 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17366 | 17368 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17368 | 17369 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1130 | 22520 | 21390 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17282 | 17360 | 78 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17283 | 17370 | 87 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17284 | 17370 | 86 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17283 | 17370 | 87 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17285 | 17370 | 85 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17285 | 17336 | 51 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17336 | 17337 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17337 | 17342 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17338 | 17342 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17338 | 17338 | 0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17287 | 17358 | 71 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17288 | 17358 | 70 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17289 | 17358 | 69 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17286 | 17346 | 60 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17290 | 17358 | 68 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17291 | 17358 | 67 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17291 | 17357 | 66 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17292 | 17357 | 65 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17293 | 17357 | 64 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17294 | 17357 | 63 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17294 | 17346 | 52 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17295 | 17296 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17296 | 17344 | 48 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17301 | 17346 | 45 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17297 | 17298 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17298 | 17344 | 46 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17299 | 17344 | 45 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17299 | 17300 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17300 | 17346 | 46 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17302 | 17363 | 61 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17302 | 17303 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17303 | 17363 | 60 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17304 | 17363 | 59 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17304 | 17356 | 52 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17305 | 17356 | 51 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17306 | 17356 | 50 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17306 | 17355 | 49 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17308 | 17355 | 47 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17308 | 17351 | 43 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17350 | 19521 | 2171 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17307 | 17355 | 48 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17350 | 17354 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17351 | 19521 | 2170 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17349 | 17352 | 3 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17309 | 17353 | 44 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17309 | 17349 | 40 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17310 | 17311 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17311 | 17349 | 38 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17312 | 17349 | 37 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17312 | 17341 | 29 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17321 | 17345 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17321 | 17345 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17322 | 17345 | 23 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17323 | 17345 | 22 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17324 | 17345 | 21 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17324 | 17348 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17325 | 17326 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17326 | 17348 | 22 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17327 | 17347 | 20 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17327 | 17348 | 21 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17328 | 17347 | 19 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17329 | 17330 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17329 | 17347 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17330 | 17331 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17331 | 17332 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17313 | 17341 | 28 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17314 | 17341 | 27 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17315 | 17341 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17332 | 17333 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17333 | 17334 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17334 | 17335 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17335 | 17342 | 7 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17316 | 17340 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17317 | 17340 | 23 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17317 | 17339 | 22 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17318 | 17339 | 21 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17319 | 17320 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17320 | 17339 | 19 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 17339 | 17341 | 2 |
| uVar28 | (unique, 0x24300, 2) | ? | — | 16781 | 16785 | 4 |
| uVar28 | (unique, 0x4a500, 2) | ? | — | 198 | 16965 | 16767 |
| uVar28 | (unique, 0x4a500, 2) | ? | — | 218 | 16300 | 16082 |
| uVar28 | (unique, 0x59b00, 2) | ? | — | 16779 | 16781 | 2 |
| uVar28 | (register, 0x4048, 2) | ? | — | 16300 | 16302 | 2 |
| uVar28 | (register, 0x4048, 2) | ? | — | 1731 | 16781 | 15050 |
| uVar31 | (register, 0x404c, 4) | ? | — | 22519 | 22582 | 63 |
| uVar30 | (register, 0x4048, 8) | ? | — | 1548 | 21952 | 20404 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 7292 | 21331 | 14039 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 86 | 21327 | 21241 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 98 | 21330 | 21232 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 133 | 21342 | 21209 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 7288 | 21352 | 14064 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 7288 | 21348 | 14060 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 216 | 21351 | 21135 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 169 | 21345 | 21176 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 196 | 7289 | 7093 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 7286 | 21361 | 14075 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 271 | 7286 | 7015 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 3563 | 7286 | 3723 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 3486 | 21437 | 17951 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 3530 | 21441 | 17911 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 366 | 21380 | 21014 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 415 | 21384 | 20969 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 852 | 22514 | 21662 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1227 | 21556 | 20329 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 7268 | 21626 | 14358 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1673 | 21627 | 19954 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 2629 | 21625 | 18996 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1969 | 21703 | 19734 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 2253 | 21736 | 19483 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 2970 | 21568 | 18598 |
| uVar24 | (register, 0x4040, 4) | ? | — | 22509 | 22585 | 76 |
| uVar27 | (register, 0x4044, 4) | ? | — | 22510 | 22586 | 76 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 3357 | 21463 | 18106 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 666 | 21426 | 20760 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 3172 | 21492 | 18320 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 1038 | 21538 | 20500 |
| pCVar26 | (register, 0x4040, 8) | ? | — | 1881 | 21685 | 19804 |
| pCVar26 | (register, 0x4048, 8) | ? | — | 3217 | 21482 | 18265 |
| tVar23 | (register, 0x4008, 4) | ? | — | 511 | 16368 | 15857 |
| tVar23 | (register, 0x4008, 4) | ? | — | 16366 | 16368 | 2 |
| tVar23 | (register, 0x4008, 4) | ? | — | 16367 | 16368 | 1 |
| tVar23 | (register, 0x4008, 4) | ? | — | 1500 | 16658 | 15158 |
| tVar23 | (register, 0x4008, 4) | ? | — | 16656 | 16658 | 2 |
| tVar23 | (register, 0x4008, 4) | ? | — | 16657 | 16658 | 1 |
| Phrase | (register, 0x4008, 2) | ? | — | 2409 | 16923 | 14514 |
| Phrase | (register, 0x4008, 2) | ? | — | 16921 | 16923 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 16922 | 16923 | 1 |
| blue | (register, 0x4018, 1) | ? | — | 1163 | 19424 | 18261 |
| blue | (register, 0x4018, 1) | ? | — | 19422 | 19424 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 19423 | 19424 | 1 |
| green | (register, 0x4010, 1) | ? | — | 1163 | 19421 | 18258 |
| green | (register, 0x4010, 1) | ? | — | 19419 | 19421 | 2 |
| green | (register, 0x4010, 1) | ? | — | 19420 | 19421 | 1 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 2131 | 2132 | 1 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 2136 | 21706 | 19570 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 1958 | 21692 | 19734 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 1967 | 21696 | 19729 |
| uVar22 | (register, 0x4008, 1) | ? | — | 1163 | 19418 | 18255 |
| uVar22 | (register, 0x4008, 1) | ? | — | 19416 | 19418 | 2 |
| uVar22 | (register, 0x4008, 1) | ? | — | 19417 | 19418 | 1 |
| uVar22 | (register, 0x4048, 1) | ? | — | 2053 | 19495 | 17442 |
| uVar22 | (register, 0x4048, 1) | ? | — | 19492 | 19495 | 3 |
| uVar22 | (register, 0x4048, 1) | ? | — | 19493 | 19495 | 2 |
| uVar22 | (register, 0x4048, 1) | ? | — | 19494 | 19495 | 1 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 2203 | 2204 | 1 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 311 | 21391 | 21080 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 600 | 621 | 21 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 649 | 21417 | 20768 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 2236 | 21732 | 19496 |
| this_02 | (register, 0x4000, 8) | ? | — | 278 | 6349 | 6071 |
| this_02 | (register, 0x4000, 8) | ? | — | 275 | 6349 | 6074 |
| this_02 | (register, 0x4000, 8) | ? | — | 3560 | 6349 | 2789 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1468 | 1469 | 1 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 2209 | 2210 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 317 | 318 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 323 | 21373 | 21050 |
| this | (register, 0x4000, 8) | ? | — | 69 | 22620 | 22551 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 21656 | 21575 |
| uVar14 | (register, 0x4000, 4) | ? | — | 2494 | 2495 | 1 |
| uVar14 | (register, 0x4040, 4) | ? | — | 894 | 16508 | 15614 |
| this_01 | (register, 0x4000, 8) | ? | — | 268 | 7752 | 7484 |
| this_01 | (register, 0x40a8, 8) | ? | — | 447 | 7753 | 7306 |
| this_01 | (register, 0x40a8, 8) | ? | — | 7752 | 7753 | 1 |
| this_01 | (register, 0x40a8, 8) | ? | — | 7751 | 7753 | 2 |
| this_01 | (register, 0x40a8, 8) | ? | — | 3561 | 7752 | 4191 |
| pCVar15 | (unique, 0x10001409, 8) | ? | — | 3557 | 21761 | 18204 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 119 | 120 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 126 | 21333 | 21207 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 3349 | 21490 | 18141 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 6345 | 22567 | 16222 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 21761 | 22562 | 801 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 21761 | 22564 | 803 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2068 | 2069 | 1 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 920 | 21525 | 20605 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 3013 | 21561 | 18548 |
| HVar11 | (register, 0x4000, 4) | ? | — | 2154 | 2160 | 6 |
| IVar10 | (register, 0x4000, 4) | ? | — | 447 | 448 | 1 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1525 | 1527 | 2 |
| iVar13 | (register, 0x4000, 4) | ? | — | 2471 | 2472 | 1 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 2537 | 16931 | 14394 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 249 | 262 | 13 |
| iVar12 | (unique, 0x4cd00, 4) | ? | — | 2273 | 22524 | 20251 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2295 | 2390 | 95 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 2466 | 16931 | 14465 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 16930 | 16931 | 1 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 596 | 600 | 4 |
| iVar8 | (unique, 0x10002230, 4) | ? | — | 1331 | 22525 | 21194 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 268 | 16314 | 16046 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 16313 | 16314 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 16314 | 16315 | 1 |
| bVar9 | (unique, 0x10000386, 1) | ? | — | 16480 | 19410 | 2930 |
| bVar9 | (unique, 0x10000388, 1) | ? | — | 16480 | 16482 | 2 |
| bVar9 | (register, 0x108, 1) | ? | — | 3164 | 16480 | 13316 |
| bVar9 | (register, 0x4000, 1) | ? | — | 627 | 632 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1409 | 1414 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1433 | 1436 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1503 | 1508 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1742 | 1747 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1752 | 19478 | 17726 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1950 | 1955 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2106 | 19502 | 17396 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2140 | 2145 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2147 | 19504 | 17357 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2168 | 2173 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2178 | 2183 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2246 | 2249 | 3 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 1274 | 1292 | 18 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1165 | 1192 | 27 |
| CVar44 | (unique, 0x100004de, 12) | ? | — | 1163 | 17002 | 15839 |
| CVar44 | (VARIABLE, 0x0, 12) | ? | — | 3475 | 3767 | 292 |
| bVar7 | (unique, 0x24300, 1) | ? | — | 551 | 19395 | 18844 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 16984 | 21294 | 4310 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 2589 | 21294 | 18705 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 2575 | 21294 | 18719 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 4599 | 21433 | 16834 |
| pCVar2 | (unique, 0x10002244, 8) | ? | — | 4599 | 22528 | 17929 |
| pCVar2 | (unique, 0x1000224c, 8) | ? | — | 4599 | 22529 | 17930 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 22041 | 22559 | 518 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 593 | 600 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 1428 | 2911 | 1483 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4609 | 21467 | 16858 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4607 | 21486 | 16879 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4602 | 21432 | 16830 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4605 | 22505 | 17900 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4610 | 21542 | 16932 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4595 | 21690 | 17095 |
| pCVar3 | (unique, 0x10002234, 8) | ? | — | 4595 | 22526 | 17931 |
| pCVar3 | (unique, 0x1000223c, 8) | ? | — | 4595 | 22527 | 17932 |
| pCVar3 | (unique, 0x10002254, 8) | ? | — | 4602 | 22530 | 17928 |
| pCVar3 | (unique, 0x1000225c, 8) | ? | — | 4602 | 22531 | 17929 |
| pCVar3 | (unique, 0x10002264, 8) | ? | — | 4605 | 22532 | 17927 |
| pCVar3 | (unique, 0x1000226c, 8) | ? | — | 4605 | 22533 | 17928 |
| pCVar3 | (unique, 0x10002274, 8) | ? | — | 4607 | 22534 | 17927 |
| pCVar3 | (unique, 0x1000227c, 8) | ? | — | 4607 | 22535 | 17928 |
| pCVar3 | (unique, 0x10002284, 8) | ? | — | 4609 | 22536 | 17927 |
| pCVar3 | (unique, 0x1000228c, 8) | ? | — | 4609 | 22537 | 17928 |
| pCVar3 | (unique, 0x10002294, 8) | ? | — | 4610 | 22538 | 17928 |
| pCVar3 | (unique, 0x1000229c, 8) | ? | — | 4610 | 22539 | 17929 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar39 | (register, 0x5100, 4) | 0x6c2a80 | CALL@0x6c2a90 |
| fVar39 | (register, 0x5120, 4) | 0x6c2678 | CALLOTHER@0x6c2684 |
| fVar39 | (register, 0x5120, 4) | 0x6c2670 | FLOAT_LESSEQUAL@0x6c2674, MULTIEQUAL@0x6c2678 |
| fVar39 | (register, 0x5120, 4) | 0x6c26e8 | FLOAT_LESS@0x6c26f0, MULTIEQUAL@0x6c2678 |
| RVar38 | (register, 0x5000, 4) | 0x6c25c8 | STORE@0x6c25cc |
| uVar32 | (unique, 0x3b200, 4) | 0x6c25a4 | STORE@0x6c25b8 |
| local_90 | (unique, 0x1000059e, 4) | 0x6c2c68 | MULTIEQUAL@0x6c2c50, MULTIEQUAL@0x6c2c6c |
| local_90 | (unique, 0x1000141a, 4) | 0x6c2484 | MULTIEQUAL@0x6c2764 |
| local_90 | (register, 0x5000, 4) | 0x6c26e8 | MULTIEQUAL@0x6c26f4, MULTIEQUAL@0x6c2678 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c214c | INDIRECT@0x6c2168, MULTIEQUAL@0x6c2180, MULTIEQUAL@0x6c2180 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2180 | INDIRECT@0x6c219c, MULTIEQUAL@0x6c21a4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c21a4 | INDIRECT@0x6c21b8, MULTIEQUAL@0x6c21c4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c21c4 | INDIRECT@0x6c21d0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2218 | MULTIEQUAL@0x6c2230 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c222c | MULTIEQUAL@0x6c2230 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2230 | INDIRECT@0x6c2230 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2440 | MULTIEQUAL@0x6c2480, MULTIEQUAL@0x6c2480, MULTIEQUAL@0x6c2480 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2480 | MULTIEQUAL@0x6c2484 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2670 | MULTIEQUAL@0x6c26f4, MULTIEQUAL@0x6c2678 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2678 | MULTIEQUAL@0x6c2700 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c26f4 | MULTIEQUAL@0x6c2700 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2700 | COPY@0x6c270c, FLOAT_SUB@0x6c2740, INDIRECT@0x6c2760 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2764 | INDIRECT@0x6c27e8, INDIRECT@0x6c278c, MULTIEQUAL@0x6c2820, MULTIEQUAL@0x6c2820, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2820 | INDIRECT@0x6c2830 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c286c | INDIRECT@0x6c2870 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2928 | INDIRECT@0x6c292c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2964 | INDIRECT@0x6c2968 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2a80 | INDIRECT@0x6c2a90 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2ad4 | INDIRECT@0x6c2aec, MULTIEQUAL@0x6c2afc, MULTIEQUAL@0x6c2afc |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2afc | INDIRECT@0x6c2b78, MULTIEQUAL@0x6c2b98 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2b98 | INDIRECT@0x6c2bd4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2be8 | INDIRECT@0x6c2bec |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2bf8 | MULTIEQUAL@0x6c2c48, MULTIEQUAL@0x6c2c48, MULTIEQUAL@0x6c2c68, MULTIEQUAL@0x6c2c50, MUL... |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2c40 | MULTIEQUAL@0x6c2bf8, MULTIEQUAL@0x6c2c48 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2c48 | MULTIEQUAL@0x6c2c68 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2c50 | MULTIEQUAL@0x6c2d20 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2c6c | INDIRECT@0x6c2ca0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2d20 | INDIRECT@0x6c2d3c, MULTIEQUAL@0x6c2d44 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2d44 | INDIRECT@0x6c2d50, MULTIEQUAL@0x6c2d8c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2d8c | INDIRECT@0x6c2d90 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2dac | INDIRECT@0x6c2dac |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2dc0 | INDIRECT@0x6c2dc0 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c2f90 | INDIRECT@0x6c2fa8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x6c3000 | MULTIEQUAL@0x6c2f90, MULTIEQUAL@0x6c2d44 |
| uVar28 | (register, 0x4048, 2) | 0x6c21c4 | INT_OR@0x6c21c4 |
| uVar28 | (register, 0x4048, 2) | 0x6c2b58 | STORE@0x6c2b58 |
| pCVar25 | (register, 0x4040, 8) | 0x6c2110 | PTRSUB@0x6c2110 |
| pCVar25 | (register, 0x4040, 8) | 0x6c21c4 | PTRSUB@0x6c21cc |
| pCVar25 | (register, 0x4040, 8) | 0x6c21a4 | PTRSUB@0x6c21a4, MULTIEQUAL@0x6c21c4 |
| pCVar25 | (register, 0x4040, 8) | 0x6c2218 | PTRSUB@0x6c2218 |
| pCVar25 | (register, 0x4040, 8) | 0x6c2b58 | PTRSUB@0x6c2b58 |
| tVar23 | (register, 0x4008, 4) | 0x6c2328 | CALL@0x6c2328 |
| tVar23 | (register, 0x4008, 4) | 0x6c2920 | CALL@0x6c2924 |
| Phrase | (register, 0x4008, 2) | 0x6c2f4c | CALL@0x6c2f60 |
| blue | (register, 0x4018, 1) | 0x6c2700 | CALL@0x6c2760 |
| green | (register, 0x4010, 1) | 0x6c2700 | CALL@0x6c2760 |
| uVar22 | (register, 0x4008, 1) | 0x6c2700 | CALL@0x6c2760 |
| uVar22 | (register, 0x4048, 1) | 0x6c2d1c | STORE@0x6c2d1c |
| this_02 | (register, 0x4000, 8) | 0x6c2230 | CALL@0x6c2230 |
| this_01 | (register, 0x40a8, 8) | 0x6c2230 | CALL@0x6c22f4, INT_EQUAL@0x6c2878, CALL@0x6c288c, CALL@0x6c2960, CALL@0x6c2bd4 |
| this_01 | (register, 0x40a8, 8) | 0x6c2218 | MULTIEQUAL@0x6c2230 |
| this_01 | (register, 0x40a8, 8) | 0x6c222c | MULTIEQUAL@0x6c2230 |
| pCVar15 | (unique, 0x10001409, 8) | 0x6c2484 | INT_NOTEQUAL@0x6c2484, MULTIEQUAL@0x6c2350 |
| pCVar15 | (register, 0x4000, 8) | 0x6c2350 | PTRSUB@0x6c2358, PTRSUB@0x6c2490, INT_EQUAL@0x6c24a8, CALL@0x6c2664, PTRSUB@0x6c24b4, P... |
| iVar12 | (register, 0x40a0, 4) | 0x6c2f90 | CALL@0x6c2fa8, INT_ADD@0x6c3000 |
| nPadNumber | (register, 0x4000, 4) | 0x6c2208 | CALL@0x6c2208 |
| bVar9 | (unique, 0x10000386, 1) | 0x6c2594 | BOOL_NEGATE@0x6c25a4, BOOL_NEGATE@0x6c25c4 |
| bVar7 | (unique, 0x4a100, 1) | 0x6c2c68 | INT_AND@0x6c2c68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c2400 | PTRSUB@0x6c2408, PTRSUB@0x6c2410 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c24dc | PTRSUB@0x6c24e4, PTRSUB@0x6c24e4, PTRSUB@0x6c24e8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c2530 | PTRSUB@0x6c2538, PTRSUB@0x6c2538, PTRSUB@0x6c253c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c23f4 | PTRSUB@0x6c2404, PTRSUB@0x6c240c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c2568 | PTRSUB@0x6c256c, PTRSUB@0x6c2574, PTRSUB@0x6c2574 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c2718 | PTRSUB@0x6c271c, PTRSUB@0x6c271c, PTRSUB@0x6c2720 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c2c84 | PTRSUB@0x6c2c88, PTRSUB@0x6c2c88, PTRSUB@0x6c2c8c |

### SSA Def-Use Graph

Nodes: 347 | Edges: 1075

## Decompiler AST

Nodes: 7773 | Edges: 7772

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c2088 | — |
| block_1 | BlockNode | B1 | 0x6c20fc | — |
| block_2 | BlockNode | B2 | 0x6c2110 | — |
| block_3 | BlockNode | B3 | 0x6c2114 | — |
| block_4 | BlockNode | B4 | 0x6c2124 | — |
| block_5 | BlockNode | B5 | 0x6c2134 | — |
| block_6 | BlockNode | B6 | 0x6c214c | — |
| block_7 | BlockNode | B7 | 0x6c2158 | — |
| block_8 | BlockNode | B8 | 0x6c2178 | — |
| block_9 | BlockNode | B9 | 0x6c2164 | — |
| block_10 | BlockNode | B10 | 0x6c2180 | — |
| block_11 | BlockNode | B11 | 0x6c218c | — |
| block_12 | BlockNode | B12 | 0x6c21a4 | — |
| block_13 | BlockNode | B13 | 0x6c21ac | — |
| block_14 | BlockNode | B14 | 0x6c21c4 | — |
| block_15 | BlockNode | B15 | 0x6c2df4 | — |
| block_16 | BlockNode | B16 | 0x6c21ec | — |
| block_17 | BlockNode | B17 | 0x6c2204 | — |
| block_18 | BlockNode | B18 | 0x6c21f8 | — |
| block_19 | BlockNode | B19 | 0x6c21fc | — |
| block_20 | BlockNode | B20 | 0x6c2208 | — |
| block_21 | BlockNode | B21 | 0x6c2220 | — |
| block_22 | BlockNode | B22 | 0x6c222c | — |
| block_23 | BlockNode | B23 | 0x6c2218 | — |
| block_24 | BlockNode | B24 | 0x6c2230 | — |
| block_25 | BlockNode | B25 | 0x6c2250 | — |
| block_26 | BlockNode | B26 | 0x6c2270 | — |
| block_27 | BlockNode | B27 | 0x6c2280 | — |
| block_28 | BlockNode | B28 | 0x6c2440 | — |
| block_29 | BlockNode | B29 | 0x6c2450 | — |
| block_30 | BlockNode | B30 | 0x6c247c | — |
| block_31 | BlockNode | B31 | 0x6c2480 | — |
| block_32 | BlockNode | B32 | 0x6c2298 | — |
| block_33 | BlockNode | B33 | 0x6c22b0 | — |
| block_34 | BlockNode | B34 | 0x6c22dc | — |
| block_35 | BlockNode | B35 | 0x6c22e8 | — |
| block_36 | BlockNode | B36 | 0x6c22fc | — |
| block_37 | BlockNode | B37 | 0x6c2310 | — |
| block_38 | BlockNode | B38 | 0x6c2320 | — |
| block_39 | BlockNode | B39 | 0x6c28f8 | — |
| block_40 | BlockNode | B40 | 0x6c2328 | — |
| block_41 | BlockNode | B41 | 0x6c2484 | — |
| block_42 | BlockNode | B42 | 0x6c2334 | — |
| block_43 | BlockNode | B43 | 0x6c233c | — |
| block_44 | BlockNode | B44 | 0x6c2350 | — |
| block_45 | BlockNode | B45 | 0x6c248c | — |
| block_46 | BlockNode | B46 | 0x6c2664 | — |
| block_47 | BlockNode | B47 | 0x6c24b0 | — |
| block_48 | BlockNode | B48 | 0x6c24dc | — |
| block_49 | BlockNode | B49 | 0x6c24dc | — |
| block_50 | BlockNode | B50 | 0x6c2368 | — |
| block_51 | BlockNode | B51 | 0x6c2504 | — |
| block_52 | BlockNode | B52 | 0x6c2530 | — |
| block_53 | BlockNode | B53 | 0x6c2530 | — |
| block_54 | BlockNode | B54 | 0x6c2370 | — |
| block_55 | BlockNode | B55 | 0x6c2378 | — |
| block_56 | BlockNode | B56 | 0x6c23bc | — |
| block_57 | BlockNode | B57 | 0x6c23dc | — |
| block_58 | BlockNode | B58 | 0x6c23f4 | — |
| block_59 | BlockNode | B59 | 0x6c23f4 | — |
| block_60 | BlockNode | B60 | 0x6c2400 | — |
| block_61 | BlockNode | B61 | 0x6c2400 | — |
| block_62 | BlockNode | B62 | 0x6c2580 | — |
| block_63 | BlockNode | B63 | 0x6c2438 | — |
| block_64 | BlockNode | B64 | 0x6c2594 | — |
| block_65 | BlockNode | B65 | 0x6c25a4 | — |
| block_66 | BlockNode | B66 | 0x6c25a4 | — |
| block_67 | BlockNode | B67 | 0x6c25c4 | — |
| block_68 | BlockNode | B68 | 0x6c25c8 | — |
| block_69 | BlockNode | B69 | 0x6c2600 | — |
| block_70 | BlockNode | B70 | 0x6c2604 | — |
| block_71 | BlockNode | B71 | 0x6c2610 | — |
| block_72 | BlockNode | B72 | 0x6c2614 | — |
| block_73 | BlockNode | B73 | 0x6c2670 | — |
| block_74 | BlockNode | B74 | 0x6c261c | — |
| block_75 | BlockNode | B75 | 0x6c26b4 | — |
| block_76 | BlockNode | B76 | 0x6c26e8 | — |
| block_77 | BlockNode | B77 | 0x6c26f4 | — |
| block_78 | BlockNode | B78 | 0x6c2554 | — |
| block_79 | BlockNode | B79 | 0x6c2568 | — |
| block_80 | BlockNode | B80 | 0x6c2568 | — |
| block_81 | BlockNode | B81 | 0x6c2678 | — |
| block_82 | BlockNode | B82 | 0x6c2700 | — |
| block_83 | BlockNode | B83 | 0x6c2718 | — |
| block_84 | BlockNode | B84 | 0x6c2718 | — |
| block_85 | BlockNode | B85 | 0x6c2764 | — |
| block_86 | BlockNode | B86 | 0x6c27bc | — |
| block_87 | BlockNode | B87 | 0x6c27c4 | — |
| block_88 | BlockNode | B88 | 0x6c27cc | — |
| block_89 | BlockNode | B89 | 0x6c2770 | — |
| block_90 | BlockNode | B90 | 0x6c27dc | — |
| block_91 | BlockNode | B91 | 0x6c27f4 | — |
| block_92 | BlockNode | B92 | 0x6c2778 | — |
| block_93 | BlockNode | B93 | 0x6c2780 | — |
| block_94 | BlockNode | B94 | 0x6c2798 | — |
| block_95 | BlockNode | B95 | 0x6c2820 | — |
| block_96 | BlockNode | B96 | 0x6c2840 | — |
| block_97 | BlockNode | B97 | 0x6c2848 | — |
| block_98 | BlockNode | B98 | 0x6c2df4 | — |
| block_99 | BlockNode | B99 | 0x6c2854 | — |
| block_100 | BlockNode | B100 | 0x6c2878 | — |
| block_101 | BlockNode | B101 | 0x6c28ec | — |
| block_102 | BlockNode | B102 | 0x6c287c | — |
| block_103 | BlockNode | B103 | 0x6c2894 | — |
| block_104 | BlockNode | B104 | 0x6c28b0 | — |
| block_105 | BlockNode | B105 | 0x6c28c4 | — |
| block_106 | BlockNode | B106 | 0x6c28d0 | — |
| block_107 | BlockNode | B107 | 0x6c2904 | — |
| block_108 | BlockNode | B108 | 0x6c2910 | — |
| block_109 | BlockNode | B109 | 0x6c28d8 | — |
| block_110 | BlockNode | B110 | 0x6c2920 | — |
| block_111 | BlockNode | B111 | 0x6c2928 | — |
| block_112 | BlockNode | B112 | 0x6c2934 | — |
| block_113 | BlockNode | B113 | 0x6c2940 | — |
| block_114 | BlockNode | B114 | 0x6c2958 | — |
| block_115 | BlockNode | B115 | 0x6c2964 | — |
| block_116 | BlockNode | B116 | 0x6c2990 | — |
| block_117 | BlockNode | B117 | 0x6c29a0 | — |
| block_118 | BlockNode | B118 | 0x6c29e0 | — |
| block_119 | BlockNode | B119 | 0x6c29fc | — |
| block_120 | BlockNode | B120 | 0x6c2a0c | — |
| block_121 | BlockNode | B121 | 0x6c2a1c | — |
| block_122 | BlockNode | B122 | 0x6c2a2c | — |
| block_123 | BlockNode | B123 | 0x6c2a60 | — |
| block_124 | BlockNode | B124 | 0x6c2a68 | — |
| block_125 | BlockNode | B125 | 0x6c2a7c | — |
| block_126 | BlockNode | B126 | 0x6c2a80 | — |
| block_127 | BlockNode | B127 | 0x6c29d4 | — |
| block_128 | BlockNode | B128 | 0x6c2ad4 | — |
| block_129 | BlockNode | B129 | 0x6c2ae0 | — |
| block_130 | BlockNode | B130 | 0x6c2ae8 | — |
| block_131 | BlockNode | B131 | 0x6c2afc | — |
| block_132 | BlockNode | B132 | 0x6c2b48 | — |
| block_133 | BlockNode | B133 | 0x6c2b20 | — |
| block_134 | BlockNode | B134 | 0x6c2b60 | — |
| block_135 | BlockNode | B135 | 0x6c2b34 | — |
| block_136 | BlockNode | B136 | 0x6c2b3c | — |
| block_137 | BlockNode | B137 | 0x6c2b58 | — |
| block_138 | BlockNode | B138 | 0x6c2b68 | — |
| block_139 | BlockNode | B139 | 0x6c2b74 | — |
| block_140 | BlockNode | B140 | 0x6c2b80 | — |
| block_141 | BlockNode | B141 | 0x6c2b90 | — |
| block_142 | BlockNode | B142 | 0x6c2b98 | — |
| block_143 | BlockNode | B143 | 0x6c2ba4 | — |
| block_144 | BlockNode | B144 | 0x6c2bb8 | — |
| block_145 | BlockNode | B145 | 0x6c2bcc | — |
| block_146 | BlockNode | B146 | 0x6c2c30 | — |
| block_147 | BlockNode | B147 | 0x6c2be0 | — |
| block_148 | BlockNode | B148 | 0x6c2c40 | — |
| block_149 | BlockNode | B149 | 0x6c2be8 | — |
| block_150 | BlockNode | B150 | 0x6c2bf8 | — |
| block_151 | BlockNode | B151 | 0x6c2c00 | — |
| block_152 | BlockNode | B152 | 0x6c2c5c | — |
| block_153 | BlockNode | B153 | 0x6c2c08 | — |
| block_154 | BlockNode | B154 | 0x6c2c10 | — |
| block_155 | BlockNode | B155 | 0x6c2c18 | — |
| block_156 | BlockNode | B156 | 0x6c2c48 | — |
| block_157 | BlockNode | B157 | 0x6c2c68 | — |
| block_158 | BlockNode | B158 | 0x6c2c50 | — |
| block_159 | BlockNode | B159 | 0x6c2c6c | — |
| block_160 | BlockNode | B160 | 0x6c2c84 | — |
| block_161 | BlockNode | B161 | 0x6c2c84 | — |
| block_162 | BlockNode | B162 | 0x6c2d00 | — |
| block_163 | BlockNode | B163 | 0x6c2ca8 | — |
| block_164 | BlockNode | B164 | 0x6c2d10 | — |
| block_165 | BlockNode | B165 | 0x6c2cd4 | — |
| block_166 | BlockNode | B166 | 0x6c2d18 | — |
| block_167 | BlockNode | B167 | 0x6c2ce0 | — |
| block_168 | BlockNode | B168 | 0x6c2d1c | — |
| block_169 | BlockNode | B169 | 0x6c2d20 | — |
| block_170 | BlockNode | B170 | 0x6c2d34 | — |
| block_171 | BlockNode | B171 | 0x6c2e20 | — |
| block_172 | BlockNode | B172 | 0x6c2e44 | — |
| block_173 | BlockNode | B173 | 0x6c2e60 | — |
| block_174 | BlockNode | B174 | 0x6c2e88 | — |
| block_175 | BlockNode | B175 | 0x6c2eb4 | — |
| block_176 | BlockNode | B176 | 0x6c2ec4 | — |
| block_177 | BlockNode | B177 | 0x6c2f48 | — |
| block_178 | BlockNode | B178 | 0x6c2ed0 | — |
| block_179 | BlockNode | B179 | 0x6c2f4c | — |
| block_180 | BlockNode | B180 | 0x6c2f90 | — |
| block_181 | BlockNode | B181 | 0x6c2fb4 | — |
| block_182 | BlockNode | B182 | 0x6c2fc8 | — |
| block_183 | BlockNode | B183 | 0x6c3000 | — |
| block_184 | BlockNode | B184 | 0x6c2d44 | — |
| block_185 | BlockNode | B185 | 0x6c2d4c | — |
| block_186 | BlockNode | B186 | 0x6c2d64 | — |
| block_187 | BlockNode | B187 | 0x6c2d6c | — |
| block_188 | BlockNode | B188 | 0x6c2d8c | — |
| block_189 | BlockNode | B189 | 0x6c2d98 | — |
| block_190 | BlockNode | B190 | 0x6c2df4 | — |
| block_191 | BlockNode | B191 | 0x6c2dac | — |
| block_192 | BlockNode | B192 | 0x6c2db4 | — |
| block_193 | BlockNode | B193 | 0x6c2df4 | — |
| block_194 | BlockNode | B194 | 0x6c2dc0 | — |
| block_195 | BlockNode | B195 | 0x6c2df4 | — |
| block_196 | BlockNode | B196 | 0x6c2dc8 | — |
| block_197 | BlockNode | B197 | 0x6c2df4 | — |
| block_198 | BlockNode | B198 | 0x6c2dd8 | — |
| block_199 | BlockNode | B199 | 0x6c2df4 | — |
| block_200 | BlockNode | B200 | 0x6c2de4 | — |
| block_201 | BlockNode | B201 | 0x6c2df4 | — |
| block_202 | BlockNode | B202 | 0x6c2ed8 | — |
| block_203 | BlockNode | B203 | 0x6c2df4 | — |
| block_204 | BlockNode | B204 | 0x6c2ee4 | — |
| block_205 | BlockNode | B205 | 0x6c2df4 | — |
| block_206 | BlockNode | B206 | 0x6c2ef4 | — |
| block_207 | BlockNode | B207 | 0x6c2df4 | — |
| block_208 | BlockNode | B208 | 0x6c2f10 | — |
| block_209 | BlockNode | B209 | 0x6c2df4 | — |
| block_210 | BlockNode | B210 | 0x6c2f24 | — |
| block_211 | BlockNode | B211 | 0x6c286c | — |
| stmt_0 | StmtNode | assignment | 0x6c2088 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6c20b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c20b8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c20b8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c20b8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c20b8 | 5 |
| expr_11 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c20b8 | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c20b8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c20b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c20b8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c20b8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c20b8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c20b8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c20b8 | 13 |
| expr_27 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c20b8 | 14 |
| expr_29 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c20b8 | 15 |
| expr_31 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c20b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10002230, 4) (ram, 0x9be728, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c20d4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcdc910, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c20e0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6c20e4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c20e4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c20e4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c20e4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c20e4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be728, 4) (register, 0x4040, 4), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c20e4 | 24 |
| expr_49 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c20e4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c20e4 | 26 |
| expr_53 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c20e4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c20e4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c20e4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c20e4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c20e4 | 31 |
| expr_63 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c20e4 | 32 |
| expr_65 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c20e4 | 33 |
| expr_67 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6c20ec | 34 |
| expr_69 | ExprNode | None (ram, 0x31fe50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c20ec | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c20ec | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c20ec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c20ec | 38 |
| expr_77 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c20ec | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c20ec | 40 |
| expr_81 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c20ec | 41 |
| expr_83 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c20ec | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c20ec | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c20ec | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x54, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c20ec | 45 |
| expr_91 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c20ec | 46 |
| expr_93 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c20ec | 47 |
| expr_95 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c20ec | 48 |
| expr_97 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6c20f0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c20f0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000661, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c20f0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000661, 8), (const, 0x540, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6c20f4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c20f4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c20f8 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6c20f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x6c2110, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c20fc | 56 |
| expr_113 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6c2100 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c2100 | 58 |
| expr_117 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c2100 | 59 |
| expr_119 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c2100 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c2100 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c2100 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c2100 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c2100 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c2100 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c2100 | 66 |
| expr_133 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c2100 | 67 |
| expr_135 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c2100 | 68 |
| expr_137 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c2100 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6c2104 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c2104 | 71 |
| expr_143 | ExprNode | (unique, 0x10000681, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c2104 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000681, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6c2108 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c2108 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c210c | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x6c210c | 76 |
| expr_153 | ExprNode | None (ram, 0x6c2114, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | store | 0x6c2110 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c2110 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c2110 | 79 |
| expr_159 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x6a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c2110 | 80 |
| expr_161 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c2110 | 81 |
| expr_163 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c2110 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c2110 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c2110 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c2110 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x6a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c2110 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c2110 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c2110 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c2110 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c2110 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c2110 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x6a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c2110 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c2110 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c2110 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c2110 | 95 |
| expr_191 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x6a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c2110 | 96 |
| expr_193 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c2110 | 97 |
| expr_195 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x6a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c2110 | 98 |
| expr_197 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c2110 | 99 |
| expr_199 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x6a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c2110 | 100 |
| expr_201 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c2110 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c2114 | 102 |
| expr_205 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c2114 | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c2114 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c2114 | 105 |
| expr_211 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c2114 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c2114 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c2114 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c2114 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c2114 | 110 |
| expr_221 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c2114 | 111 |
| expr_223 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c2114 | 112 |
| expr_225 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c2120 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8dce8, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x6c2120 | 114 |
| expr_229 | ExprNode | None (ram, 0x6c214c, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x6c212c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_232 | StmtNode | assignment | 0x6c212c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c212c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c212c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c212c | 119 |
| expr_239 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x77, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c212c | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x77, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c212c | 121 |
| expr_243 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x77, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c212c | 122 |
| expr_245 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x77, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c212c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c212c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c212c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x77, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c212c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x77, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c212c | 127 |
| expr_255 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x77, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c212c | 128 |
| expr_257 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x77, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c212c | 129 |
| expr_259 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x77, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c2130 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6c2130 | 131 |
| expr_263 | ExprNode | None (ram, 0x6c214c, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x6c213c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_266 | StmtNode | assignment | 0x6c213c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c213c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c213c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c213c | 136 |
| expr_273 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c213c | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c213c | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c213c | 139 |
| expr_279 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x7e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c213c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c213c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c213c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x7e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c213c | 143 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c2088 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6c20b8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6c20b8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x36, 4) | inferred |
| 3 | 0x6c20b8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x36, 4) | inferred |
| 4 | 0x6c20b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x36, 4) | inferred |
| 5 | 0x6c20b8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x36, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x36, 4) | inferred |
| 6 | 0x6c20b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x36, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x36, 4) | inferred |
| 7 | 0x6c20b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x36, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x36, 4) | inferred |
| 8 | 0x6c20b8 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x36, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x36, 4) | inferred |
| 9 | 0x6c20b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 10 | 0x6c20b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 11 | 0x6c20b8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x36, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x36, 4) | inferred |
| 12 | 0x6c20b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x36, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x36, 4) | inferred |
| 13 | 0x6c20b8 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x36, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x36, 4) | inferred |
| 14 | 0x6c20b8 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x36, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x36, 4) | inferred |
| 15 | 0x6c20b8 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x36, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x36, 4) | inferred |
| 16 | 0x6c20b8 | (unique, 0x10002230, 4) = copy((ram, 0x9be728, 4)) | (unique, 0x10002230, 4) | (ram, 0x9be728, 4) | inferred |
| 17 | 0x6c20d4 | (register, 0x108, 1) = int_equal((ram, 0xcdc910, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcdc910, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6c20e0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 19 | 0x6c20e4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6c20e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x51, 4) | inferred |
| 21 | 0x6c20e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | inferred |
| 22 | 0x6c20e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | inferred |
| 23 | 0x6c20e4 | (ram, 0x9be728, 4) = indirect((register, 0x4040, 4), (const, 0x51, 4)) | (ram, 0x9be728, 4) | (register, 0x4040, 4), (const, 0x51, 4) | inferred |
| 24 | 0x6c20e4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51, 4) | inferred |
| 25 | 0x6c20e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x51, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x51, 4) | inferred |
| 26 | 0x6c20e4 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x51, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x51, 4) | inferred |
| 27 | 0x6c20e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 28 | 0x6c20e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 29 | 0x6c20e4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x51, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x51, 4) | inferred |
| 30 | 0x6c20e4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x51, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x51, 4) | inferred |
| 31 | 0x6c20e4 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x51, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x51, 4) | inferred |
| 32 | 0x6c20e4 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x51, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x51, 4) | inferred |
| 33 | 0x6c20e4 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x51, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x51, 4) | inferred |
| 34 | 0x6c20ec | (ram, 0x31fe50, 8)() |  | (ram, 0x31fe50, 8) | inferred |
| 35 | 0x6c20ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | inferred |
| 36 | 0x6c20ec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | inferred |
| 37 | 0x6c20ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 38 | 0x6c20ec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x54, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x54, 4) | inferred |
| 39 | 0x6c20ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x54, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x54, 4) | inferred |
| 40 | 0x6c20ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x54, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x54, 4) | inferred |
| 41 | 0x6c20ec | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x54, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x54, 4) | inferred |
| 42 | 0x6c20ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 43 | 0x6c20ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 44 | 0x6c20ec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x54, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x54, 4) | inferred |
| 45 | 0x6c20ec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x54, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x54, 4) | inferred |
| 46 | 0x6c20ec | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x54, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x54, 4) | inferred |
| 47 | 0x6c20ec | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x54, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x54, 4) | inferred |
| 48 | 0x6c20ec | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x54, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x54, 4) | inferred |
| 49 | 0x6c20f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6c20f0 | (unique, 0x10000661, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c20f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000661, 8), (const, 0x540, 8) | inferred |
| 52 | 0x6c20f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6c20f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | inferred |
| 54 | 0x6c20f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6c20f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c2110, 1) |  | (ram, 0x6c2110, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x6c20fc | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 57 | 0x6c2100 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 58 | 0x6c2100 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x60, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x60, 4) | inferred |
| 59 | 0x6c2100 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x60, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x60, 4) | inferred |
| 60 | 0x6c2100 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x60, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x60, 4) | inferred |
| 61 | 0x6c2100 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x60, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x60, 4) | inferred |
| 62 | 0x6c2100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 63 | 0x6c2100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 64 | 0x6c2100 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x60, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x60, 4) | inferred |
| 65 | 0x6c2100 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x60, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x60, 4) | inferred |
| 66 | 0x6c2100 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x60, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x60, 4) | inferred |
| 67 | 0x6c2100 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x60, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x60, 4) | inferred |
| 68 | 0x6c2100 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x60, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x60, 4) | inferred |
| 69 | 0x6c2100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | inferred |
| 70 | 0x6c2104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6c2104 | (unique, 0x10000681, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c2104 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000681, 8), (const, 0x540, 8) | inferred |
| 73 | 0x6c2108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x6c2108 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | inferred |
| 75 | 0x6c210c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x6c210c | if ((unique, 0x31300, 1)) goto (ram, 0x6c2114, 1) |  | (ram, 0x6c2114, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x6c2110 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 78 | 0x6c2110 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x6c2110 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6a, 4) | inferred |
| 80 | 0x6c2110 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 81 | 0x6c2110 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6a, 4) | inferred |
| 82 | 0x6c2110 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 83 | 0x6c2110 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6a, 4) | inferred |
| 84 | 0x6c2110 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 85 | 0x6c2110 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x6a, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x6a, 4) | inferred |
| 86 | 0x6c2110 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 87 | 0x6c2110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 88 | 0x6c2110 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x6c2110 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 90 | 0x6c2110 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 91 | 0x6c2110 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x6a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x6a, 4) | inferred |
| 92 | 0x6c2110 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 93 | 0x6c2110 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6a, 4) | inferred |
| 94 | 0x6c2110 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 95 | 0x6c2110 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x6a, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x6a, 4) | inferred |
| 96 | 0x6c2110 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 97 | 0x6c2110 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x6a, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x6a, 4) | inferred |
| 98 | 0x6c2110 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 99 | 0x6c2110 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x6a, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x6a, 4) | inferred |
| 100 | 0x6c2110 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 101 | 0x6c2110 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 102 | 0x6c2114 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 103 | 0x6c2114 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 104 | 0x6c2114 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 105 | 0x6c2114 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 106 | 0x6c2114 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x6c2114 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 108 | 0x6c2114 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 109 | 0x6c2114 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 110 | 0x6c2114 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 111 | 0x6c2114 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 112 | 0x6c2114 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 113 | 0x6c2120 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8dce8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8dce8, 1), (const, 0x0, 1) | inferred |
| 114 | 0x6c2120 | if ((unique, 0x31500, 1)) goto (ram, 0x6c214c, 1) |  | (ram, 0x6c214c, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x6c212c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 116 | 0x6c212c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | inferred |
| 117 | 0x6c212c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | inferred |
| 118 | 0x6c212c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | inferred |
| 119 | 0x6c212c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x77, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x77, 4) | inferred |
| 120 | 0x6c212c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x77, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x77, 4) | inferred |
| 121 | 0x6c212c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x77, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x77, 4) | inferred |
| 122 | 0x6c212c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x77, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x77, 4) | inferred |
| 123 | 0x6c212c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 124 | 0x6c212c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 125 | 0x6c212c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x77, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x77, 4) | inferred |
| 126 | 0x6c212c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x77, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x77, 4) | inferred |
| 127 | 0x6c212c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x77, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x77, 4) | inferred |
| 128 | 0x6c212c | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x77, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x77, 4) | inferred |
| 129 | 0x6c212c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x77, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x77, 4) | inferred |
| 130 | 0x6c2130 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6c2130 | if ((unique, 0x31600, 1)) goto (ram, 0x6c214c, 1) |  | (ram, 0x6c214c, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x6c213c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 133 | 0x6c213c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7e, 4) | inferred |
| 134 | 0x6c213c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | inferred |
| 135 | 0x6c213c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | inferred |
| 136 | 0x6c213c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7e, 4) | inferred |
| 137 | 0x6c213c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7e, 4) | inferred |
| 138 | 0x6c213c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 139 | 0x6c213c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x7e, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x7e, 4) | inferred |
| 140 | 0x6c213c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 141 | 0x6c213c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 142 | 0x6c213c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x7e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x7e, 4) | inferred |
| 143 | 0x6c213c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7e, 4) | inferred |
| 144 | 0x6c213c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x7e, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x7e, 4) | inferred |
| 145 | 0x6c213c | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x7e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x7e, 4) | inferred |
| 146 | 0x6c213c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x7e, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x7e, 4) | inferred |
| 147 | 0x6c2140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x6c2140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 149 | 0x6c2144 | (register, 0x4040, 8) = int_and((unique, 0x100022d4, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4040, 8) | (unique, 0x100022d4, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 150 | 0x6c2144 | (unique, 0x100022d4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100022d4, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x6c2148 | *((unique, 0xc200, 8)) = (unique, 0x100022dc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100022dc, 8) | exact |
| 152 | 0x6c2148 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x83, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x83, 4) | inferred |
| 153 | 0x6c2148 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x83, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x83, 4) | inferred |
| 154 | 0x6c2148 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x83, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x83, 4) | inferred |
| 155 | 0x6c2148 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x83, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x83, 4) | inferred |
| 156 | 0x6c2148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 157 | 0x6c2148 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 158 | 0x6c2148 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x83, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x83, 4) | inferred |
| 159 | 0x6c2148 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x83, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x83, 4) | inferred |
| 160 | 0x6c2148 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x83, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x83, 4) | inferred |
| 161 | 0x6c2148 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x83, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x83, 4) | inferred |
| 162 | 0x6c2148 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x83, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x83, 4) | inferred |
| 163 | 0x6c2148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 164 | 0x6c2148 | (unique, 0x100022dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100022dc, 8) | (register, 0x4040, 8) | inferred |
| 165 | 0x6c214c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6c214c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 167 | 0x6c214c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 168 | 0x6c214c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 169 | 0x6c214c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 170 | 0x6c214c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 171 | 0x6c214c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 172 | 0x6c214c | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 173 | 0x6c214c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 174 | 0x6c214c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 175 | 0x6c214c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 176 | 0x6c214c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 177 | 0x6c214c | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 178 | 0x6c214c | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 179 | 0x6c214c | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 180 | 0x6c214c | (unique, 0x100006b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6c214c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b1, 8), (const, 0x540, 8) | inferred |
| 182 | 0x6c2150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x6c2150 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x55, 8) | inferred |
| 184 | 0x6c2154 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 185 | 0x6c2154 | if ((unique, 0x31500, 1)) goto (ram, 0x6c2180, 1) |  | (ram, 0x6c2180, 1), (unique, 0x31500, 1) | inferred |
| 186 | 0x6c2158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x6c2158 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x54, 8) | inferred |
| 188 | 0x6c2160 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 189 | 0x6c2160 | if ((unique, 0x1d00, 1)) goto (ram, 0x6c2178, 1) |  | (ram, 0x6c2178, 1), (unique, 0x1d00, 1) | inferred |
| 190 | 0x6c2164 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 191 | 0x6c2164 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x9e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x9e, 4) | inferred |
| 192 | 0x6c2164 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9e, 4) | inferred |
| 193 | 0x6c2164 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e, 4) | inferred |
| 194 | 0x6c2164 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x9e, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x9e, 4) | inferred |
| 195 | 0x6c2164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 196 | 0x6c2164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 197 | 0x6c2164 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x9e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x9e, 4) | inferred |
| 198 | 0x6c2164 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9e, 4) | inferred |
| 199 | 0x6c2164 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x9e, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x9e, 4) | inferred |
| 200 | 0x6c2164 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x9e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x9e, 4) | inferred |
| 201 | 0x6c2164 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x9e, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x9e, 4) | inferred |
| 202 | 0x6c2164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x54, 8) | inferred |
| 203 | 0x6c2168 | (ram, 0x32a8b0, 8)() |  | (ram, 0x32a8b0, 8) | inferred |
| 204 | 0x6c2168 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa0, 4) | inferred |
| 205 | 0x6c2168 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa0, 4) | inferred |
| 206 | 0x6c2168 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa0, 4) | inferred |
| 207 | 0x6c2168 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa0, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa0, 4) | inferred |
| 208 | 0x6c2168 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa0, 4) | inferred |
| 209 | 0x6c2168 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 210 | 0x6c2168 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xa0, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xa0, 4) | inferred |
| 211 | 0x6c2168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 212 | 0x6c2168 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 213 | 0x6c2168 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa0, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa0, 4) | inferred |
| 214 | 0x6c2168 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa0, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa0, 4) | inferred |
| 215 | 0x6c2168 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xa0, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xa0, 4) | inferred |
| 216 | 0x6c2168 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xa0, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xa0, 4) | inferred |
| 217 | 0x6c2168 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xa0, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xa0, 4) | inferred |
| 218 | 0x6c216c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6c216c | (unique, 0x100006d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6c216c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d9, 8), (const, 0x540, 8) | inferred |
| 221 | 0x6c2170 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 222 | 0x6c2170 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa6, 4) | inferred |
| 223 | 0x6c2170 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa6, 4) | inferred |
| 224 | 0x6c2170 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa6, 4) | inferred |
| 225 | 0x6c2170 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xa6, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xa6, 4) | inferred |
| 226 | 0x6c2170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 227 | 0x6c2170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa6, 4) | inferred |
| 228 | 0x6c2170 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa6, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa6, 4) | inferred |
| 229 | 0x6c2170 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa6, 4) | inferred |
| 230 | 0x6c2170 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xa6, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xa6, 4) | inferred |
| 231 | 0x6c2170 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xa6, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xa6, 4) | inferred |
| 232 | 0x6c2170 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xa6, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xa6, 4) | inferred |
| 233 | 0x6c2170 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x55, 8) | inferred |
| 234 | 0x6c2174 | branch((ram, 0x6c2180, 1)) |  | (ram, 0x6c2180, 1) | inferred |
| 235 | 0x6c2178 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 236 | 0x6c217c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 237 | 0x6c217c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xdf8, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xdf8, 4) | inferred |
| 238 | 0x6c217c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdf8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdf8, 4) | inferred |
| 239 | 0x6c217c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdf8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdf8, 4) | inferred |
| 240 | 0x6c217c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xdf8, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xdf8, 4) | inferred |
| 241 | 0x6c217c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf8, 4) | inferred |
| 242 | 0x6c217c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdf8, 4) | inferred |
| 243 | 0x6c217c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xdf8, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xdf8, 4) | inferred |
| 244 | 0x6c217c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xdf8, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xdf8, 4) | inferred |
| 245 | 0x6c217c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xdf8, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xdf8, 4) | inferred |
| 246 | 0x6c217c | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xdf8, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xdf8, 4) | inferred |
| 247 | 0x6c217c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xdf8, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xdf8, 4) | inferred |
| 248 | 0x6c217c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x54, 8) | inferred |
| 249 | 0x6c2180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x6c2180 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 251 | 0x6c2180 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 252 | 0x6c2180 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 253 | 0x6c2180 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 254 | 0x6c2180 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 255 | 0x6c2180 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 256 | 0x6c2180 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 257 | 0x6c2180 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x6c2180 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 259 | 0x6c2180 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 260 | 0x6c2180 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 261 | 0x6c2180 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 262 | 0x6c2180 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 263 | 0x6c2180 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 264 | 0x6c2180 | (unique, 0x100006f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6c2180 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f9, 8), (const, 0x540, 8) | inferred |
| 266 | 0x6c2184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x6c2184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x54, 8) | inferred |
| 268 | 0x6c2188 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 269 | 0x6c2188 | if ((unique, 0x31500, 1)) goto (ram, 0x6c21a4, 1) |  | (ram, 0x6c21a4, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x6c2194 | (register, 0x5020, 4) = int2float((unique, 0x1000050f, 4)) | (register, 0x5020, 4) | (unique, 0x1000050f, 4) | inferred |
| 271 | 0x6c2194 | (unique, 0x1000050f, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000050f, 4) | (unique, 0x4a100, 1) | inferred |
| 272 | 0x6c2198 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 273 | 0x6c219c | (ram, 0x32a4b0, 8)((register, 0x5000, 4)) |  | (ram, 0x32a4b0, 8), (register, 0x5000, 4) | inferred |
| 274 | 0x6c219c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc2, 4) | inferred |
| 275 | 0x6c219c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc2, 4) | inferred |
| 276 | 0x6c219c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc2, 4) | inferred |
| 277 | 0x6c219c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xc2, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xc2, 4) | inferred |
| 278 | 0x6c219c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc2, 4) | inferred |
| 279 | 0x6c219c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc2, 4) | inferred |
| 280 | 0x6c219c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xc2, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xc2, 4) | inferred |
| 281 | 0x6c219c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 282 | 0x6c219c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc2, 4) | inferred |
| 283 | 0x6c219c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xc2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xc2, 4) | inferred |
| 284 | 0x6c219c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc2, 4) | inferred |
| 285 | 0x6c219c | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xc2, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xc2, 4) | inferred |
| 286 | 0x6c219c | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xc2, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xc2, 4) | inferred |
| 287 | 0x6c219c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xc2, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xc2, 4) | inferred |
| 288 | 0x6c21a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6c21a0 | (unique, 0x10000711, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6c21a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000711, 8), (const, 0x540, 8) | inferred |
| 291 | 0x6c21a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100022e4, 8) | exact |
| 292 | 0x6c21a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 293 | 0x6c21a4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 294 | 0x6c21a4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 295 | 0x6c21a4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 296 | 0x6c21a4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 297 | 0x6c21a4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 298 | 0x6c21a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 299 | 0x6c21a4 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 300 | 0x6c21a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x6c21a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 302 | 0x6c21a4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 303 | 0x6c21a4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 304 | 0x6c21a4 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 305 | 0x6c21a4 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 306 | 0x6c21a4 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 307 | 0x6c21a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 308 | 0x6c21a4 | (unique, 0x100022e4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100022e4, 8) | (unique, 0xbe00, 8) | inferred |
| 309 | 0x6c21a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100004a9, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100004a9, 2), (const, 0x0, 2) | inferred |
| 310 | 0x6c21a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c21c4, 1) |  | (ram, 0x6c21c4, 1), (unique, 0x30c00, 1) | inferred |
| 311 | 0x6c21a8 | (unique, 0x100004a7, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x100004a7, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 312 | 0x6c21a8 | (unique, 0x100004a9, 2) = int_and((unique, 0x100004a7, 2), (const, 0x1, 2)) | (unique, 0x100004a9, 2) | (unique, 0x100004a7, 2), (const, 0x1, 2) | inferred |
| 313 | 0x6c21b8 | (ram, 0x6c3010, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x3f800000, 4)) |  | (ram, 0x6c3010, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 314 | 0x6c21b8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd6, 4) | inferred |
| 315 | 0x6c21b8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd6, 4) | inferred |
| 316 | 0x6c21b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd6, 4) | inferred |
| 317 | 0x6c21b8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xd6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xd6, 4) | inferred |
| 318 | 0x6c21b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd6, 4) | inferred |
| 319 | 0x6c21b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd6, 4) | inferred |
| 320 | 0x6c21b8 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xd6, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xd6, 4) | inferred |
| 321 | 0x6c21b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 322 | 0x6c21b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd6, 4) | inferred |
| 323 | 0x6c21b8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xd6, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xd6, 4) | inferred |
| 324 | 0x6c21b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd6, 4) | inferred |
| 325 | 0x6c21b8 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xd6, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xd6, 4) | inferred |
| 326 | 0x6c21b8 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xd6, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xd6, 4) | inferred |
| 327 | 0x6c21b8 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xd6, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xd6, 4) | inferred |

---

[Next part →](CPlayerPed_ProcessControl_0x6c2088_2.md)