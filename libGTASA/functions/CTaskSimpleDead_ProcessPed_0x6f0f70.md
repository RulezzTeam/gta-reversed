# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDead::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0f70` |
| **Signature** | `bool ProcessPed(CTaskSimpleDead * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 357 |
| **Body Range** | `0x6f0f70` .. `0x6f1503` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1008
DWARF DIE: ed5f78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0f70
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: bool ProcessPed(CTaskSimpleDead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveWeaponModel @ 0x32caa0 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RemoveWeaponAnims @ 0x31cd90 | CPed
 * CALLEE: CreateDeadPedWeaponPickups @ 0x329b10 | CPed
 * CALLEE: CreateDeadPedMoney @ 0x32eff0 | CPed
 * CALLEE: CEventDeadPed @ 0x32e280 | CEventDeadPed
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: ReportAccident @ 0x3300e0 | CAccidentManager
 * CALLEE: ~CEventDeadPed @ 0x3206e0 | CEventDeadPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: DeadPedMakesTyresBloody @ 0x31c060 | CPed
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: StoreStaticShadow @ 0x31eea0 | CShadows
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: AnimationId | AnimationId
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: /DWARF/Events.h/CEventDeadPed
pack()
Structure CEventDeadPed {
   0   CEventEditableResponse   24    | /DWARF/Events.h/CEventDeadPed
pack()
Structure CEventDeadPed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pDeadPed   ""
   32   bool   1   m_bHasDrowned   ""
   36   int   4   m_iTimeOfDeath   ""
}
Length: 40 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1008
   DWARF DIE: ed5f78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDead * this, CPed * pPed) */

bool __thiscall CTaskSimpleDead::ProcessPed(CTaskSimpleDead *this,CPed *pPed)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  uint32 uVar7;
  bool bVar8;
  bool8 bVar9;
  bool bVar10;
  uint uVar11;
  CWeaponInfo *pCVar12;
  CEventGroup *this_00;
  CAccidentManager *this_01;
  CAnimBlendAssociation *pCVar13;
  CPlayerPed *pCVar14;
  AnimationId animId;
  long lVar15;
  CPedIntelligence *pCVar16;
  long lVar17;
  CMatrix *pCVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  CEventDeadPed local_78;
  float local_44;
  
                    /* Unresolved local var: bool bTargetedByPlayer@[???]
                       Unresolved local var: bool bSetSlopeAngles@[???] */
  bVar4 = this->field_0x14;
  if ((bVar4 & 1) == 0) {
    bVar6 = false;
    bVar10 = false;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEventDeadPed event@[???] */
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int iTargetDoor@[???] */
      uVar11 = CCarEnterExit::ComputeTargetDoorToExit(pPed->m_pMyVehicle,pPed);
      if ((uVar11 | 1) == 0xb) {
        animId = ANIM_STD_DEAD_IN_CAR_LHS;
      }
      else {
        animId = ANIM_STD_DEAD_IN_CAR_RHS;
      }
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,animId,
                 4.0);
    }
    CPed::SetPedState(pPed,PED_DEAD);
    this->field_0x14 = this->field_0x14 & 0xfe;
    bVar10 = ((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x3) != (undefined1  [16])0x0;
    pCVar14 = FindPlayerPed(0);
    if (((CPed *)(pCVar14->super_CPed).m_pEntLockOnTarget == pPed) ||
       ((pCVar14 = FindPlayerPed(1), pCVar14 != (CPlayerPed *)0x0 &&
        (pCVar14 = FindPlayerPed(1), (CPed *)(pCVar14->super_CPed).m_pEntLockOnTarget == pPed)))) {
      bVar6 = true;
      bVar4 = this->field_0x14;
    }
    else {
      bVar6 = false;
      bVar4 = this->field_0x14;
    }
    if ((((bVar4 >> 1 & 1) == 0) && (!bVar6)) && (pPed->m_pGroundPhysical == (CPhysical *)0x0)) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (pPed->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
    }
    pPed->m_nHealth = 0.0;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pCVar12 = CWeaponInfo::GetWeaponInfo
                        (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
    CPed::RemoveWeaponModel(pPed,pCVar12->m_modelId);
    pPed->m_nCurrentWeapon = '\0';
    bVar8 = CPed::IsPlayer(pPed);
    if (!bVar8) {
      CPed::RemoveWeaponAnims(pPed,0,-1000.0);
      CPed::CreateDeadPedWeaponPickups(pPed);
      CPed::CreateDeadPedMoney(pPed);
    }
    CEventDeadPed::CEventDeadPed
              (&local_78,pPed,(bool)((byte)this->field_0x14 >> 1 & 1),this->m_iTimeOfDeath);
    this_00 = &GetEventGlobalGroup()->super_CEventGroup;
    CEventGroup::Add(this_00,(CEvent *)&local_78,false);
    this_01 = GetAccidentManager();
    CAccidentManager::ReportAccident(this_01,pPed);
    CEventDeadPed::~CEventDeadPed(&local_78);
    bVar4 = this->field_0x14;
  }
  if (((bVar4 & 3) == 2) &&
     ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) !=
      (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
    this->field_0x14 = this->field_0x14 & 0xfd;
    pCVar13 = CAnimManager::BlendAnimation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                         ANIM_STD_HIT_FLOOR_FRONT,8.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar13->m_bitsFlag = pCVar13->m_bitsFlag & 0xfff7;
LAB_006f1190:
                    /* Begin: lexical_block_8
                       Unresolved local var: float fGroundNormalRight@[???]
                       Unresolved local var: float fGroundNormalFwd@[???] */
    pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar19 = (pPed->m_vecGroundNormal).super_RwV3d.y;
    fVar21 = (pPed->m_vecGroundNormal).super_RwV3d.x;
    fVar22 = (pPed->m_vecGroundNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar20 = fVar19 * pCVar18->yx + pCVar18->xx * fVar21 + pCVar18->zx * fVar22;
    if (fVar20 <= -1.0) {
      fVar20 = -1.0;
    }
    fVar20 = (float)NEON_fminnm(fVar20,0x3f800000);
    fVar21 = fVar19 * pCVar18->yy + pCVar18->xy * fVar21 + pCVar18->zy * fVar22;
    fVar19 = asinf(fVar20);
    (pPed->m_ik).m_fSlopeRoll = fVar19;
    if (fVar21 <= -1.0) {
      fVar21 = -1.0;
    }
    fVar19 = (float)NEON_fminnm(fVar21,0x3f800000);
    fVar19 = asinf(fVar19);
    (pPed->m_ik).m_fSlopePitch = fVar19;
  }
  else {
    if ((((((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 1) != 0) &&
         (((bVar4 >> 1 & 1) == 0 &&
          ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) !=
           (undefined1  [16])0x0)))) && (pPed->m_pGroundPhysical == (CPhysical *)0x0)) &&
       (pCVar14 = FindPlayerPed(0), (CPed *)(pCVar14->super_CPed).m_pEntLockOnTarget != pPed)) {
      pCVar14 = FindPlayerPed(1);
      if (pCVar14 == (CPlayerPed *)0x0) {
        if (!bVar6) goto LAB_006f1460;
      }
      else {
        pCVar14 = FindPlayerPed(1);
        if (!bVar6 && (CPed *)(pCVar14->super_CPed).m_pEntLockOnTarget != pPed) {
LAB_006f1460:
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
          (pPed->super_CPhysical).super_CEntity.m_nFlags =
               (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
          goto LAB_006f1190;
        }
      }
    }
    if (bVar10) goto LAB_006f1190;
  }
  CPed::DeadPedMakesTyresBloody(pPed);
  bVar9 = CLocalisation::Blood();
  uVar7 = CTimer::m_snTimeInMilliseconds;
  if ((bVar9 != '\0') && (((byte)this->field_0x14 >> 1 & 1) == 0)) {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fBloodRadius@[???]
                       Unresolved local var: UInt32 TimeSinceDeath@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * * ppNearbyEntities@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar19 = 0.0;
    uVar11 = CTimer::m_snTimeInMilliseconds - this->m_iTimeOfDeath;
    uVar5 = uVar11 - 2000;
    if (1999 < uVar11) {
      if (uVar11 < 0x1b59) {
        fVar19 = (float)uVar5 * 0.00015;
      }
      else {
        fVar19 = 0.75000006;
      }
    }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar16 = pPed->m_pPedIntelligence;
    lVar15 = 0;
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    do {
                    /* Begin: lexical_block_9_2
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
      lVar17 = *(long *)((long)(pCVar16->m_pedScanner).super_CEntityScanner.m_entities + lVar15);
      if (lVar17 != 0) {
                    /* Begin: lexical_block_9_2_0
                       Unresolved local var: CPed * pNearbyPed@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pfVar1 = (float *)(lVar17 + 8);
        if (*(long *)(lVar17 + 0x18) != 0) {
          pfVar1 = (float *)(*(long *)(lVar17 + 0x18) + 0x30);
        }
        pCVar2 = pCVar3;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar18->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar23 = (pCVar2->m_translate).super_RwV3d.y;
        uVar24 = (pCVar2->m_translate).super_RwV3d.z;
        fVar21 = (float)*(undefined8 *)(pfVar1 + 1) - (float)uVar23;
        fVar22 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20) - (float)uVar24;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar20 = *pfVar1 - (pCVar2->m_translate).super_RwV3d.x;
        if (fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22 < fVar19 * fVar19) {
          *(undefined4 *)(lVar17 + 0x92c) = 200;
          *(ulong *)(lVar17 + 0x584) = *(ulong *)(lVar17 + 0x584) | 0x10000000;
        }
      }
      lVar15 = lVar15 + 8;
    } while (lVar15 != 0x80);
    if ((2000 < uVar11) && (bVar4 = this->field_0x14, (bVar4 >> 2 & 1) == 0)) {
                    /* Begin: lexical_block_9_3 - Disjoint
                       Unresolved local var: CVector TempVec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
      pCVar2 = pCVar3;
      if (pCVar18 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar18->tx;
      }
      local_78.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime =
           (int)(pCVar2->m_translate).super_RwV3d.z;
      local_78.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           *(_func_int ***)&(pCVar2->m_translate).super_RwV3d;
      if (uVar5 <= uVar7 - CTimer::m_snPreviousTimeInMilliseconds) {
                    /* Begin: lexical_block_9_3_2
                       Unresolved local var: float WaterZ@[???] */
        bVar10 = CWaterLevel::GetWaterLevelNoWaves
                           ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                            (pCVar2->m_translate).super_RwV3d.z,&local_44,(float *)0x0,(float *)0x0)
        ;
        if (bVar10) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar18 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar18->tx;
          }
          if ((pCVar3->m_translate).super_RwV3d.z <= local_44) {
            this->field_0x14 = this->field_0x14 | 4;
          }
        }
        bVar4 = this->field_0x14;
      }
      if (((bVar4 >> 2 & 1) == 0) && (bVar9 = CLocalisation::Blood(), bVar9 != '\0')) {
        if (uVar5 >> 3 < 0x271) {
          CShadows::StoreStaticShadow
                    ((u_native)((long)&this->m_iTimeOfDeath + 1),'\x01',gpBloodPoolTex,
                     (CVector *)&local_78,(float)uVar5 * 0.00015,0.0,0.0,(float)uVar5 * -0.00015,
                     0xff,200,'\0','\0',4.0,1.0,40.0,false,0.0);
          bVar4 = this->field_0x14;
          goto joined_r0x006f14cc;
        }
        CShadows::AddPermanentShadow
                  ('\x01',gpBloodPoolTex,(CVector *)&local_78,0.75000006,0.0,0.0,-0.75000006,0xff,
                   200,'\0','\0',4.0,40000,1.0);
        this->field_0x14 = this->field_0x14 | 4;
      }
    }
  }
  bVar4 = this->field_0x14;
joined_r0x006f14cc:
  if ((bVar4 >> 1 & 1) == 0) {
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
    uVar11 = (pPed->m_ik).m_flags;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    (pPed->m_ik).m_flags = uVar11 | 8;
  }
  else {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffc;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f0f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0f98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6f0f98` | **CBRANCH** | `` | `(ram, 0x6f0fa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f0f98` | **INT_AND** | `(unique, 0x100001d7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x6f0f9c` | **COPY** | `(unique, 0x10000222, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x6f0fa0` | **COPY** | `(unique, 0x10000205, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x6f0fa4` | **BRANCH** | `` | `(ram, 0x6f1118, 1)` | Unconditional jump to target address |
| 8 | `0x6f0fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f0fa8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f0fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000241, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f0fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f0fb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x6f0fb0` | **CBRANCH** | `` | `(ram, 0x6f0fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f0fb0` | **INT_AND** | `(unique, 0x100001d8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x6f0fb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6f0fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f0fbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x6f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6f0fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6f0fbc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f0fbc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6f0fc4` | **LOAD** | `(unique, 0x10000a65, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6f0fc4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f0fc4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f0fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000651, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f0fc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a65, 8)` | Type cast without changing bit representation |
| 27 | `0x6f0fc8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 28 | `0x6f0fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 29 | `0x6f0fd4` | **CBRANCH** | `` | `(ram, 0x6f0fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f0fd8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xbb, 4)` | Direct copy/assignment of a value |
| 31 | `0x6f0fdc` | **BRANCH** | `` | `(ram, 0x6f0fe4, 1)` | Unconditional jump to target address |
| 32 | `0x6f0fe0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xbc, 4)` | Direct copy/assignment of a value |
| 33 | `0x6f0fe4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6f0fe8` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 35 | `0x6f0fe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6f0fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6f0fe8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f0fe8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f0fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6f0fec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6f0fec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6f0fec` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6f0ff4` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x37, 4)` | Direct function call |
| 44 | `0x6f0ff4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6f0ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6f0ff4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6f0ff4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f0ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x6f0ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f1000` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 51 | `0x6f1004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 52 | `0x6f1004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6f1004` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f1004` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6f1004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f1008` | **LOAD** | `(unique, 0x10000979, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x6f100c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000a6d, 16), (const, 0x3, 16)` | Bitwise AND |
| 58 | `0x6f100c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 59 | `0x6f100c` | **CAST** | `(unique, 0x10000a6d, 16)` | `(unique, 0x10000979, 16)` | Type cast without changing bit representation |
| 60 | `0x6f1014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x6f1014` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f1014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6f1014` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6f1014` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6f1018` | **LOAD** | `(unique, 0x10000a7d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6f1018` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f1018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f1018` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a7d, 8)` | Type cast without changing bit representation |
| 69 | `0x6f101c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 70 | `0x6f1020` | **CBRANCH** | `` | `(ram, 0x6f106c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6f1028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 72 | `0x6f1028` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6f1028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6f1028` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6f1028` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6f102c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6f102c` | **CBRANCH** | `` | `(ram, 0x6f1044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6f1034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x6f1034` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f1034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6f1034` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6f1034` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6f1038` | **LOAD** | `(unique, 0x10000a85, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6f1038` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f1038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f1038` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a85, 8)` | Type cast without changing bit representation |
| 87 | `0x6f103c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 88 | `0x6f1040` | **CBRANCH** | `` | `(ram, 0x6f106c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6f1044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6f1044` | **COPY** | `(unique, 0x10000221, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x6f1044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6f1044` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6f1044` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6f1048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6f1048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f1050` | **CBRANCH** | `` | `(ram, 0x6f1078, 1), (unique, 0x100001fc, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6f1050` | **BOOL_NEGATE** | `(unique, 0x100001fc, 1)` | `(unique, 0x1000022c, 1)` | Boolean NOT (logical negation) |
| 98 | `0x6f1054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6f1054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f1058` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x6f1058` | **CBRANCH** | `` | `(ram, 0x6f1078, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6f105c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6f105c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f105c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f105c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000671, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f1060` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000a8d, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 107 | `0x6f1060` | **CAST** | `(unique, 0x10000a8d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 108 | `0x6f1064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a95, 8)` | Store value to memory address |
| 109 | `0x6f1064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6f1064` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6f1064` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6f1064` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f1064` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f1064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000681, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f1064` | **CAST** | `(unique, 0x10000a95, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x6f1068` | **BRANCH** | `` | `(ram, 0x6f1078, 1)` | Unconditional jump to target address |
| 117 | `0x6f106c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6f106c` | **COPY** | `(unique, 0x1000021e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x6f106c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6f106c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6f106c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6f1070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x6f1070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f1074` | **INT_EQUAL** | `(unique, 0x10000227, 1)` | `(unique, 0x1000022e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x6f1074` | **CBRANCH** | `` | `(ram, 0x6f1050, 1), (unique, 0x10000227, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6f1074` | **INT_RIGHT** | `(unique, 0x1000022f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x6f1074` | **INT_AND** | `(unique, 0x1000022e, 1)` | `(unique, 0x1000022f, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x6f1074` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6f1074` | **MULTIEQUAL** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000021e, 1), (unique, 0x10000221, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6f1074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6f1074` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6f1074` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6f1074` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6f1078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x6f1078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6f1078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6f1078` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6f1078` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6f1078` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6f1078` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6f1078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6f107c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x6f107c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 144 | `0x6f107c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f1088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000851, 8)` | Load value from memory address |
| 146 | `0x6f1088` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f1088` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6f1088` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6f108c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 150 | `0x6f108c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000228, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6f108c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6f108c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6f108c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6f1090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6f1090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6f1098` | **CALL** | `` | `(ram, 0x32caa0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 157 | `0x6f1098` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6f1098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6f1098` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6f1098` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6f10a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x6f10a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6f10a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6f10a0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6f10a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f10a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 167 | `0x6f10a4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6f10a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6f10a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6f10a4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6f10a8` | **CBRANCH** | `` | `(ram, 0x6f10d0, 1), (unique, 0x100001fe, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6f10a8` | **BOOL_NEGATE** | `(unique, 0x100001fe, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 173 | `0x6f10bc` | **CALL** | `` | `(ram, 0x31cd90, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 174 | `0x6f10bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6f10bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6f10bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6f10bc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6f10c4` | **CALL** | `` | `(ram, 0x329b10, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x6f10c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6f10c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6f10c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6f10c4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6f10cc` | **CALL** | `` | `(ram, 0x32eff0, 8), (register, 0x4008, 8)` | Direct function call |
| 184 | `0x6f10cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6f10cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6f10cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6f10cc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6f10d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x6f10d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6f10d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6f10d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6f10d0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6f10d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6f10d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x6f10d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6f10d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6f10e0` | **INT_RIGHT** | `(unique, 0x100001dd, 1)` | `(unique, 0x10000a9d, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x6f10e0` | **INT_AND** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x6f10e0` | **CAST** | `(unique, 0x10000a9d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 200 | `0x6f10e4` | **CALL** | `` | `(ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 201 | `0x6f10e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6f10e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6f10e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6f10e4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6f10e4` | **CAST** | `(unique, 0x10000a9e, 1)` | `(unique, 0x100001f3, 1)` | Type cast without changing bit representation |
| 206 | `0x6f10e8` | **CALL** | `(unique, 0x10000a9f, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 207 | `0x6f10e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6f10e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6f10e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6f10e8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6f10e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x6f10ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6f10f4` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000aa7, 8), (...` | Direct function call |
| 214 | `0x6f10f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6f10f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6f10f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6f10f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6f10f4` | **CAST** | `(unique, 0x10000aa7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x6f10f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 220 | `0x6f10f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6f10f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6f10f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6f10f8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6f1100` | **CALL** | `` | `(ram, 0x3300e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x6f1100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6f1100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6f1100` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6f1100` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6f1104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6f1108` | **CALL** | `` | `(ram, 0x3206e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 231 | `0x6f1108` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6f1108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6f1108` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6f1108` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6f110c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x6f110c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6f1118` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6f1118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6f1118` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 240 | `0x6f1118` | **MULTIEQUAL** | `(unique, 0x10000203, 1)` | `(unique, 0x10000205, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6f1118` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x10000222, 1), (unique, 0x1000022c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6f1118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6f1118` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6f1118` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6f111c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 246 | `0x6f1120` | **CBRANCH** | `` | `(ram, 0x6f112c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6f1124` | **LOAD** | `(unique, 0x10000989, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x6f1124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6f1128` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000abf, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 250 | `0x6f1128` | **CBRANCH** | `` | `(ram, 0x6f1150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6f1128` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x10000aaf, 16), (const, 0x1, 16)` | Bitwise AND |
| 252 | `0x6f1128` | **CAST** | `(unique, 0x10000aaf, 16)` | `(unique, 0x10000989, 16)` | Type cast without changing bit representation |
| 253 | `0x6f1128` | **CAST** | `(unique, 0x10000abf, 1)` | `(unique, 0x100001e3, 1)` | Type cast without changing bit representation |
| 254 | `0x6f112c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x6f112c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6f112c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6f112c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000699, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6f1130` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x6f1130` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6f1130` | **INT_AND** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000ac0, 8), (const, 0x1, 8)` | Bitwise AND |
| 261 | `0x6f1130` | **CAST** | `(unique, 0x10000ac0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 262 | `0x6f1134` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x6f1134` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6f1134` | **INT_RIGHT** | `(unique, 0x100001e4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x6f1134` | **INT_AND** | `(unique, 0x100001e5, 1)` | `(unique, 0x100001e4, 1), (const, 0x1, 1)` | Bitwise AND |
| 266 | `0x6f1138` | **LOAD** | `(unique, 0x10000999, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x6f1138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6f113c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ad8, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 269 | `0x6f113c` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6f113c` | **INT_AND** | `(unique, 0x100001e6, 1)` | `(unique, 0x10000ac8, 16), (const, 0x1, 16)` | Bitwise AND |
| 271 | `0x6f113c` | **CAST** | `(unique, 0x10000ac8, 16)` | `(unique, 0x10000999, 16)` | Type cast without changing bit representation |
| 272 | `0x6f113c` | **CAST** | `(unique, 0x10000ad8, 1)` | `(unique, 0x100001e6, 1)` | Type cast without changing bit representation |
| 273 | `0x6f1140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x6f1140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6f1144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 276 | `0x6f1144` | **CBRANCH** | `` | `(ram, 0x6f141c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6f1148` | **CBRANCH** | `` | `(ram, 0x6f1190, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6f1148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6f1148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6f1148` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6f1148` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6f1150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x6f1150` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6f1150` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6f1150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6f1160` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000af9, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 287 | `0x6f1160` | **CAST** | `(unique, 0x10000af9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 288 | `0x6f1164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b01, 8)` | Store value to memory address |
| 289 | `0x6f1164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6f1164` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6f1164` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6f1164` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6f1164` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6f1164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6f1164` | **CAST** | `(unique, 0x10000b01, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 296 | `0x6f1168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x6f1168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6f1170` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 299 | `0x6f1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 300 | `0x6f1174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6f1174` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6f1174` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6f1174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6f1178` | **LOAD** | `(unique, 0x10000b09, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x6f1178` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6f1178` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6f1178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6f1178` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b09, 8)` | Type cast without changing bit representation |
| 309 | `0x6f117c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 310 | `0x6f117c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6f117c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6f117c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6f117c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6f1180` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 315 | `0x6f1180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6f1188` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 317 | `0x6f118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 318 | `0x6f118c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6f118c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6f118c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6f118c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6f1190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x6f1190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6f1190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6f1190` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6f1190` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6f1190` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6f1190` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6f1190` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6f1190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000879, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6f1194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x6f1194` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6f1194` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6f1194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6f1198` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 336 | `0x6f1198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6f1198` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6f1198` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6f119c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x6f119c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6f119c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6f119c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000701, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6f11a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 344 | `0x6f11a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 345 | `0x6f11a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6f11a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6f11a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 348 | `0x6f11a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 349 | `0x6f11a4` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6f11a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6f11b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 352 | `0x6f11b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 353 | `0x6f11b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x6f11b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x6f11b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6f11bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 357 | `0x6f11c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x6f11c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6f11c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 360 | `0x6f11c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x6f11c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 362 | `0x6f11c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x6f11cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 364 | `0x6f11cc` | **CBRANCH** | `` | `(ram, 0x6f11d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6f11cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 366 | `0x6f11d0` | **CALLOTHER** | `(unique, 0x10000b11, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 367 | `0x6f11d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6f11d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b11, 4)` | Type cast without changing bit representation |
| 369 | `0x6f11d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 370 | `0x6f11d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 371 | `0x6f11d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 372 | `0x6f11d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6f11d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6f11d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6f11d8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6f11dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 377 | `0x6f11dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6f11dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6f11dc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6f11dc` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6f11dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6f11e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 383 | `0x6f11e0` | **CBRANCH** | `` | `(ram, 0x6f11e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x6f11e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 385 | `0x6f11e4` | **CALLOTHER** | `(unique, 0x10000b15, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 386 | `0x6f11e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6f11e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b15, 4)` | Type cast without changing bit representation |
| 388 | `0x6f11e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 389 | `0x6f11e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6f11e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6f11e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6f11e8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6f11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 394 | `0x6f11ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6f11ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6f11ec` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6f11ec` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6f11ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6f11f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6f11f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6f11f0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6f11f0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6f11f4` | **CALL** | `` | `(ram, 0x31c060, 8), (register, 0x4008, 8)` | Direct function call |
| 404 | `0x6f11f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6f11f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6f11f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6f11f4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6f11f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 409 | `0x6f11f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6f11f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6f11f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6f11f8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6f11f8` | **COPY** | `(unique, 0x10000a21, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 414 | `0x6f1200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 415 | `0x6f1200` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6f1204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x6f1204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6f1208` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 419 | `0x6f1208` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6f1208` | **INT_RIGHT** | `(unique, 0x100001e7, 1)` | `(unique, 0x10000b19, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x6f1208` | **INT_AND** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 422 | `0x6f1208` | **CAST** | `(unique, 0x10000b19, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 423 | `0x6f1214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x6f1214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6f1218` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x6f1220` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 427 | `0x6f1224` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7cf, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 428 | `0x6f1224` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x79a00, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 429 | `0x6f1228` | **CBRANCH** | `` | `(ram, 0x6f1254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 430 | `0x6f1234` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0x1b59, 4)` | Unsigned integer less-than (<) |
| 431 | `0x6f1234` | **CBRANCH** | `` | `(ram, 0x6f1244, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6f123c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400001, 4)` | Direct copy/assignment of a value |
| 433 | `0x6f1240` | **BRANCH** | `` | `(ram, 0x6f1254, 1)` | Unconditional jump to target address |
| 434 | `0x6f124c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x6f124c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 436 | `0x6f1250` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x391d4952, 4)` | Floating-point multiplication |
| 437 | `0x6f1254` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6f1254` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6f1254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6f1258` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 441 | `0x6f125c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6f125c` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6f125c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6f125c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6f1260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 446 | `0x6f126c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 447 | `0x6f126c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6f126c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6f126c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6f126c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6f126c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4058, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6f126c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6f126c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000731, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6f126c` | **INT_ADD** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000b1a, 8), (register, 0x4050, 8)` | Integer addition |
| 455 | `0x6f126c` | **CAST** | `(unique, 0x10000b1a, 8)` | `(unique, 0x100008b1, 8)` | Type cast without changing bit representation |
| 456 | `0x6f126c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b22, 8)` | Type cast without changing bit representation |
| 457 | `0x6f1270` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x6f1270` | **CBRANCH** | `` | `(ram, 0x6f12dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6f1274` | **INT_ADD** | `(unique, 0x10000b2a, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 460 | `0x6f1274` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x6f1274` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2a, 8)` | Type cast without changing bit representation |
| 462 | `0x6f1278` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x6f1278` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6f1278` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6f1278` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6f1278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6f127c` | **INT_ADD** | `(unique, 0x10000b32, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 468 | `0x6f127c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b32, 8)` | Type cast without changing bit representation |
| 469 | `0x6f1280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 470 | `0x6f1284` | **INT_ADD** | `(unique, 0x10000b3a, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Integer addition |
| 471 | `0x6f1284` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b3a, 8)` | Type cast without changing bit representation |
| 472 | `0x6f1288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6f1288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a55, 8), (unique, 0x10000a5d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6f1288` | **COPY** | `(unique, 0x10000a55, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 475 | `0x6f1288` | **COPY** | `(unique, 0x10000a5d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 476 | `0x6f128c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6f1290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 478 | `0x6f1294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x6f1294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a45, 8), (unique, 0x10000a4d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6f1294` | **COPY** | `(unique, 0x10000a45, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 481 | `0x6f1294` | **COPY** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000b42, 8)` | Direct copy/assignment of a value |
| 482 | `0x6f1294` | **CAST** | `(unique, 0x10000b42, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 483 | `0x6f1298` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b4a, 8)` | Load value from memory address |
| 484 | `0x6f1298` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6f1298` | **CAST** | `(unique, 0x10000b4a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 486 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6f129c` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6f129c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b9, 8)` | Load value from memory address |
| 493 | `0x6f129c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d1, 8)` | Load value from memory address |
| 494 | `0x6f12a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 495 | `0x6f12a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d9, 8)` | Load value from memory address |
| 496 | `0x6f12a4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6f12a4` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6f12a4` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6f12a8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000b5a, 4)` | Floating-point subtraction |
| 500 | `0x6f12a8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000b5e, 4)` | Floating-point subtraction |
| 501 | `0x6f12a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x6f12a8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x6f12a8` | **INT_RIGHT** | `(unique, 0x100009d9, 8)` | `(unique, 0x10000b52, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x6f12a8` | **CAST** | `(unique, 0x10000b52, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 505 | `0x6f12a8` | **CAST** | `(unique, 0x10000b5a, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 506 | `0x6f12a8` | **CAST** | `(unique, 0x10000b5e, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 507 | `0x6f12ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 508 | `0x6f12ac` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 509 | `0x6f12b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 510 | `0x6f12b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 511 | `0x6f12b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 512 | `0x6f12bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 513 | `0x6f12c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 514 | `0x6f12c4` | **CBRANCH** | `` | `(ram, 0x6f12dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6f12c8` | **INT_ADD** | `(unique, 0x10000b62, 8)` | `(register, 0x4068, 8), (const, 0x92c, 8)` | Integer addition |
| 516 | `0x6f12c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc8, 4)` | Store value to memory address |
| 517 | `0x6f12c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6f12c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6f12c8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6f12c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b62, 8)` | Type cast without changing bit representation |
| 521 | `0x6f12cc` | **INT_ADD** | `(unique, 0x10000b6a, 8)` | `(register, 0x4068, 8), (const, 0x584, 8)` | Integer addition |
| 522 | `0x6f12cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b6a, 8)` | Type cast without changing bit representation |
| 523 | `0x6f12d0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 524 | `0x6f12d4` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x10000000, 8)` | Bitwise OR |
| 525 | `0x6f12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4070, 8)` | Store value to memory address |
| 526 | `0x6f12d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6f12d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6f12d8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6f12dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 530 | `0x6f12dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6f12dc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6f12dc` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6f12e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 534 | `0x6f12e4` | **CBRANCH** | `` | `(ram, 0x6f126c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x6f12e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7d0, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 536 | `0x6f12ec` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 537 | `0x6f12f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 538 | `0x6f12f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6f12f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 540 | `0x6f12f4` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 541 | `0x6f12f4` | **INT_RIGHT** | `(unique, 0x100001e9, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 542 | `0x6f12f4` | **INT_AND** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001e9, 1), (const, 0x1, 1)` | Bitwise AND |
| 543 | `0x6f12f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x6f12f8` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6f12f8` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6f12f8` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6f12f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6f1300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6f1304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 550 | `0x6f1308` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6f1308` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a35, 8), (unique, 0x10000a3d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6f1308` | **COPY** | `(unique, 0x10000a35, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 553 | `0x6f1308` | **COPY** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000b72, 8)` | Direct copy/assignment of a value |
| 554 | `0x6f1308` | **CAST** | `(unique, 0x10000b72, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 555 | `0x6f130c` | **LOAD** | `(unique, 0x10000b7a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 556 | `0x6f130c` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6f130c` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6f130c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6f130c` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000b7a, 4)` | Type cast without changing bit representation |
| 560 | `0x6f131c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 561 | `0x6f131c` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6f131c` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6f131c` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 564 | `0x6f1320` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000a21, 4), (ram, 0xcdc564, 4)` | Integer subtraction |
| 565 | `0x6f132c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 566 | `0x6f132c` | **CBRANCH** | `` | `(ram, 0x6f137c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x6f1330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f9, 8)` | Load value from memory address |
| 568 | `0x6f1330` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 569 | `0x6f1330` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6f1330` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6f1330` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6f1330` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6f1330` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6f1330` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6f1334` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x6f1334` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6f1334` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6f1334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6f1338` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6f1344` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 581 | `0x6f1344` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4058, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6f1344` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6f1344` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6f1344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6f1344` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6f1344` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6f1348` | **CBRANCH** | `` | `(ram, 0x6f1378, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 588 | `0x6f134c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x6f134c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6f134c` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6f134c` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6f134c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000911, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6f1354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6f1358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 595 | `0x6f135c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x6f135c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a25, 8), (unique, 0x10000a2d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x6f135c` | **COPY** | `(unique, 0x10000a25, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 598 | `0x6f135c` | **COPY** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000b86, 8)` | Direct copy/assignment of a value |
| 599 | `0x6f135c` | **CAST** | `(unique, 0x10000b86, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 600 | `0x6f1360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x6f1360` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6f1360` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6f1360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6f1368` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than-or-equal |
| 605 | `0x6f1368` | **CBRANCH** | `` | `(ram, 0x6f1378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 606 | `0x6f136c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 607 | `0x6f136c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6f1370` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 609 | `0x6f1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 610 | `0x6f1374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6f1374` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6f1374` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6f1374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6f1378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 615 | `0x6f1378` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6f1378` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6f1378` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6f1378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6f137c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 620 | `0x6f137c` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6f137c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6f137c` | **INT_RIGHT** | `(unique, 0x100001ef, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 623 | `0x6f137c` | **INT_AND** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001ef, 1), (const, 0x1, 1)` | Bitwise AND |
| 624 | `0x6f137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4058, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6f137c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6f137c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6f137c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6f137c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6f1380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 630 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6f1380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6f1380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6f1380` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6f1380` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6f1388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x6f1388` | **CBRANCH** | `` | `(ram, 0x6f14c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 637 | `0x6f138c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x7a800, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 638 | `0x6f1394` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 639 | `0x6f1394` | **CBRANCH** | `` | `(ram, 0x6f1470, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x6f13bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 641 | `0x6f13bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 642 | `0x6f13c0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6f13c0` | **INT_ADD** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000b8e, 8), (const, 0x1, 8)` | Integer addition |
| 644 | `0x6f13c0` | **CAST** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 645 | `0x6f13c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b96, 8)` | Type cast without changing bit representation |
| 646 | `0x6f13c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x391d4952, 4)` | Floating-point multiplication |
| 647 | `0x6f13c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xb91d4952, 4)` | Floating-point multiplication |
| 648 | `0x6f13d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6f13fc` | **CALL** | `` | `(ram, 0x31eea0, 8), (unique, 0x23700, 8), (const, 0x1, 1), (ram, 0xde...` | Direct function call |
| 650 | `0x6f13fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6f13fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6f13fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6f13fc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6f13fc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6f13fc` | **CAST** | `(unique, 0x10000b9e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 656 | `0x6f1400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 657 | `0x6f1400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6f1408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6f140c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8)` | Load value from memory address |
| 660 | `0x6f140c` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 661 | `0x6f1410` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 662 | `0x6f1414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 663 | `0x6f1414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6f1414` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6f1414` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6f1414` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 667 | `0x6f1418` | **BRANCH** | `` | `(ram, 0x6f14e4, 1)` | Unconditional jump to target address |
| 668 | `0x6f1420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 669 | `0x6f1420` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6f1420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6f1420` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6f1420` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6f1424` | **LOAD** | `(unique, 0x10000ad9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x6f1424` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6f1424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a1, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6f1424` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000ad9, 8)` | Type cast without changing bit representation |
| 677 | `0x6f1428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 678 | `0x6f142c` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6f1434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 680 | `0x6f1434` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6f1434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6f1434` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6f1434` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6f1438` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 685 | `0x6f1438` | **CBRANCH** | `` | `(ram, 0x6f145c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 686 | `0x6f1440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 687 | `0x6f1440` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6f1440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6f1440` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6f1440` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6f1444` | **LOAD** | `(unique, 0x10000ae1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 692 | `0x6f1444` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6f1444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b1, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6f1444` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000ae1, 8)` | Type cast without changing bit representation |
| 695 | `0x6f1448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 696 | `0x6f1454` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (unique, 0x10000219, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6f1454` | **BOOL_AND** | `(unique, 0x10000219, 1)` | `(unique, 0x10000223, 1), (register, 0x108, 1)` | Boolean AND |
| 698 | `0x6f1454` | **BOOL_NEGATE** | `(unique, 0x10000223, 1)` | `(unique, 0x1000021a, 1)` | Boolean NOT (logical negation) |
| 699 | `0x6f145c` | **CBRANCH** | `` | `(ram, 0x6f1148, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 700 | `0x6f145c` | **BOOL_NEGATE** | `(unique, 0x10000225, 1)` | `(unique, 0x1000021a, 1)` | Boolean NOT (logical negation) |
| 701 | `0x6f1460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x6f1460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6f1460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6f1460` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6f1460` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6f1460` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6f1460` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6f1460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6f1464` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000ae9, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 710 | `0x6f1464` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 711 | `0x6f1468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af1, 8)` | Store value to memory address |
| 712 | `0x6f1468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6f1468` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6f1468` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6f1468` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6f1468` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6f1468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6f1468` | **CAST** | `(unique, 0x10000af1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 719 | `0x6f146c` | **BRANCH** | `` | `(ram, 0x6f1190, 1)` | Unconditional jump to target address |
| 720 | `0x6f1498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6f14b8` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0x1...` | Direct function call |
| 722 | `0x6f14b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6f14b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6f14b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6f14b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6f14b8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6f14b8` | **CAST** | `(unique, 0x10000ba6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 728 | `0x6f14bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 729 | `0x6f14bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6f14c0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 731 | `0x6f14c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 732 | `0x6f14c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6f14c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6f14c4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6f14c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6f14c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 737 | `0x6f14c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6f14c8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6f14c8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6f14c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6f14cc` | **INT_EQUAL** | `(unique, 0x1000022d, 1)` | `(unique, 0x10000230, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 742 | `0x6f14cc` | **CBRANCH** | `` | `(ram, 0x6f1408, 1), (unique, 0x1000022d, 1)` | Conditional branch based on boolean condition |
| 743 | `0x6f14cc` | **INT_RIGHT** | `(unique, 0x10000231, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 744 | `0x6f14cc` | **INT_AND** | `(unique, 0x10000230, 1)` | `(unique, 0x10000231, 1), (const, 0x1, 1)` | Bitwise AND |
| 745 | `0x6f14cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6f14cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6f14cc` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6f14cc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6f14d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x6f14d0` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6f14d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6f14d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000811, 8), (const, 0x0, 4)` | Store value to memory address |
| 753 | `0x6f14d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6f14d4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6f14d4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6f14d4` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6f14d4` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6f14d4` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6f14d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6f14d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 761 | `0x6f14d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6f14d8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6f14d8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6f14d8` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6f14d8` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100009e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x6f14d8` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6f14d8` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6f14d8` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6f14d8` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000a01, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6f14d8` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6f14d8` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6f14d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8), (const, 0x0, 4)` | Store value to memory address |
| 773 | `0x6f14dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 774 | `0x6f14e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 775 | `0x6f14e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6f14e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6f14e0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6f14e0` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6f14e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000639, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6f14e4` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6f1500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 784 | `0x6f1500` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 785 | `0x6f1500` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 786 | `0x6f1500` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 787 | `0x6f1500` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x10000a21, 4) | ? | — | 399 | 6808 | 6409 |
| bVar6 | (unique, 0x1000021a, 1) | ? | — | 6326 | 6337 | 11 |
| bVar6 | (unique, 0x1000021e, 1) | ? | — | 6330 | 6341 | 11 |
| bVar6 | (unique, 0x10000221, 1) | ? | — | 6333 | 6341 | 8 |
| bVar6 | (unique, 0x10000222, 1) | ? | — | 6326 | 6334 | 8 |
| bVar6 | (unique, 0x1000022c, 1) | ? | — | 6296 | 6341 | 45 |
| bVar9 | (register, 0x4000, 1) | ? | — | 100 | 103 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 511 | 514 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 98 | 6803 | 6705 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1172 | 6298 | 5126 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6784 | 6813 | 29 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1659 | 6656 | 4997 |
| pCVar3 | (unique, 0x10000a25, 8) | ? | — | 1659 | 6809 | 5150 |
| pCVar3 | (unique, 0x10000a2d, 8) | ? | — | 1659 | 6810 | 5151 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1666 | 6792 | 5126 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1665 | 6650 | 4985 |
| pCVar2 | (unique, 0x10000a35, 8) | ? | — | 1665 | 6811 | 5146 |
| pCVar2 | (unique, 0x10000a3d, 8) | ? | — | 1665 | 6812 | 5147 |
| pCVar2 | (unique, 0x10000a45, 8) | ? | — | 1666 | 6813 | 5147 |
| pCVar2 | (unique, 0x10000a4d, 8) | ? | — | 1666 | 6814 | 5148 |
| uVar5 | (unique, 0x7a800, 4) | ? | — | 133 | 792 | 659 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 5668 | 6288 | 620 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 34 | 5668 | 5634 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1248 | 5668 | 4420 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 5660 | 6546 | 886 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1264 | 6546 | 5282 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1121 | 6546 | 5425 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 5677 | 5682 | 5 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 356 | 5677 | 5321 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 503 | 5677 | 5174 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 5680 | 6549 | 869 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 778 | 6549 | 5771 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 631 | 6549 | 5918 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 258 | 6636 | 6378 |
| pfVar1 | (unique, 0x10000a55, 8) | ? | — | 1668 | 6815 | 5147 |
| pfVar1 | (unique, 0x10000a5d, 8) | ? | — | 1668 | 6816 | 5148 |
| fVar20 | (register, 0x5000, 4) | ? | — | 897 | 3222 | 2325 |
| fVar20 | (register, 0x5000, 4) | ? | — | 884 | 3222 | 2338 |
| fVar20 | (register, 0x5000, 4) | ? | — | 892 | 3222 | 2330 |
| fVar20 | (register, 0x5000, 4) | ? | — | 901 | 6839 | 5938 |
| fVar20 | (register, 0x5020, 4) | ? | — | 279 | 284 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 806 | 870 | 64 |
| fVar19 | (register, 0x5000, 4) | ? | — | 901 | 903 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 918 | 6840 | 5922 |
| fVar19 | (register, 0x5000, 4) | ? | — | 918 | 920 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 174 | 3211 | 3037 |
| fVar19 | (register, 0x5000, 4) | ? | — | 120 | 3211 | 3091 |
| fVar19 | (register, 0x5000, 4) | ? | — | 158 | 3211 | 3053 |
| fVar19 | (register, 0x5000, 4) | ? | — | 798 | 3211 | 2413 |
| fVar22 | (register, 0x5044, 4) | ? | — | 270 | 275 | 5 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 818 | 898 | 80 |
| fVar21 | (register, 0x5000, 4) | ? | — | 916 | 3218 | 2302 |
| fVar21 | (register, 0x5000, 4) | ? | — | 911 | 3218 | 2307 |
| fVar21 | (register, 0x5040, 4) | ? | — | 269 | 274 | 5 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 812 | 881 | 69 |
| fVar21 | (register, 0x5120, 4) | ? | — | 899 | 3218 | 2319 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 165 | 6631 | 6466 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 327 | 2836 | 2509 |
| lVar15 | (register, 0x4050, 8) | ? | — | 327 | 6765 | 6438 |
| lVar15 | (register, 0x4050, 8) | ? | — | 166 | 2836 | 2670 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 804 | 6619 | 5815 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 444 | 6655 | 6211 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 364 | 6643 | 6279 |
| pCVar18 | (register, 0x4080, 8) | ? | — | 197 | 6635 | 6438 |
| lVar17 | (register, 0x4068, 8) | ? | — | 191 | 315 | 124 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1001 | 6605 | 5604 |
| this_01 | (register, 0x4000, 8) | ? | — | 1234 | 1237 | 3 |
| animId | (register, 0x4010, 4) | ? | — | 1058 | 5517 | 4459 |
| animId | (register, 0x4010, 4) | ? | — | 5515 | 5517 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 5516 | 5517 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1085 | 6566 | 5481 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1100 | 1101 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1105 | 6568 | 5463 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 924 | 6666 | 5742 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 939 | 940 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 944 | 6668 | 5724 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 696 | 705 | 9 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 128 | 344 | 216 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1030 | 1034 | 4 |
| bVar10 | (unique, 0x10000203, 1) | ? | — | 94 | 6303 | 6209 |
| bVar10 | (unique, 0x10000205, 1) | ? | — | 6303 | 6305 | 2 |
| bVar10 | (register, 0x108, 1) | ? | — | 1077 | 6303 | 5226 |
| bVar10 | (register, 0x4000, 1) | ? | — | 437 | 442 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 1232 | 6825 | 5593 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1159 | 6583 | 5424 |
| uVar24 | (register, 0x5084, 4) | ? | — | 6797 | 6851 | 54 |
| this | (register, 0x4000, 8) | ? | — | 6557 | 6677 | 120 |
| uVar23 | (register, 0x5080, 4) | ? | — | 6796 | 6850 | 54 |
| local_78 | (register, 0x4058, 8) | ? | — | 398 | 5768 | 5370 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5761 | 5768 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5762 | 5768 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5762 | 5764 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5764 | 5764 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5763 | 5763 | 0 |
| local_44 | (unique, 0x10000228, 4) | ? | — | 5879 | 6340 | 461 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5873 | 5918 | 45 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5873 | 5874 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5874 | 5918 | 44 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5875 | 5918 | 43 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5875 | 5876 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5876 | 5913 | 37 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5877 | 5914 | 37 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5878 | 5914 | 36 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5914 | 6340 | 426 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5913 | 6340 | 427 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5879 | 5880 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5880 | 5881 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5881 | 5912 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5882 | 5883 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5883 | 5884 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5884 | 5912 | 28 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5885 | 5912 | 27 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5885 | 5886 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5886 | 5887 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5887 | 5888 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5888 | 5889 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5889 | 5890 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5890 | 5911 | 21 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5891 | 5911 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5907 | 5910 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5891 | 5909 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5895 | 5909 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5895 | 5896 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5896 | 5910 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5897 | 5910 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5897 | 5898 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5898 | 5899 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 492 | 5899 | 5407 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5892 | 5907 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5893 | 5908 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5894 | 5908 | 14 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 5908 | 5909 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar9 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar10 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (unique, 0x1000021a, 1) | 0x6f1118 | BOOL_NEGATE@0x6f145c, BOOL_NEGATE@0x6f1454 |
| bVar6 | (unique, 0x1000022c, 1) | 0x6f1074 | BOOL_NEGATE@0x6f1050, MULTIEQUAL@0x6f1118 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6f135c | PTRSUB@0x6f1360 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6f1294 | PTRSUB@0x6f129c, PTRSUB@0x6f129c, PTRSUB@0x6f12a4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6f1308 | PTRSUB@0x6f130c, PTRSUB@0x6f131c, PTRSUB@0x6f1330, PTRSUB@0x6f1330, PTRSUB@0x6f1334 |
| bVar4 | (unique, 0x4a100, 1) | 0x6f1118 | INT_AND@0x6f1118, INT_RIGHT@0x6f1134 |
| bVar4 | (unique, 0x4a100, 1) | 0x6f1074 | INT_RIGHT@0x6f1074 |
| bVar4 | (unique, 0x4a100, 1) | 0x6f137c | INT_RIGHT@0x6f137c |
| bVar4 | (unique, 0x4a100, 1) | 0x6f14cc | INT_RIGHT@0x6f14cc |
| pfVar1 | (unique, 0x3b500, 8) | 0x6f1288 | PTRADD@0x6f1298, LOAD@0x6f12a0 |
| fVar20 | (register, 0x5000, 4) | 0x6f11d0 | CALLOTHER@0x6f11d0 |
| fVar19 | (register, 0x5000, 4) | 0x6f1254 | FLOAT_MULT@0x6f1260, FLOAT_MULT@0x6f1260 |
| fVar21 | (register, 0x5000, 4) | 0x6f11e4 | CALLOTHER@0x6f11e4 |
| lVar15 | (register, 0x4050, 8) | 0x6f126c | INT_ADD@0x6f126c, INT_ADD@0x6f12dc |
| animId | (register, 0x4010, 4) | 0x6f0fe4 | CALL@0x6f0fe8 |
| bVar10 | (unique, 0x10000203, 1) | 0x6f1118 | CBRANCH@0x6f1148 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6f137c | INDIRECT@0x6f1380 |
| local_44 | (unique, 0x10000228, 4) | 0x6f1074 | INDIRECT@0x6f108c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f0fec | INDIRECT@0x6f0ff4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f1044 | MULTIEQUAL@0x6f1074 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f106c | MULTIEQUAL@0x6f1074 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f10d0 | INDIRECT@0x6f10e4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f1118 | INDIRECT@0x6f1420, MULTIEQUAL@0x6f1148, MULTIEQUAL@0x6f1148, MULTIEQUAL@0x6f1148, MULTI... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f1148 | MULTIEQUAL@0x6f1190, MULTIEQUAL@0x6f11f0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f1190 | INDIRECT@0x6f11d8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f11f0 | INDIRECT@0x6f11f4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6f1460 | MULTIEQUAL@0x6f1190 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 391

## Decompiler AST

Nodes: 1650 | Edges: 1649

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0f70 | — |
| block_1 | BlockNode | B1 | 0x6f0fa8 | — |
| block_2 | BlockNode | B2 | 0x6f0fb4 | — |
| block_3 | BlockNode | B3 | 0x6f0fe0 | — |
| block_4 | BlockNode | B4 | 0x6f0fd8 | — |
| block_5 | BlockNode | B5 | 0x6f0fe4 | — |
| block_6 | BlockNode | B6 | 0x6f0fec | — |
| block_7 | BlockNode | B7 | 0x6f1024 | — |
| block_8 | BlockNode | B8 | 0x6f1030 | — |
| block_9 | BlockNode | B9 | 0x6f106c | — |
| block_10 | BlockNode | B10 | 0x6f1044 | — |
| block_11 | BlockNode | B11 | 0x6f1074 | — |
| block_12 | BlockNode | B12 | 0x6f1050 | — |
| block_13 | BlockNode | B13 | 0x6f1054 | — |
| block_14 | BlockNode | B14 | 0x6f105c | — |
| block_15 | BlockNode | B15 | 0x6f1078 | — |
| block_16 | BlockNode | B16 | 0x6f10ac | — |
| block_17 | BlockNode | B17 | 0x6f10d0 | — |
| block_18 | BlockNode | B18 | 0x6f0f9c | — |
| block_19 | BlockNode | B19 | 0x6f1118 | — |
| block_20 | BlockNode | B20 | 0x6f1124 | — |
| block_21 | BlockNode | B21 | 0x6f112c | — |
| block_22 | BlockNode | B22 | 0x6f1134 | — |
| block_23 | BlockNode | B23 | 0x6f1138 | — |
| block_24 | BlockNode | B24 | 0x6f1140 | — |
| block_25 | BlockNode | B25 | 0x6f141c | — |
| block_26 | BlockNode | B26 | 0x6f1430 | — |
| block_27 | BlockNode | B27 | 0x6f145c | — |
| block_28 | BlockNode | B28 | 0x6f143c | — |
| block_29 | BlockNode | B29 | 0x6f1460 | — |
| block_30 | BlockNode | B30 | 0x6f1148 | — |
| block_31 | BlockNode | B31 | 0x6f1150 | — |
| block_32 | BlockNode | B32 | 0x6f1190 | — |
| block_33 | BlockNode | B33 | 0x6f11cc | — |
| block_34 | BlockNode | B34 | 0x6f11d0 | — |
| block_35 | BlockNode | B35 | 0x6f11e0 | — |
| block_36 | BlockNode | B36 | 0x6f11e4 | — |
| block_37 | BlockNode | B37 | 0x6f11f0 | — |
| block_38 | BlockNode | B38 | 0x6f1204 | — |
| block_39 | BlockNode | B39 | 0x6f120c | — |
| block_40 | BlockNode | B40 | 0x6f122c | — |
| block_41 | BlockNode | B41 | 0x6f1244 | — |
| block_42 | BlockNode | B42 | 0x6f1238 | — |
| block_43 | BlockNode | B43 | 0x6f1254 | — |
| block_44 | BlockNode | B44 | 0x6f126c | — |
| block_45 | BlockNode | B45 | 0x6f1274 | — |
| block_46 | BlockNode | B46 | 0x6f1288 | — |
| block_47 | BlockNode | B47 | 0x6f1288 | — |
| block_48 | BlockNode | B48 | 0x6f1294 | — |
| block_49 | BlockNode | B49 | 0x6f1294 | — |
| block_50 | BlockNode | B50 | 0x6f12c8 | — |
| block_51 | BlockNode | B51 | 0x6f12dc | — |
| block_52 | BlockNode | B52 | 0x6f12e8 | — |
| block_53 | BlockNode | B53 | 0x6f12f0 | — |
| block_54 | BlockNode | B54 | 0x6f12f8 | — |
| block_55 | BlockNode | B55 | 0x6f1308 | — |
| block_56 | BlockNode | B56 | 0x6f1308 | — |
| block_57 | BlockNode | B57 | 0x6f1330 | — |
| block_58 | BlockNode | B58 | 0x6f134c | — |
| block_59 | BlockNode | B59 | 0x6f135c | — |
| block_60 | BlockNode | B60 | 0x6f135c | — |
| block_61 | BlockNode | B61 | 0x6f136c | — |
| block_62 | BlockNode | B62 | 0x6f1378 | — |
| block_63 | BlockNode | B63 | 0x6f137c | — |
| block_64 | BlockNode | B64 | 0x6f1380 | — |
| block_65 | BlockNode | B65 | 0x6f138c | — |
| block_66 | BlockNode | B66 | 0x6f1398 | — |
| block_67 | BlockNode | B67 | 0x6f1470 | — |
| block_68 | BlockNode | B68 | 0x6f14c8 | — |
| block_69 | BlockNode | B69 | 0x6f14cc | — |
| block_70 | BlockNode | B70 | 0x6f14d0 | — |
| block_71 | BlockNode | B71 | 0x6f1408 | — |
| block_72 | BlockNode | B72 | 0x6f14e4 | — |
| stmt_0 | StmtNode | load | 0x6f0f90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0f90 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0f98 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d7, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f0f98 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f0fa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0f98 | 4 |
| expr_9 | ExprNode | (unique, 0x100001d7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0f9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000222, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0fa0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000205, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6f0fa4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f1118, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f0fa8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0fa8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000241, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0fa8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000241, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0fac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0fb0 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d8, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6f0fb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f0fec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0fb0 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f0fb4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0fb4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6f0fbc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0fbc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x406, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f0fbc | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x406, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f0fbc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x406, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f0fbc | 21 |
| expr_43 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x406, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6f0fc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000a65, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f0fc4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f0fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f0fc4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000651, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0fc4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a65, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0fc8 | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f0fd0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6f0fd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6f0fe0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f0fd8 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 4) (const, 0xbb, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6f0fdc | 31 |
| expr_63 | ExprNode | None (ram, 0x6f0fe4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f0fe0 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 4) (const, 0xbc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f0fe4 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6f0fe8 | 34 |
| expr_69 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x6f0fe8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x422, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f0fe8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x422, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f0fe8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x422, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f0fe8 | 38 |
| expr_77 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x422, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f0fec | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x6f0fec | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f0fec | 41 |
| expr_83 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f0fec | 42 |
| expr_85 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6f0ff4 | 43 |
| expr_87 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f0ff4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x426, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f0ff4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x426, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f0ff4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x426, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f0ff4 | 47 |
| expr_95 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x426, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6f0ff8 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f0ff8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f1000 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_102 | StmtNode | store | 0x6f1004 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f1004 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x430, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f1004 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x430, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f1004 | 54 |
| expr_109 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x430, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f1004 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6f1008 | 56 |
| expr_113 | ExprNode | (unique, 0x10000979, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f100c | 57 |
| expr_115 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000a6d, 16), (const, 0x3, 16) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f100c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f100c | 59 |
| expr_119 | ExprNode | (unique, 0x10000a6d, 16) (unique, 0x10000979, 16) | — | — |
| stmt_120 | StmtNode | call | 0x6f1014 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f1014 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x43d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f1014 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f1014 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x43d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f1014 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x43d, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6f1018 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a7d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f1018 | 66 |
| expr_133 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f1018 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x8e0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f1018 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a7d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f101c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6f1020 | 70 |
| expr_141 | ExprNode | None (ram, 0x6f106c, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6f1028 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f1028 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x44c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f1028 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f1028 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x44c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f1028 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x44c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f102c | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6f102c | 77 |
| expr_155 | ExprNode | None (ram, 0x6f1044, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6f1034 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f1034 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x451, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f1034 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x451, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f1034 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x451, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f1034 | 82 |
| expr_165 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x451, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6f1038 | 83 |
| expr_167 | ExprNode | (unique, 0x10000a85, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f1038 | 84 |
| expr_169 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f1038 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x8e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f1038 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a85, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f103c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6f1040 | 88 |
| expr_177 | ExprNode | None (ram, 0x6f106c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f1044 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6f1044 | 90 |
| expr_181 | ExprNode | (unique, 0x10000221, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f1044 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f1044 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f1044 | 93 |
| expr_187 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f1048 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f1048 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6f1050 | 96 |
| expr_193 | ExprNode | None (ram, 0x6f1078, 1), (unique, 0x100001fc, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f1050 | 97 |
| expr_195 | ExprNode | (unique, 0x100001fc, 1) (unique, 0x1000022c, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6f1054 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f1054 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f1058 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6f1058 | 101 |
| expr_203 | ExprNode | None (ram, 0x6f1078, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6f105c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f105c | 103 |
| expr_207 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f105c | 104 |
| expr_209 | ExprNode | (unique, 0x10000671, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f105c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000671, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f1060 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a8d, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f1060 | 107 |
| expr_215 | ExprNode | (unique, 0x10000a8d, 8) (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6f1064 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a95, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f1064 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x472, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f1064 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x472, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f1064 | 111 |
| expr_223 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x472, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f1064 | 112 |
| expr_225 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f1064 | 113 |
| expr_227 | ExprNode | (unique, 0x10000681, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f1064 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000681, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f1064 | 115 |
| expr_231 | ExprNode | (unique, 0x10000a95, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6f1068 | 116 |
| expr_233 | ExprNode | None (ram, 0x6f1078, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f106c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6f106c | 118 |
| expr_237 | ExprNode | (unique, 0x1000021e, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f106c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f106c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f106c | 121 |
| expr_243 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6f1070 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f1070 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f1074 | 124 |
| expr_249 | ExprNode | (unique, 0x10000227, 1) (unique, 0x1000022e, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x6f1074 | 125 |
| expr_251 | ExprNode | None (ram, 0x6f1050, 1), (unique, 0x10000227, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f1074 | 126 |
| expr_253 | ExprNode | (unique, 0x1000022f, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f1074 | 127 |
| expr_255 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x1000022f, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f1074 | 128 |
| expr_257 | ExprNode | (unique, 0x10000228, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x6f1074 | 129 |
| expr_259 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x1000021e, 1), (unique, 0x10000221, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f1074 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f1074 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f1074 | 132 |
| expr_265 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f1074 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | store | 0x6f1078 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f1078 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x476, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f1078 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x6f1078 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x476, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f1078 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)... | — | — |
| stmt_278 | StmtNode | assignment | 0x6f1078 | 139 |
| expr_279 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x476, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f1078 | 140 |
| expr_281 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x6f1078 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6f107c | 142 |
| expr_285 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f107c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f107c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6f1088 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000851, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f1088 | 146 |
| expr_293 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f1088 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x6f1088 | 148 |
| expr_297 | ExprNode | (unique, 0x10000851, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6f108c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f108c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000228, 4), (const, 0x487, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f108c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x487, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f108c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x487, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f108c | 153 |
| expr_307 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x487, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6f1090 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f1090 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6f1098 | 156 |
| expr_313 | ExprNode | None (ram, 0x32caa0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f1098 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x48d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f1098 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f1098 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x48d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f1098 | 160 |
| expr_321 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x48d, 4) | — | — |
| stmt_322 | StmtNode | store | 0x6f10a0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f10a0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x492, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f10a0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x492, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f10a0 | 164 |
| expr_329 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x492, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f10a0 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6f10a4 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f10a4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x494, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f10a4 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x494, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f10a4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x494, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f10a4 | 170 |
| expr_341 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x494, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6f10a8 | 171 |
| expr_343 | ExprNode | None (ram, 0x6f10d0, 1), (unique, 0x100001fe, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f10a8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001fe, 1) (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | call | 0x6f10bc | 173 |
| expr_347 | ExprNode | None (ram, 0x31cd90, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0xc4... | — | — |
| stmt_348 | StmtNode | assignment | 0x6f10bc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4a5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f10bc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f10bc | 176 |
| expr_353 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4a5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f10bc | 177 |
| expr_355 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4a5, 4) | — | — |
| stmt_356 | StmtNode | call | 0x6f10c4 | 178 |
| expr_357 | ExprNode | None (ram, 0x329b10, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f10c4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4a8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f10c4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f10c4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4a8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f10c4 | 182 |
| expr_365 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4a8, 4) | — | — |
| stmt_366 | StmtNode | call | 0x6f10cc | 183 |
| expr_367 | ExprNode | None (ram, 0x32eff0, 8), (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f10cc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4ab, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f10cc | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4ab, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f10cc | 186 |
| expr_373 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4ab, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f10cc | 187 |
| expr_375 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4ab, 4) | — | — |
| stmt_376 | StmtNode | load | 0x6f10d0 | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f10d0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6f10d0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f10d0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f10d0 | 192 |
| expr_385 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f10d0 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6f10d4 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f10d4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f10d8 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f10e0 | 197 |
| expr_395 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x10000a9d, 1), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f10e0 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x100001dd, 1), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f10e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a9d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | call | 0x6f10e4 | 200 |
| expr_401 | ExprNode | None (ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_402 | StmtNode | assignment | 0x6f10e4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4c3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6f10e4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f10e4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4c3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f10e4 | 204 |
| expr_409 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4c3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f10e4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000a9e, 1) (unique, 0x100001f3, 1) | — | — |
| stmt_412 | StmtNode | call | 0x6f10e8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000a9f, 8) (ram, 0x325430, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f10e8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4c5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f10e8 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f10e8 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x4c5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f10e8 | 210 |
| expr_421 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4c5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f10e8 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a9f, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f10ec | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f0f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6f0f98 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d7, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f0f98 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0fa8, 1) |  | (ram, 0x6f0fa8, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x6f0f98 | (unique, 0x100001d7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001d7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x6f0f9c | (unique, 0x10000222, 1) = copy((const, 0x0, 1)) | (unique, 0x10000222, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x6f0fa0 | (unique, 0x10000205, 1) = copy((const, 0x0, 1)) | (unique, 0x10000205, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x6f0fa4 | branch((ram, 0x6f1118, 1)) |  | (ram, 0x6f1118, 1) | inferred |
| 8 | 0x6f0fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f0fa8 | (unique, 0x10000241, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000241, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x6f0fa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000241, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6f0fac | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 12 | 0x6f0fb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d8, 1), (const, 0x0, 1) | inferred |
| 13 | 0x6f0fb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0fec, 1) |  | (ram, 0x6f0fec, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6f0fb0 | (unique, 0x100001d8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001d8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x6f0fb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6f0fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 17 | 0x6f0fbc | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6f0fbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x406, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x406, 4) | inferred |
| 19 | 0x6f0fbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x406, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x406, 4) | inferred |
| 20 | 0x6f0fbc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x406, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x406, 4) | inferred |
| 21 | 0x6f0fbc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x406, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x406, 4) | inferred |
| 22 | 0x6f0fc4 | (unique, 0x10000a65, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a65, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6f0fc4 | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f0fc4 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f0fc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000651, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6f0fc4 | (register, 0x4000, 8) = cast((unique, 0x10000a65, 8)) | (register, 0x4000, 8) | (unique, 0x10000a65, 8) | inferred |
| 27 | 0x6f0fc8 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 28 | 0x6f0fd0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 29 | 0x6f0fd4 | if ((register, 0x108, 1)) goto (ram, 0x6f0fe0, 1) |  | (ram, 0x6f0fe0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6f0fd8 | (register, 0x4010, 4) = copy((const, 0xbb, 4)) | (register, 0x4010, 4) | (const, 0xbb, 4) | inferred |
| 31 | 0x6f0fdc | branch((ram, 0x6f0fe4, 1)) |  | (ram, 0x6f0fe4, 1) | inferred |
| 32 | 0x6f0fe0 | (register, 0x4010, 4) = copy((const, 0xbc, 4)) | (register, 0x4010, 4) | (const, 0xbc, 4) | inferred |
| 33 | 0x6f0fe4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 34 | 0x6f0fe8 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 35 | 0x6f0fe8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x422, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x422, 4) | inferred |
| 36 | 0x6f0fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x422, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x422, 4) | inferred |
| 37 | 0x6f0fe8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x422, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x422, 4) | inferred |
| 38 | 0x6f0fe8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x422, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x422, 4) | inferred |
| 39 | 0x6f0fec | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 40 | 0x6f0fec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x6f0fec | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 42 | 0x6f0fec | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 43 | 0x6f0ff4 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x37, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x37, 4) | inferred |
| 44 | 0x6f0ff4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x426, 4) | inferred |
| 45 | 0x6f0ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x426, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x426, 4) | inferred |
| 46 | 0x6f0ff4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x426, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x426, 4) | inferred |
| 47 | 0x6f0ff4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x426, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x426, 4) | inferred |
| 48 | 0x6f0ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x6f0ff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 50 | 0x6f1000 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 51 | 0x6f1004 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 52 | 0x6f1004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x430, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x430, 4) | inferred |
| 53 | 0x6f1004 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x430, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x430, 4) | inferred |
| 54 | 0x6f1004 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x430, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x430, 4) | inferred |
| 55 | 0x6f1004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 56 | 0x6f1008 | (unique, 0x10000979, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000979, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x6f100c | (unique, 0x7e500, 8) = int_and((unique, 0x10000a6d, 16), (const, 0x3, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000a6d, 16), (const, 0x3, 16) | inferred |
| 58 | 0x6f100c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 59 | 0x6f100c | (unique, 0x10000a6d, 16) = cast((unique, 0x10000979, 16)) | (unique, 0x10000a6d, 16) | (unique, 0x10000979, 16) | inferred |
| 60 | 0x6f1014 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x6f1014 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x43d, 4) | inferred |
| 62 | 0x6f1014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43d, 4) | inferred |
| 63 | 0x6f1014 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x43d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x43d, 4) | inferred |
| 64 | 0x6f1014 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x43d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x43d, 4) | inferred |
| 65 | 0x6f1018 | (unique, 0x10000a7d, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a7d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6f1018 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f1018 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x8e0, 8) | inferred |
| 68 | 0x6f1018 | (register, 0x4040, 8) = cast((unique, 0x10000a7d, 8)) | (register, 0x4040, 8) | (unique, 0x10000a7d, 8) | inferred |
| 69 | 0x6f101c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x6f1020 | if ((register, 0x108, 1)) goto (ram, 0x6f106c, 1) |  | (ram, 0x6f106c, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6f1028 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 72 | 0x6f1028 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x44c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x44c, 4) | inferred |
| 73 | 0x6f1028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44c, 4) | inferred |
| 74 | 0x6f1028 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x44c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x44c, 4) | inferred |
| 75 | 0x6f1028 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x44c, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x44c, 4) | inferred |
| 76 | 0x6f102c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f102c | if ((unique, 0x31600, 1)) goto (ram, 0x6f1044, 1) |  | (ram, 0x6f1044, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6f1034 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 79 | 0x6f1034 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x451, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x451, 4) | inferred |
| 80 | 0x6f1034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x451, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x451, 4) | inferred |
| 81 | 0x6f1034 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x451, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x451, 4) | inferred |
| 82 | 0x6f1034 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x451, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x451, 4) | inferred |
| 83 | 0x6f1038 | (unique, 0x10000a85, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a85, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6f1038 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f1038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x8e0, 8) | inferred |
| 86 | 0x6f1038 | (register, 0x4040, 8) = cast((unique, 0x10000a85, 8)) | (register, 0x4040, 8) | (unique, 0x10000a85, 8) | inferred |
| 87 | 0x6f103c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x6f1040 | if ((register, 0x108, 1)) goto (ram, 0x6f106c, 1) |  | (ram, 0x6f106c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6f1044 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 90 | 0x6f1044 | (unique, 0x10000221, 1) = copy((const, 0x0, 1)) | (unique, 0x10000221, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x6f1044 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x6f1044 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 93 | 0x6f1044 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 94 | 0x6f1048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6f1048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 96 | 0x6f1050 | if ((unique, 0x100001fc, 1)) goto (ram, 0x6f1078, 1) |  | (ram, 0x6f1078, 1), (unique, 0x100001fc, 1) | inferred |
| 97 | 0x6f1050 | (unique, 0x100001fc, 1) = bool_negate((unique, 0x1000022c, 1)) | (unique, 0x100001fc, 1) | (unique, 0x1000022c, 1) | inferred |
| 98 | 0x6f1054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6f1054 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 100 | 0x6f1058 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f1058 | if ((unique, 0x31400, 1)) goto (ram, 0x6f1078, 1) |  | (ram, 0x6f1078, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x6f105c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6f105c | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f105c | (unique, 0x10000671, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6f105c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000671, 8), (const, 0x28, 8) | inferred |
| 106 | 0x6f1060 | (register, 0x4040, 8) = int_and((unique, 0x10000a8d, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000a8d, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 107 | 0x6f1060 | (unique, 0x10000a8d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a8d, 8) | (register, 0x4040, 8) | inferred |
| 108 | 0x6f1064 | *((unique, 0xc200, 8)) = (unique, 0x10000a95, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a95, 8) | exact |
| 109 | 0x6f1064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x472, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x472, 4) | inferred |
| 110 | 0x6f1064 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x472, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x472, 4) | inferred |
| 111 | 0x6f1064 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x472, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x472, 4) | inferred |
| 112 | 0x6f1064 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6f1064 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6f1064 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000681, 8), (const, 0x28, 8) | inferred |
| 115 | 0x6f1064 | (unique, 0x10000a95, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a95, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x6f1068 | branch((ram, 0x6f1078, 1)) |  | (ram, 0x6f1078, 1) | inferred |
| 117 | 0x6f106c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 118 | 0x6f106c | (unique, 0x1000021e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000021e, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x6f106c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x6f106c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 121 | 0x6f106c | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 122 | 0x6f1070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x6f1070 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 124 | 0x6f1074 | (unique, 0x10000227, 1) = int_equal((unique, 0x1000022e, 1), (const, 0x0, 1)) | (unique, 0x10000227, 1) | (unique, 0x1000022e, 1), (const, 0x0, 1) | inferred |
| 125 | 0x6f1074 | if ((unique, 0x10000227, 1)) goto (ram, 0x6f1050, 1) |  | (ram, 0x6f1050, 1), (unique, 0x10000227, 1) | inferred |
| 126 | 0x6f1074 | (unique, 0x1000022f, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000022f, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 127 | 0x6f1074 | (unique, 0x1000022e, 1) = int_and((unique, 0x1000022f, 1), (const, 0x1, 1)) | (unique, 0x1000022e, 1) | (unique, 0x1000022f, 1), (const, 0x1, 1) | inferred |
| 128 | 0x6f1074 | (unique, 0x10000228, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000228, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 129 | 0x6f1074 | (unique, 0x1000022c, 1) = phi((unique, 0x1000021e, 1), (unique, 0x10000221, 1)) | (unique, 0x1000022c, 1) | (unique, 0x1000021e, 1), (unique, 0x10000221, 1) | inferred |
| 130 | 0x6f1074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x6f1074 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 132 | 0x6f1074 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 133 | 0x6f1074 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 134 | 0x6f1078 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 135 | 0x6f1078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x476, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x476, 4) | inferred |
| 136 | 0x6f1078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 137 | 0x6f1078 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x476, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x476, 4) | inferred |
| 138 | 0x6f1078 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 139 | 0x6f1078 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x476, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x476, 4) | inferred |
| 140 | 0x6f1078 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 141 | 0x6f1078 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 142 | 0x6f107c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x6f107c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 144 | 0x6f107c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 145 | 0x6f1088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000851, 8) | exact |
| 146 | 0x6f1088 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 147 | 0x6f1088 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6f1088 | (unique, 0x10000851, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6f108c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 150 | 0x6f108c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000228, 4), (const, 0x487, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000228, 4), (const, 0x487, 4) | inferred |
| 151 | 0x6f108c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x487, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x487, 4) | inferred |
| 152 | 0x6f108c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x487, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x487, 4) | inferred |
| 153 | 0x6f108c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x487, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x487, 4) | inferred |
| 154 | 0x6f1090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6f1090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 156 | 0x6f1098 | (ram, 0x32caa0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32caa0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 157 | 0x6f1098 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x48d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x48d, 4) | inferred |
| 158 | 0x6f1098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48d, 4) | inferred |
| 159 | 0x6f1098 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x48d, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x48d, 4) | inferred |
| 160 | 0x6f1098 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x48d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x48d, 4) | inferred |
| 161 | 0x6f10a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 162 | 0x6f10a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x492, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x492, 4) | inferred |
| 163 | 0x6f10a0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x492, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x492, 4) | inferred |
| 164 | 0x6f10a0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x492, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x492, 4) | inferred |
| 165 | 0x6f10a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 166 | 0x6f10a4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 167 | 0x6f10a4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x494, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x494, 4) | inferred |
| 168 | 0x6f10a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x494, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x494, 4) | inferred |
| 169 | 0x6f10a4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x494, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x494, 4) | inferred |
| 170 | 0x6f10a4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x494, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x494, 4) | inferred |
| 171 | 0x6f10a8 | if ((unique, 0x100001fe, 1)) goto (ram, 0x6f10d0, 1) |  | (ram, 0x6f10d0, 1), (unique, 0x100001fe, 1) | inferred |
| 172 | 0x6f10a8 | (unique, 0x100001fe, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001fe, 1) | (register, 0x4000, 1) | inferred |
| 173 | 0x6f10bc | (ram, 0x31cd90, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0xc47a0000, 4)) |  | (ram, 0x31cd90, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 174 | 0x6f10bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4a5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4a5, 4) | inferred |
| 175 | 0x6f10bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a5, 4) | inferred |
| 176 | 0x6f10bc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4a5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4a5, 4) | inferred |
| 177 | 0x6f10bc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4a5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4a5, 4) | inferred |
| 178 | 0x6f10c4 | (ram, 0x329b10, 8)((register, 0x4008, 8)) |  | (ram, 0x329b10, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x6f10c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4a8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4a8, 4) | inferred |
| 180 | 0x6f10c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a8, 4) | inferred |
| 181 | 0x6f10c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4a8, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4a8, 4) | inferred |
| 182 | 0x6f10c4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4a8, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4a8, 4) | inferred |
| 183 | 0x6f10cc | (ram, 0x32eff0, 8)((register, 0x4008, 8)) |  | (ram, 0x32eff0, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x6f10cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4ab, 4) | inferred |
| 185 | 0x6f10cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ab, 4) | inferred |
| 186 | 0x6f10cc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4ab, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4ab, 4) | inferred |
| 187 | 0x6f10cc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4ab, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4ab, 4) | inferred |
| 188 | 0x6f10d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x6f10d0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 190 | 0x6f10d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 191 | 0x6f10d0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 192 | 0x6f10d0 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 193 | 0x6f10d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 194 | 0x6f10d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x6f10d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x6f10d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 197 | 0x6f10e0 | (unique, 0x100001dd, 1) = int_right((unique, 0x10000a9d, 1), (const, 0x1, 4)) | (unique, 0x100001dd, 1) | (unique, 0x10000a9d, 1), (const, 0x1, 4) | inferred |
| 198 | 0x6f10e0 | (unique, 0x100001f3, 1) = int_and((unique, 0x100001dd, 1), (const, 0x1, 1)) | (unique, 0x100001f3, 1) | (unique, 0x100001dd, 1), (const, 0x1, 1) | inferred |
| 199 | 0x6f10e0 | (unique, 0x10000a9d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a9d, 1) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x6f10e4 | (ram, 0x32e280, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x10000a9e, 1), (unique, 0x48f00, 4)) |  | (ram, 0x32e280, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 201 | 0x6f10e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4c3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4c3, 4) | inferred |
| 202 | 0x6f10e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c3, 4) | inferred |
| 203 | 0x6f10e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4c3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4c3, 4) | inferred |
| 204 | 0x6f10e4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4c3, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4c3, 4) | inferred |
| 205 | 0x6f10e4 | (unique, 0x10000a9e, 1) = cast((unique, 0x100001f3, 1)) | (unique, 0x10000a9e, 1) | (unique, 0x100001f3, 1) | inferred |
| 206 | 0x6f10e8 | (unique, 0x10000a9f, 8) = (ram, 0x325430, 8)() | (unique, 0x10000a9f, 8) | (ram, 0x325430, 8) | inferred |
| 207 | 0x6f10e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4c5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4c5, 4) | inferred |
| 208 | 0x6f10e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c5, 4) | inferred |
| 209 | 0x6f10e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4c5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4c5, 4) | inferred |
| 210 | 0x6f10e8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4c5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4c5, 4) | inferred |
| 211 | 0x6f10e8 | (register, 0x4000, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000a9f, 8), (const, 0x0, 4) | inferred |
| 212 | 0x6f10ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 213 | 0x6f10f4 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000aa7, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000aa7, 8),... | inferred |
| 214 | 0x6f10f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4d0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4d0, 4) | inferred |
| 215 | 0x6f10f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d0, 4) | inferred |
| 216 | 0x6f10f4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4d0, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4d0, 4) | inferred |
| 217 | 0x6f10f4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4d0, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4d0, 4) | inferred |
| 218 | 0x6f10f4 | (unique, 0x10000aa7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x6f10f8 | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 220 | 0x6f10f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4d2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4d2, 4) | inferred |
| 221 | 0x6f10f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d2, 4) | inferred |
| 222 | 0x6f10f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4d2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4d2, 4) | inferred |
| 223 | 0x6f10f8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4d2, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4d2, 4) | inferred |
| 224 | 0x6f1100 | (ram, 0x3300e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3300e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x6f1100 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4d5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4d5, 4) | inferred |
| 226 | 0x6f1100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d5, 4) | inferred |
| 227 | 0x6f1100 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4d5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4d5, 4) | inferred |
| 228 | 0x6f1100 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4d5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4d5, 4) | inferred |
| 229 | 0x6f1104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 230 | 0x6f1108 | (ram, 0x3206e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3206e0, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x6f1108 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4) | inferred |
| 232 | 0x6f1108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4de, 4) | inferred |
| 233 | 0x6f1108 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4de, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4de, 4) | inferred |
| 234 | 0x6f1108 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4de, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4de, 4) | inferred |
| 235 | 0x6f110c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x6f110c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 237 | 0x6f1118 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 238 | 0x6f1118 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 239 | 0x6f1118 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 240 | 0x6f1118 | (unique, 0x10000203, 1) = phi((unique, 0x10000205, 1), (register, 0x108, 1)) | (unique, 0x10000203, 1) | (unique, 0x10000205, 1), (register, 0x108, 1) | inferred |
| 241 | 0x6f1118 | (unique, 0x1000021a, 1) = phi((unique, 0x10000222, 1), (unique, 0x1000022c, 1)) | (unique, 0x1000021a, 1) | (unique, 0x10000222, 1), (unique, 0x1000022c, 1) | inferred |
| 242 | 0x6f1118 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x6f1118 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 244 | 0x6f1118 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 245 | 0x6f111c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 246 | 0x6f1120 | if ((register, 0x108, 1)) goto (ram, 0x6f112c, 1) |  | (ram, 0x6f112c, 1), (register, 0x108, 1) | inferred |
| 247 | 0x6f1124 | (unique, 0x10000989, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000989, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x6f1124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 249 | 0x6f1128 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000abf, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000abf, 1), (const, 0x0, 16) | inferred |
| 250 | 0x6f1128 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f1150, 1) |  | (ram, 0x6f1150, 1), (unique, 0x30c00, 1) | inferred |
| 251 | 0x6f1128 | (unique, 0x100001e3, 1) = int_and((unique, 0x10000aaf, 16), (const, 0x1, 16)) | (unique, 0x100001e3, 1) | (unique, 0x10000aaf, 16), (const, 0x1, 16) | inferred |
| 252 | 0x6f1128 | (unique, 0x10000aaf, 16) = cast((unique, 0x10000989, 16)) | (unique, 0x10000aaf, 16) | (unique, 0x10000989, 16) | inferred |
| 253 | 0x6f1128 | (unique, 0x10000abf, 1) = cast((unique, 0x100001e3, 1)) | (unique, 0x10000abf, 1) | (unique, 0x100001e3, 1) | inferred |
| 254 | 0x6f112c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x6f112c | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6f112c | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6f112c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000699, 8), (const, 0x28, 8) | inferred |
| 258 | 0x6f1130 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6f1130 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f1148, 1) |  | (ram, 0x6f1148, 1), (unique, 0x30c00, 1) | inferred |
| 260 | 0x6f1130 | (unique, 0x1000014e, 8) = int_and((unique, 0x10000ac0, 8), (const, 0x1, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000ac0, 8), (const, 0x1, 8) | inferred |
| 261 | 0x6f1130 | (unique, 0x10000ac0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4048, 8) | inferred |
| 262 | 0x6f1134 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e5, 1), (const, 0x0, 1) | inferred |
| 263 | 0x6f1134 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f1148, 1) |  | (ram, 0x6f1148, 1), (unique, 0x30c00, 1) | inferred |
| 264 | 0x6f1134 | (unique, 0x100001e4, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001e4, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 265 | 0x6f1134 | (unique, 0x100001e5, 1) = int_and((unique, 0x100001e4, 1), (const, 0x1, 1)) | (unique, 0x100001e5, 1) | (unique, 0x100001e4, 1), (const, 0x1, 1) | inferred |
| 266 | 0x6f1138 | (unique, 0x10000999, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000999, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x6f1138 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 268 | 0x6f113c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000ad8, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000ad8, 1), (const, 0x0, 16) | inferred |
| 269 | 0x6f113c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f1148, 1) |  | (ram, 0x6f1148, 1), (unique, 0x30c00, 1) | inferred |
| 270 | 0x6f113c | (unique, 0x100001e6, 1) = int_and((unique, 0x10000ac8, 16), (const, 0x1, 16)) | (unique, 0x100001e6, 1) | (unique, 0x10000ac8, 16), (const, 0x1, 16) | inferred |
| 271 | 0x6f113c | (unique, 0x10000ac8, 16) = cast((unique, 0x10000999, 16)) | (unique, 0x10000ac8, 16) | (unique, 0x10000999, 16) | inferred |
| 272 | 0x6f113c | (unique, 0x10000ad8, 1) = cast((unique, 0x100001e6, 1)) | (unique, 0x10000ad8, 1) | (unique, 0x100001e6, 1) | inferred |
| 273 | 0x6f1140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x6f1140 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 275 | 0x6f1144 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6f1144 | if ((unique, 0x31600, 1)) goto (ram, 0x6f141c, 1) |  | (ram, 0x6f141c, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x6f1148 | if ((unique, 0x10000203, 1)) goto (ram, 0x6f1190, 1) |  | (ram, 0x6f1190, 1), (unique, 0x10000203, 1) | inferred |
| 278 | 0x6f1148 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 279 | 0x6f1148 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 280 | 0x6f1148 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 281 | 0x6f1148 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 282 | 0x6f1150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x6f1150 | (unique, 0x10000371, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6f1150 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6f1150 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a9, 8), (const, 0x28, 8) | inferred |
| 286 | 0x6f1160 | (register, 0x4040, 8) = int_and((unique, 0x10000af9, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000af9, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 287 | 0x6f1160 | (unique, 0x10000af9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000af9, 8) | (register, 0x4040, 8) | inferred |
| 288 | 0x6f1164 | *((unique, 0xc200, 8)) = (unique, 0x10000b01, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b01, 8) | exact |
| 289 | 0x6f1164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3db, 4) | inferred |
| 290 | 0x6f1164 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3db, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3db, 4) | inferred |
| 291 | 0x6f1164 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3db, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3db, 4) | inferred |
| 292 | 0x6f1164 | (unique, 0x10000381, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6f1164 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6f1164 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b9, 8), (const, 0x28, 8) | inferred |
| 295 | 0x6f1164 | (unique, 0x10000b01, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b01, 8) | (register, 0x4040, 8) | inferred |
| 296 | 0x6f1168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x6f1168 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 298 | 0x6f1170 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 299 | 0x6f1174 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 300 | 0x6f1174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e5, 4) | inferred |
| 301 | 0x6f1174 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3e5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3e5, 4) | inferred |
| 302 | 0x6f1174 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3e5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3e5, 4) | inferred |
| 303 | 0x6f1174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 304 | 0x6f1178 | (unique, 0x10000b09, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b09, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x6f1178 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6f1178 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6f1178 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c9, 8), (const, 0x20, 8) | inferred |
| 308 | 0x6f1178 | (register, 0x4000, 8) = cast((unique, 0x10000b09, 8)) | (register, 0x4000, 8) | (unique, 0x10000b09, 8) | inferred |
| 309 | 0x6f117c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x27, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 310 | 0x6f117c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3e9, 4) | inferred |
| 311 | 0x6f117c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e9, 4) | inferred |
| 312 | 0x6f117c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3e9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3e9, 4) | inferred |
| 313 | 0x6f117c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3e9, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3e9, 4) | inferred |
| 314 | 0x6f1180 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 315 | 0x6f1180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 316 | 0x6f1188 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 317 | 0x6f118c | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 318 | 0x6f118c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f2, 4) | inferred |
| 319 | 0x6f118c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3f2, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3f2, 4) | inferred |
| 320 | 0x6f118c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3f2, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3f2, 4) | inferred |
| 321 | 0x6f118c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 322 | 0x6f1190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x6f1190 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 324 | 0x6f1190 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 325 | 0x6f1190 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 326 | 0x6f1190 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 327 | 0x6f1190 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6f1190 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6f1190 | (unique, 0x10000879, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x100006d9, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6f1190 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000879, 8), (const, 0x18, 8) | inferred |
| 331 | 0x6f1194 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x6f1194 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 333 | 0x6f1194 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6f1194 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e9, 8), (const, 0x4, 8) | inferred |
| 335 | 0x6f1198 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 336 | 0x6f1198 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 337 | 0x6f1198 | (unique, 0x100003e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6f1198 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6f119c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x6f119c | (unique, 0x100003f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ec, 8)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8), (const, 0x6ec, 8) | inferred |
| 341 | 0x6f119c | (unique, 0x10000701, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6f119c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000701, 8), (const, 0x8, 8) | inferred |
| 343 | 0x6f11a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 344 | 0x6f11a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 345 | 0x6f11a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 346 | 0x6f11a0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 347 | 0x6f11a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 348 | 0x6f11a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 349 | 0x6f11a4 | (unique, 0x10000411, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6f11a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 351 | 0x6f11b0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 352 | 0x6f11b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 353 | 0x6f11b4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x6f11b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x6f11b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 356 | 0x6f11bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 357 | 0x6f11c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x6f11c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 359 | 0x6f11c4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 360 | 0x6f11c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x6f11c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 362 | 0x6f11c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x6f11cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 364 | 0x6f11cc | if ((unique, 0x177b00, 1)) goto (ram, 0x6f11d0, 1) |  | (ram, 0x6f11d0, 1), (unique, 0x177b00, 1) | inferred |
| 365 | 0x6f11cc | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 366 | 0x6f11d0 | (unique, 0x10000b11, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000b11, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 367 | 0x6f11d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x6f11d0 | (register, 0x5000, 4) = cast((unique, 0x10000b11, 4)) | (register, 0x5000, 4) | (unique, 0x10000b11, 4) | inferred |
| 369 | 0x6f11d4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 370 | 0x6f11d4 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 371 | 0x6f11d8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 372 | 0x6f11d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x385, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x385, 4) | inferred |
| 373 | 0x6f11d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x385, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x385, 4) | inferred |
| 374 | 0x6f11d8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x385, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x385, 4) | inferred |
| 375 | 0x6f11d8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x385, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x385, 4) | inferred |
| 376 | 0x6f11dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 377 | 0x6f11dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x387, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x387, 4) | inferred |
| 378 | 0x6f11dc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x387, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x387, 4) | inferred |
| 379 | 0x6f11dc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x387, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x387, 4) | inferred |
| 380 | 0x6f11dc | (unique, 0x10000431, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000431, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 381 | 0x6f11dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x18, 8) | inferred |
| 382 | 0x6f11e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (const, 0xbf800000, 4) | inferred |
| 383 | 0x6f11e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6f11e4, 1) |  | (ram, 0x6f11e4, 1), (unique, 0x177b00, 1) | inferred |
| 384 | 0x6f11e0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 385 | 0x6f11e4 | (unique, 0x10000b15, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000b15, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 386 | 0x6f11e4 | (register, 0x5000, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x6f11e4 | (register, 0x5000, 4) = cast((unique, 0x10000b15, 4)) | (register, 0x5000, 4) | (unique, 0x10000b15, 4) | inferred |
| 388 | 0x6f11e8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 389 | 0x6f11e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x396, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x396, 4) | inferred |
| 390 | 0x6f11e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x396, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x396, 4) | inferred |
| 391 | 0x6f11e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x396, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x396, 4) | inferred |
| 392 | 0x6f11e8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x396, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x396, 4) | inferred |
| 393 | 0x6f11ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 394 | 0x6f11ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x398, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x398, 4) | inferred |
| 395 | 0x6f11ec | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x398, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x398, 4) | inferred |
| 396 | 0x6f11ec | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x398, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x398, 4) | inferred |
| 397 | 0x6f11ec | (unique, 0x10000441, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000441, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 398 | 0x6f11ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8), (const, 0x10, 8) | inferred |
| 399 | 0x6f11f0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 400 | 0x6f11f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 401 | 0x6f11f0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 402 | 0x6f11f0 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 403 | 0x6f11f4 | (ram, 0x31c060, 8)((register, 0x4008, 8)) |  | (ram, 0x31c060, 8), (register, 0x4008, 8) | inferred |
| 404 | 0x6f11f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | inferred |
| 405 | 0x6f11f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 406 | 0x6f11f4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x62, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x62, 4) | inferred |
| 407 | 0x6f11f4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x62, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x62, 4) | inferred |
| 408 | 0x6f11f8 | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 409 | 0x6f11f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x64, 4) | inferred |
| 410 | 0x6f11f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 411 | 0x6f11f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x64, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x64, 4) | inferred |
| 412 | 0x6f11f8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x64, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x64, 4) | inferred |
| 413 | 0x6f11f8 | (unique, 0x10000a21, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a21, 4) | (ram, 0xcdc558, 4) | inferred |
| 414 | 0x6f1200 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 415 | 0x6f1200 | if ((unique, 0x31500, 1)) goto (ram, 0x6f14c8, 1) |  | (ram, 0x6f14c8, 1), (unique, 0x31500, 1) | inferred |
| 416 | 0x6f1204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x6f1204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 418 | 0x6f1208 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e8, 1), (const, 0x0, 1) | inferred |
| 419 | 0x6f1208 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f14c8, 1) |  | (ram, 0x6f14c8, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x6f1208 | (unique, 0x100001e7, 1) = int_right((unique, 0x10000b19, 1), (const, 0x1, 4)) | (unique, 0x100001e7, 1) | (unique, 0x10000b19, 1), (const, 0x1, 4) | inferred |
| 421 | 0x6f1208 | (unique, 0x100001e8, 1) = int_and((unique, 0x100001e7, 1), (const, 0x1, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001e7, 1), (const, 0x1, 1) | inferred |
| 422 | 0x6f1208 | (unique, 0x10000b19, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b19, 1) | (unique, 0x4a100, 1) | inferred |
| 423 | 0x6f1214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x6f1214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 425 | 0x6f1218 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x6f1220 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 427 | 0x6f1224 | (register, 0x105, 1) = int_less((const, 0x7cf, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x7cf, 4), (unique, 0x79a00, 4) | inferred |
| 428 | 0x6f1224 | (unique, 0x7a800, 4) = (unique, 0x79a00, 4) - (const, 0x7d0, 4) | (unique, 0x7a800, 4) | (unique, 0x79a00, 4), (const, 0x7d0, 4) | exact |
| 429 | 0x6f1228 | if ((register, 0x105, 1)) goto (ram, 0x6f1254, 1) |  | (ram, 0x6f1254, 1), (register, 0x105, 1) | inferred |
| 430 | 0x6f1234 | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0x1b59, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0x1b59, 4) | inferred |
| 431 | 0x6f1234 | if ((unique, 0x2000, 1)) goto (ram, 0x6f1244, 1) |  | (ram, 0x6f1244, 1), (unique, 0x2000, 1) | inferred |
| 432 | 0x6f123c | (register, 0x5000, 4) = copy((const, 0x3f400001, 4)) | (register, 0x5000, 4) | (const, 0x3f400001, 4) | inferred |
| 433 | 0x6f1240 | branch((ram, 0x6f1254, 1)) |  | (ram, 0x6f1254, 1) | inferred |
| 434 | 0x6f124c | (unique, 0x2b9700, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0x2b9700, 8) | (unique, 0x7a800, 4) | inferred |
| 435 | 0x6f124c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 436 | 0x6f1250 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x391d4952, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x391d4952, 4) | inferred |
| 437 | 0x6f1254 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6f1254 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x6f1254 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 440 | 0x6f1258 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 441 | 0x6f125c | (unique, 0x10000469, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6f125c | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6f125c | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000721, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6f125c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000899, 8), (const, 0x8, 8) | inferred |
| 445 | 0x6f1260 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x6f126c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 447 | 0x6f126c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x6f126c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 449 | 0x6f126c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 450 | 0x6f126c | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 451 | 0x6f126c | (unique, 0x10000489, 8) = ptrsub((register, 0x4058, 8), (const, 0x218, 8)) | (unique, 0x10000489, 8) | (register, 0x4058, 8), (const, 0x218, 8) | inferred |
| 452 | 0x6f126c | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6f126c | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x10, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000731, 8), (const, 0x10, 8) | inferred |
| 454 | 0x6f126c | (unique, 0x10000b22, 8) = (unique, 0x10000b1a, 8) + (register, 0x4050, 8) | (unique, 0x10000b22, 8) | (unique, 0x10000b1a, 8), (register, 0x4050, 8) | exact |
| 455 | 0x6f126c | (unique, 0x10000b1a, 8) = cast((unique, 0x100008b1, 8)) | (unique, 0x10000b1a, 8) | (unique, 0x100008b1, 8) | inferred |
| 456 | 0x6f126c | (unique, 0xe300, 8) = cast((unique, 0x10000b22, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b22, 8) | inferred |
| 457 | 0x6f1270 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6f1270 | if ((unique, 0x31600, 1)) goto (ram, 0x6f12dc, 1) |  | (ram, 0x6f12dc, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x6f1274 | (unique, 0x10000b2a, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x10000b2a, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 460 | 0x6f1274 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x6f1274 | (unique, 0xc200, 8) = cast((unique, 0x10000b2a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b2a, 8) | inferred |
| 462 | 0x6f1278 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x6f1278 | (unique, 0x10000499, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6f1278 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6f1278 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6f1278 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c1, 8), (const, 0x18, 8) | inferred |
| 467 | 0x6f127c | (unique, 0x10000b32, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x10000b32, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 468 | 0x6f127c | (unique, 0x23700, 8) = cast((unique, 0x10000b32, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b32, 8) | inferred |
| 469 | 0x6f1280 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 470 | 0x6f1284 | (unique, 0x10000b3a, 8) = (register, 0x4070, 8) + (const, 0x30, 8) | (unique, 0x10000b3a, 8) | (register, 0x4070, 8), (const, 0x30, 8) | exact |
| 471 | 0x6f1284 | (unique, 0x23700, 8) = cast((unique, 0x10000b3a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b3a, 8) | inferred |
| 472 | 0x6f1288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 473 | 0x6f1288 | (unique, 0x3b500, 8) = phi((unique, 0x10000a55, 8), (unique, 0x10000a5d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a55, 8), (unique, 0x10000a5d, 8) | inferred |
| 474 | 0x6f1288 | (unique, 0x10000a55, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a55, 8) | (unique, 0x23700, 8) | inferred |
| 475 | 0x6f1288 | (unique, 0x10000a5d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x23700, 8) | inferred |
| 476 | 0x6f128c | (unique, 0x23700, 8) = ptrsub((register, 0x4080, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x30, 8) | inferred |
| 477 | 0x6f1290 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 478 | 0x6f1294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 479 | 0x6f1294 | (unique, 0x3b500, 8) = phi((unique, 0x10000a45, 8), (unique, 0x10000a4d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a45, 8), (unique, 0x10000a4d, 8) | inferred |
| 480 | 0x6f1294 | (unique, 0x10000a45, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a45, 8) | (unique, 0x23700, 8) | inferred |
| 481 | 0x6f1294 | (unique, 0x10000a4d, 8) = copy((unique, 0x10000b42, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000b42, 8) | inferred |
| 482 | 0x6f1294 | (unique, 0x10000b42, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b42, 8) | (unique, 0x23700, 8) | inferred |
| 483 | 0x6f1298 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000b4a, 8) | exact |
| 484 | 0x6f1298 | (unique, 0xcb00, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 485 | 0x6f1298 | (unique, 0x10000b4a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b4a, 8) | (unique, 0xcb00, 8) | inferred |
| 486 | 0x6f129c | (unique, 0x100009a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 487 | 0x6f129c | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100009a9, 8), (const, 0x0, 8) | inferred |
| 488 | 0x6f129c | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x4, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x4, 8) | inferred |
| 489 | 0x6f129c | (unique, 0x100009c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6f129c | (unique, 0x100009c9, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x0, 8)) | (unique, 0x100009c9, 8) | (unique, 0x100009c1, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6f129c | (unique, 0x100009d1, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x8, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100009c9, 8), (const, 0x8, 8) | inferred |
| 492 | 0x6f129c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100009b9, 8) | exact |
| 493 | 0x6f129c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100009d1, 8) | exact |
| 494 | 0x6f12a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 495 | 0x6f12a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008d9, 8) | exact |
| 496 | 0x6f12a4 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 497 | 0x6f12a4 | (unique, 0x10000761, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6f12a4 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x10000761, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6f12a8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000b5a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000b5a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0f70\n0x6f0f98"]
    BB1["Block 1\n0x6f0fa8\n0x6f0fb0"]
    BB2["Block 2\n0x6f0fb4\n0x6f0fd4"]
    BB3["Block 3\n0x6f0fe0\n0x6f0fe0"]
    BB4["Block 4\n0x6f0fd8\n0x6f0fdc"]
    BB5["Block 5\n0x6f0fe4\n0x6f0fe8"]
    BB6["Block 6\n0x6f0fec\n0x6f1020"]
    BB7["Block 7\n0x6f1024\n0x6f102c"]
    BB8["Block 8\n0x6f1030\n0x6f1040"]
    BB9["Block 9\n0x6f106c\n0x6f1074"]
    BB10["Block 10\n0x6f1044\n0x6f104c"]
    BB11["Block 11\n0x6f1074\n0x6f1074"]
    BB12["Block 12\n0x6f1050\n0x6f1050"]
    BB13["Block 13\n0x6f1054\n0x6f1058"]
    BB14["Block 14\n0x6f105c\n0x6f1068"]
    BB15["Block 15\n0x6f1078\n0x6f10a8"]
    BB16["Block 16\n0x6f10ac\n0x6f10cc"]
    BB17["Block 17\n0x6f10d0\n0x6f1114"]
    BB18["Block 18\n0x6f0f9c\n0x6f0fa4"]
    BB19["Block 19\n0x6f1118\n0x6f1120"]
    BB20["Block 20\n0x6f1124\n0x6f1128"]
    BB21["Block 21\n0x6f112c\n0x6f1130"]
    BB22["Block 22\n0x6f1134\n0x6f1134"]
    BB23["Block 23\n0x6f1138\n0x6f113c"]
    BB24["Block 24\n0x6f1140\n0x6f1144"]
    BB25["Block 25\n0x6f141c\n0x6f142c"]
    BB26["Block 26\n0x6f1430\n0x6f1438"]
    BB27["Block 27\n0x6f145c\n0x6f145c"]
    BB28["Block 28\n0x6f143c\n0x6f1454"]
    BB29["Block 29\n0x6f1460\n0x6f146c"]
    BB30["Block 30\n0x6f1148\n0x6f1148"]
    BB31["Block 31\n0x6f1150\n0x6f118c"]
    BB32["Block 32\n0x6f1190\n0x6f11cc"]
    BB33["Block 33\n0x6f11cc\n0x6f11cc"]
    BB34["Block 34\n0x6f11d0\n0x6f11e0"]
    BB35["Block 35\n0x6f11e0\n0x6f11e0"]
    BB36["Block 36\n0x6f11e4\n0x6f11ec"]
    BB37["Block 37\n0x6f11f0\n0x6f1200"]
    BB38["Block 38\n0x6f1204\n0x6f1208"]
    BB39["Block 39\n0x6f120c\n0x6f1228"]
    BB40["Block 40\n0x6f122c\n0x6f1234"]
    BB41["Block 41\n0x6f1244\n0x6f1250"]
    BB42["Block 42\n0x6f1238\n0x6f1240"]
    BB43["Block 43\n0x6f1254\n0x6f1268"]
    BB44["Block 44\n0x6f126c\n0x6f1270"]
    BB45["Block 45\n0x6f1274\n0x6f1288"]
    BB46["Block 46\n0x6f1288\n0x6f1288"]
    BB47["Block 47\n0x6f1288\n0x6f1294"]
    BB48["Block 48\n0x6f1294\n0x6f1294"]
    BB49["Block 49\n0x6f1294\n0x6f12c4"]
    BB50["Block 50\n0x6f12c8\n0x6f12d8"]
    BB51["Block 51\n0x6f12dc\n0x6f12e4"]
    BB52["Block 52\n0x6f12e8\n0x6f12ec"]
    BB53["Block 53\n0x6f12f0\n0x6f12f4"]
    BB54["Block 54\n0x6f12f8\n0x6f1308"]
    BB55["Block 55\n0x6f1308\n0x6f1308"]
    BB56["Block 56\n0x6f1308\n0x6f132c"]
    BB57["Block 57\n0x6f1330\n0x6f1348"]
    BB58["Block 58\n0x6f134c\n0x6f135c"]
    BB59["Block 59\n0x6f135c\n0x6f135c"]
    BB60["Block 60\n0x6f135c\n0x6f1368"]
    BB61["Block 61\n0x6f136c\n0x6f1374"]
    BB62["Block 62\n0x6f1378\n0x6f1378"]
    BB63["Block 63\n0x6f137c\n0x6f137c"]
    BB64["Block 64\n0x6f1380\n0x6f1388"]
    BB65["Block 65\n0x6f138c\n0x6f1394"]
    BB66["Block 66\n0x6f1398\n0x6f1404"]
    BB67["Block 67\n0x6f1470\n0x6f14c4"]
    BB68["Block 68\n0x6f14c8\n0x6f14cc"]
    BB69["Block 69\n0x6f14cc\n0x6f14cc"]
    BB70["Block 70\n0x6f14d0\n0x6f14e0"]
    BB71["Block 71\n0x6f1408\n0x6f1418"]
    BB72["Block 72\n0x6f14e4\n0x6f1500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB68
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB68
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB44
    BB52 -->|"branch false"| BB68
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB68
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB69
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0f70 | 0x6f0f98 | 0 | 2 |
| 1 | 0x6f0fa8 | 0x6f0fb0 | 1 | 2 |
| 2 | 0x6f0fb4 | 0x6f0fd4 | 1 | 2 |
| 3 | 0x6f0fe0 | 0x6f0fe0 | 1 | 1 |
| 4 | 0x6f0fd8 | 0x6f0fdc | 1 | 1 |
| 5 | 0x6f0fe4 | 0x6f0fe8 | 2 | 1 |
| 6 | 0x6f0fec | 0x6f1020 | 2 | 2 |
| 7 | 0x6f1024 | 0x6f102c | 1 | 2 |
| 8 | 0x6f1030 | 0x6f1040 | 1 | 2 |
| 9 | 0x6f106c | 0x6f1074 | 2 | 1 |
| 10 | 0x6f1044 | 0x6f104c | 2 | 1 |
| 11 | 0x6f1074 | 0x6f1074 | 2 | 2 |
| 12 | 0x6f1050 | 0x6f1050 | 1 | 2 |
| 13 | 0x6f1054 | 0x6f1058 | 1 | 2 |
| 14 | 0x6f105c | 0x6f1068 | 1 | 1 |
| 15 | 0x6f1078 | 0x6f10a8 | 4 | 2 |
| 16 | 0x6f10ac | 0x6f10cc | 1 | 1 |
| 17 | 0x6f10d0 | 0x6f1114 | 2 | 1 |
| 18 | 0x6f0f9c | 0x6f0fa4 | 1 | 1 |
| 19 | 0x6f1118 | 0x6f1120 | 2 | 2 |
| 20 | 0x6f1124 | 0x6f1128 | 1 | 2 |
| 21 | 0x6f112c | 0x6f1130 | 2 | 2 |
| 22 | 0x6f1134 | 0x6f1134 | 1 | 2 |
| 23 | 0x6f1138 | 0x6f113c | 1 | 2 |
| 24 | 0x6f1140 | 0x6f1144 | 1 | 2 |
| 25 | 0x6f141c | 0x6f142c | 1 | 2 |
| 26 | 0x6f1430 | 0x6f1438 | 1 | 2 |
| 27 | 0x6f145c | 0x6f145c | 1 | 2 |
| 28 | 0x6f143c | 0x6f1454 | 1 | 2 |
| 29 | 0x6f1460 | 0x6f146c | 2 | 1 |
| 30 | 0x6f1148 | 0x6f1148 | 7 | 2 |
| 31 | 0x6f1150 | 0x6f118c | 1 | 1 |
| 32 | 0x6f1190 | 0x6f11cc | 3 | 2 |
| 33 | 0x6f11cc | 0x6f11cc | 1 | 1 |
| 34 | 0x6f11d0 | 0x6f11e0 | 2 | 2 |
| 35 | 0x6f11e0 | 0x6f11e0 | 1 | 1 |
| 36 | 0x6f11e4 | 0x6f11ec | 2 | 1 |
| 37 | 0x6f11f0 | 0x6f1200 | 2 | 2 |
| 38 | 0x6f1204 | 0x6f1208 | 1 | 2 |
| 39 | 0x6f120c | 0x6f1228 | 1 | 2 |
| 40 | 0x6f122c | 0x6f1234 | 1 | 2 |
| 41 | 0x6f1244 | 0x6f1250 | 1 | 1 |
| 42 | 0x6f1238 | 0x6f1240 | 1 | 1 |
| 43 | 0x6f1254 | 0x6f1268 | 3 | 1 |
| 44 | 0x6f126c | 0x6f1270 | 2 | 2 |
| 45 | 0x6f1274 | 0x6f1288 | 1 | 2 |
| 46 | 0x6f1288 | 0x6f1288 | 1 | 1 |
| 47 | 0x6f1288 | 0x6f1294 | 2 | 2 |
| 48 | 0x6f1294 | 0x6f1294 | 1 | 1 |
| 49 | 0x6f1294 | 0x6f12c4 | 2 | 2 |
| 50 | 0x6f12c8 | 0x6f12d8 | 1 | 1 |
| 51 | 0x6f12dc | 0x6f12e4 | 3 | 2 |
| 52 | 0x6f12e8 | 0x6f12ec | 1 | 2 |
| 53 | 0x6f12f0 | 0x6f12f4 | 1 | 2 |
| 54 | 0x6f12f8 | 0x6f1308 | 1 | 2 |
| 55 | 0x6f1308 | 0x6f1308 | 1 | 1 |
| 56 | 0x6f1308 | 0x6f132c | 2 | 2 |
| 57 | 0x6f1330 | 0x6f1348 | 1 | 2 |
| 58 | 0x6f134c | 0x6f135c | 1 | 2 |
| 59 | 0x6f135c | 0x6f135c | 1 | 1 |
| 60 | 0x6f135c | 0x6f1368 | 2 | 2 |
| 61 | 0x6f136c | 0x6f1374 | 1 | 1 |
| 62 | 0x6f1378 | 0x6f1378 | 3 | 1 |
| 63 | 0x6f137c | 0x6f137c | 2 | 2 |
| 64 | 0x6f1380 | 0x6f1388 | 1 | 2 |
| 65 | 0x6f138c | 0x6f1394 | 1 | 2 |
| 66 | 0x6f1398 | 0x6f1404 | 1 | 1 |
| 67 | 0x6f1470 | 0x6f14c4 | 1 | 1 |
| 68 | 0x6f14c8 | 0x6f14cc | 7 | 1 |
| 69 | 0x6f14cc | 0x6f14cc | 2 | 2 |
| 70 | 0x6f14d0 | 0x6f14e0 | 1 | 1 |
| 71 | 0x6f1408 | 0x6f1418 | 1 | 1 |
| 72 | 0x6f14e4 | 0x6f1500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0f70\n0x6f0f9b"]
    BB1["Block 1\n0x6f0f9c\n0x6f0fa7"]
    BB2["Block 2\n0x6f0fa8\n0x6f0fb3"]
    BB3["Block 3\n0x6f0fb4\n0x6f0fd7"]
    BB4["Block 4\n0x6f0fd8\n0x6f0fdf"]
    BB5["Block 5\n0x6f0fe0\n0x6f0fe3"]
    BB6["Block 6\n0x6f0fe4\n0x6f0feb"]
    BB7["Block 7\n0x6f0fec\n0x6f1023"]
    BB8["Block 8\n0x6f1024\n0x6f102f"]
    BB9["Block 9\n0x6f1030\n0x6f1043"]
    BB10["Block 10\n0x6f1044\n0x6f104f"]
    BB11["Block 11\n0x6f1050\n0x6f1053"]
    BB12["Block 12\n0x6f1054\n0x6f105b"]
    BB13["Block 13\n0x6f105c\n0x6f106b"]
    BB14["Block 14\n0x6f106c\n0x6f1077"]
    BB15["Block 15\n0x6f1078\n0x6f10ab"]
    BB16["Block 16\n0x6f10ac\n0x6f10cf"]
    BB17["Block 17\n0x6f10d0\n0x6f1117"]
    BB18["Block 18\n0x6f1118\n0x6f1123"]
    BB19["Block 19\n0x6f1124\n0x6f112b"]
    BB20["Block 20\n0x6f112c\n0x6f1133"]
    BB21["Block 21\n0x6f1134\n0x6f1137"]
    BB22["Block 22\n0x6f1138\n0x6f113f"]
    BB23["Block 23\n0x6f1140\n0x6f1147"]
    BB24["Block 24\n0x6f1148\n0x6f114b"]
    BB25["Block 25\n0x6f114c\n0x6f114f"]
    BB26["Block 26\n0x6f1150\n0x6f118f"]
    BB27["Block 27\n0x6f1190\n0x6f11ef"]
    BB28["Block 28\n0x6f11f0\n0x6f1203"]
    BB29["Block 29\n0x6f1204\n0x6f120b"]
    BB30["Block 30\n0x6f120c\n0x6f122b"]
    BB31["Block 31\n0x6f122c\n0x6f1237"]
    BB32["Block 32\n0x6f1238\n0x6f1243"]
    BB33["Block 33\n0x6f1244\n0x6f1253"]
    BB34["Block 34\n0x6f1254\n0x6f126b"]
    BB35["Block 35\n0x6f126c\n0x6f1273"]
    BB36["Block 36\n0x6f1274\n0x6f12c7"]
    BB37["Block 37\n0x6f12c8\n0x6f12db"]
    BB38["Block 38\n0x6f12dc\n0x6f12e7"]
    BB39["Block 39\n0x6f12e8\n0x6f12ef"]
    BB40["Block 40\n0x6f12f0\n0x6f12f7"]
    BB41["Block 41\n0x6f12f8\n0x6f132f"]
    BB42["Block 42\n0x6f1330\n0x6f134b"]
    BB43["Block 43\n0x6f134c\n0x6f136b"]
    BB44["Block 44\n0x6f136c\n0x6f1377"]
    BB45["Block 45\n0x6f1378\n0x6f137b"]
    BB46["Block 46\n0x6f137c\n0x6f137f"]
    BB47["Block 47\n0x6f1380\n0x6f138b"]
    BB48["Block 48\n0x6f138c\n0x6f1397"]
    BB49["Block 49\n0x6f1398\n0x6f1407"]
    BB50["Block 50\n0x6f1408\n0x6f141b"]
    BB51["Block 51\n0x6f141c\n0x6f142f"]
    BB52["Block 52\n0x6f1430\n0x6f143b"]
    BB53["Block 53\n0x6f143c\n0x6f1457"]
    BB54["Block 54\n0x6f1458\n0x6f145b"]
    BB55["Block 55\n0x6f145c\n0x6f145f"]
    BB56["Block 56\n0x6f1460\n0x6f146f"]
    BB57["Block 57\n0x6f1470\n0x6f14c7"]
    BB58["Block 58\n0x6f14c8\n0x6f14cf"]
    BB59["Block 59\n0x6f14d0\n0x6f14e3"]
    BB60["Block 60\n0x6f14e4\n0x6f1503"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB18
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB51
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB58
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB58
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB58
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB60
    BB51 -->|"CONDITIONAL JUMP"| BB24
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB24
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"CONDITIONAL JUMP"| BB24
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB27
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB50
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0f70 | 0x6f0f9b | 11 |
| 1 | 0x6f0f9c | 0x6f0fa7 | 3 |
| 2 | 0x6f0fa8 | 0x6f0fb3 | 3 |
| 3 | 0x6f0fb4 | 0x6f0fd7 | 9 |
| 4 | 0x6f0fd8 | 0x6f0fdf | 2 |
| 5 | 0x6f0fe0 | 0x6f0fe3 | 1 |
| 6 | 0x6f0fe4 | 0x6f0feb | 2 |
| 7 | 0x6f0fec | 0x6f1023 | 14 |
| 8 | 0x6f1024 | 0x6f102f | 3 |
| 9 | 0x6f1030 | 0x6f1043 | 5 |
| 10 | 0x6f1044 | 0x6f104f | 3 |
| 11 | 0x6f1050 | 0x6f1053 | 1 |
| 12 | 0x6f1054 | 0x6f105b | 2 |
| 13 | 0x6f105c | 0x6f106b | 4 |
| 14 | 0x6f106c | 0x6f1077 | 3 |
| 15 | 0x6f1078 | 0x6f10ab | 13 |
| 16 | 0x6f10ac | 0x6f10cf | 9 |
| 17 | 0x6f10d0 | 0x6f1117 | 18 |
| 18 | 0x6f1118 | 0x6f1123 | 3 |
| 19 | 0x6f1124 | 0x6f112b | 2 |
| 20 | 0x6f112c | 0x6f1133 | 2 |
| 21 | 0x6f1134 | 0x6f1137 | 1 |
| 22 | 0x6f1138 | 0x6f113f | 2 |
| 23 | 0x6f1140 | 0x6f1147 | 2 |
| 24 | 0x6f1148 | 0x6f114b | 1 |
| 25 | 0x6f114c | 0x6f114f | 1 |
| 26 | 0x6f1150 | 0x6f118f | 16 |
| 27 | 0x6f1190 | 0x6f11ef | 24 |
| 28 | 0x6f11f0 | 0x6f1203 | 5 |
| 29 | 0x6f1204 | 0x6f120b | 2 |
| 30 | 0x6f120c | 0x6f122b | 8 |
| 31 | 0x6f122c | 0x6f1237 | 3 |
| 32 | 0x6f1238 | 0x6f1243 | 3 |
| 33 | 0x6f1244 | 0x6f1253 | 4 |
| 34 | 0x6f1254 | 0x6f126b | 6 |
| 35 | 0x6f126c | 0x6f1273 | 2 |
| 36 | 0x6f1274 | 0x6f12c7 | 21 |
| 37 | 0x6f12c8 | 0x6f12db | 5 |
| 38 | 0x6f12dc | 0x6f12e7 | 3 |
| 39 | 0x6f12e8 | 0x6f12ef | 2 |
| 40 | 0x6f12f0 | 0x6f12f7 | 2 |
| 41 | 0x6f12f8 | 0x6f132f | 14 |
| 42 | 0x6f1330 | 0x6f134b | 7 |
| 43 | 0x6f134c | 0x6f136b | 8 |
| 44 | 0x6f136c | 0x6f1377 | 3 |
| 45 | 0x6f1378 | 0x6f137b | 1 |
| 46 | 0x6f137c | 0x6f137f | 1 |
| 47 | 0x6f1380 | 0x6f138b | 3 |
| 48 | 0x6f138c | 0x6f1397 | 3 |
| 49 | 0x6f1398 | 0x6f1407 | 28 |
| 50 | 0x6f1408 | 0x6f141b | 5 |
| 51 | 0x6f141c | 0x6f142f | 5 |
| 52 | 0x6f1430 | 0x6f143b | 3 |
| 53 | 0x6f143c | 0x6f1457 | 7 |
| 54 | 0x6f1458 | 0x6f145b | 1 |
| 55 | 0x6f145c | 0x6f145f | 1 |
| 56 | 0x6f1460 | 0x6f146f | 4 |
| 57 | 0x6f1470 | 0x6f14c7 | 22 |
| 58 | 0x6f14c8 | 0x6f14cf | 2 |
| 59 | 0x6f14d0 | 0x6f14e3 | 5 |
| 60 | 0x6f14e4 | 0x6f1503 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 21 | 30 |
| 20 | 31 |
| 19 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 19 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 44 | 45 |
| 49 | 50 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 56 | 57 |
| 57 | 58 |
| 60 | 61 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 69 | 70 |
| 69 | 71 |
| 69 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32caa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31cd90, 8) |
| call_arg | callee: (ram, 0x329b10, 8) |
| call_arg | callee: (ram, 0x32eff0, 8) |
| call_arg | callee: (ram, 0x32e280, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3300e0, 8) |
| call_arg | callee: (ram, 0x3206e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ProcessPed -->|"call"| ComputeTargetDoorToExit_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    ProcessPed -->|"call"| RemoveWeaponModel_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    RemoveWeaponAnims_callee["RemoveWeaponAnims"]
    ProcessPed -->|"call"| RemoveWeaponAnims_callee
    CreateDeadPedWeaponPickups_callee["CreateDeadPedWeaponPickups"]
    ProcessPed -->|"call"| CreateDeadPedWeaponPickups_callee
    CreateDeadPedMoney_callee["CreateDeadPedMoney"]
    ProcessPed -->|"call"| CreateDeadPedMoney_callee
    CEventDeadPed_callee["CEventDeadPed"]
    ProcessPed -->|"call"| CEventDeadPed_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    GetAccidentManager_callee["GetAccidentManager"]
    ProcessPed -->|"call"| GetAccidentManager_callee
    ReportAccident_callee["ReportAccident"]
    ProcessPed -->|"call"| ReportAccident_callee
    _CEventDeadPed_callee["~CEventDeadPed"]
    ProcessPed -->|"call"| _CEventDeadPed_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    asinf_callee["asinf"]
    ProcessPed -->|"call"| asinf_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    asinf_callee["asinf"]
    ProcessPed -->|"call"| asinf_callee
    DeadPedMakesTyresBloody_callee["DeadPedMakesTyresBloody"]
    ProcessPed -->|"call"| DeadPedMakesTyresBloody_callee
    Blood_callee["Blood"]
    ProcessPed -->|"call"| Blood_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    ProcessPed -->|"call"| GetWaterLevelNoWaves_callee
    Blood_callee["Blood"]
    ProcessPed -->|"call"| Blood_callee
    StoreStaticShadow_callee["StoreStaticShadow"]
    ProcessPed -->|"call"| StoreStaticShadow_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    ProcessPed -->|"call"| AddPermanentShadow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6f0fbc` | No | Yes | ComputeTargetDoorToExit |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f0fe8` | No | Yes | BlendAnimation |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f0ff4` | No | Yes | SetPedState |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1014` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1028` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1034` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6f108c` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x6f1098` | No | Yes | RemoveWeaponModel |
| `IsPlayer` | `CPed` | `0x328750` | `0x6f10a4` | No | Yes | IsPlayer |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` | `0x6f10bc` | No | Yes | RemoveWeaponAnims |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x329b10` | `0x6f10c4` | No | Yes | CreateDeadPedWeaponPickups |
| `CreateDeadPedMoney` | `CPed` | `0x32eff0` | `0x6f10cc` | No | Yes | CreateDeadPedMoney |
| `CEventDeadPed` | `CEventDeadPed` | `0x32e280` | `0x6f10e4` | No | Yes | CEventDeadPed |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x6f10e8` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f10f4` | No | Yes | Add |
| `GetAccidentManager` | `—` | `0x329f90` | `0x6f10f8` | No | Yes | GetAccidentManager |
| `ReportAccident` | `CAccidentManager` | `0x3300e0` | `0x6f1100` | No | Yes | ReportAccident |
| `~CEventDeadPed` | `CEventDeadPed` | `0x3206e0` | `0x6f1108` | No | Yes | ~CEventDeadPed |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f117c` | No | Yes | BlendAnimation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6f11d0` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x6f11d8` | No | Yes | asinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6f11e4` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x6f11e8` | No | Yes | asinf |
| `DeadPedMakesTyresBloody` | `CPed` | `0x31c060` | `0x6f11f4` | No | Yes | DeadPedMakesTyresBloody |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x6f11f8` | No | Yes | Blood |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x6f1344` | No | Yes | GetWaterLevelNoWaves |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x6f1380` | No | Yes | Blood |
| `StoreStaticShadow` | `CShadows` | `0x31eea0` | `0x6f13fc` | No | Yes | StoreStaticShadow |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1420` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1434` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f1440` | No | Yes | FindPlayerPed |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x6f14b8` | No | Yes | AddPermanentShadow |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f6c8` | — | — | INDIRECTION | No | Yes |
| `0x8ed6d8` | — | — | DATA | No | Yes |
| `0x934880` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
