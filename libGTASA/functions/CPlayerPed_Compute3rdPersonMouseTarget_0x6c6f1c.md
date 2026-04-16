# Function: `Compute3rdPersonMouseTarget`

> **Qualified Name:** `CPlayerPed::Compute3rdPersonMouseTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6f1c` |
| **Signature** | `void Compute3rdPersonMouseTarget(CPlayerPed * this, bool bUseCrosshair)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x6c6f1c` .. `0x6c7283` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3584
DWARF DIE: e1cc89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Compute3rdPersonMouseTarget(CPlayerPed * this, bool bUseCrosshair)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c6f1c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void Compute3rdPersonMouseTarget(CPlayerPed * this, bool bUseCrosshair)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ResetLineTestOptions @ 0x32dd70 | CWorld
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsInSeeingRange @ 0x31b330 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventGunAimedAt @ 0x326fe0 | CEventGunAimedAt
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventGunAimedAt @ 0x319d40 | CEventGunAimedAt
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPed * * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3584
   DWARF DIE: e1cc89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Compute3rdPersonMouseTarget(CPlayerPed * this, bool bUseCrosshair)
    */

void __thiscall CPlayerPed::Compute3rdPersonMouseTarget(CPlayerPed *this,bool bUseCrosshair)

{
  CPed **ppAddress;
  RwV3d *pRVar1;
  CSimpleTransform *vTarget;
  eWeaponType eVar2;
  float fVar3;
  int8 iVar4;
  bool bVar5;
  HIDInputType HVar6;
  int iVar7;
  CWeaponInfo *pCVar8;
  CPlayerPed *this_00;
  CTask *pCVar9;
  CPedGroup *pCVar10;
  CEventGunAimedAt *this_01;
  CMatrix *pCVar11;
  CPedIntelligence *pCVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  CPlayerPed *pPed;
  float fRange;
  float fVar17;
  CPlayerPed *local_88;
  CColPoint CStack_80;
  CVector local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CPed * pTarget@[???] */
  HVar6 = CHID::GetInputType();
  if (HVar6 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: CVector vecSource@[???]
                       Unresolved local var: CVector vecGunMuzzle@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    iVar4 = CPed::GetWeaponSkill(&this->super_CPed);
    pCVar8 = CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    vTarget = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    fRange = pCVar8->m_fTargetRange;
    pRVar1 = (RwV3d *)vTarget;
    if (pCVar11 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar11->tx;
    }
    if (bUseCrosshair) {
      CCamera::Find3rdPersonCamTargetVector
                (&TheCamera,fRange,(CVector)*pRVar1,(CVector *)&local_40,&local_50);
    }
    else {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CVector vecSourceOffset@[???] */
      uVar13 = (ulong)TheCamera.ActiveCam;
      uVar14._0_4_ = TheCamera.Cams[uVar13].Source.super_RwV3d.x;
      uVar14._4_4_ = TheCamera.Cams[uVar13].Source.super_RwV3d.y;
      uVar15 = TheCamera.Cams[uVar13].Front.super_RwV3d.x;
      uVar16 = TheCamera.Cams[uVar13].Front.super_RwV3d.y;
      local_40.z = TheCamera.Cams[uVar13].Source.super_RwV3d.z;
      fVar3 = TheCamera.Cams[uVar13].Front.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar17 = (uVar14._4_4_ - pRVar1->y) * (float)uVar16 +
               (float)uVar15 * ((RwReal)uVar14 - pRVar1->x) + fVar3 * (local_40.z - pRVar1->z);
      local_40._0_8_ = uVar14;
      if (fVar17 < 0.0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        uVar14._0_4_ = (RwReal)uVar14 - fVar17 * (float)uVar15;
        uVar14._4_4_ = uVar14._4_4_ - fVar17 * (float)uVar16;
        local_40.z = local_40.z - fVar17 * fVar3;
        local_40.y = uVar14._4_4_;
        local_40.x = (RwReal)uVar14;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_50.super_RwV3d.z = local_40.z + fVar3 * fRange;
      local_50.super_RwV3d.y = uVar14._4_4_ + (float)uVar16 * fRange;
      local_50.super_RwV3d.x = (RwReal)uVar14 + (float)uVar15 * fRange;
    }
                    /* Begin: lexical_block_0_5
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
    local_88 = (CPlayerPed *)0x0;
    CWorld::bIncludeBikers = '\x01';
    CWorld::pIgnoreEntity = (CEntity *)this;
    bVar5 = CWorld::ProcessLineOfSight
                      ((CVector *)&local_40,&local_50,&CStack_80,(CEntity **)&local_88,false,false,
                       true,false,false,false,false,false);
    pPed = local_88;
                    /* Begin: lexical_block_0_5_0
                       Unresolved local var: CPed * pHitPed@[???] */
    if ((bVar5) && (local_88 != this)) {
      bVar5 = CPed::IsAlive(&local_88->super_CPed);
      if (!bVar5) {
        pPed = (CPlayerPed *)0x0;
      }
    }
    else {
      pPed = (CPlayerPed *)0x0;
    }
    CWorld::ResetLineTestOptions();
    this_00 = (CPlayerPed *)this->m_pMouseLockOnRecruitPed;
    ppAddress = &this->m_pMouseLockOnRecruitPed;
    if (pPed != (CPlayerPed *)0x0) {
      if (pPed != this_00) {
        if (this_00 != (CPlayerPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
        }
        *ppAddress = &pPed->super_CPed;
        CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_iMouseLockOnRecruitTimer = CTimer::m_snTimeInMilliseconds + 1000;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar8 = CWeaponInfo::GetWeaponInfo
                         ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                          m_eWeaponType,'\x01');
      if (pCVar8->m_eFireType == FIRETYPE_MELEE) {
        return;
      }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar2 = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
      iVar4 = CPed::GetWeaponSkill(&this->super_CPed);
      pCVar8 = CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
      if ((pCVar8->m_nFlags & 1) == 0) {
        return;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar11 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar11->tx;
      }
      bVar5 = CPedIntelligence::IsInSeeingRange
                        ((pPed->super_CPed).m_pPedIntelligence,&vTarget->m_translate);
      if (!bVar5) {
        return;
      }
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CTask * task@[???] */
      pCVar12 = (pPed->super_CPed).m_pPedIntelligence;
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???] */
      pCVar9 = (pCVar12->m_taskManager).m_tasks[0];
      if ((((pCVar9 != (CTask *)0x0) ||
           (pCVar9 = (pCVar12->m_taskManager).m_tasks[1], pCVar9 != (CTask *)0x0)) ||
          (pCVar9 = (pCVar12->m_taskManager).m_tasks[2], pCVar9 != (CTask *)0x0)) &&
         (iVar7 = (*pCVar9->_vptr_CTask[5])(), iVar7 == 0x259)) {
        return;
      }
                    /* Begin: lexical_block_9_2 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      if ((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType !=
          WEAPONTYPE_PISTOL_SILENCED) {
        CPed::Say(&this->super_CPed,0xb0,0,1.0,'\0','\0','\0');
      }
      pCVar10 = CPedGroups::GetPedsGroup(&pPed->super_CPed);
      if (pCVar10 != (CPedGroup *)0x0) {
        bVar5 = CPedGroups::AreInSameGroup(&pPed->super_CPed,&this->super_CPed);
        if (bVar5) {
          return;
        }
                    /* Begin: lexical_block_9_2_2
                       Unresolved local var: CEventGroupEvent groupEvent@[???] */
        this_01 = CEvent::operator_new(0x20);
        CEventGunAimedAt::CEventGunAimedAt(this_01,&this->super_CPed);
        CEventGroupEvent::CEventGroupEvent
                  ((CEventGroupEvent *)&CStack_80,&pPed->super_CPed,(CEvent *)this_01);
        CPedGroupIntelligence::AddEvent(&pCVar10->m_intelligence,(CEvent *)&CStack_80);
        CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)&CStack_80);
        return;
      }
                    /* Begin: lexical_block_9_2_3
                       Unresolved local var: CEventGunAimedAt event@[???] */
      CEventGunAimedAt::CEventGunAimedAt((CEventGunAimedAt *)&CStack_80,&this->super_CPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&((pPed->super_CPed).m_pPedIntelligence)->m_eventGroup,(CEvent *)&CStack_80,
                       false);
      CEventGunAimedAt::~CEventGunAimedAt((CEventGunAimedAt *)&CStack_80);
      return;
    }
  }
  else {
    this_00 = (CPlayerPed *)this->m_pMouseLockOnRecruitPed;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this_00 != (CPlayerPed *)0x0) &&
     ((uint)this->m_iMouseLockOnRecruitTimer < CTimer::m_snTimeInMilliseconds)) {
    this->m_pMouseLockOnRecruitPed = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6f38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x6c6f38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c6f38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6c6f38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c6f38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6c6f38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6c6f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c6f38` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c6f38` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c6f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x6c6f40` | **CBRANCH** | `` | `(ram, 0x6c6fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c6f44` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6c6f44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6c6f44` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c6f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c6f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6c6f50` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c6f50` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000020b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c6f50` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6c6f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c6f54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10000778, 8)` | Direct function call |
| 21 | `0x6c6f54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c6f54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c6f54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c6f54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c6f54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c6f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6c6f54` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c6f54` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c6f54` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c6f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 31 | `0x6c6f60` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c6f60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c6f60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c6f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c6f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c6f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c6f60` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c6f60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c6f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6c6f64` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c6f64` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c6f64` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c6f64` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c6f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c6f68` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c6f68` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c6f68` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c6f68` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c6f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c6f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6c6f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c6f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c6f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6c6f78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6c6f78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000750, 8), (unique, 0x10000758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6c6f78` | **COPY** | `(unique, 0x10000750, 8)` | `(unique, 0x10000780, 8)` | Direct copy/assignment of a value |
| 57 | `0x6c6f78` | **COPY** | `(unique, 0x10000758, 8)` | `(unique, 0x10000788, 8)` | Direct copy/assignment of a value |
| 58 | `0x6c6f78` | **CAST** | `(unique, 0x10000780, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x6c6f78` | **CAST** | `(unique, 0x10000788, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x6c6f7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 61 | `0x6c6f7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x6c6f7c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c6f7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c6f80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6c6f80` | **LOAD** | `(unique, 0x1000017c, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 66 | `0x6c6f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c6f84` | **CBRANCH** | `` | `(ram, 0x6c6fac, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6c6f90` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c6f94` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c6f98` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x100001a3, 8), (register, 0x5000, 4), (...` | Direct function call |
| 71 | `0x6c6f98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c6f98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c6f98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c6f98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c6f98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c6f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c6f98` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c6f98` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6c6f98` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c6f98` | **CAST** | `(unique, 0x100007a8, 12)` | `(unique, 0x1000017c, 12)` | Type cast without changing bit representation |
| 81 | `0x6c6f98` | **CAST** | `(unique, 0x100007b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x6c6f9c` | **BRANCH** | `` | `(ram, 0x6c7040, 1)` | Unconditional jump to target address |
| 83 | `0x6c6fa0` | **LOAD** | `(unique, 0x10000770, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6c6fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c6fa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 86 | `0x6c6fa8` | **BRANCH** | `` | `(ram, 0x6c7224, 1)` | Unconditional jump to target address |
| 87 | `0x6c6fb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6c6fc4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6c6fc4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100001cb, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c6fc4` | **PTRADD** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005db, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100005eb, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100005eb, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c6fc8` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c6fc8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 98 | `0x6c6fc8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8)` | Load value from memory address |
| 99 | `0x6c6fc8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 100 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100001ab, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c6fcc` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x10000603, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x10000613, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000613, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x1000071c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c6fcc` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c6fcc` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x10000714, 8)` | Load value from memory address |
| 110 | `0x6c6fcc` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 111 | `0x6c6fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6c6fd0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6c6fd0` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x100001db, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6c6fd0` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000062b, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6c6fd0` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6c6fd0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c6fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c6fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6c6fd4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c6fd4` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x100001bb, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c6fd4` | **PTRADD** | `(unique, 0x10000683, 8)` | `(unique, 0x10000673, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6c6fd4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c6fd4` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c6fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c6ff8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x404c, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 126 | `0x6c6ffc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4048, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 127 | `0x6c7000` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000790, 4)` | Floating-point multiplication |
| 128 | `0x6c7000` | **CAST** | `(unique, 0x10000790, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 129 | `0x6c7004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000794, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 130 | `0x6c7004` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x6c7004` | **CAST** | `(unique, 0x10000794, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 132 | `0x6c7008` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 133 | `0x6c700c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 134 | `0x6c700c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x6c7010` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 136 | `0x6c7014` | **CBRANCH** | `` | `(ram, 0x6c702c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c7014` | **COPY** | `(unique, 0x10000760, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 138 | `0x6c7018` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x10000798, 4)` | Floating-point multiplication |
| 139 | `0x6c7018` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x4048, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 140 | `0x6c7018` | **CAST** | `(unique, 0x10000798, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 141 | `0x6c701c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x1000079c, 4)` | Floating-point multiplication |
| 142 | `0x6c701c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x404c, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 143 | `0x6c701c` | **CAST** | `(unique, 0x1000079c, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 144 | `0x6c7020` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 145 | `0x6c7020` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 146 | `0x6c7024` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 147 | `0x6c7024` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 148 | `0x6c7024` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 149 | `0x6c702c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100007a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 150 | `0x6c702c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x6c702c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x404c, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6c702c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x48f00, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6c702c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x4048, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6c702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000760, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6c702c` | **CAST** | `(unique, 0x100007a0, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 156 | `0x6c7030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100007a4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 157 | `0x6c7030` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x6c7030` | **CAST** | `(unique, 0x100007a4, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 159 | `0x6c7034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x6c7034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x6c7038` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 162 | `0x6c7038` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 163 | `0x6c7038` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 164 | `0x6c7040` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x6c7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6c7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6c7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6c7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6c7040` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6c7040` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6c7058` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6c705c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6c7060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c7064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6c707c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x6c7090` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x100007c4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 177 | `0x6c7090` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6c7090` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6c7090` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6c7090` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6c7090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6c7090` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6c7090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6c7090` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6c7090` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000768, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c7090` | **COPY** | `(unique, 0x10000738, 8)` | `(stack, 0xffffffffffffff78, 8)` | Direct copy/assignment of a value |
| 187 | `0x6c7090` | **COPY** | `(unique, 0x10000768, 8)` | `(unique, 0x100007bc, 8)` | Direct copy/assignment of a value |
| 188 | `0x6c7090` | **CAST** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x6c7090` | **CAST** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x6c7090` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x6c7094` | **CBRANCH** | `` | `(ram, 0x6c70b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6c709c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 193 | `0x6c70a0` | **CBRANCH** | `` | `(ram, 0x6c70b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6c70a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100007d4, 8)` | Direct function call |
| 195 | `0x6c70a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6c70a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c70a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6c70a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6c70a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6c70a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6c70a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6c70a8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6c70a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6c70a8` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x6c70b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6c70b0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x6c70b0` | **BOOL_NEGATE** | `(unique, 0x10000194, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 208 | `0x6c70b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x6c70bc` | **CALL** | `` | `(ram, 0x32dd70, 8)` | Direct function call |
| 210 | `0x6c70bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000738, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6c70bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c70bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6c70bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c70bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6c70bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6c70bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6c70bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6c70bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6c70bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6c70bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6c70bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6c70bc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6c70bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6c70bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6c70bc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6c70bc` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6c70bc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6c70bc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6c70c0` | **LOAD** | `(unique, 0x100007dc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x6c70c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6c70c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 232 | `0x6c70c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6c70c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x6c70c8` | **CBRANCH** | `` | `(ram, 0x6c7224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6c70cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 236 | `0x6c70d0` | **CBRANCH** | `` | `(ram, 0x6c70f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6c70d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x6c70d4` | **CBRANCH** | `` | `(ram, 0x6c70e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6c70dc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100007e4, 8), (unique, 0x100007ec, 8)` | Direct function call |
| 240 | `0x6c70dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c70dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c70dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6c70dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6c70dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6c70dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c70dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c70dc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c70dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6c70dc` | **CAST** | `(unique, 0x100007e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x6c70dc` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x6c70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6c70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6c70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6c70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6c70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6c70e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6c70e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6c70e0` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6c70e0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6c70e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100007f4, 8)` | Store value to memory address |
| 261 | `0x6c70e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6c70e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6c70e8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6c70e8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c70e8` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x6c70ec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007fc, 8), (unique, 0x10000804, 8)` | Direct function call |
| 267 | `0x6c70ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6c70ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c70ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6c70ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c70ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c70ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6c70ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6c70ec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6c70ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6c70ec` | **CAST** | `(unique, 0x100007fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 277 | `0x6c70ec` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x6c70f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6c70f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6c70f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6c70f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6c70f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6c70f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6c70f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6c70f0` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6c70f0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6c7100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Integer addition |
| 288 | `0x6c7104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 289 | `0x6c7104` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6c7104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6c7104` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6c7104` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6c7104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6c7108` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x6c7108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 296 | `0x6c7108` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6c7108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036b, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6c7110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x6c7110` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6c7110` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000038b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6c7110` | **PTRADD** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6c7110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6c7114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 304 | `0x6c7114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6c7114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6c7114` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6c7114` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6c7114` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6c7114` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c7114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c7114` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c7114` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6c7118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 314 | `0x6c7118` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6c711c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 316 | `0x6c711c` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6c7120` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x6c7120` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 319 | `0x6c7120` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6c7120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6c712c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x6c712c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6c712c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003eb, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6c712c` | **PTRADD** | `(unique, 0x10000413, 8)` | `(unique, 0x10000403, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6c712c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6c7130` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x1000080c, 8)` | Direct function call |
| 327 | `0x6c7130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c7130` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c7130` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6c7130` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6c7130` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6c7130` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6c7130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6c7130` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6c7130` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6c7130` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x6c713c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 338 | `0x6c713c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6c713c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6c713c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6c713c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6c713c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6c713c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6c713c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6c713c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6c713c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6c7140` | **LOAD** | `(unique, 0x10000734, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 348 | `0x6c7140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6c7144` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000188, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x6c7144` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6c7144` | **INT_AND** | `(unique, 0x10000188, 1)` | `(unique, 0x10000734, 4), (const, 0x1, 4)` | Bitwise AND |
| 352 | `0x6c7148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x6c7148` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6c7148` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6c7148` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6c7148` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6c7148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6c714c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x6c714c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6c714c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000473, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6c7150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6c7154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x6c7158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x6c7158` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000740, 8), (unique, 0x10000748, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6c7158` | **COPY** | `(unique, 0x10000740, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 366 | `0x6c7158` | **COPY** | `(unique, 0x10000748, 8)` | `(unique, 0x10000814, 8)` | Direct copy/assignment of a value |
| 367 | `0x6c7158` | **CAST** | `(unique, 0x10000814, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x6c715c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1000081c, 8)` | Direct function call |
| 369 | `0x6c715c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c715c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c715c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c715c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c715c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c715c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c715c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6c715c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6c715c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6c715c` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x6c7160` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (unique, 0x100006cd, 1)` | Conditional branch based on boolean condition |
| 380 | `0x6c7160` | **BOOL_NEGATE** | `(unique, 0x100006cd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 381 | `0x6c7164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x6c7164` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6c7164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c7168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 385 | `0x6c7168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6c7168` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6c716c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x6c716c` | **CBRANCH** | `` | `(ram, 0x6c7180, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6c7170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x6c7170` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6c7170` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6c7170` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004cb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6c7174` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x6c7174` | **CBRANCH** | `` | `(ram, 0x6c7180, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6c7178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x6c7178` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6c7178` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6c7178` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004f3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x6c717c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 400 | `0x6c717c` | **CBRANCH** | `` | `(ram, 0x6c7194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 401 | `0x6c7180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 402 | `0x6c7180` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6c7180` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6c7184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x6c7184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6c7188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 407 | `0x6c7188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6c7188` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c7188` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6c7188` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c7188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6c7188` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6c7188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6c7188` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6c7188` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6c718c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| 417 | `0x6c7190` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6c7194` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x6c7194` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 420 | `0x6c7194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6c7194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6c7194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6c7194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6c7194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6c7194` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6c7194` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6c7194` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6c7194` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6c7194` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6c7194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000513, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6c719c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x6c719c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6c719c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000533, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6c719c` | **PTRADD** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000054b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x6c719c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6c71a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer inequality comparison (!=) |
| 437 | `0x6c71a4` | **CBRANCH** | `` | `(ram, 0x6c71c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6c71c4` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000824, 8), (const, 0xb0, 2), (const...` | Direct function call |
| 439 | `0x6c71c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c71c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c71c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6c71c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6c71c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6c71c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6c71c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6c71c4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6c71c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6c71c4` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x6c71c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6c71c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6c71c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6c71c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6c71c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6c71c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6c71c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6c71c8` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6c71c8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6c71cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x1000082c, 8)` | Direct function call |
| 459 | `0x6c71cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6c71cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c71cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c71cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6c71cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6c71cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6c71cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6c71cc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6c71cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6c71cc` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 469 | `0x6c71d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 470 | `0x6c71d4` | **CBRANCH** | `` | `(ram, 0x6c7258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6c71e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x10000854, 8), (unique, 0x1000085c, 8)` | Direct function call |
| 472 | `0x6c71e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6c71e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6c71e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6c71e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6c71e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6c71e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6c71e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6c71e0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6c71e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6c71e0` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x6c71e0` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 483 | `0x6c71e4` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6c71ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 485 | `0x6c71ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6c71ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6c71ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6c71ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6c71ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6c71ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6c71ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6c71ec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6c71ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6c71f8` | **CALL** | `` | `(ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x10000864, 8)` | Direct function call |
| 495 | `0x6c71f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6c71f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6c71f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6c71f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6c71f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6c71f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6c71f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6c71f8` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6c71f8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6c71f8` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x6c71fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6c7208` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x1000086c, 8), (unique, 0x10000874, 8),...` | Direct function call |
| 507 | `0x6c7208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6c7208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6c7208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6c7208` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6c7208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6c7208` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6c7208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6c7208` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6c7208` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6c7208` | **CAST** | `(unique, 0x1000086c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 517 | `0x6c7208` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 518 | `0x6c7208` | **CAST** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 519 | `0x6c720c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6c7210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6c7214` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000884, 8)` | Direct function call |
| 522 | `0x6c7214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6c7214` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6c7214` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6c7214` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6c7214` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6c7214` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6c7214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6c7214` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6c7214` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6c7214` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 532 | `0x6c7218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6c721c` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x1000088c, 8)` | Direct function call |
| 534 | `0x6c721c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6c721c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6c721c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6c721c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6c721c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6c721c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6c721c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6c721c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6c721c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6c721c` | **CAST** | `(unique, 0x1000088c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 544 | `0x6c7224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x6c7224` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x6c7224` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6c7224` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6c7224` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6c7224` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6c7224` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6c7224` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6c722c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x6c722c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6c7238` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000894, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 555 | `0x6c7238` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 556 | `0x6c723c` | **CBRANCH** | `` | `(ram, 0x6c7244, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6c7240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 558 | `0x6c7240` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6c7240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x6c7240` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6c7240` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6c7244` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6c7244` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6c7244` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6c7244` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 567 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 568 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 569 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 570 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 571 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 572 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 573 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 574 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 575 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 576 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 577 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 578 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 579 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 580 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 581 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 582 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 583 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 584 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 585 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 586 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 587 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 588 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 589 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 590 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 591 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 592 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 593 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 594 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 595 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 596 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 597 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 598 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 599 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 600 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 601 | `0x6c7254` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 602 | `0x6c7254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 603 | `0x6c7254` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 604 | `0x6c7254` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 605 | `0x6c7254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 606 | `0x6c7258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6c7260` | **CALL** | `` | `(ram, 0x326fe0, 8), (unique, 0x10000834, 8), (unique, 0x1000083c, 8)` | Direct function call |
| 608 | `0x6c7260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6c7260` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6c7260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6c7260` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6c7260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6c7260` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6c7260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6c7260` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6c7260` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6c7260` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 618 | `0x6c7260` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x6c7264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x6c7264` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6c7264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6c7268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6c7270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6c7274` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000844, 8), (c...` | Direct function call |
| 625 | `0x6c7274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6c7274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6c7274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6c7274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6c7274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6c7274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6c7274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6c7274` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6c7274` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6c7274` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 635 | `0x6c7278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6c727c` | **CALL** | `` | `(ram, 0x319d40, 8), (unique, 0x1000084c, 8)` | Direct function call |
| 637 | `0x6c727c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6c727c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c727c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c727c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c727c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6c727c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6c727c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6c727c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6c727c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6c727c` | **CAST** | `(unique, 0x1000084c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUseCrosshair | (register, 0x4008, 1) | ? | — | 121 | 121 | 0 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 62 | 4168 | 4106 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 284 | 4198 | 3914 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 310 | 4210 | 3900 |
| iVar7 | (register, 0x4000, 4) | ? | — | 371 | 377 | 6 |
| HVar6 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| bVar5 | (register, 0x4000, 1) | ? | — | 185 | 190 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 205 | 3967 | 3762 |
| bVar5 | (register, 0x4000, 1) | ? | — | 345 | 4360 | 4015 |
| bVar5 | (register, 0x4000, 1) | ? | — | 434 | 439 | 5 |
| this_01 | (register, 0x4000, 8) | ? | — | 442 | 4432 | 3990 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 427 | 4252 | 3825 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1321 | 4239 | 2918 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 354 | 1321 | 967 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 358 | 1321 | 963 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 362 | 1321 | 959 |
| this_00 | (register, 0x4000, 8) | ? | — | 551 | 1327 | 776 |
| this_00 | (register, 0x4000, 8) | ? | — | 236 | 4413 | 4177 |
| this_00 | (register, 0x4000, 8) | ? | — | 1327 | 4396 | 3069 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 900 | 4172 | 3272 |
| pRVar1 | (unique, 0x10000750, 8) | ? | — | 900 | 4392 | 3492 |
| pRVar1 | (unique, 0x10000758, 8) | ? | — | 900 | 4393 | 3493 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 250 | 4417 | 4167 |
| iVar4 | (register, 0x4000, 1) | ? | — | 58 | 62 | 4 |
| iVar4 | (register, 0x4000, 1) | ? | — | 306 | 310 | 4 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 600 | 705 | 105 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 55 | 62 | 7 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 303 | 310 | 7 |
| vTarget | (unique, 0x23700, 8) | ? | — | 4167 | 4398 | 231 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 895 | 4420 | 3525 |
| vTarget | (unique, 0x10000740, 8) | ? | — | 895 | 4390 | 3495 |
| vTarget | (unique, 0x10000748, 8) | ? | — | 895 | 4391 | 3496 |
| fVar17 | (register, 0x5020, 4) | ? | — | 673 | 3414 | 2741 |
| uVar13 | (register, 0x4048, 8) | ? | — | 582 | 4286 | 3704 |
| uVar14 | (register, 0x4048, 8) | ? | — | 4373 | 4394 | 21 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 352 | 4234 | 3882 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 64 | 4169 | 4105 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 320 | 4223 | 3903 |
| this | (register, 0x4000, 8) | ? | — | 197 | 4429 | 4232 |
| fRange | (register, 0x5000, 4) | ? | — | 73 | 705 | 632 |
| pPed | (unique, 0x3b500, 8) | ? | — | 216 | 1726 | 1510 |
| pPed | (unique, 0x10000738, 8) | ? | — | 1726 | 4389 | 2663 |
| pPed | (register, 0x40a0, 8) | ? | — | 230 | 4431 | 4201 |
| pPed | (register, 0x40a0, 8) | ? | — | 575 | 1726 | 1151 |
| uVar16 | (register, 0x405c, 4) | ? | — | 4384 | 4405 | 21 |
| uVar15 | (register, 0x4058, 4) | ? | — | 4383 | 4404 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 132 | 3589 | 3457 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 197 | 4411 | 4214 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3590 | 3615 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3591 | 3614 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3591 | 3615 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3592 | 3614 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3593 | 3614 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3593 | 3613 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3594 | 3613 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3594 | 3595 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3595 | 3596 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3596 | 3597 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3597 | 3612 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3598 | 3612 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3599 | 3612 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3599 | 3611 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3600 | 3611 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3600 | 3604 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3604 | 3605 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3605 | 3606 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3606 | 3607 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3607 | 3608 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3608 | 3609 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3609 | 3609 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3601 | 3602 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3602 | 3603 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3603 | 3603 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3624 | 3624 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3624 | 3625 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3625 | 3626 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3626 | 3627 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3627 | 3655 | 28 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3623 | 3655 | 32 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3628 | 3655 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3628 | 3654 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3629 | 3654 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3630 | 3653 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3630 | 3654 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3631 | 3653 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3632 | 3653 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3632 | 3652 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3633 | 3652 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3633 | 3634 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3634 | 3635 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3635 | 3636 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3636 | 3651 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3637 | 3651 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3638 | 3651 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3638 | 3650 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3639 | 3650 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3639 | 3643 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3643 | 3644 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3644 | 3645 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3645 | 3646 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3646 | 3647 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3647 | 3648 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3648 | 3648 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3640 | 3641 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3641 | 3642 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 3642 | 3642 | 0 |
| local_40 | (unique, 0x10000760, 8) | ? | — | 3727 | 4394 | 667 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3696 | 3696 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3696 | 3697 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3697 | 3698 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3698 | 3699 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3699 | 3728 | 29 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3695 | 3727 | 32 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3727 | 3728 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3700 | 3728 | 28 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3700 | 3726 | 26 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3701 | 3726 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3702 | 3725 | 23 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3702 | 3726 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3703 | 3725 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3704 | 3725 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3704 | 3724 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3705 | 3724 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3705 | 3706 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3706 | 3707 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3707 | 3708 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3708 | 3723 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3709 | 3723 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3710 | 3723 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3710 | 3722 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3711 | 3722 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3711 | 3715 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3715 | 3716 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3716 | 3717 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3717 | 3718 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3718 | 3719 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3719 | 3720 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3720 | 3720 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3712 | 3713 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3713 | 3714 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3714 | 3714 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUseCrosshair | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x6c7180 | PTRSUB@0x6c7180 |
| this_00 | (register, 0x4000, 8) | 0x6c7224 | INT_NOTEQUAL@0x6c7224 |
| pRVar1 | (unique, 0x3b500, 8) | 0x6c6f78 | PTRSUB@0x6c6f7c, PTRSUB@0x6c6f7c, PTRSUB@0x6c6f80, LOAD@0x6c6f80 |
| vTarget | (unique, 0x3b500, 8) | 0x6c7158 | PTRSUB@0x6c715c |
| pPed | (register, 0x40a0, 8) | 0x6c70bc | INT_NOTEQUAL@0x6c70c8, INT_NOTEQUAL@0x6c70cc, PTRSUB@0x6c70e8, CAST@0x6c70ec, PTRSUB@0x... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c70bc | INDIRECT@0x6c70bc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c70e0 | INDIRECT@0x6c70ec |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c70f0 | INDIRECT@0x6c7114 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c7194 | INDIRECT@0x6c71c4, MULTIEQUAL@0x6c71c8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6c71c8 | INDIRECT@0x6c71cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c7040 | INDIRECT@0x6c7090 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c70bc | INDIRECT@0x6c70bc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c70e0 | INDIRECT@0x6c70ec |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c70f0 | INDIRECT@0x6c7114 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c7194 | INDIRECT@0x6c71c4, MULTIEQUAL@0x6c71c8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6c71c8 | INDIRECT@0x6c71cc |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c702c | MULTIEQUAL@0x6c7040 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c7040 | INDIRECT@0x6c7090 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c70bc | INDIRECT@0x6c70bc |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c70e0 | INDIRECT@0x6c70ec |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c70f0 | INDIRECT@0x6c7114 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c7194 | INDIRECT@0x6c71c4, MULTIEQUAL@0x6c71c8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c71c8 | INDIRECT@0x6c71cc |

### SSA Def-Use Graph

Nodes: 141 | Edges: 362

## Decompiler AST

Nodes: 1338 | Edges: 1337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c6f1c | — |
| block_1 | BlockNode | B1 | 0x6c6fa0 | — |
| block_2 | BlockNode | B2 | 0x6c6f44 | — |
| block_3 | BlockNode | B3 | 0x6c6f78 | — |
| block_4 | BlockNode | B4 | 0x6c6f78 | — |
| block_5 | BlockNode | B5 | 0x6c6fac | — |
| block_6 | BlockNode | B6 | 0x6c7018 | — |
| block_7 | BlockNode | B7 | 0x6c702c | — |
| block_8 | BlockNode | B8 | 0x6c6f88 | — |
| block_9 | BlockNode | B9 | 0x6c7040 | — |
| block_10 | BlockNode | B10 | 0x6c7098 | — |
| block_11 | BlockNode | B11 | 0x6c70b8 | — |
| block_12 | BlockNode | B12 | 0x6c70a4 | — |
| block_13 | BlockNode | B13 | 0x6c70b0 | — |
| block_14 | BlockNode | B14 | 0x6c70bc | — |
| block_15 | BlockNode | B15 | 0x6c70cc | — |
| block_16 | BlockNode | B16 | 0x6c70d4 | — |
| block_17 | BlockNode | B17 | 0x6c70d8 | — |
| block_18 | BlockNode | B18 | 0x6c70e0 | — |
| block_19 | BlockNode | B19 | 0x6c70f0 | — |
| block_20 | BlockNode | B20 | 0x6c7120 | — |
| block_21 | BlockNode | B21 | 0x6c7148 | — |
| block_22 | BlockNode | B22 | 0x6c7158 | — |
| block_23 | BlockNode | B23 | 0x6c7158 | — |
| block_24 | BlockNode | B24 | 0x6c7164 | — |
| block_25 | BlockNode | B25 | 0x6c7170 | — |
| block_26 | BlockNode | B26 | 0x6c7178 | — |
| block_27 | BlockNode | B27 | 0x6c7180 | — |
| block_28 | BlockNode | B28 | 0x6c7194 | — |
| block_29 | BlockNode | B29 | 0x6c71a8 | — |
| block_30 | BlockNode | B30 | 0x6c71c8 | — |
| block_31 | BlockNode | B31 | 0x6c7244 | — |
| block_32 | BlockNode | B32 | 0x6c71d8 | — |
| block_33 | BlockNode | B33 | 0x6c71e8 | — |
| block_34 | BlockNode | B34 | 0x6c7244 | — |
| block_35 | BlockNode | B35 | 0x6c7244 | — |
| block_36 | BlockNode | B36 | 0x6c7244 | — |
| block_37 | BlockNode | B37 | 0x6c7244 | — |
| block_38 | BlockNode | B38 | 0x6c7244 | — |
| block_39 | BlockNode | B39 | 0x6c7224 | — |
| block_40 | BlockNode | B40 | 0x6c7228 | — |
| block_41 | BlockNode | B41 | 0x6c7240 | — |
| block_42 | BlockNode | B42 | 0x6c7244 | — |
| stmt_0 | StmtNode | call | 0x6c6f38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c6f38 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c6f38 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c6f38 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c6f38 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c6f38 | 5 |
| expr_11 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c6f38 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c6f38 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c6f38 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c6f3c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6c6f40 | 10 |
| expr_21 | ExprNode | None (ram, 0x6c6fa0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6c6f44 | 11 |
| expr_23 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c6f44 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c6f44 | 13 |
| expr_27 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c6f44 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x8dc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6c6f50 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c6f50 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c6f50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000020b, 8), (const, 0x730, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c6f50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000223, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x6c6f50 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6c6f54 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x10000778, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c6f54 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c6f54 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c6f54 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c6f54 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c6f54 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c6f54 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c6f54 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c6f54 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c6f54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000778, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6c6f60 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x6c6f60 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c6f60 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c6f60 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c6f60 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c6f60 | 35 |
| expr_71 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c6f60 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c6f60 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c6f60 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6c6f64 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c6f64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c6f64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c6f64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c6f64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c6f64 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c6f68 | 45 |
| expr_91 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c6f68 | 46 |
| expr_93 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c6f68 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c6f68 | 48 |
| expr_97 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c6f68 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6c6f6c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c6f6c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c6f70 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c6f74 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6c6f78 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c6f78 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000750, 8), (unique, 0x10000758, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c6f78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000780, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c6f78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000758, 8) (unique, 0x10000788, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c6f78 | 58 |
| expr_117 | ExprNode | (unique, 0x10000780, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c6f78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000788, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6c6f7c | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e3, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6c6f7c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c6f7c | 62 |
| expr_125 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c6f7c | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6c6f80 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c6f80 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017c, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c6f80 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6c6f84 | 67 |
| expr_135 | ExprNode | None (ram, 0x6c6fac, 1), (register, 0x4008, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c6f90 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c6f94 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6c6f98 | 70 |
| expr_141 | ExprNode | None (ram, 0x330000, 8), (unique, 0x100001a3, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_142 | StmtNode | assignment | 0x6c6f98 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c6f98 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c6f98 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c6f98 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c6f98 | 75 |
| expr_151 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c6f98 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c6f98 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x80, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c6f98 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x80, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c6f98 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c6f98 | 80 |
| expr_161 | ExprNode | (unique, 0x100007a8, 12) (unique, 0x1000017c, 12) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c6f98 | 81 |
| expr_163 | ExprNode | (unique, 0x100007b4, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6c6f9c | 82 |
| expr_165 | ExprNode | None (ram, 0x6c7040, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6c6fa0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000770, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c6fa0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c6fa0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x10000770, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6c6fa8 | 86 |
| expr_173 | ExprNode | None (ram, 0x6c7224, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c6fb8 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c6fc4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001cb, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c6fc4 | 89 |
| expr_179 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100001cb, 8), (const, 0x178, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c6fc4 | 90 |
| expr_181 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005db, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x6c6fc8 | 91 |
| expr_183 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100005eb, 8), (const, 0x174, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c6fc8 | 92 |
| expr_185 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100006d4, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c6fc8 | 93 |
| expr_187 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100006dc, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c6fc8 | 94 |
| expr_189 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x100005eb, 8), (const, 0x174, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c6fc8 | 95 |
| expr_191 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100006ec, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c6fc8 | 96 |
| expr_193 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x100006f4, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c6fc8 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | load | 0x6c6fc8 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100006e4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6c6fc8 | 99 |
| expr_199 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100006fc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c6fcc | 100 |
| expr_201 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c6fcc | 101 |
| expr_203 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100001ab, 8), (const, 0x178, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c6fcc | 102 |
| expr_205 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000603, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x6c6fcc | 103 |
| expr_207 | ExprNode | (unique, 0x10000704, 8) (unique, 0x10000613, 8), (const, 0x168, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c6fcc | 104 |
| expr_209 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x10000704, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c6fcc | 105 |
| expr_211 | ExprNode | (unique, 0x10000714, 8) (unique, 0x1000070c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c6fcc | 106 |
| expr_213 | ExprNode | (unique, 0x1000071c, 8) (unique, 0x10000613, 8), (const, 0x168, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c6fcc | 107 |
| expr_215 | ExprNode | (unique, 0x10000724, 8) (unique, 0x1000071c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c6fcc | 108 |
| expr_217 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000724, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6c6fcc | 109 |
| expr_219 | ExprNode | (register, 0x4058, 4) (const, 0x1b1, 4), (unique, 0x10000714, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6c6fcc | 110 |
| expr_221 | ExprNode | (register, 0x405c, 4) (const, 0x1b1, 4), (unique, 0x1000072c, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6c6fd0 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c6fd0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001db, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c6fd0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x100001db, 8), (const, 0x178, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c6fd0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x1000062b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x6c6fd0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0x174, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c6fd0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000653, 8) (unique, 0x10000643, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c6fd0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000653, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6c6fd4 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c6fd4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c6fd4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100001bb, 8), (const, 0x178, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c6fd4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000683, 8) (unique, 0x10000673, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x6c6fd4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000683, 8), (const, 0x168, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c6fd4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c6fd4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000069b, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c6ff8 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x404c, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c6ffc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c7000 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000790, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c7000 | 128 |
| expr_257 | ExprNode | (unique, 0x10000790, 4) (register, 0x405c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c7004 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000794, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c7004 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c7004 | 131 |
| expr_263 | ExprNode | (unique, 0x10000794, 4) (register, 0x4058, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c7008 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c700c | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c700c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c7010 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6c7014 | 136 |
| expr_273 | ExprNode | None (ram, 0x6c702c, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c7014 | 137 |
| expr_275 | ExprNode | (unique, 0x10000760, 8) (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c7018 | 138 |
| expr_277 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (unique, 0x10000798, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c7018 | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x4048, 4), (unique, 0x190f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c7018 | 140 |
| expr_281 | ExprNode | (unique, 0x10000798, 4) (register, 0x4058, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c701c | 141 |
| expr_283 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (unique, 0x1000079c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c701c | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (register, 0x404c, 4), (unique, 0x190f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c701c | 143 |
| expr_287 | ExprNode | (unique, 0x1000079c, 4) (register, 0x405c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c7020 | 144 |
| expr_289 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c7020 | 145 |
| expr_291 | ExprNode | (register, 0x5200, 4) (unique, 0x48f00, 4), (unique, 0x190f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c7024 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6c7024 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x50a0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c7024 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5220, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c702c | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (unique, 0x100007a0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c702c | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c702c | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (register, 0x404c, 4), (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c702c | 152 |
| expr_305 | ExprNode | (register, 0x5200, 4) (unique, 0x48f00, 4), (register, 0x5200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c702c | 153 |
| expr_307 | ExprNode | (register, 0x5220, 4) (register, 0x4048, 4), (register, 0x5220, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c702c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x10000760, 8), (stack, 0xfffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6c702c | 155 |
| expr_311 | ExprNode | (unique, 0x100007a0, 4) (register, 0x4058, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c7030 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (unique, 0x100007a4, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c7030 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c7030 | 158 |
| expr_317 | ExprNode | (unique, 0x100007a4, 4) (register, 0x405c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c7034 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c7034 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c7038 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6c7038 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c7038 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c7040 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c7040 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6c7040 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5... | — | — |
| stmt_334 | StmtNode | assignment | 0x6c7040 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6c7040 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5... | — | — |
| stmt_338 | StmtNode | assignment | 0x6c7040 | 169 |
| expr_339 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c7040 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c7058 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c705c | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c7060 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c7064 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c707c | 175 |
| expr_351 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | call | 0x6c7090 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x100007c4, 8), (register,... | — | — |
| stmt_354 | StmtNode | assignment | 0x6c7090 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c7090 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c7090 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c7090 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c7090 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c7090 | 182 |
| expr_365 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c7090 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c7090 | 184 |
| expr_369 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xb9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c7090 | 185 |
| expr_371 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000768, 8), (const, 0xb9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c7090 | 186 |
| expr_373 | ExprNode | (unique, 0x10000738, 8) (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c7090 | 187 |
| expr_375 | ExprNode | (unique, 0x10000768, 8) (unique, 0x100007bc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c7090 | 188 |
| expr_377 | ExprNode | (unique, 0x100007bc, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c7090 | 189 |
| expr_379 | ExprNode | (unique, 0x100007c4, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c7090 | 190 |
| expr_381 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x6c7094 | 191 |
| expr_383 | ExprNode | None (ram, 0x6c70b8, 1), (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c709c | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6c70a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x6c70b8, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6c70a8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100007d4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c70a8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c70a8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c70a8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c70a8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c70a8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c70a8 | 200 |
| expr_401 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xcd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c70a8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c70a8 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xcd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c70a8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xcd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c70a8 | 204 |
| expr_409 | ExprNode | (unique, 0x100007d4, 8) (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6c70b0 | 205 |
| expr_411 | ExprNode | None (const, 0x2, 1), (unique, 0x10000194, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c70b0 | 206 |
| expr_413 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c70b0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000194, 1) (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c70b8 | 208 |
| expr_417 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | call | 0x6c70bc | 209 |
| expr_419 | ExprNode | None (ram, 0x32dd70, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c70bc | 210 |
| expr_421 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x10000738, 8), (unique... | — | — |
| stmt_422 | StmtNode | assignment | 0x6c70bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c70bc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x6c70bc | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c70bc | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x6c70bc | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c70bc | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x6c70bc | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c70bc | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6c70bc | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c70bc | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6c70bc | 221 |
| expr_443 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c70bc | 222 |
| expr_445 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6c70bc | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c70bc | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c70bc | 225 |
| expr_451 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xdc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c70bc | 226 |
| expr_453 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6c70bc | 227 |
| expr_455 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xdc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c6f38 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x6c6f38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x6c6f38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | inferred |
| 3 | 0x6c6f38 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x6c6f38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x6c6f38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x6c6f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x6c6f38 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1d, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1d, 4) | inferred |
| 8 | 0x6c6f38 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1d, 4) | inferred |
| 9 | 0x6c6f3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 10 | 0x6c6f40 | if ((register, 0x108, 1)) goto (ram, 0x6c6fa0, 1) |  | (ram, 0x6c6fa0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6c6f44 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6c6f44 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 13 | 0x6c6f44 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c6f44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x8dc, 8) | inferred |
| 15 | 0x6c6f50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6c6f50 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c6f50 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x730, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000020b, 8), (const, 0x730, 8) | inferred |
| 18 | 0x6c6f50 | (unique, 0x10000233, 8) = ptradd((unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000223, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6c6f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c6f54 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x10000778, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x10000778, 8) | inferred |
| 21 | 0x6c6f54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x6c6f54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x6c6f54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4) | inferred |
| 24 | 0x6c6f54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x6c6f54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3a, 4) | inferred |
| 26 | 0x6c6f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x6c6f54 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x3a, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x3a, 4) | inferred |
| 28 | 0x6c6f54 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3a, 4) | inferred |
| 29 | 0x6c6f54 | (unique, 0x10000778, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6c6f60 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 31 | 0x6c6f60 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x6c6f60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x6c6f60 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3e, 4) | inferred |
| 34 | 0x6c6f60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x6c6f60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3e, 4) | inferred |
| 36 | 0x6c6f60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 37 | 0x6c6f60 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x3e, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x3e, 4) | inferred |
| 38 | 0x6c6f60 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3e, 4) | inferred |
| 39 | 0x6c6f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6c6f64 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c6f64 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c6f64 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c6f64 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6c6f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6c6f68 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c6f68 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c6f68 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c6f68 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6c6f68 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6c6f6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6c6f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6c6f70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 53 | 0x6c6f74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c6f78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6c6f78 | (unique, 0x3b500, 8) = phi((unique, 0x10000750, 8), (unique, 0x10000758, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000750, 8), (unique, 0x10000758, 8) | inferred |
| 56 | 0x6c6f78 | (unique, 0x10000750, 8) = copy((unique, 0x10000780, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000780, 8) | inferred |
| 57 | 0x6c6f78 | (unique, 0x10000758, 8) = copy((unique, 0x10000788, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000788, 8) | inferred |
| 58 | 0x6c6f78 | (unique, 0x10000780, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000780, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x6c6f78 | (unique, 0x10000788, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000788, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x6c6f7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 61 | 0x6c6f7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x6c6f7c | (unique, 0x100002e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6c6f7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6c6f80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6c6f80 | (unique, 0x1000017c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000017c, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 66 | 0x6c6f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6c6f84 | if ((register, 0x4008, 1)) goto (ram, 0x6c6fac, 1) |  | (ram, 0x6c6fac, 1), (register, 0x4008, 1) | inferred |
| 68 | 0x6c6f90 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 69 | 0x6c6f94 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x6c6f98 | (ram, 0x330000, 8)((unique, 0x100001a3, 8), (register, 0x5000, 4), (unique, 0x100007a8, 12), (unique, 0x100007b4, 8), (register, 0x4010, 8)) |  | (ram, 0x330000, 8), (unique, 0x100001a3, 8), (register, 0x5000, 4),... | inferred |
| 71 | 0x6c6f98 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x80, 4) | inferred |
| 72 | 0x6c6f98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x80, 4) | inferred |
| 73 | 0x6c6f98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x80, 4) | inferred |
| 74 | 0x6c6f98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x80, 4) | inferred |
| 75 | 0x6c6f98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x80, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x80, 4) | inferred |
| 76 | 0x6c6f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 77 | 0x6c6f98 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x80, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x80, 4) | inferred |
| 78 | 0x6c6f98 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x80, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x80, 4) | inferred |
| 79 | 0x6c6f98 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 80 | 0x6c6f98 | (unique, 0x100007a8, 12) = cast((unique, 0x1000017c, 12)) | (unique, 0x100007a8, 12) | (unique, 0x1000017c, 12) | inferred |
| 81 | 0x6c6f98 | (unique, 0x100007b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007b4, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x6c6f9c | branch((ram, 0x6c7040, 1)) |  | (ram, 0x6c7040, 1) | inferred |
| 83 | 0x6c6fa0 | (unique, 0x10000770, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000770, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6c6fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 85 | 0x6c6fa0 | (register, 0x4000, 8) = cast((unique, 0x10000770, 8)) | (register, 0x4000, 8) | (unique, 0x10000770, 8) | inferred |
| 86 | 0x6c6fa8 | branch((ram, 0x6c7224, 1)) |  | (ram, 0x6c7224, 1) | inferred |
| 87 | 0x6c6fb8 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 88 | 0x6c6fc4 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 89 | 0x6c6fc4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x178, 8)) | (unique, 0x100005db, 8) | (unique, 0x100001cb, 8), (const, 0x178, 8) | inferred |
| 90 | 0x6c6fc4 | (unique, 0x100005eb, 8) = ptradd((unique, 0x100005db, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005db, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 91 | 0x6c6fc8 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x174, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100005eb, 8), (const, 0x174, 8) | inferred |
| 92 | 0x6c6fc8 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c6fc8 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006dc, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c6fc8 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x174, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100005eb, 8), (const, 0x174, 8) | inferred |
| 95 | 0x6c6fc8 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c6fc8 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x4, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006f4, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6c6fc8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 98 | 0x6c6fc8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100006e4, 8) | exact |
| 99 | 0x6c6fc8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100006fc, 8) | exact |
| 100 | 0x6c6fcc | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 101 | 0x6c6fcc | (unique, 0x10000603, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x178, 8)) | (unique, 0x10000603, 8) | (unique, 0x100001ab, 8), (const, 0x178, 8) | inferred |
| 102 | 0x6c6fcc | (unique, 0x10000613, 8) = ptradd((unique, 0x10000603, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000603, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 103 | 0x6c6fcc | (unique, 0x10000704, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x168, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000613, 8), (const, 0x168, 8) | inferred |
| 104 | 0x6c6fcc | (unique, 0x1000070c, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6c6fcc | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c6fcc | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x168, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000613, 8), (const, 0x168, 8) | inferred |
| 107 | 0x6c6fcc | (unique, 0x10000724, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x1000071c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6c6fcc | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x4, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000724, 8), (const, 0x4, 8) | inferred |
| 109 | 0x6c6fcc | (register, 0x4058, 4) = *((const, 0x1b1, 4)) | (register, 0x4058, 4) | (const, 0x1b1, 4), (unique, 0x10000714, 8) | exact |
| 110 | 0x6c6fcc | (register, 0x405c, 4) = *((const, 0x1b1, 4)) | (register, 0x405c, 4) | (const, 0x1b1, 4), (unique, 0x1000072c, 8) | exact |
| 111 | 0x6c6fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6c6fd0 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 113 | 0x6c6fd0 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x178, 8)) | (unique, 0x1000062b, 8) | (unique, 0x100001db, 8), (const, 0x178, 8) | inferred |
| 114 | 0x6c6fd0 | (unique, 0x1000063b, 8) = ptradd((unique, 0x1000062b, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000062b, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 115 | 0x6c6fd0 | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x174, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x174, 8) | inferred |
| 116 | 0x6c6fd0 | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6c6fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000653, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6c6fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6c6fd4 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 120 | 0x6c6fd4 | (unique, 0x10000673, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x178, 8)) | (unique, 0x10000673, 8) | (unique, 0x100001bb, 8), (const, 0x178, 8) | inferred |
| 121 | 0x6c6fd4 | (unique, 0x10000683, 8) = ptradd((unique, 0x10000673, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000673, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 122 | 0x6c6fd4 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x168, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x168, 8) | inferred |
| 123 | 0x6c6fd4 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6c6fd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069b, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6c6ff8 | (register, 0x5040, 4) = float_sub((register, 0x404c, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x404c, 4), (register, 0x5040, 4) | inferred |
| 126 | 0x6c6ffc | (register, 0x5020, 4) = float_sub((register, 0x4048, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x6c7000 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000790, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000790, 4) | inferred |
| 128 | 0x6c7000 | (unique, 0x10000790, 4) = cast((register, 0x405c, 4)) | (unique, 0x10000790, 4) | (register, 0x405c, 4) | inferred |
| 129 | 0x6c7004 | (unique, 0x176400, 4) = float_mult((unique, 0x10000794, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x10000794, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x6c7004 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x6c7004 | (unique, 0x10000794, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000794, 4) | (register, 0x4058, 4) | inferred |
| 132 | 0x6c7008 | (register, 0x5040, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x6c700c | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x6c700c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x6c7010 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6c7014 | if ((register, 0x100, 1)) goto (ram, 0x6c702c, 1) |  | (ram, 0x6c702c, 1), (register, 0x100, 1) | inferred |
| 137 | 0x6c7014 | (unique, 0x10000760, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000760, 8) | (register, 0x4048, 8) | inferred |
| 138 | 0x6c7018 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000798, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (unique, 0x10000798, 4) | inferred |
| 139 | 0x6c7018 | (register, 0x5220, 4) = float_sub((register, 0x4048, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x4048, 4), (unique, 0x190f00, 4) | inferred |
| 140 | 0x6c7018 | (unique, 0x10000798, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000798, 4) | (register, 0x4058, 4) | inferred |
| 141 | 0x6c701c | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000079c, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (unique, 0x1000079c, 4) | inferred |
| 142 | 0x6c701c | (register, 0x50a0, 4) = float_sub((register, 0x404c, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x404c, 4), (unique, 0x190f00, 4) | inferred |
| 143 | 0x6c701c | (unique, 0x1000079c, 4) = cast((register, 0x405c, 4)) | (unique, 0x1000079c, 4) | (register, 0x405c, 4) | inferred |
| 144 | 0x6c7020 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (unique, 0x48f00, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (unique, 0x48f00, 4) | inferred |
| 145 | 0x6c7020 | (register, 0x5200, 4) = float_sub((unique, 0x48f00, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (unique, 0x48f00, 4), (unique, 0x190f00, 4) | inferred |
| 146 | 0x6c7024 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 147 | 0x6c7024 | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x50a0, 4) | inferred |
| 148 | 0x6c7024 | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5220, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5220, 4) | inferred |
| 149 | 0x6c702c | (unique, 0x176400, 4) = float_mult((unique, 0x100007a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100007a0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x6c702c | (register, 0x5020, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x6c702c | (register, 0x50a0, 4) = phi((register, 0x404c, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x404c, 4), (register, 0x50a0, 4) | inferred |
| 152 | 0x6c702c | (register, 0x5200, 4) = phi((unique, 0x48f00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x48f00, 4), (register, 0x5200, 4) | inferred |
| 153 | 0x6c702c | (register, 0x5220, 4) = phi((register, 0x4048, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x4048, 4), (register, 0x5220, 4) | inferred |
| 154 | 0x6c702c | (stack, 0xffffffffffffffc0, 8) = phi((unique, 0x10000760, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000760, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 155 | 0x6c702c | (unique, 0x100007a0, 4) = cast((register, 0x4058, 4)) | (unique, 0x100007a0, 4) | (register, 0x4058, 4) | inferred |
| 156 | 0x6c7030 | (unique, 0x176400, 4) = float_mult((unique, 0x100007a4, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100007a4, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x6c7030 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x6c7030 | (unique, 0x100007a4, 4) = cast((register, 0x405c, 4)) | (unique, 0x100007a4, 4) | (register, 0x405c, 4) | inferred |
| 159 | 0x6c7034 | (unique, 0x176400, 4) = float_mult((unique, 0x48f00, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x6c7034 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x6c7038 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 162 | 0x6c7038 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5040, 4) | inferred |
| 163 | 0x6c7038 | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4) | inferred |
| 164 | 0x6c7040 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x6c7040 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 166 | 0x6c7040 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x6c7040 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 168 | 0x6c7040 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5200, 4) | inferred |
| 169 | 0x6c7040 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 170 | 0x6c7040 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x6c7058 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 172 | 0x6c705c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 173 | 0x6c7060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 174 | 0x6c7064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 175 | 0x6c707c | (ram, 0xcdcaed, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaed, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x6c7090 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x100007c4, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x100007cc, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x100007c4, 8), (register, 0x4008, 8),... | inferred |
| 177 | 0x6c7090 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb9, 4) | inferred |
| 178 | 0x6c7090 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb9, 4) | inferred |
| 179 | 0x6c7090 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 180 | 0x6c7090 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4) | inferred |
| 181 | 0x6c7090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | inferred |
| 182 | 0x6c7090 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb9, 4) | inferred |
| 183 | 0x6c7090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 184 | 0x6c7090 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xb9, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xb9, 4) | inferred |
| 185 | 0x6c7090 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000768, 8), (const, 0xb9, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000768, 8), (const, 0xb9, 4) | inferred |
| 186 | 0x6c7090 | (unique, 0x10000738, 8) = copy((stack, 0xffffffffffffff78, 8)) | (unique, 0x10000738, 8) | (stack, 0xffffffffffffff78, 8) | inferred |
| 187 | 0x6c7090 | (unique, 0x10000768, 8) = copy((unique, 0x100007bc, 8)) | (unique, 0x10000768, 8) | (unique, 0x100007bc, 8) | inferred |
| 188 | 0x6c7090 | (unique, 0x100007bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007bc, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x6c7090 | (unique, 0x100007c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007c4, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x6c7090 | (unique, 0x100007cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cc, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x6c7094 | if ((register, 0x4000, 1)) goto (ram, 0x6c70b8, 1) |  | (ram, 0x6c70b8, 1), (register, 0x4000, 1) | inferred |
| 192 | 0x6c709c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff78, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff78, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x6c70a0 | if ((register, 0x108, 1)) goto (ram, 0x6c70b8, 1) |  | (ram, 0x6c70b8, 1), (register, 0x108, 1) | inferred |
| 194 | 0x6c70a8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100007d4, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100007d4, 8) | inferred |
| 195 | 0x6c70a8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcd, 4) | inferred |
| 196 | 0x6c70a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xcd, 4) | inferred |
| 197 | 0x6c70a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcd, 4) | inferred |
| 198 | 0x6c70a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | inferred |
| 199 | 0x6c70a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcd, 4) | inferred |
| 200 | 0x6c70a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xcd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xcd, 4) | inferred |
| 201 | 0x6c70a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 202 | 0x6c70a8 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xcd, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xcd, 4) | inferred |
| 203 | 0x6c70a8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xcd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xcd, 4) | inferred |
| 204 | 0x6c70a8 | (unique, 0x100007d4, 8) = ptrsub((stack, 0xffffffffffffff78, 8), (const, 0x0, 4)) | (unique, 0x100007d4, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 4) | inferred |
| 205 | 0x6c70b0 | if ((unique, 0x10000194, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000194, 1) | inferred |
| 206 | 0x6c70b0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 207 | 0x6c70b0 | (unique, 0x10000194, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000194, 1) | (register, 0x4000, 1) | inferred |
| 208 | 0x6c70b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x6c70bc | (ram, 0x32dd70, 8)() |  | (ram, 0x32dd70, 8) | inferred |
| 210 | 0x6c70bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000738, 8), (unique, 0x3b500, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000738, 8), (unique, 0x3b500, 8) | inferred |
| 211 | 0x6c70bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | inferred |
| 212 | 0x6c70bc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 213 | 0x6c70bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | inferred |
| 214 | 0x6c70bc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 215 | 0x6c70bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | inferred |
| 216 | 0x6c70bc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 217 | 0x6c70bc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | inferred |
| 218 | 0x6c70bc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 219 | 0x6c70bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | inferred |
| 220 | 0x6c70bc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 221 | 0x6c70bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdc, 4) | inferred |
| 222 | 0x6c70bc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 223 | 0x6c70bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 224 | 0x6c70bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x6c70bc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xdc, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xdc, 4) | inferred |
| 226 | 0x6c70bc | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 227 | 0x6c70bc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xdc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xdc, 4) | inferred |
| 228 | 0x6c70bc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 229 | 0x6c70c0 | (unique, 0x100007dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007dc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x6c70c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 231 | 0x6c70c0 | (register, 0x4000, 8) = cast((unique, 0x100007dc, 8)) | (register, 0x4000, 8) | (unique, 0x100007dc, 8) | inferred |
| 232 | 0x6c70c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 233 | 0x6c70c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6c70c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7224, 1) |  | (ram, 0x6c7224, 1), (unique, 0x31600, 1) | inferred |
| 235 | 0x6c70cc | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x6c70d0 | if ((register, 0x108, 1)) goto (ram, 0x6c70f0, 1) |  | (ram, 0x6c70f0, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6c70d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6c70d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c70e0, 1) |  | (ram, 0x6c70e0, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x6c70dc | (ram, 0x32e120, 8)((unique, 0x100007e4, 8), (unique, 0x100007ec, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100007e4, 8), (unique, 0x100007ec, 8) | inferred |
| 240 | 0x6c70dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf6, 4) | inferred |
| 241 | 0x6c70dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4) | inferred |
| 242 | 0x6c70dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | inferred |
| 243 | 0x6c70dc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf6, 4) | inferred |
| 244 | 0x6c70dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf6, 4) | inferred |
| 245 | 0x6c70dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf6, 4) | inferred |
| 246 | 0x6c70dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 247 | 0x6c70dc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xf6, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xf6, 4) | inferred |
| 248 | 0x6c70dc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf6, 4) | inferred |
| 249 | 0x6c70dc | (unique, 0x100007e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007e4, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x6c70dc | (unique, 0x100007ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ec, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x6c70e0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 252 | 0x6c70e0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 253 | 0x6c70e0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 254 | 0x6c70e0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 255 | 0x6c70e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 256 | 0x6c70e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 257 | 0x6c70e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x6c70e0 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 259 | 0x6c70e0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 260 | 0x6c70e8 | *((unique, 0x23700, 8)) = (unique, 0x100007f4, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100007f4, 8) | exact |
| 261 | 0x6c70e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xfa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xfa, 4) | inferred |
| 262 | 0x6c70e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 263 | 0x6c70e8 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xfa, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xfa, 4) | inferred |
| 264 | 0x6c70e8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfa, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfa, 4) | inferred |
| 265 | 0x6c70e8 | (unique, 0x100007f4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100007f4, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 266 | 0x6c70ec | (ram, 0x325aa0, 8)((unique, 0x100007fc, 8), (unique, 0x10000804, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007fc, 8), (unique, 0x10000804, 8) | inferred |
| 267 | 0x6c70ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfc, 4) | inferred |
| 268 | 0x6c70ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfc, 4) | inferred |
| 269 | 0x6c70ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4) | inferred |
| 270 | 0x6c70ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xfc, 4) | inferred |
| 271 | 0x6c70ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfc, 4) | inferred |
| 272 | 0x6c70ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xfc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xfc, 4) | inferred |
| 273 | 0x6c70ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 274 | 0x6c70ec | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xfc, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xfc, 4) | inferred |
| 275 | 0x6c70ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfc, 4) | inferred |
| 276 | 0x6c70ec | (unique, 0x100007fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007fc, 8) | (register, 0x40a0, 8) | inferred |
| 277 | 0x6c70ec | (unique, 0x10000804, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000804, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x6c70f0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 279 | 0x6c70f0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 280 | 0x6c70f0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 281 | 0x6c70f0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 282 | 0x6c70f0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 283 | 0x6c70f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 284 | 0x6c70f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 285 | 0x6c70f0 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 286 | 0x6c70f0 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 287 | 0x6c7100 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x3e8, 4) | exact |
| 288 | 0x6c7104 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 289 | 0x6c7104 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10c, 4) | inferred |
| 290 | 0x6c7104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 291 | 0x6c7104 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x10c, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x10c, 4) | inferred |
| 292 | 0x6c7104 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x10c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x10c, 4) | inferred |
| 293 | 0x6c7104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 294 | 0x6c7108 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x6c7108 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 296 | 0x6c7108 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6c7108 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036b, 8), (const, 0x8dc, 8) | inferred |
| 298 | 0x6c7110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x6c7110 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6c7110 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x730, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000038b, 8), (const, 0x730, 8) | inferred |
| 301 | 0x6c7110 | (unique, 0x100003b3, 8) = ptradd((unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 302 | 0x6c7110 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6c7114 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 304 | 0x6c7114 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11c, 4) | inferred |
| 305 | 0x6c7114 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4) | inferred |
| 306 | 0x6c7114 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4) | inferred |
| 307 | 0x6c7114 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11c, 4) | inferred |
| 308 | 0x6c7114 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11c, 4) | inferred |
| 309 | 0x6c7114 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x11c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x11c, 4) | inferred |
| 310 | 0x6c7114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 311 | 0x6c7114 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x11c, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x11c, 4) | inferred |
| 312 | 0x6c7114 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x11c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x11c, 4) | inferred |
| 313 | 0x6c7118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 314 | 0x6c7118 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6c711c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x6c711c | if ((unique, 0x31500, 1)) goto (ram, 0x6c7244, 1) |  | (ram, 0x6c7244, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x6c7120 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x6c7120 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 319 | 0x6c7120 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6c7120 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x8dc, 8) | inferred |
| 321 | 0x6c712c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x6c712c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6c712c | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x730, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003eb, 8), (const, 0x730, 8) | inferred |
| 324 | 0x6c712c | (unique, 0x10000413, 8) = ptradd((unique, 0x10000403, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000403, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 325 | 0x6c712c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6c7130 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x1000080c, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x1000080c, 8) | inferred |
| 327 | 0x6c7130 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x132, 4) | inferred |
| 328 | 0x6c7130 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | inferred |
| 329 | 0x6c7130 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | inferred |
| 330 | 0x6c7130 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x132, 4) | inferred |
| 331 | 0x6c7130 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x132, 4) | inferred |
| 332 | 0x6c7130 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x132, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x132, 4) | inferred |
| 333 | 0x6c7130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 334 | 0x6c7130 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x132, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x132, 4) | inferred |
| 335 | 0x6c7130 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x132, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x132, 4) | inferred |
| 336 | 0x6c7130 | (unique, 0x1000080c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000080c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 337 | 0x6c713c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 338 | 0x6c713c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x136, 4) | inferred |
| 339 | 0x6c713c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | inferred |
| 340 | 0x6c713c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | inferred |
| 341 | 0x6c713c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x136, 4) | inferred |
| 342 | 0x6c713c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x136, 4) | inferred |
| 343 | 0x6c713c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x136, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x136, 4) | inferred |
| 344 | 0x6c713c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 345 | 0x6c713c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x136, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x136, 4) | inferred |
| 346 | 0x6c713c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x136, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x136, 4) | inferred |
| 347 | 0x6c7140 | (unique, 0x10000734, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000734, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 348 | 0x6c7140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 349 | 0x6c7144 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000188, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000188, 1), (const, 0x0, 4) | inferred |
| 350 | 0x6c7144 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7244, 1) |  | (ram, 0x6c7244, 1), (unique, 0x30c00, 1) | inferred |
| 351 | 0x6c7144 | (unique, 0x10000188, 1) = int_and((unique, 0x10000734, 4), (const, 0x1, 4)) | (unique, 0x10000188, 1) | (unique, 0x10000734, 4), (const, 0x1, 4) | inferred |
| 352 | 0x6c7148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x6c7148 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6c7148 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 355 | 0x6c7148 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6c7148 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6c7148 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045b, 8), (const, 0x18, 8) | inferred |
| 358 | 0x6c714c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x6c714c | (unique, 0x10000473, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6c714c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000473, 8), (const, 0x538, 8) | inferred |
| 361 | 0x6c7150 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 362 | 0x6c7154 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6c7158 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 364 | 0x6c7158 | (unique, 0x3b500, 8) = phi((unique, 0x10000740, 8), (unique, 0x10000748, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000740, 8), (unique, 0x10000748, 8) | inferred |
| 365 | 0x6c7158 | (unique, 0x10000740, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000740, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x6c7158 | (unique, 0x10000748, 8) = copy((unique, 0x10000814, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000814, 8) | inferred |
| 367 | 0x6c7158 | (unique, 0x10000814, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000814, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x6c715c | (register, 0x4000, 1) = (ram, 0x31b330, 8)((register, 0x4000, 8), (unique, 0x1000081c, 8)) | (register, 0x4000, 1) | (ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1000081c, 8) | inferred |
| 369 | 0x6c715c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x159, 4) | inferred |
| 370 | 0x6c715c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x159, 4) | inferred |
| 371 | 0x6c715c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x159, 4) | inferred |
| 372 | 0x6c715c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x159, 4) | inferred |
| 373 | 0x6c715c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x159, 4) | inferred |
| 374 | 0x6c715c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x159, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x159, 4) | inferred |
| 375 | 0x6c715c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 376 | 0x6c715c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x159, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x159, 4) | inferred |
| 377 | 0x6c715c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x159, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x159, 4) | inferred |
| 378 | 0x6c715c | (unique, 0x1000081c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000081c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 379 | 0x6c7160 | if ((unique, 0x100006cd, 1)) goto (ram, 0x6c7244, 1) |  | (ram, 0x6c7244, 1), (unique, 0x100006cd, 1) | inferred |
| 380 | 0x6c7160 | (unique, 0x100006cd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100006cd, 1) | (register, 0x4000, 1) | inferred |
| 381 | 0x6c7164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x6c7164 | (unique, 0x10000493, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6c7164 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8), (const, 0x538, 8) | inferred |
| 384 | 0x6c7168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 385 | 0x6c7168 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 386 | 0x6c7168 | (unique, 0x100004b3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6c716c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6c716c | if ((unique, 0x31400, 1)) goto (ram, 0x6c7180, 1) |  | (ram, 0x6c7180, 1), (unique, 0x31400, 1) | inferred |
| 389 | 0x6c7170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x6c7170 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100004bb, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 391 | 0x6c7170 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6c7170 | (unique, 0xc200, 8) = ptradd((unique, 0x100004cb, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cb, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 393 | 0x6c7174 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6c7174 | if ((unique, 0x31400, 1)) goto (ram, 0x6c7180, 1) |  | (ram, 0x6c7180, 1), (unique, 0x31400, 1) | inferred |
| 395 | 0x6c7178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x6c7178 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100004e3, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 397 | 0x6c7178 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6c7178 | (unique, 0xc200, 8) = ptradd((unique, 0x100004f3, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f3, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 399 | 0x6c717c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6c717c | if ((unique, 0x31600, 1)) goto (ram, 0x6c7194, 1) |  | (ram, 0x6c7194, 1), (unique, 0x31600, 1) | inferred |
| 401 | 0x6c7180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 402 | 0x6c7180 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x6c7180 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6c7184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x6c7184 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 406 | 0x6c7188 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 407 | 0x6c7188 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x173, 4) | inferred |
| 408 | 0x6c7188 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x173, 4) | inferred |
| 409 | 0x6c7188 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | inferred |
| 410 | 0x6c7188 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x173, 4) | inferred |
| 411 | 0x6c7188 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x173, 4) | inferred |
| 412 | 0x6c7188 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x173, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x173, 4) | inferred |
| 413 | 0x6c7188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 414 | 0x6c7188 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x173, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x173, 4) | inferred |
| 415 | 0x6c7188 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x173, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x173, 4) | inferred |
| 416 | 0x6c718c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x259, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x259, 4) | inferred |
| 417 | 0x6c7190 | if ((register, 0x108, 1)) goto (ram, 0x6c7244, 1) |  | (ram, 0x6c7244, 1), (register, 0x108, 1) | inferred |
| 418 | 0x6c7194 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x6c7194 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 420 | 0x6c7194 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 421 | 0x6c7194 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 422 | 0x6c7194 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 423 | 0x6c7194 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 424 | 0x6c7194 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 425 | 0x6c7194 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 426 | 0x6c7194 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 427 | 0x6c7194 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 428 | 0x6c7194 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 429 | 0x6c7194 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6c7194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000513, 8), (const, 0x8dc, 8) | inferred |
| 431 | 0x6c719c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 432 | 0x6c719c | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6c719c | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x730, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000533, 8), (const, 0x730, 8) | inferred |
| 434 | 0x6c719c | (unique, 0x1000055b, 8) = ptradd((unique, 0x1000054b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000055b, 8) | (unique, 0x1000054b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 435 | 0x6c719c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x0, 8) | inferred |
| 436 | 0x6c71a0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 437 | 0x6c71a4 | if ((register, 0x108, 1)) goto (ram, 0x6c71c8, 1) |  | (ram, 0x6c71c8, 1), (register, 0x108, 1) | inferred |
| 438 | 0x6c71c4 | (ram, 0x325d10, 8)((unique, 0x10000824, 8), (const, 0xb0, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x10000824, 8), (const, 0xb0, 2), (con... | inferred |
| 439 | 0x6c71c4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1a8, 4) | inferred |
| 440 | 0x6c71c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4) | inferred |
| 441 | 0x6c71c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4) | inferred |
| 442 | 0x6c71c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a8, 4) | inferred |
| 443 | 0x6c71c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4) | inferred |
| 444 | 0x6c71c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a8, 4) | inferred |
| 445 | 0x6c71c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 446 | 0x6c71c4 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1a8, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1a8, 4) | inferred |
| 447 | 0x6c71c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1a8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1a8, 4) | inferred |
| 448 | 0x6c71c4 | (unique, 0x10000824, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000824, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 449 | 0x6c71c8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 450 | 0x6c71c8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 451 | 0x6c71c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 452 | 0x6c71c8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 453 | 0x6c71c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 454 | 0x6c71c8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 455 | 0x6c71c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 456 | 0x6c71c8 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 457 | 0x6c71c8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 458 | 0x6c71cc | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((unique, 0x1000082c, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (unique, 0x1000082c, 8) | inferred |
| 459 | 0x6c71cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ab, 4) | inferred |
| 460 | 0x6c71cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ab, 4) | inferred |
| 461 | 0x6c71cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ab, 4) | inferred |
| 462 | 0x6c71cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ab, 4) | inferred |
| 463 | 0x6c71cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ab, 4) | inferred |
| 464 | 0x6c71cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ab, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ab, 4) | inferred |
| 465 | 0x6c71cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 466 | 0x6c71cc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1ab, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1ab, 4) | inferred |
| 467 | 0x6c71cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1ab, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1ab, 4) | inferred |
| 468 | 0x6c71cc | (unique, 0x1000082c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000082c, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 469 | 0x6c71d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x6c71d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7258, 1) |  | (ram, 0x6c7258, 1), (unique, 0x31600, 1) | inferred |
| 471 | 0x6c71e0 | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x10000854, 8), (unique, 0x1000085c, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x10000854, 8), (unique, 0x1000085c, 8) | inferred |
| 472 | 0x6c71e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b2, 4) | inferred |
| 473 | 0x6c71e0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b2, 4) | inferred |
| 474 | 0x6c71e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b2, 4) | inferred |
| 475 | 0x6c71e0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1b2, 4) | inferred |
| 476 | 0x6c71e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b2, 4) | inferred |
| 477 | 0x6c71e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b2, 4) | inferred |
| 478 | 0x6c71e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 479 | 0x6c71e0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1b2, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1b2, 4) | inferred |
| 480 | 0x6c71e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1b2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1b2, 4) | inferred |
| 481 | 0x6c71e0 | (unique, 0x10000854, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000854, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 482 | 0x6c71e0 | (unique, 0x1000085c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000085c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 483 | 0x6c71e4 | if ((register, 0x4000, 1)) goto (ram, 0x6c7244, 1) |  | (ram, 0x6c7244, 1), (register, 0x4000, 1) | inferred |
| 484 | 0x6c71ec | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 485 | 0x6c71ec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1ba, 4) | inferred |
| 486 | 0x6c71ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1ba, 4) | inferred |
| 487 | 0x6c71ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4) | inferred |
| 488 | 0x6c71ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ba, 4) | inferred |
| 489 | 0x6c71ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ba, 4) | inferred |
| 490 | 0x6c71ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ba, 4) | inferred |
| 491 | 0x6c71ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 492 | 0x6c71ec | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1ba, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1ba, 4) | inferred |
| 493 | 0x6c71ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1ba, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1ba, 4) | inferred |
| 494 | 0x6c71f8 | (ram, 0x326fe0, 8)((register, 0x4000, 8), (unique, 0x10000864, 8)) |  | (ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x10000864, 8) | inferred |
| 495 | 0x6c71f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1be, 4) | inferred |
| 496 | 0x6c71f8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4) | inferred |
| 497 | 0x6c71f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4) | inferred |
| 498 | 0x6c71f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4) | inferred |
| 499 | 0x6c71f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6f1c\n0x6c6f40"]
    BB1["Block 1\n0x6c6fa0\n0x6c6fa8"]
    BB2["Block 2\n0x6c6f44\n0x6c6f78"]
    BB3["Block 3\n0x6c6f78\n0x6c6f78"]
    BB4["Block 4\n0x6c6f78\n0x6c6f84"]
    BB5["Block 5\n0x6c6fac\n0x6c7014"]
    BB6["Block 6\n0x6c7018\n0x6c7028"]
    BB7["Block 7\n0x6c702c\n0x6c703c"]
    BB8["Block 8\n0x6c6f88\n0x6c6f9c"]
    BB9["Block 9\n0x6c7040\n0x6c7094"]
    BB10["Block 10\n0x6c7098\n0x6c70a0"]
    BB11["Block 11\n0x6c70b8\n0x6c70b8"]
    BB12["Block 12\n0x6c70a4\n0x6c70b0"]
    BB13["Block 13\n0x6c70b0\n0x6c70b0"]
    BB14["Block 14\n0x6c70bc\n0x6c70c8"]
    BB15["Block 15\n0x6c70cc\n0x6c70d0"]
    BB16["Block 16\n0x6c70d4\n0x6c70d4"]
    BB17["Block 17\n0x6c70d8\n0x6c70dc"]
    BB18["Block 18\n0x6c70e0\n0x6c70ec"]
    BB19["Block 19\n0x6c70f0\n0x6c711c"]
    BB20["Block 20\n0x6c7120\n0x6c7144"]
    BB21["Block 21\n0x6c7148\n0x6c7158"]
    BB22["Block 22\n0x6c7158\n0x6c7158"]
    BB23["Block 23\n0x6c7158\n0x6c7160"]
    BB24["Block 24\n0x6c7164\n0x6c716c"]
    BB25["Block 25\n0x6c7170\n0x6c7174"]
    BB26["Block 26\n0x6c7178\n0x6c717c"]
    BB27["Block 27\n0x6c7180\n0x6c7190"]
    BB28["Block 28\n0x6c7194\n0x6c71a4"]
    BB29["Block 29\n0x6c71a8\n0x6c71c4"]
    BB30["Block 30\n0x6c71c8\n0x6c71d4"]
    BB31["Block 31\n0x6c7244\n0x6c7280"]
    BB32["Block 32\n0x6c71d8\n0x6c71e4"]
    BB33["Block 33\n0x6c71e8\n0x6c7254"]
    BB34["Block 34\n0x6c7244\n0x6c7254"]
    BB35["Block 35\n0x6c7244\n0x6c7254"]
    BB36["Block 36\n0x6c7244\n0x6c7254"]
    BB37["Block 37\n0x6c7244\n0x6c7254"]
    BB38["Block 38\n0x6c7244\n0x6c7254"]
    BB39["Block 39\n0x6c7224\n0x6c7224"]
    BB40["Block 40\n0x6c7228\n0x6c723c"]
    BB41["Block 41\n0x6c7240\n0x6c7240"]
    BB42["Block 42\n0x6c7244\n0x6c7254"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB39
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB42
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB42
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB42
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6f1c | 0x6c6f40 | 0 | 2 |
| 1 | 0x6c6fa0 | 0x6c6fa8 | 1 | 1 |
| 2 | 0x6c6f44 | 0x6c6f78 | 1 | 2 |
| 3 | 0x6c6f78 | 0x6c6f78 | 1 | 1 |
| 4 | 0x6c6f78 | 0x6c6f84 | 2 | 2 |
| 5 | 0x6c6fac | 0x6c7014 | 1 | 2 |
| 6 | 0x6c7018 | 0x6c7028 | 1 | 1 |
| 7 | 0x6c702c | 0x6c703c | 2 | 1 |
| 8 | 0x6c6f88 | 0x6c6f9c | 1 | 1 |
| 9 | 0x6c7040 | 0x6c7094 | 2 | 2 |
| 10 | 0x6c7098 | 0x6c70a0 | 1 | 2 |
| 11 | 0x6c70b8 | 0x6c70b8 | 2 | 1 |
| 12 | 0x6c70a4 | 0x6c70b0 | 1 | 2 |
| 13 | 0x6c70b0 | 0x6c70b0 | 1 | 1 |
| 14 | 0x6c70bc | 0x6c70c8 | 3 | 2 |
| 15 | 0x6c70cc | 0x6c70d0 | 1 | 2 |
| 16 | 0x6c70d4 | 0x6c70d4 | 1 | 2 |
| 17 | 0x6c70d8 | 0x6c70dc | 1 | 1 |
| 18 | 0x6c70e0 | 0x6c70ec | 2 | 1 |
| 19 | 0x6c70f0 | 0x6c711c | 2 | 2 |
| 20 | 0x6c7120 | 0x6c7144 | 1 | 2 |
| 21 | 0x6c7148 | 0x6c7158 | 1 | 2 |
| 22 | 0x6c7158 | 0x6c7158 | 1 | 1 |
| 23 | 0x6c7158 | 0x6c7160 | 2 | 2 |
| 24 | 0x6c7164 | 0x6c716c | 1 | 2 |
| 25 | 0x6c7170 | 0x6c7174 | 1 | 2 |
| 26 | 0x6c7178 | 0x6c717c | 1 | 2 |
| 27 | 0x6c7180 | 0x6c7190 | 3 | 2 |
| 28 | 0x6c7194 | 0x6c71a4 | 2 | 2 |
| 29 | 0x6c71a8 | 0x6c71c4 | 1 | 1 |
| 30 | 0x6c71c8 | 0x6c71d4 | 2 | 2 |
| 31 | 0x6c7244 | 0x6c7280 | 1 | 0 |
| 32 | 0x6c71d8 | 0x6c71e4 | 1 | 2 |
| 33 | 0x6c71e8 | 0x6c7254 | 1 | 0 |
| 34 | 0x6c7244 | 0x6c7254 | 1 | 0 |
| 35 | 0x6c7244 | 0x6c7254 | 1 | 0 |
| 36 | 0x6c7244 | 0x6c7254 | 1 | 0 |
| 37 | 0x6c7244 | 0x6c7254 | 1 | 0 |
| 38 | 0x6c7244 | 0x6c7254 | 1 | 0 |
| 39 | 0x6c7224 | 0x6c7224 | 2 | 2 |
| 40 | 0x6c7228 | 0x6c723c | 1 | 2 |
| 41 | 0x6c7240 | 0x6c7240 | 1 | 1 |
| 42 | 0x6c7244 | 0x6c7254 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6f1c\n0x6c6f43"]
    BB1["Block 1\n0x6c6f44\n0x6c6f87"]
    BB2["Block 2\n0x6c6f88\n0x6c6f9f"]
    BB3["Block 3\n0x6c6fa0\n0x6c6fab"]
    BB4["Block 4\n0x6c6fac\n0x6c7017"]
    BB5["Block 5\n0x6c7018\n0x6c702b"]
    BB6["Block 6\n0x6c702c\n0x6c703f"]
    BB7["Block 7\n0x6c7040\n0x6c7097"]
    BB8["Block 8\n0x6c7098\n0x6c70a3"]
    BB9["Block 9\n0x6c70a4\n0x6c70b7"]
    BB10["Block 10\n0x6c70b8\n0x6c70bb"]
    BB11["Block 11\n0x6c70bc\n0x6c70cb"]
    BB12["Block 12\n0x6c70cc\n0x6c70d3"]
    BB13["Block 13\n0x6c70d4\n0x6c70d7"]
    BB14["Block 14\n0x6c70d8\n0x6c70df"]
    BB15["Block 15\n0x6c70e0\n0x6c70ef"]
    BB16["Block 16\n0x6c70f0\n0x6c711f"]
    BB17["Block 17\n0x6c7120\n0x6c7147"]
    BB18["Block 18\n0x6c7148\n0x6c7163"]
    BB19["Block 19\n0x6c7164\n0x6c716f"]
    BB20["Block 20\n0x6c7170\n0x6c7177"]
    BB21["Block 21\n0x6c7178\n0x6c717f"]
    BB22["Block 22\n0x6c7180\n0x6c7193"]
    BB23["Block 23\n0x6c7194\n0x6c71a7"]
    BB24["Block 24\n0x6c71a8\n0x6c71c7"]
    BB25["Block 25\n0x6c71c8\n0x6c71d7"]
    BB26["Block 26\n0x6c71d8\n0x6c71e7"]
    BB27["Block 27\n0x6c71e8\n0x6c7223"]
    BB28["Block 28\n0x6c7224\n0x6c7227"]
    BB29["Block 29\n0x6c7228\n0x6c723f"]
    BB30["Block 30\n0x6c7240\n0x6c7243"]
    BB31["Block 31\n0x6c7244\n0x6c7257"]
    BB32["Block 32\n0x6c7258\n0x6c7283"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB28
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c6f1c | 0x6c6f43 | 10 |
| 1 | 0x6c6f44 | 0x6c6f87 | 17 |
| 2 | 0x6c6f88 | 0x6c6f9f | 6 |
| 3 | 0x6c6fa0 | 0x6c6fab | 3 |
| 4 | 0x6c6fac | 0x6c7017 | 27 |
| 5 | 0x6c7018 | 0x6c702b | 5 |
| 6 | 0x6c702c | 0x6c703f | 5 |
| 7 | 0x6c7040 | 0x6c7097 | 22 |
| 8 | 0x6c7098 | 0x6c70a3 | 3 |
| 9 | 0x6c70a4 | 0x6c70b7 | 5 |
| 10 | 0x6c70b8 | 0x6c70bb | 1 |
| 11 | 0x6c70bc | 0x6c70cb | 4 |
| 12 | 0x6c70cc | 0x6c70d3 | 2 |
| 13 | 0x6c70d4 | 0x6c70d7 | 1 |
| 14 | 0x6c70d8 | 0x6c70df | 2 |
| 15 | 0x6c70e0 | 0x6c70ef | 4 |
| 16 | 0x6c70f0 | 0x6c711f | 12 |
| 17 | 0x6c7120 | 0x6c7147 | 10 |
| 18 | 0x6c7148 | 0x6c7163 | 7 |
| 19 | 0x6c7164 | 0x6c716f | 3 |
| 20 | 0x6c7170 | 0x6c7177 | 2 |
| 21 | 0x6c7178 | 0x6c717f | 2 |
| 22 | 0x6c7180 | 0x6c7193 | 5 |
| 23 | 0x6c7194 | 0x6c71a7 | 5 |
| 24 | 0x6c71a8 | 0x6c71c7 | 8 |
| 25 | 0x6c71c8 | 0x6c71d7 | 4 |
| 26 | 0x6c71d8 | 0x6c71e7 | 4 |
| 27 | 0x6c71e8 | 0x6c7223 | 15 |
| 28 | 0x6c7224 | 0x6c7227 | 1 |
| 29 | 0x6c7228 | 0x6c723f | 6 |
| 30 | 0x6c7240 | 0x6c7243 | 1 |
| 31 | 0x6c7244 | 0x6c7257 | 5 |
| 32 | 0x6c7258 | 0x6c7283 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 32 |
| 32 | 33 |
| 39 | 40 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUseCrosshair | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32dd70, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b330, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x326fe0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Compute3rdPersonMouseTarget["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> Compute3rdPersonMouseTarget
    GetInputType_callee["GetInputType"]
    Compute3rdPersonMouseTarget -->|"call"| GetInputType_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Compute3rdPersonMouseTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Compute3rdPersonMouseTarget -->|"call"| GetWeaponInfo_callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    Compute3rdPersonMouseTarget -->|"call"| Find3rdPersonCamTargetVector_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Compute3rdPersonMouseTarget -->|"call"| ProcessLineOfSight_callee
    IsAlive_callee["IsAlive"]
    Compute3rdPersonMouseTarget -->|"call"| IsAlive_callee
    ResetLineTestOptions_callee["ResetLineTestOptions"]
    Compute3rdPersonMouseTarget -->|"call"| ResetLineTestOptions_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Compute3rdPersonMouseTarget -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    Compute3rdPersonMouseTarget -->|"call"| RegisterReference_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Compute3rdPersonMouseTarget -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    Compute3rdPersonMouseTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Compute3rdPersonMouseTarget -->|"call"| GetWeaponInfo_callee
    IsInSeeingRange_callee["IsInSeeingRange"]
    Compute3rdPersonMouseTarget -->|"call"| IsInSeeingRange_callee
    None_callee[""]
    Compute3rdPersonMouseTarget --->|"indirect"| None_callee
    Say_callee["Say"]
    Compute3rdPersonMouseTarget -->|"call"| Say_callee
    GetPedsGroup_callee["GetPedsGroup"]
    Compute3rdPersonMouseTarget -->|"call"| GetPedsGroup_callee
    AreInSameGroup_callee["AreInSameGroup"]
    Compute3rdPersonMouseTarget -->|"call"| AreInSameGroup_callee
    operator_new_callee["operator_new"]
    Compute3rdPersonMouseTarget -->|"call"| operator_new_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    Compute3rdPersonMouseTarget -->|"call"| CEventGunAimedAt_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    Compute3rdPersonMouseTarget -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    Compute3rdPersonMouseTarget -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    Compute3rdPersonMouseTarget -->|"call"| _CEventGroupEvent_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    Compute3rdPersonMouseTarget -->|"call"| CEventGunAimedAt_callee
    Add_callee["Add"]
    Compute3rdPersonMouseTarget -->|"call"| Add_callee
    _CEventGunAimedAt_callee["~CEventGunAimedAt"]
    Compute3rdPersonMouseTarget -->|"call"| _CEventGunAimedAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x31fda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x6c6f38` | No | Yes | GetInputType |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c6f54` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6f60` | No | Yes | GetWeaponInfo |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x6c6f98` | No | Yes | Find3rdPersonCamTargetVector |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x6c7090` | No | Yes | ProcessLineOfSight |
| `IsAlive` | `CPed` | `0x326350` | `0x6c70a8` | No | Yes | IsAlive |
| `ResetLineTestOptions` | `CWorld` | `0x32dd70` | `0x6c70bc` | No | Yes | ResetLineTestOptions |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6c70dc` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6c70ec` | No | Yes | RegisterReference |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c7114` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c7130` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c713c` | No | Yes | GetWeaponInfo |
| `IsInSeeingRange` | `CPedIntelligence` | `0x31b330` | `0x6c715c` | No | Yes | IsInSeeingRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c7188` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x6c71c4` | No | Yes | Say |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6c71cc` | No | Yes | GetPedsGroup |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c71e0` | No | Yes | AreInSameGroup |
| `operator_new` | `CEvent` | `0x327c00` | `0x6c71ec` | No | Yes | operator_new |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x6c71f8` | No | Yes | CEventGunAimedAt |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6c7208` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6c7214` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6c721c` | No | Yes | ~CEventGroupEvent |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x6c7260` | No | Yes | CEventGunAimedAt |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6c7274` | No | Yes | Add |
| `~CEventGunAimedAt` | `CEventGunAimedAt` | `0x319d40` | `0x6c727c` | No | Yes | ~CEventGunAimedAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f80` | — | — | DATA | No | Yes |
| `0x31fdac` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e140` | — | — | INDIRECTION | No | Yes |
| `0x8e7cc8` | — | — | DATA | No | Yes |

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
