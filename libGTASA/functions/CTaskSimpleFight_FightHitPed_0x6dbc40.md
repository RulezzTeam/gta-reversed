# Function: `FightHitPed`

> **Qualified Name:** `CTaskSimpleFight::FightHitPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dbc40` |
| **Signature** | `CPed * FightHitPed(CTaskSimpleFight * this, CPed * pPed, CPed * pHitPed, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 426 |
| **Body Range** | `0x6dbc40` .. `0x6dc2e7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:952
DWARF DIE: ea5c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * FightHitPed(CTaskSimpleFight * this, CPed * pPed, CPed * pHitPed, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dbc40
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: CPed * FightHitPed(CTaskSimpleFight * this, CPed * pPed, CPed * pHitPed, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: BeHitWhileBlocking @ 0x6dba44 | CTaskSimpleFight
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ComputePedShotSide @ 0x3315b0 | CPedGeometryAnalyser
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: char | char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: int8 * | int8
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ulong | ulong
 * TYPE: long | long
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
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskAttack.cpp:952
   DWARF DIE: ea5c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * FightHitPed(CTaskSimpleFight * this, CPed * pPed, CPed *
   pHitPed, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType) */

CPed * __thiscall
CTaskSimpleFight::FightHitPed
          (CTaskSimpleFight *this,CPed *pPed,CPed *pHitPed,CVector *vecHitPoint,CVector *vecDelta,
          int16 nColPieceType)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eWeaponType eVar3;
  char cVar4;
  bool bVar5;
  bool8 bVar6;
  int iVar7;
  uint uVar8;
  CTask *pCVar9;
  CTaskSimpleFight *pCVar10;
  CPlayerPed *pCVar11;
  CEventGroup *this_00;
  tAudioEvent AudioEvent;
  int32 num;
  UInt32 PlayDelayMs;
  undefined4 uVar12;
  ulong uVar13;
  CMatrix *pCVar14;
  undefined4 uVar15;
  CMatrix *pCVar16;
  int8 *piVar17;
  int8 *piVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  RwV3d local_c8;
  RwV3d local_b8;
  CEventEditableResponse local_a8;
  CPed *local_90;
  undefined8 uStack_88;
  undefined1[12] local_80;
  undefined4 uStack_7c;
  float fStack_78;
  
                    /* Unresolved local var: int32 nStrikeDamage@[???]
                       Unresolved local var: int nDirn@[???]
                       Unresolved local var: CEventSoundQuiet eventNoise@[???]
                       Unresolved local var: int32 bloodChance@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: tMeleeComboSet * currentCombo@[???]
                       Unresolved local var: CVector vecStrikePos@[???]
                       Unresolved local var: bool bHitPed@[???] */
  bVar5 = CPed::IsPlayer(pHitPed);
  if (bVar5) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar9 = CTaskManager::GetActiveTask(&pHitPed->m_pPedIntelligence->m_taskManager);
    iVar7 = (*pCVar9->_vptr_CTask[5])();
    if (iVar7 == 0xcd) {
      return (CPed *)0x0;
    }
  }
  pCVar10 = CPedIntelligence::GetTaskFighting(pHitPed->m_pPedIntelligence);
  if (pCVar10 != (CTaskSimpleFight *)0x0) {
    pCVar10 = CPedIntelligence::GetTaskFighting(pHitPed->m_pPedIntelligence);
    piVar18 = &this->m_nCurrentMove;
    piVar17 = &this->m_nComboSet;
    bVar5 = BeHitWhileBlocking(pCVar10,pHitPed,pPed,*piVar17,*piVar18);
    if (bVar5) {
                    /* Begin: lexical_block_4
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
      cVar4 = *piVar17;
      CAEPedAudioEntity::AddAudioEvent
                (&pPed->m_PedAudioEntity,m_aComboData[(long)cVar4 + -4].aAltHitSound[*piVar18],-9.0,
                 1.0,&pHitPed->super_CPhysical,'\0',0,0);
      if ((*piVar17 == '\x05') && (uVar13 = (ulong)*piVar18, uVar13 < 3)) {
        CAEPedAudioEntity::AddAudioEvent
                  (&pPed->m_PedAudioEntity,m_aComboData[(long)cVar4 + -4].aAltHitSound[uVar13],-9.0,
                   1.0,&pHitPed->super_CPhysical,'\0',0,AE_DOUBLE_HIT_DELAYS_MS[uVar13]);
        return (CPed *)0x0;
      }
      return (CPed *)0x0;
    }
  }
  piVar18 = &this->m_nCurrentMove;
  piVar17 = &this->m_nComboSet;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  CWeaponInfo::GetWeaponInfo(pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  lVar19 = (long)*piVar17 + -4;
  fVar21 = (float)NEON_ucvtf((uint)m_aComboData[lVar19].aDamage[*piVar18]);
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
    if (((byte)pPed->m_pPlayerData->field_0x48 >> 1 & 1) == 0) {
      fVar20 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
LAB_006dbe28:
      fVar21 = fVar20 * fVar21;
    }
    else {
      fVar21 = 50.0;
    }
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar3 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar3 == WEAPONTYPE_UNARMED) {
      fVar20 = pPed->m_pPedStats->m_fAttackMult;
      goto LAB_006dbe28;
    }
    if (eVar3 == WEAPONTYPE_BRASSKNUCKLE) {
      fVar21 = fVar21 * 1.5;
    }
  }
  this->m_nContinueStrike = -1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar2 = pCVar1;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar14->tx;
  }
  iVar7 = CPedGeometryAnalyser::ComputePedShotSide(pHitPed,&pCVar2->m_translate);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  bVar6 = CWeapon::GenerateDamageEvent
                    (pHitPed,(CEntity *)pPed,
                     pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,(int)fVar21,
                     (int)nColPieceType,iVar7);
  pCVar11 = FindPlayerPed(-1);
  if ((pCVar11 == (CPlayerPed *)pPed) && (bVar6 != '\0')) {
                    /* Begin: lexical_block_11
                       Unresolved local var: int eWeaponType@[???] */
    FindPlayerPed(-1);
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) {
    CAEPedWeaponAudioEntity::AddAudioEvent(&pPed->m_PedWeaponAudioEntity,0x9b);
  }
  if (iVar7 == 0) {
    if (*piVar17 == '\a') {
      cVar4 = *piVar18;
      if (cVar4 != '\x01') goto LAB_006dc04c;
      CAEPedAudioEntity::AddAudioEvent
                (&pPed->m_PedAudioEntity,m_aComboData[lVar19].aHitSound[1],0.0,1.0,
                 &pHitPed->super_CPhysical,'\0',0,400);
      AudioEvent = m_aComboData[lVar19].aHitSound[*piVar18];
      fVar21 = (float)NEON_ucvtf(AE_DOUBLE_HIT_DELAYS_MS[*piVar18]);
      PlayDelayMs = (UInt32)(fVar21 * 2.8);
    }
    else if ((*piVar17 == '\x05') && ((ulong)(long)*piVar18 < 3)) {
      lVar19 = lVar19 * 0x88 + 0xd9c3c4;
      CAEPedAudioEntity::AddAudioEvent
                (&pPed->m_PedAudioEntity,*(tAudioEvent *)(lVar19 + (long)*piVar18 * 4),0.0,1.0,
                 &pHitPed->super_CPhysical,'\0',0,0);
      AudioEvent = *(tAudioEvent *)(lVar19 + (long)*piVar18 * 4);
      PlayDelayMs = AE_DOUBLE_HIT_DELAYS_MS[*piVar18];
    }
    else {
      cVar4 = *piVar18;
LAB_006dc04c:
      AudioEvent = m_aComboData[lVar19].aHitSound[cVar4];
      PlayDelayMs = 0;
    }
  }
  else {
    CAEPedAudioEntity::AddAudioEvent
              (&pPed->m_PedAudioEntity,m_aComboData[lVar19].aAltHitSound[*piVar18],0.0,1.0,
               &pHitPed->super_CPhysical,'\0',0,0);
    if ((*piVar17 != '\x05') || (uVar13 = (ulong)*piVar18, 2 < uVar13)) goto LAB_006dc07c;
    AudioEvent = m_aComboData[lVar19].aAltHitSound[uVar13];
    PlayDelayMs = AE_DOUBLE_HIT_DELAYS_MS[uVar13];
  }
  CAEPedAudioEntity::AddAudioEvent
            (&pPed->m_PedAudioEntity,AudioEvent,0.0,1.0,&pHitPed->super_CPhysical,'\0',0,PlayDelayMs
            );
LAB_006dc07c:
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
    CPed::Say(pPed,0x59,0,1.0,'\0','\0','\0');
  }
                    /* Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
  CEventEditableResponse::CEventEditableResponse(&local_a8);
  local_a8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  uStack_88 = 0xffffffff425c0000;
  local_80 = 0;
  uStack_7c = 0;
  fStack_78 = 0.0;
  local_90 = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_90);
  if (uStack_88._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uStack_88 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_88);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (local_90->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(local_90->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    fStack_78 = (pCVar2->m_translate).super_RwV3d.z;
    uVar12 = (pCVar2->m_translate).super_RwV3d.x;
    uVar15 = (pCVar2->m_translate).super_RwV3d.y;
    local_80 = uVar12;
    uStack_7c = uVar15;
  }
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,&local_a8.super_CEvent,false);
  if ((byte)*piVar17 - 8 < 5) {
    iVar7 = 100;
  }
  else if (((byte)*piVar17 == 4) && (*piVar18 == '\x04')) {
    iVar7 = -1;
  }
  else {
    iVar7 = (int)(100.0 - pHitPed->m_nHealth);
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar8 = rand();
  if ((int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 100.0) < iVar7) {
                    /* Begin: lexical_block_17
                       Unresolved local var: CVector bloodDir@[???]
                       Unresolved local var: int32 numBlood@[???]
                       Unresolved local var: CVector bloodPos@[???] */
    local_b8.z = (vecHitPoint->super_RwV3d).z;
    local_b8.x = (vecHitPoint->super_RwV3d).x;
    local_b8.y = (vecHitPoint->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar16 = (pHitPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar2 = &(pHitPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_c8.z = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    local_c8.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    local_c8.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    CVector::Normalise((CVector *)&local_c8);
    bVar5 = CPed::IsAlive(pHitPed);
    if (!bVar5) {
      local_c8.x = 0.0;
      local_c8.y = 0.0;
      local_c8.z = 2.0;
    }
    if ((byte)*piVar17 - 8 < 5) {
      bVar5 = CPed::IsAlive(pHitPed);
      if (bVar5) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_c8.y = local_c8.y * 1.5;
        local_c8.x = local_c8.x * 1.5;
        local_c8.z = local_c8.z * 1.5;
      }
      num = 0x10;
    }
    else {
      num = 8;
    }
    Fx_c::AddBlood(&g_fx,(CVector *)&local_b8,(CVector *)&local_c8,num,
                   (pHitPed->super_CPhysical).m_lightingFromCollision);
  }
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
  local_a8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  if (bVar6 == '\0') {
    pHitPed = (CPed *)0x0;
  }
  if (local_90 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_90,(CEntity **)&local_90);
  }
  CEvent::~CEvent(&local_a8.super_CEvent);
  return pHitPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dbc7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x6dbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6dbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6dbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6dbc7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6dbc7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6dbc80` | **CBRANCH** | `` | `(ram, 0x6dbca4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6dbc84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6dbc84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dbc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dbc8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x6dbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6dbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6dbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6dbc8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6dbc8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6dbc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 17 | `0x6dbc90` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6dbc94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6dbc94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6dbc98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6dbc98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6dbc98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6dbc98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6dbc98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6dbc98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6dbc9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 27 | `0x6dbca0` | **CBRANCH** | `` | `(ram, 0x6dbd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6dbca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6dbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6dbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6dbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6dbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6dbca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6dbca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dbca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x6dbca8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6dbca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6dbca8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6dbca8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6dbca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6dbcac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6dbcac` | **CBRANCH** | `` | `(ram, 0x6dbd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6dbcb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6dbcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6dbcb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x6dbcb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6dbcb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6dbcb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6dbcb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6dbcb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6dbcbc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 52 | `0x6dbcbc` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dbccc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 54 | `0x6dbccc` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dbcd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dba44, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 56 | `0x6dbcd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6dbcd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6dbcd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6dbcd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6dbcd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6dbcd4` | **CBRANCH** | `` | `(ram, 0x6dbd8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6dbcd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 63 | `0x6dbcd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x6dbce0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 65 | `0x6dbce0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x6dbcec` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 67 | `0x6dbcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6dbcfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6dbcfc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6dbcfc` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000026e, 8), (register, 0x40a8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6dbcfc` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000078e, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6dbcfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6dbd1c` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 74 | `0x6dbd1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6dbd1c` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6dbd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 77 | `0x6dbd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 78 | `0x6dbd28` | **CBRANCH** | `` | `(ram, 0x6dbd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6dbd2c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 80 | `0x6dbd2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6dbd34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 82 | `0x6dbd34` | **CBRANCH** | `` | `(ram, 0x6dbd7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6dbd50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6dbd50` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6dbd50` | **PTRADD** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6dbd50` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007ae, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6dbd50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6dbd54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x6dbd54` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0x85eec8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6dbd54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6dbd70` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 92 | `0x6dbd70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6dbd70` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dbd8c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6dbd8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 96 | `0x6dbd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6dbd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6dbd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6dbd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6dbd8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6dbd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6dbd8c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6dbd8c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6dbd98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x6dbd98` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6dbd98` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6dbd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6dbd9c` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 109 | `0x6dbd9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6dbd9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6dbd9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6dbd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6dbd9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6dbda0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 115 | `0x6dbda0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 116 | `0x6dbda8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 117 | `0x6dbda8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6dbdb4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 119 | `0x6dbdc4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x6dbdc4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x6dbdc4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6dbdc4` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000022e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6dbdc4` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007ce, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6dbdc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d6, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6dbdc8` | **CALLOTHER** | `(unique, 0x1000096c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x6dbdc8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| 127 | `0x6dbdcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 128 | `0x6dbdcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6dbdcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6dbdcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6dbdcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6dbdcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6dbdd4` | **CBRANCH** | `` | `(ram, 0x6dbdf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6dbdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6dbdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6dbddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x6dbddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6dbde0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x6dbde0` | **CBRANCH** | `` | `(ram, 0x6dbe14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6dbde0` | **INT_RIGHT** | `(unique, 0x100001d8, 1)` | `(unique, 0x10000970, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x6dbde0` | **INT_AND** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x6dbde0` | **CAST** | `(unique, 0x10000970, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 143 | `0x6dbde8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 144 | `0x6dbde8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6dbde8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6dbde8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6dbde8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6dbde8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6dbdec` | **BRANCH** | `` | `(ram, 0x6dbe28, 1)` | Unconditional jump to target address |
| 150 | `0x6dbdf0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x6dbdf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 152 | `0x6dbdf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6dbdf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x6dbdf8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6dbdf8` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000037e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6dbdf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6dbdfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x6dbdfc` | **CBRANCH** | `` | `(ram, 0x6dbe20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6dbe00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 160 | `0x6dbe04` | **CBRANCH** | `` | `(ram, 0x6dbe2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6dbe0c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 162 | `0x6dbe10` | **BRANCH** | `` | `(ram, 0x6dbe2c, 1)` | Unconditional jump to target address |
| 163 | `0x6dbe18` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 164 | `0x6dbe1c` | **BRANCH** | `` | `(ram, 0x6dbe2c, 1)` | Unconditional jump to target address |
| 165 | `0x6dbe20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6dbe20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6dbe24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6dbe24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dbe28` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 170 | `0x6dbe28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6dbe28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6dbe28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6dbe28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6dbe28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6dbe28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6dbe2c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6dbe2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6dbe2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6dbe2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6dbe2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6dbe2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6dbe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 183 | `0x6dbe30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6dbe30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6dbe34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x6dbe34` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6dbe34` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6dbe34` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6dbe34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6dbe38` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6dbe38` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6dbe38` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6dbe38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6dbe40` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 195 | `0x6dbe44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6dbe48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x6dbe4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6dbe4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000093c, 8), (unique, 0x10000944, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6dbe4c` | **COPY** | `(unique, 0x1000093c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 200 | `0x6dbe4c` | **COPY** | `(unique, 0x10000944, 8)` | `(unique, 0x10000971, 8)` | Direct copy/assignment of a value |
| 201 | `0x6dbe4c` | **CAST** | `(unique, 0x10000971, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x6dbe50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3315b0, 8), (register, 0x4010, 8), (unique, 0x10000979, 8)` | Direct function call |
| 203 | `0x6dbe50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6dbe50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6dbe50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6dbe50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6dbe50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6dbe50` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x6dbe54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x6dbe54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6dbe54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6dbe5c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4028, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x6dbe68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x6dbe68` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6dbe68` | **PTRADD** | `(unique, 0x10000456, 8)` | `(unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6dbe68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6dbe78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319d90, 8), (register, 0x4010, 8), (unique, 0x10000981, 8), (...` | Direct function call |
| 218 | `0x6dbe78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6dbe78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6dbe78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6dbe78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6dbe78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6dbe78` | **CAST** | `(unique, 0x10000981, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 224 | `0x6dbe84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 225 | `0x6dbe84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6dbe84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6dbe84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6dbe84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6dbe84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6dbe88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000989, 8)` | Integer equality comparison (==) |
| 231 | `0x6dbe88` | **CAST** | `(unique, 0x10000989, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 232 | `0x6dbe8c` | **CBRANCH** | `` | `(ram, 0x6dbea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6dbe94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x6dbe94` | **CBRANCH** | `` | `(ram, 0x6dbea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6dbe9c` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 236 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6dbe9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6dbe9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6dbea0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x6dbea0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 243 | `0x6dbea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6dbea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6dbea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6dbea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6dbea0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6dbea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6dbea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x6dbea8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6dbea8` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6dbea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6dbeac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 254 | `0x6dbeb0` | **CBRANCH** | `` | `(ram, 0x6dbec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6dbeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6dbebc` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4)` | Direct function call |
| 257 | `0x6dbebc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6dbebc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6dbebc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6dbebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6dbebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6dbec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x6dbec0` | **CBRANCH** | `` | `(ram, 0x6dbf44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6dbec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6dbec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6dbec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6dbec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6dbec0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6dbec4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 270 | `0x6dbec4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 271 | `0x6dbed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6dbed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x6dbed8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6dbed8` | **PTRADD** | `(unique, 0x100007e6, 8)` | `(unique, 0x1000028e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x6dbed8` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x100007e6, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6dbed8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ee, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6dbef8` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 278 | `0x6dbef8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6dbef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6dbef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6dbef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6dbef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6dbef8` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x6dbefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 285 | `0x6dbf00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 286 | `0x6dbf04` | **CBRANCH** | `` | `(ram, 0x6dc07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6dbf08` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 288 | `0x6dbf08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 289 | `0x6dbf10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 290 | `0x6dbf10` | **CBRANCH** | `` | `(ram, 0x6dc07c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6dbf2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x6dbf2c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6dbf2c` | **PTRADD** | `(unique, 0x10000806, 8)` | `(unique, 0x1000029e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6dbf2c` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6dbf2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000080e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6dbf30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x6dbf30` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0x85eec8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6dbf30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x6dbf40` | **BRANCH** | `` | `(ram, 0x6dc03c, 1)` | Unconditional jump to target address |
| 300 | `0x6dbf44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 301 | `0x6dbf48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 302 | `0x6dbf4c` | **CBRANCH** | `` | `(ram, 0x6dbfc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6dbf50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 304 | `0x6dbf54` | **CBRANCH** | `` | `(ram, 0x6dbfb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6dbf58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 306 | `0x6dbf58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 307 | `0x6dbf60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000099d, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 308 | `0x6dbf60` | **CBRANCH** | `` | `(ram, 0x6dbfb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6dbf60` | **CAST** | `(unique, 0x1000099d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 310 | `0x6dbf68` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40e0, 8), (const, 0x88, 8)` | Integer multiplication |
| 311 | `0x6dbf6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x51700, 8), (const, 0xd9c3c4, 8)` | Integer addition |
| 312 | `0x6dbf70` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 313 | `0x6dbf70` | **INT_ADD** | `(unique, 0x100009a5, 8)` | `(unique, 0x23700, 8), (unique, 0xda00, 8)` | Integer addition |
| 314 | `0x6dbf70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x6dbf70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009a5, 8)` | Type cast without changing bit representation |
| 316 | `0x6dbf74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6dbf98` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4), (cons...` | Direct function call |
| 318 | `0x6dbf98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6dbf98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6dbf98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6dbf98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6dbf98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6dbf98` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x6dbf9c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 325 | `0x6dbf9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 326 | `0x6dbfa8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 327 | `0x6dbfac` | **INT_ADD** | `(unique, 0x100009b5, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer addition |
| 328 | `0x6dbfac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 329 | `0x6dbfac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009b5, 8)` | Type cast without changing bit representation |
| 330 | `0x6dbfb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 331 | `0x6dbfb0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0x85eec8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6dbfb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6dbfb4` | **BRANCH** | `` | `(ram, 0x6dc030, 1)` | Unconditional jump to target address |
| 334 | `0x6dbfb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 335 | `0x6dbfbc` | **BRANCH** | `` | `(ram, 0x6dc04c, 1)` | Unconditional jump to target address |
| 336 | `0x6dbfc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 337 | `0x6dbfc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 338 | `0x6dbfc8` | **CBRANCH** | `` | `(ram, 0x6dc04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6dbfd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x6dbfd4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6dbfd4` | **PTRADD** | `(unique, 0x10000826, 8)` | `(unique, 0x1000025e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6dbfd4` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6dbfd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x6dbfd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6dbffc` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 346 | `0x6dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6dbffc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6dbffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6dbffc` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x6dc000` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 353 | `0x6dc000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 354 | `0x6dc000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 355 | `0x6dc010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 356 | `0x6dc010` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0x85eec8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6dc010` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x6dc020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x6dc020` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6dc020` | **PTRADD** | `(unique, 0x10000846, 8)` | `(unique, 0x1000024e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6dc020` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6dc020` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000084e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x6dc024` | **CALLOTHER** | `(unique, 0x10000999, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 364 | `0x6dc024` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| 365 | `0x6dc028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40333333, 4)` | Floating-point multiplication |
| 366 | `0x6dc02c` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 367 | `0x6dc04c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6dc054` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 369 | `0x6dc058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x6dc058` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6dc058` | **PTRADD** | `(unique, 0x10000866, 8)` | `(unique, 0x1000023e, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6dc058` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000866, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6dc058` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000086e, 8), (unique, 0xb200, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x6dc074` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 375 | `0x6dc078` | **CALL** | `` | `(ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 376 | `0x6dc078` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6dc078` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6dc078` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6dc078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6dc078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6dc078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6dc078` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6dc078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6dc078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6dc078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6dc078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6dc078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6dc078` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6dc078` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x6dc07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6dc07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6dc07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6dc07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6dc07c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6dc080` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 396 | `0x6dc080` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6dc080` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6dc080` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6dc080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6dc080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6dc084` | **CBRANCH** | `` | `(ram, 0x6dc0a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6dc0a4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x59, 2), (const, ...` | Direct function call |
| 403 | `0x6dc0a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6dc0a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6dc0a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6dc0a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6dc0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6dc0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6dc0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6dc0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6dc0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6dc0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6dc0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6dc0b0` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 415 | `0x6dc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6dc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6dc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6dc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6dc0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6dc0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6dc0c8` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6dc0c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 423 | `0x6dc0d8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0xffffffff425c0000, 8)` | Direct copy/assignment of a value |
| 424 | `0x6dc0dc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 425 | `0x6dc0e0` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x6dc0e0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 427 | `0x6dc0e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009d5, 8), (unique, 0x100009dd, 8)` | Direct function call |
| 428 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000094c, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6dc0e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6dc0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6dc0e4` | **COPY** | `(unique, 0x1000094c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 440 | `0x6dc0e4` | **CAST** | `(unique, 0x100009d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 441 | `0x6dc0e4` | **CAST** | `(unique, 0x100009dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 442 | `0x6dc0e8` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x6dc0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 444 | `0x6dc0f0` | **CBRANCH** | `` | `(ram, 0x6dc12c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x6dc100` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x6dc100` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 447 | `0x6dc108` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x6dc108` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6dc108` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6dc108` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6dc108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000536, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6dc10c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6dc10c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6dc10c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6dc10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6dc110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6dc114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x6dc118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6dc118` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000092c, 8), (unique, 0x10000934, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6dc118` | **COPY** | `(unique, 0x1000092c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 461 | `0x6dc118` | **COPY** | `(unique, 0x10000934, 8)` | `(unique, 0x100009e5, 8)` | Direct copy/assignment of a value |
| 462 | `0x6dc118` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 463 | `0x6dc11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x6dc11c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6dc11c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6dc11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x100008bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6dc124` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6dc124` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8)` | Load value from memory address |
| 474 | `0x6dc124` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 475 | `0x6dc128` | **COPY** | `(unique, 0x10000954, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 476 | `0x6dc128` | **COPY** | `(unique, 0x10000958, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 477 | `0x6dc12c` | **CALL** | `(unique, 0x100009ed, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 478 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6dc12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6dc12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000954, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6dc12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6dc12c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6dc12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6dc12c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6dc12c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x6dc130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6dc138` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100009f5, 8), (...` | Direct function call |
| 496 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6dc138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6dc138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6dc138` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x6dc13c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 509 | `0x6dc140` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer subtraction |
| 510 | `0x6dc140` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100009fd, 1)` | Zero-extend integer to a larger bit-width |
| 511 | `0x6dc140` | **CAST** | `(unique, 0x100009fd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 512 | `0x6dc144` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 513 | `0x6dc148` | **CBRANCH** | `` | `(ram, 0x6dc154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 514 | `0x6dc14c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 515 | `0x6dc150` | **BRANCH** | `` | `(ram, 0x6dc184, 1)` | Unconditional jump to target address |
| 516 | `0x6dc154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 517 | `0x6dc158` | **CBRANCH** | `` | `(ram, 0x6dc170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x6dc15c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 519 | `0x6dc160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 520 | `0x6dc164` | **CBRANCH** | `` | `(ram, 0x6dc170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6dc168` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 522 | `0x6dc16c` | **BRANCH** | `` | `(ram, 0x6dc184, 1)` | Unconditional jump to target address |
| 523 | `0x6dc174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x6dc174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6dc17c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 526 | `0x6dc180` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 527 | `0x6dc184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 528 | `0x6dc184` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6dc184` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6dc184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6dc198` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 541 | `0x6dc19c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 542 | `0x6dc1a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 543 | `0x6dc1a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 544 | `0x6dc1a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 545 | `0x6dc1b0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 546 | `0x6dc1b0` | **CBRANCH** | `` | `(ram, 0x6dc298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x6dc1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6dc1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x6dc1bc` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6dc1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6dc1c4` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6dc1c4` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6dc1c4` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6dc1c4` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6dc1c4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 556 | `0x6dc1c4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f4, 8)` | Load value from memory address |
| 557 | `0x6dc1c4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 558 | `0x6dc1c8` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6dc1c8` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6dc1c8` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6dc1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6dc1d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x6dc1d0` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6dc1d0` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6dc1d0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6dc1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6dc1d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x6dc1d4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6dc1d4` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6dc1d4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6dc1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000686, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6dc1d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 573 | `0x6dc1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6dc1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 575 | `0x6dc1e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000091c, 8), (unique, 0x10000924, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x6dc1e0` | **COPY** | `(unique, 0x1000091c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 577 | `0x6dc1e0` | **COPY** | `(unique, 0x10000924, 8)` | `(unique, 0x100009fe, 8)` | Direct copy/assignment of a value |
| 578 | `0x6dc1e0` | **CAST** | `(unique, 0x100009fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 579 | `0x6dc1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6dc1e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 581 | `0x6dc1ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6dc1ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000090c, 8), (unique, 0x10000914, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6dc1ec` | **COPY** | `(unique, 0x1000090c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 584 | `0x6dc1ec` | **COPY** | `(unique, 0x10000914, 8)` | `(unique, 0x10000a06, 8)` | Direct copy/assignment of a value |
| 585 | `0x6dc1ec` | **CAST** | `(unique, 0x10000a06, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 586 | `0x6dc1f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8)` | Load value from memory address |
| 587 | `0x6dc1f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 588 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6dc1f0` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6dc1f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x6dc1f4` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6dc1f4` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6dc1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6dc1f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8)` | Load value from memory address |
| 599 | `0x6dc1f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 600 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000071e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6dc1f8` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6dc1fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x6dc1fc` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6dc1fc` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x6dc1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6dc200` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 611 | `0x6dc204` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 612 | `0x6dc208` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 613 | `0x6dc20c` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 614 | `0x6dc20c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 615 | `0x6dc20c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 616 | `0x6dc214` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000a0e, 8)` | Direct function call |
| 617 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6dc214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6dc214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6dc214` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 629 | `0x6dc21c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4010, 8)` | Direct function call |
| 630 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6dc21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6dc21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6dc220` | **CBRANCH** | `` | `(ram, 0x6dc230, 1), (unique, 0x10000202, 1)` | Conditional branch based on boolean condition |
| 642 | `0x6dc220` | **BOOL_NEGATE** | `(unique, 0x10000202, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 643 | `0x6dc228` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 644 | `0x6dc228` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x6dc228` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x6dc22c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 647 | `0x6dc230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 648 | `0x6dc230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6dc230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6dc234` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer subtraction |
| 651 | `0x6dc234` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000a16, 1)` | Zero-extend integer to a larger bit-width |
| 652 | `0x6dc234` | **CAST** | `(unique, 0x10000a16, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 653 | `0x6dc23c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 654 | `0x6dc23c` | **CBRANCH** | `` | `(ram, 0x6dc27c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x6dc244` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4010, 8)` | Direct function call |
| 656 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6dc244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6dc244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6dc248` | **CBRANCH** | `` | `(ram, 0x6dc274, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 668 | `0x6dc24c` | **SUBPIECE** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 669 | `0x6dc254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 670 | `0x6dc258` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 671 | `0x6dc260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 672 | `0x6dc264` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 673 | `0x6dc264` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 674 | `0x6dc264` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 675 | `0x6dc26c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 676 | `0x6dc274` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 677 | `0x6dc274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6dc274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6dc278` | **BRANCH** | `` | `(ram, 0x6dc280, 1)` | Unconditional jump to target address |
| 680 | `0x6dc27c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 681 | `0x6dc280` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6dc280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x6dc280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x6dc284` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 694 | `0x6dc284` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6dc284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075e, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x6dc28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6dc290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6dc294` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x10000226, 8), (unique, 0x10000a17, 8),...` | Direct function call |
| 699 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6dc294` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6dc294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6dc294` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6dc294` | **CAST** | `(unique, 0x10000a17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x6dc294` | **CAST** | `(unique, 0x10000a1f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 713 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x6dc298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6dc298` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6dc29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 724 | `0x6dc2a0` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6dc2a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a27, 8)` | Type cast without changing bit representation |
| 726 | `0x6dc2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6dc2a4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 728 | `0x6dc2a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4010, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6dc2ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 730 | `0x6dc2ac` | **CBRANCH** | `` | `(ram, 0x6dc2b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 731 | `0x6dc2b4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000a2f, 8), (unique, 0x10000a37, 8)` | Direct function call |
| 732 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6dc2b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6dc2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6dc2b4` | **CAST** | `(unique, 0x10000a2f, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 744 | `0x6dc2b4` | **CAST** | `(unique, 0x10000a37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 745 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6dc2b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6dc2b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6dc2b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6dc2bc` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000a3f, 8)` | Direct function call |
| 758 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6dc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6dc2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6dc2bc` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x6dc2c0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 771 | `0x6dc2c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 772 | `0x6dc2c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 773 | `0x6dc2c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 774 | `0x6dc2c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 775 | `0x6dc2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 776 | `0x6dc2e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 777 | `0x6dc2e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 778 | `0x6dc2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 779 | `0x6dc2e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 780 | `0x6dc2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 781 | `0x6dc2e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 782 | `0x6dc2e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 692 | 5272 | 4580 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5248 | 5289 | 41 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5250 | 5289 | 39 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5273 | 5274 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5273 | 5289 | 16 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5274 | 5275 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5275 | 5284 | 9 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5276 | 5277 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5277 | 5285 | 8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5278 | 5285 | 7 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5279 | 5285 | 6 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5279 | 5284 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5280 | 5287 | 7 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5280 | 5287 | 7 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5281 | 5287 | 6 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5281 | 5281 | 0 |
| this | (register, 0x4000, 8) | ? | — | 6244 | 6271 | 27 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 1304 | 4892 | 3588 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 1297 | 4892 | 3595 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 1343 | 4892 | 3549 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 116 | 117 | 1 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 1457 | 1466 | 9 |
| bVar6 | (register, 0x4000, 1) | ? | — | 436 | 1089 | 653 |
| bVar5 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 109 | 114 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 344 | 352 | 8 |
| bVar5 | (register, 0x4000, 1) | ? | — | 624 | 629 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 976 | 6163 | 5187 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1008 | 1013 | 5 |
| fStack_78 | (unique, 0x48f00, 4) | ? | — | 758 | 5443 | 4685 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5304 | 5426 | 122 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5426 | 5443 | 17 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5427 | 5428 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5427 | 5443 | 16 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5428 | 5429 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5429 | 5438 | 9 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5430 | 5431 | 1 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5431 | 5439 | 8 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5432 | 5439 | 7 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5433 | 5439 | 6 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5433 | 5438 | 5 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5434 | 5441 | 7 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5434 | 5441 | 7 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5435 | 5441 | 6 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5435 | 5435 | 0 |
| uStack_7c | (unique, 0x10000958, 4) | ? | — | 5393 | 6487 | 1094 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5303 | 5376 | 73 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5376 | 5393 | 17 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5377 | 5378 | 1 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5377 | 5393 | 16 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5378 | 5379 | 1 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5379 | 5388 | 9 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5380 | 5381 | 1 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5381 | 5389 | 8 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5382 | 5389 | 7 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5383 | 5389 | 6 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5383 | 5388 | 5 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5384 | 5391 | 7 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5384 | 5391 | 7 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5385 | 5391 | 6 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 5385 | 5385 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1847 | 6493 | 4646 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1845 | 6457 | 4612 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1840 | 6384 | 4544 |
| pCVar2 | (unique, 0x1000090c, 8) | ? | — | 1840 | 6477 | 4637 |
| pCVar2 | (unique, 0x10000914, 8) | ? | — | 1840 | 6478 | 4638 |
| pCVar2 | (unique, 0x1000092c, 8) | ? | — | 1845 | 6481 | 4636 |
| pCVar2 | (unique, 0x10000934, 8) | ? | — | 1845 | 6482 | 4637 |
| pCVar2 | (unique, 0x1000093c, 8) | ? | — | 1847 | 6483 | 4636 |
| pCVar2 | (unique, 0x10000944, 8) | ? | — | 1847 | 6484 | 4637 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6285 | 6483 | 198 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1844 | 6373 | 4529 |
| pCVar1 | (unique, 0x1000091c, 8) | ? | — | 1844 | 6479 | 4635 |
| pCVar1 | (unique, 0x10000924, 8) | ? | — | 1844 | 6480 | 4636 |
| this_00 | (register, 0x4000, 8) | ? | — | 778 | 6508 | 5730 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 440 | 445 | 5 |
| num | (register, 0x4018, 4) | ? | — | 1084 | 4934 | 3850 |
| num | (register, 0x4018, 4) | ? | — | 4932 | 4934 | 2 |
| num | (register, 0x4018, 4) | ? | — | 4933 | 4934 | 1 |
| AudioEvent | (unique, 0x48f00, 4) | ? | — | 1315 | 4845 | 3530 |
| AudioEvent | (unique, 0x48f00, 4) | ? | — | 593 | 4845 | 4252 |
| AudioEvent | (unique, 0x48f00, 4) | ? | — | 1427 | 4845 | 3418 |
| AudioEvent | (unique, 0x49a00, 4) | ? | — | 1277 | 4845 | 3568 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 621 | 4845 | 4224 |
| uVar8 | (register, 0x4000, 4) | ? | — | 798 | 813 | 15 |
| iVar7 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 412 | 495 | 83 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 842 | 4910 | 4068 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 4910 | 4912 | 2 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 4910 | 4911 | 1 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 1170 | 4910 | 3740 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 91 | 92 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 97 | 109 | 12 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 69 | 6241 | 6172 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 872 | 6366 | 5494 |
| uVar15 | (register, 0x4044, 4) | ? | — | 6462 | 6487 | 25 |
| piVar18 | (register, 0x40d0, 8) | ? | — | 100 | 6244 | 6144 |
| piVar18 | (register, 0x40d0, 8) | ? | — | 320 | 6252 | 5932 |
| piVar17 | (register, 0x40c8, 8) | ? | — | 106 | 6245 | 6139 |
| piVar17 | (register, 0x40c8, 8) | ? | — | 316 | 6251 | 5935 |
| uVar12 | (register, 0x4040, 4) | ? | — | 6461 | 6486 | 25 |
| PlayDelayMs | (unique, 0x49a00, 4) | ? | — | 599 | 4852 | 4253 |
| PlayDelayMs | (unique, 0x49a00, 4) | ? | — | 1283 | 4852 | 3569 |
| PlayDelayMs | (register, 0x4028, 4) | ? | — | 621 | 4852 | 4231 |
| PlayDelayMs | (register, 0x4028, 4) | ? | — | 4852 | 4853 | 1 |
| PlayDelayMs | (register, 0x4028, 4) | ? | — | 1435 | 4852 | 3417 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 379 | 6286 | 5907 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 870 | 6365 | 5495 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 728 | 6330 | 5602 |
| uVar13 | (register, 0x4040, 8) | ? | — | 183 | 6402 | 6219 |
| uVar13 | (register, 0x4040, 8) | ? | — | 559 | 6413 | 5854 |
| fVar20 | (register, 0x5000, 4) | ? | — | 367 | 3159 | 2792 |
| fVar20 | (register, 0x5000, 4) | ? | — | 365 | 3159 | 2794 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1487 | 3159 | 1672 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1220 | 1276 | 56 |
| lVar19 | (register, 0x40e0, 8) | ? | — | 325 | 6422 | 6097 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1430 | 6497 | 5067 |
| fVar21 | (register, 0x5100, 4) | ? | — | 388 | 4815 | 4427 |
| fVar21 | (register, 0x5100, 4) | ? | — | 367 | 4815 | 4448 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1439 | 4815 | 3376 |
| fVar21 | (register, 0x5100, 4) | ? | — | 367 | 6490 | 6123 |
| fVar21 | (register, 0x5100, 4) | ? | — | 1478 | 4815 | 3337 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4950 | 4950 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4950 | 5000 | 50 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4951 | 4952 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4952 | 5000 | 48 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4953 | 5000 | 47 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4953 | 4999 | 46 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4954 | 4955 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4955 | 4999 | 44 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4956 | 4999 | 43 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4956 | 4957 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4957 | 4997 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4958 | 4996 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4996 | 4997 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4959 | 4997 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4959 | 4960 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4960 | 4961 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4961 | 4995 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4962 | 4995 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4963 | 4995 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4963 | 4994 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4964 | 4994 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4966 | 4993 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4965 | 4992 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4964 | 4992 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4967 | 4993 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4967 | 4992 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4968 | 4993 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4968 | 4991 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4969 | 4991 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4970 | 4991 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4970 | 4971 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4971 | 4972 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4972 | 4973 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4973 | 4974 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4974 | 4985 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4947 | 4975 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4975 | 4976 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4976 | 4986 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4986 | 6472 | 1486 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4977 | 4986 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4940 | 4983 | 43 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4949 | 4983 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4983 | 4984 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4978 | 4984 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4978 | 4985 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4979 | 4988 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4979 | 4988 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4980 | 4988 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 4980 | 4980 | 0 |
| local_a8 | (unique, 0x23700, 8) | ? | — | 5179 | 6517 | 1338 |
| local_a8 | (unique, 0x23700, 8) | ? | — | 5171 | 6504 | 1333 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5171 | 5172 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5172 | 5173 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5173 | 5174 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5174 | 5175 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5175 | 5176 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5176 | 5184 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5177 | 5184 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5178 | 5184 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5178 | 5178 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5179 | 5186 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5180 | 5186 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5180 | 5180 | 0 |
| local_90 | (unique, 0x1000094c, 8) | ? | — | 5220 | 6485 | 1265 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5220 | 6323 | 1103 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5221 | 5222 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5222 | 5223 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5223 | 5232 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5224 | 5225 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5225 | 5233 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5226 | 5233 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5227 | 5233 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5227 | 5232 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1108 | 6518 | 5410 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5228 | 5235 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5229 | 5235 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5229 | 5229 | 0 |
| local_b8 | (register, 0x4040, 8) | ? | — | 5077 | 6467 | 1390 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5052 | 5052 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5052 | 5100 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5053 | 5054 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5054 | 5100 | 46 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5055 | 5100 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5055 | 5099 | 44 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5056 | 5057 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5057 | 5099 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5058 | 5099 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5058 | 5059 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5059 | 5097 | 38 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5060 | 5096 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5096 | 5097 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5061 | 5097 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5061 | 5062 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5062 | 5063 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5063 | 5095 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5064 | 5095 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5065 | 5095 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5065 | 5094 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5066 | 5094 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5068 | 5093 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5067 | 5092 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5066 | 5092 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5069 | 5093 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5069 | 5092 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5070 | 5093 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5070 | 5091 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5071 | 5091 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5072 | 5091 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5072 | 5073 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5073 | 5074 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5074 | 5075 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5075 | 5076 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5076 | 5085 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5077 | 5078 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5078 | 5086 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5079 | 5086 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5080 | 5086 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5080 | 5085 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5081 | 5088 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5081 | 5088 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5082 | 5088 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 5082 | 5082 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 109 | 6505 | 6396 |
| vecHitPoint | (register, 0x4018, 8) | ? | — | 6340 | 6465 | 125 |
| pHitPed | (unique, 0x3b500, 8) | ? | — | 245 | 1842 | 1597 |
| pHitPed | (unique, 0x3b500, 8) | ? | — | 1104 | 1842 | 738 |
| pHitPed | (register, 0x4010, 8) | ? | — | 53 | 6503 | 6450 |
| nColPieceType | (register, 0x4028, 2) | ? | — | 418 | 418 | 0 |
| local_80 | (unique, 0x10000954, 4) | ? | — | 5343 | 6486 | 1143 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 695 | 5326 | 4631 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5326 | 5343 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5327 | 5328 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5327 | 5343 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5328 | 5329 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5329 | 5338 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5330 | 5331 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5331 | 5339 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5332 | 5339 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5333 | 5339 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5333 | 5338 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5334 | 5341 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5334 | 5341 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5335 | 5341 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 5335 | 5335 | 0 |
| vecDelta | (register, 0x4020, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pPed | CPed * | 1 |
| vecHitPoint | CVector * | 1 |
| pHitPed | CPed * | 3 |
| nColPieceType | typedef int16 sword | 1 |
| vecDelta | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleFight * | (register, 0x4000, 8) |
| this_00 | CEventGroup * | (register, 0x4000, 8) |
| pCVar11 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleFight * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleFight * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6dc12c | INDIRECT@0x6dc12c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6dc280 | INDIRECT@0x6dc294 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| cVar4 | (unique, 0x4a100, 1) | 0x6dc04c | INT_SEXT@0x6dc054 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x6dc12c | INDIRECT@0x6dc12c |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x6dc280 | INDIRECT@0x6dc294 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| fStack_78 | (stack, 0xffffffffffffff88, 4) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6dc12c | INDIRECT@0x6dc12c |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6dc280 | INDIRECT@0x6dc294 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| uStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dbe4c | PTRSUB@0x6dbe50 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dc118 | PTRSUB@0x6dc11c, PTRSUB@0x6dc124, PTRSUB@0x6dc124 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dc1ec | PTRSUB@0x6dc1f8, PTRSUB@0x6dc1f8, PTRSUB@0x6dc1fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dc1e0 | PTRSUB@0x6dc1f0, PTRSUB@0x6dc1f0, PTRSUB@0x6dc1f4 |
| num | (register, 0x4018, 4) | 0x6dc280 | CALL@0x6dc294 |
| AudioEvent | (register, 0x4008, 4) | 0x6dc078 | CALL@0x6dc078 |
| iVar7 | (register, 0x40c0, 4) | 0x6dc184 | INT_SLESS@0x6dc1b0 |
| PlayDelayMs | (register, 0x4028, 4) | 0x6dc078 | CALL@0x6dc078 |
| fVar20 | (register, 0x5000, 4) | 0x6dbe28 | FLOAT_MULT@0x6dbe28 |
| fVar21 | (register, 0x5100, 4) | 0x6dbe2c | TRUNC@0x6dbe40 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbca4 | INDIRECT@0x6dbca8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbd8c | INDIRECT@0x6dbd9c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbe28 | MULTIEQUAL@0x6dbe2c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbe2c | INDIRECT@0x6dbe50 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbea0 | INDIRECT@0x6dbebc, MULTIEQUAL@0x6dbec0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dbec0 | INDIRECT@0x6dbffc, INDIRECT@0x6dbf98, INDIRECT@0x6dbef8, MULTIEQUAL@0x6dc078 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc078 | INDIRECT@0x6dc078 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc07c | INDIRECT@0x6dc080 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc0a8 | INDIRECT@0x6dc0b0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc230 | INDIRECT@0x6dc244, MULTIEQUAL@0x6dc280 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc274 | MULTIEQUAL@0x6dc280 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc280 | INDIRECT@0x6dc294 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6dc280 | INDIRECT@0x6dc294 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dc280 | INDIRECT@0x6dc294 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dc298 | INT_NOTEQUAL@0x6dc2ac, CAST@0x6dc2b4, INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbca4 | INDIRECT@0x6dbca8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbd8c | INDIRECT@0x6dbd9c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbe28 | MULTIEQUAL@0x6dbe2c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbe2c | INDIRECT@0x6dbe50 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbea0 | INDIRECT@0x6dbebc, MULTIEQUAL@0x6dbec0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dbec0 | INDIRECT@0x6dbffc, INDIRECT@0x6dbf98, INDIRECT@0x6dbef8, MULTIEQUAL@0x6dc078 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc078 | INDIRECT@0x6dc078 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc07c | INDIRECT@0x6dc080 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc0a8 | INDIRECT@0x6dc0b0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc280 | INDIRECT@0x6dc294 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x6dc2b8 | INDIRECT@0x6dc2bc |
| pHitPed | (unique, 0x3b500, 8) | 0x6dc2a4 | COPY@0x6dc2c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6dc12c | INDIRECT@0x6dc12c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6dc280 | INDIRECT@0x6dc294 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6dc298 | INDIRECT@0x6dc2b4, MULTIEQUAL@0x6dc2b8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6dc2b8 | INDIRECT@0x6dc2bc |

### SSA Def-Use Graph

Nodes: 267 | Edges: 670

## Decompiler AST

Nodes: 1635 | Edges: 1634

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dbc40 | — |
| block_1 | BlockNode | B1 | 0x6dbc84 | — |
| block_2 | BlockNode | B2 | 0x6dbd7c | — |
| block_3 | BlockNode | B3 | 0x6dbca4 | — |
| block_4 | BlockNode | B4 | 0x6dbcb0 | — |
| block_5 | BlockNode | B5 | 0x6dbcd8 | — |
| block_6 | BlockNode | B6 | 0x6dbd2c | — |
| block_7 | BlockNode | B7 | 0x6dbd38 | — |
| block_8 | BlockNode | B8 | 0x6dbd7c | — |
| block_9 | BlockNode | B9 | 0x6dbd8c | — |
| block_10 | BlockNode | B10 | 0x6dbdf0 | — |
| block_11 | BlockNode | B11 | 0x6dbe20 | — |
| block_12 | BlockNode | B12 | 0x6dbe00 | — |
| block_13 | BlockNode | B13 | 0x6dbe08 | — |
| block_14 | BlockNode | B14 | 0x6dbdd8 | — |
| block_15 | BlockNode | B15 | 0x6dbe14 | — |
| block_16 | BlockNode | B16 | 0x6dbde4 | — |
| block_17 | BlockNode | B17 | 0x6dbe28 | — |
| block_18 | BlockNode | B18 | 0x6dbe2c | — |
| block_19 | BlockNode | B19 | 0x6dbe4c | — |
| block_20 | BlockNode | B20 | 0x6dbe4c | — |
| block_21 | BlockNode | B21 | 0x6dbe90 | — |
| block_22 | BlockNode | B22 | 0x6dbe98 | — |
| block_23 | BlockNode | B23 | 0x6dbea0 | — |
| block_24 | BlockNode | B24 | 0x6dbeb4 | — |
| block_25 | BlockNode | B25 | 0x6dbec0 | — |
| block_26 | BlockNode | B26 | 0x6dbf44 | — |
| block_27 | BlockNode | B27 | 0x6dbfc0 | — |
| block_28 | BlockNode | B28 | 0x6dbfcc | — |
| block_29 | BlockNode | B29 | 0x6dbf50 | — |
| block_30 | BlockNode | B30 | 0x6dbf58 | — |
| block_31 | BlockNode | B31 | 0x6dbfb8 | — |
| block_32 | BlockNode | B32 | 0x6dc04c | — |
| block_33 | BlockNode | B33 | 0x6dbf64 | — |
| block_34 | BlockNode | B34 | 0x6dbec4 | — |
| block_35 | BlockNode | B35 | 0x6dbf08 | — |
| block_36 | BlockNode | B36 | 0x6dbf14 | — |
| block_37 | BlockNode | B37 | 0x6dc078 | — |
| block_38 | BlockNode | B38 | 0x6dc07c | — |
| block_39 | BlockNode | B39 | 0x6dc088 | — |
| block_40 | BlockNode | B40 | 0x6dc0a8 | — |
| block_41 | BlockNode | B41 | 0x6dc0f4 | — |
| block_42 | BlockNode | B42 | 0x6dc118 | — |
| block_43 | BlockNode | B43 | 0x6dc118 | — |
| block_44 | BlockNode | B44 | 0x6dc12c | — |
| block_45 | BlockNode | B45 | 0x6dc154 | — |
| block_46 | BlockNode | B46 | 0x6dc15c | — |
| block_47 | BlockNode | B47 | 0x6dc170 | — |
| block_48 | BlockNode | B48 | 0x6dc168 | — |
| block_49 | BlockNode | B49 | 0x6dc14c | — |
| block_50 | BlockNode | B50 | 0x6dc184 | — |
| block_51 | BlockNode | B51 | 0x6dc1b4 | — |
| block_52 | BlockNode | B52 | 0x6dc1e0 | — |
| block_53 | BlockNode | B53 | 0x6dc1e0 | — |
| block_54 | BlockNode | B54 | 0x6dc1ec | — |
| block_55 | BlockNode | B55 | 0x6dc1ec | — |
| block_56 | BlockNode | B56 | 0x6dc224 | — |
| block_57 | BlockNode | B57 | 0x6dc230 | — |
| block_58 | BlockNode | B58 | 0x6dc27c | — |
| block_59 | BlockNode | B59 | 0x6dc240 | — |
| block_60 | BlockNode | B60 | 0x6dc24c | — |
| block_61 | BlockNode | B61 | 0x6dc274 | — |
| block_62 | BlockNode | B62 | 0x6dc280 | — |
| block_63 | BlockNode | B63 | 0x6dc298 | — |
| block_64 | BlockNode | B64 | 0x6dc2a4 | — |
| block_65 | BlockNode | B65 | 0x6dc2a4 | — |
| block_66 | BlockNode | B66 | 0x6dc2b0 | — |
| block_67 | BlockNode | B67 | 0x6dc2b8 | — |
| stmt_0 | StmtNode | call | 0x6dbc7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dbc7c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x35, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dbc7c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dbc7c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dbc7c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dbc7c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6dbc80 | 6 |
| expr_13 | ExprNode | None (ram, 0x6dbca4, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6dbc84 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dbc84 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dbc88 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6dbc8c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dbc8c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dbc8c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dbc8c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dbc8c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dbc8c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6dbc90 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dbc90 | 17 |
| expr_35 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6dbc94 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dbc94 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6dbc98 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dbc98 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dbc98 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dbc98 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dbc98 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dbc98 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dbc9c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6dbca0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6dbd7c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6dbca4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dbca4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x6dbca4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x6dbca4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6dbca4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6dbca4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dbca4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6dbca8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dbca8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dbca8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dbca8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dbca8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dbca8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dbcac | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6dbcac | 42 |
| expr_85 | ExprNode | None (ram, 0x6dbd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6dbcb0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dbcb0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6dbcb4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dbcb4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dbcb4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x61, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dbcb4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dbcb4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dbcb4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6dbcbc | 51 |
| expr_103 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dbcbc | 52 |
| expr_105 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6dbccc | 53 |
| expr_107 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dbccc | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6dbcd0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x6dba44, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x6dbcd0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dbcd0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6dbcd0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x6d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dbcd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6dbcd0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6dbcd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6dbd8c, 1), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6dbcd8 | 62 |
| expr_125 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dbcd8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6dbce0 | 64 |
| expr_129 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dbce0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dbcec | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dbcf0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6dbcfc | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dbcfc | 69 |
| expr_139 | ExprNode | (unique, 0x1000026e, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dbcfc | 70 |
| expr_141 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x1000026e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x6dbcfc | 71 |
| expr_143 | ExprNode | (unique, 0x10000796, 8) (unique, 0x1000078e, 8), (const, 0x70, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dbcfc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000796, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | call | 0x6dbd1c | 73 |
| expr_147 | ExprNode | None (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x6dbd1c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dbd1c | 75 |
| expr_151 | ExprNode | (unique, 0x1000095c, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x6dbd20 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dbd24 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6dbd28 | 78 |
| expr_157 | ExprNode | None (ram, 0x6dbd7c, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6dbd2c | 79 |
| expr_159 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dbd2c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dbd34 | 81 |
| expr_163 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6dbd34 | 82 |
| expr_165 | ExprNode | None (ram, 0x6dbd7c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6dbd50 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dbd50 | 84 |
| expr_169 | ExprNode | (unique, 0x1000027e, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dbd50 | 85 |
| expr_171 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x1000027e, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x6dbd50 | 86 |
| expr_173 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x100007ae, 8), (const, 0x70, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dbd50 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x6dbd54 | 88 |
| expr_177 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dbd54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000206, 8) (const, 0x0, 8), (const, 0x85eec8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dbd54 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | call | 0x6dbd70 | 91 |
| expr_183 | ExprNode | None (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, ... | — | — |
| stmt_184 | StmtNode | assignment | 0x6dbd70 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dbd70 | 93 |
| expr_187 | ExprNode | (unique, 0x10000964, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6dbd8c | 94 |
| expr_189 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dbd8c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dbd8c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6dbd8c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6dbd8c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6dbd8c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6dbd8c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dbd8c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dbd8c | 102 |
| expr_205 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dbd8c | 103 |
| expr_207 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6dbd98 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dbd98 | 105 |
| expr_211 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dbd98 | 106 |
| expr_213 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000032e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x6dbd98 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6dbd9c | 108 |
| expr_217 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dbd9c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x13a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dbd9c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x13a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dbd9c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x13a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dbd9c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x13a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dbd9c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_228 | StmtNode | load | 0x6dbda0 | 114 |
| expr_229 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dbda0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6dbda8 | 116 |
| expr_233 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dbda8 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dbdb4 | 118 |
| expr_237 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6dbdc4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dbdc4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dbdc4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6dbdc4 | 122 |
| expr_245 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x1000022e, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x6dbdc4 | 123 |
| expr_247 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100007ce, 8), (const, 0x55, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dbdc4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007d6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | call | 0x6dbdc8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000096c, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6dbdc8 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (unique, 0x1000096c, 4) | — | — |
| stmt_254 | StmtNode | call | 0x6dbdcc | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dbdcc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x158, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dbdcc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x158, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6dbdcc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dbdcc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x158, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dbdcc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x158, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6dbdd4 | 133 |
| expr_267 | ExprNode | None (ram, 0x6dbdf0, 1), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6dbdd8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6dbdd8 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6dbddc | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dbddc | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dbde0 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d9, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6dbde0 | 139 |
| expr_279 | ExprNode | None (ram, 0x6dbe14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dbde0 | 140 |
| expr_281 | ExprNode | (unique, 0x100001d8, 1) (unique, 0x10000970, 1), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dbde0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x100001d8, 1), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dbde0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000970, 1) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6dbde8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dbde8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x16d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dbde8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x16d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dbde8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x16d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dbde8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x16d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dbde8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x6dbdec | 149 |
| expr_299 | ExprNode | None (ram, 0x6dbe28, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6dbdf0 | 150 |
| expr_301 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dbdf0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dbdf0 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6dbdf8 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dbdf8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dbdf8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000037e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x6dbdf8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dbdfc | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6dbdfc | 158 |
| expr_317 | ExprNode | None (ram, 0x6dbe20, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dbe00 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6dbe04 | 160 |
| expr_321 | ExprNode | None (ram, 0x6dbe2c, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dbe0c | 161 |
| expr_323 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6dbe10 | 162 |
| expr_325 | ExprNode | None (ram, 0x6dbe2c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dbe18 | 163 |
| expr_327 | ExprNode | (register, 0x5100, 4) (const, 0x42480000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6dbe1c | 164 |
| expr_329 | ExprNode | None (ram, 0x6dbe2c, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6dbe20 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dbe20 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6dbe24 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dbe24 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dbe28 | 169 |
| expr_339 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dbe28 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dbe28 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6dbe28 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6dbe28 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6dbe28 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6dbe28 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dbe2c | 176 |
| expr_353 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x6dbe2c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6dbe2c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6dbe2c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6dbe2c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6dbe2c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_364 | StmtNode | store | 0x6dbe30 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dbe30 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x179, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dbe30 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6dbe34 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dbe34 | 186 |
| expr_373 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dbe34 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dbe34 | 188 |
| expr_377 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dbe34 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d6, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dbe38 | 190 |
| expr_381 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dbe38 | 191 |
| expr_383 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dbe38 | 192 |
| expr_385 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6dbe38 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6dbe40 | 194 |
| expr_389 | ExprNode | (register, 0x40c0, 4) (register, 0x5100, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dbe44 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dbe48 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x6dbe4c | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6dbe4c | 198 |
| expr_397 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000093c, 8), (unique, 0x10000944, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6dbe4c | 199 |
| expr_399 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6dbe4c | 200 |
| expr_401 | ExprNode | (unique, 0x10000944, 8) (unique, 0x10000971, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6dbe4c | 201 |
| expr_403 | ExprNode | (unique, 0x10000971, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | call | 0x6dbe50 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x3315b0, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_406 | StmtNode | assignment | 0x6dbe50 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x19c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dbe50 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x19c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dbe50 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x19c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6dbe50 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x19c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dbe50 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6dbe50 | 208 |
| expr_417 | ExprNode | (unique, 0x10000979, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | load | 0x6dbe54 | 209 |
| expr_419 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6dbe54 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dbe54 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dbe5c | 212 |
| expr_425 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4028, 2) | — | — |
| stmt_426 | StmtNode | load | 0x6dbe68 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6dbe68 | 214 |
| expr_429 | ExprNode | (unique, 0x10000446, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6dbe68 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dbc7c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x6dbc7c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x35, 4) | inferred |
| 2 | 0x6dbc7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x35, 4) | inferred |
| 3 | 0x6dbc7c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x35, 4) | inferred |
| 4 | 0x6dbc7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35, 4) | inferred |
| 5 | 0x6dbc7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 6 | 0x6dbc80 | if ((register, 0x4000, 1)) goto (ram, 0x6dbca4, 1) |  | (ram, 0x6dbca4, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x6dbc84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6dbc84 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 9 | 0x6dbc88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6dbc8c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6dbc8c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x45, 4) | inferred |
| 12 | 0x6dbc8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x45, 4) | inferred |
| 13 | 0x6dbc8c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x45, 4) | inferred |
| 14 | 0x6dbc8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x45, 4) | inferred |
| 15 | 0x6dbc8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 16 | 0x6dbc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 17 | 0x6dbc90 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6dbc94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6dbc94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6dbc98 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 21 | 0x6dbc98 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x4c, 4) | inferred |
| 22 | 0x6dbc98 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x6dbc98 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x6dbc98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x6dbc98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x6dbc9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 27 | 0x6dbca0 | if ((register, 0x108, 1)) goto (ram, 0x6dbd7c, 1) |  | (ram, 0x6dbd7c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6dbca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6dbca4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 30 | 0x6dbca4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 31 | 0x6dbca4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 32 | 0x6dbca4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 33 | 0x6dbca4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x6dbca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 35 | 0x6dbca8 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6dbca8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x6dbca8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x6dbca8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x6dbca8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | inferred |
| 40 | 0x6dbca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x6dbcac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6dbcac | if ((unique, 0x31600, 1)) goto (ram, 0x6dbd84, 1) |  | (ram, 0x6dbd84, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6dbcb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6dbcb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 45 | 0x6dbcb4 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x6dbcb4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x61, 4) | inferred |
| 47 | 0x6dbcb4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x61, 4) | inferred |
| 48 | 0x6dbcb4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x61, 4) | inferred |
| 49 | 0x6dbcb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | inferred |
| 50 | 0x6dbcb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 51 | 0x6dbcbc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 52 | 0x6dbcbc | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 53 | 0x6dbccc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 54 | 0x6dbccc | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x6dbcd0 | (register, 0x4000, 1) = (ram, 0x6dba44, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (register, 0x4000, 1) | (ram, 0x6dba44, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 56 | 0x6dbcd0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6d, 4) | inferred |
| 57 | 0x6dbcd0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | inferred |
| 58 | 0x6dbcd0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x6d, 4) | inferred |
| 59 | 0x6dbcd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | inferred |
| 60 | 0x6dbcd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 61 | 0x6dbcd4 | if ((register, 0x4000, 1)) goto (ram, 0x6dbd8c, 1) |  | (ram, 0x6dbd8c, 1), (register, 0x4000, 1) | inferred |
| 62 | 0x6dbcd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 63 | 0x6dbcd8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 64 | 0x6dbce0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 65 | 0x6dbce0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 66 | 0x6dbcec | (register, 0x40a8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 67 | 0x6dbcf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 68 | 0x6dbcfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6dbcfc | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 70 | 0x6dbcfc | (unique, 0x1000078e, 8) = ptradd((unique, 0x1000026e, 8), (register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0x1000078e, 8) | (unique, 0x1000026e, 8), (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 71 | 0x6dbcfc | (unique, 0x10000796, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x70, 8)) | (unique, 0x10000796, 8) | (unique, 0x1000078e, 8), (const, 0x70, 8) | inferred |
| 72 | 0x6dbcfc | (unique, 0xc000, 8) = ptradd((unique, 0x10000796, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6dbd1c | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0xc1100000, 4), (const, 0x3f800000, 4), (unique, 0x1000095c, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 74 | 0x6dbd1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 75 | 0x6dbd1c | (unique, 0x1000095c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000095c, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6dbd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 77 | 0x6dbd24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 78 | 0x6dbd28 | if ((register, 0x108, 1)) goto (ram, 0x6dbd7c, 1) |  | (ram, 0x6dbd7c, 1), (register, 0x108, 1) | inferred |
| 79 | 0x6dbd2c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 80 | 0x6dbd2c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 81 | 0x6dbd34 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 82 | 0x6dbd34 | if ((unique, 0x1d00, 1)) goto (ram, 0x6dbd7c, 1) |  | (ram, 0x6dbd7c, 1), (unique, 0x1d00, 1) | inferred |
| 83 | 0x6dbd50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6dbd50 | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 85 | 0x6dbd50 | (unique, 0x100007ae, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x88, 8)) | (unique, 0x100007ae, 8) | (unique, 0x1000027e, 8), (register, 0x40a8, 8), (const, 0x88, 8) | inferred |
| 86 | 0x6dbd50 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x70, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100007ae, 8), (const, 0x70, 8) | inferred |
| 87 | 0x6dbd50 | (unique, 0xc000, 8) = ptradd((unique, 0x100007b6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6dbd54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x6dbd54 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0x85eec8, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0x85eec8, 8) | inferred |
| 90 | 0x6dbd54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 91 | 0x6dbd70 | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0xc1100000, 4), (const, 0x3f800000, 4), (unique, 0x10000964, 8), (const, 0x0, 1), (const, 0x0, 4), (unique, 0x49a00, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 92 | 0x6dbd70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 93 | 0x6dbd70 | (unique, 0x10000964, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000964, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6dbd8c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6dbd8c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 96 | 0x6dbd8c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 97 | 0x6dbd8c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 98 | 0x6dbd8c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 99 | 0x6dbd8c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 100 | 0x6dbd8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x6dbd8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 102 | 0x6dbd8c | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 103 | 0x6dbd8c | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 104 | 0x6dbd98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x6dbd98 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000032e, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 106 | 0x6dbd98 | (unique, 0x1000033e, 8) = ptradd((unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000032e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6dbd98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6dbd9c | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 109 | 0x6dbd9c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x13a, 4) | inferred |
| 110 | 0x6dbd9c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13a, 4) | inferred |
| 111 | 0x6dbd9c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x13a, 4) | inferred |
| 112 | 0x6dbd9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13a, 4) | inferred |
| 113 | 0x6dbd9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 114 | 0x6dbda0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 115 | 0x6dbda0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 116 | 0x6dbda8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 117 | 0x6dbda8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 118 | 0x6dbdb4 | (register, 0x40e0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x40e0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 119 | 0x6dbdc4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x6dbdc4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 121 | 0x6dbdc4 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 122 | 0x6dbdc4 | (unique, 0x100007ce, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000022e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 123 | 0x6dbdc4 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x55, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100007ce, 8), (const, 0x55, 8) | inferred |
| 124 | 0x6dbdc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007d6, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d6, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 125 | 0x6dbdc8 | (unique, 0x1000096c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000096c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x6dbdc8 | (register, 0x5100, 4) = cast((unique, 0x1000096c, 4)) | (register, 0x5100, 4) | (unique, 0x1000096c, 4) | inferred |
| 127 | 0x6dbdcc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x6dbdcc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x158, 4) | inferred |
| 129 | 0x6dbdcc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x158, 4) | inferred |
| 130 | 0x6dbdcc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | inferred |
| 131 | 0x6dbdcc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x158, 4) | inferred |
| 132 | 0x6dbdcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 133 | 0x6dbdd4 | if ((register, 0x4000, 1)) goto (ram, 0x6dbdf0, 1) |  | (ram, 0x6dbdf0, 1), (register, 0x4000, 1) | inferred |
| 134 | 0x6dbdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6dbdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 136 | 0x6dbddc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x6dbddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 138 | 0x6dbde0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6dbde0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dbe14, 1) |  | (ram, 0x6dbe14, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x6dbde0 | (unique, 0x100001d8, 1) = int_right((unique, 0x10000970, 1), (const, 0x1, 4)) | (unique, 0x100001d8, 1) | (unique, 0x10000970, 1), (const, 0x1, 4) | inferred |
| 141 | 0x6dbde0 | (unique, 0x100001d9, 1) = int_and((unique, 0x100001d8, 1), (const, 0x1, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001d8, 1), (const, 0x1, 1) | inferred |
| 142 | 0x6dbde0 | (unique, 0x10000970, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000970, 1) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x6dbde8 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x4, 4) | inferred |
| 144 | 0x6dbde8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x16d, 4) | inferred |
| 145 | 0x6dbde8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16d, 4) | inferred |
| 146 | 0x6dbde8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x16d, 4) | inferred |
| 147 | 0x6dbde8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16d, 4) | inferred |
| 148 | 0x6dbde8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 149 | 0x6dbdec | branch((ram, 0x6dbe28, 1)) |  | (ram, 0x6dbe28, 1) | inferred |
| 150 | 0x6dbdf0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x6dbdf0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 152 | 0x6dbdf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 153 | 0x6dbdf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x6dbdf8 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000037e, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 155 | 0x6dbdf8 | (unique, 0x1000038e, 8) = ptradd((unique, 0x1000037e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000037e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6dbdf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6dbdfc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x6dbdfc | if ((unique, 0x31500, 1)) goto (ram, 0x6dbe20, 1) |  | (ram, 0x6dbe20, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x6dbe00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 160 | 0x6dbe04 | if ((register, 0x108, 1)) goto (ram, 0x6dbe2c, 1) |  | (ram, 0x6dbe2c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x6dbe0c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3fc00000, 4) | inferred |
| 162 | 0x6dbe10 | branch((ram, 0x6dbe2c, 1)) |  | (ram, 0x6dbe2c, 1) | inferred |
| 163 | 0x6dbe18 | (register, 0x5100, 4) = copy((const, 0x42480000, 4)) | (register, 0x5100, 4) | (const, 0x42480000, 4) | inferred |
| 164 | 0x6dbe1c | branch((ram, 0x6dbe2c, 1)) |  | (ram, 0x6dbe2c, 1) | inferred |
| 165 | 0x6dbe20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6dbe20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 167 | 0x6dbe24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6dbe24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 169 | 0x6dbe28 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 170 | 0x6dbe28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x6dbe28 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 172 | 0x6dbe28 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 173 | 0x6dbe28 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 174 | 0x6dbe28 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 175 | 0x6dbe28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x6dbe2c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 177 | 0x6dbe2c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 178 | 0x6dbe2c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 179 | 0x6dbe2c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 180 | 0x6dbe2c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 181 | 0x6dbe2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 182 | 0x6dbe30 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 183 | 0x6dbe30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 184 | 0x6dbe30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x6dbe34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x6dbe34 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6dbe34 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6dbe34 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6dbe34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d6, 8), (const, 0x18, 8) | inferred |
| 190 | 0x6dbe38 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6dbe38 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6dbe38 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6dbe38 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6dbe40 | (register, 0x40c0, 4) = trunc((register, 0x5100, 4)) | (register, 0x40c0, 4) | (register, 0x5100, 4) | inferred |
| 195 | 0x6dbe44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 196 | 0x6dbe48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6dbe4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 198 | 0x6dbe4c | (unique, 0x3b500, 8) = phi((unique, 0x1000093c, 8), (unique, 0x10000944, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000093c, 8), (unique, 0x10000944, 8) | inferred |
| 199 | 0x6dbe4c | (unique, 0x1000093c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000093c, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x6dbe4c | (unique, 0x10000944, 8) = copy((unique, 0x10000971, 8)) | (unique, 0x10000944, 8) | (unique, 0x10000971, 8) | inferred |
| 201 | 0x6dbe4c | (unique, 0x10000971, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000971, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x6dbe50 | (register, 0x4000, 4) = (ram, 0x3315b0, 8)((register, 0x4010, 8), (unique, 0x10000979, 8)) | (register, 0x4000, 4) | (ram, 0x3315b0, 8), (register, 0x4010, 8), (unique, 0x10000979, 8) | inferred |
| 203 | 0x6dbe50 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x19c, 4) | inferred |
| 204 | 0x6dbe50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x19c, 4) | inferred |
| 205 | 0x6dbe50 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x19c, 4) | inferred |
| 206 | 0x6dbe50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x19c, 4) | inferred |
| 207 | 0x6dbe50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 208 | 0x6dbe50 | (unique, 0x10000979, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000979, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 209 | 0x6dbe54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x6dbe54 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 211 | 0x6dbe54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 212 | 0x6dbe5c | (unique, 0x7cb00, 4) = int_sext((register, 0x4028, 2)) | (unique, 0x7cb00, 4) | (register, 0x4028, 2) | inferred |
| 213 | 0x6dbe68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x6dbe68 | (unique, 0x10000446, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000446, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 215 | 0x6dbe68 | (unique, 0x10000456, 8) = ptradd((unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000446, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 216 | 0x6dbe68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6dbe78 | (register, 0x4000, 1) = (ram, 0x319d90, 8)((register, 0x4010, 8), (unique, 0x10000981, 8), (unique, 0x48f00, 4), (register, 0x40c0, 4), (unique, 0x7cb00, 4), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x319d90, 8), (register, 0x4010, 8), (unique, 0x10000981, 8),... | inferred |
| 218 | 0x6dbe78 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1b4, 4) | inferred |
| 219 | 0x6dbe78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b4, 4) | inferred |
| 220 | 0x6dbe78 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b4, 4) | inferred |
| 221 | 0x6dbe78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b4, 4) | inferred |
| 222 | 0x6dbe78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 223 | 0x6dbe78 | (unique, 0x10000981, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000981, 8) | (register, 0x4008, 8) | inferred |
| 224 | 0x6dbe84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 225 | 0x6dbe84 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1b8, 4) | inferred |
| 226 | 0x6dbe84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b8, 4) | inferred |
| 227 | 0x6dbe84 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b8, 4) | inferred |
| 228 | 0x6dbe84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b8, 4) | inferred |
| 229 | 0x6dbe84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 230 | 0x6dbe88 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000989, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000989, 8) | inferred |
| 231 | 0x6dbe88 | (unique, 0x10000989, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000989, 8) | (register, 0x4008, 8) | inferred |
| 232 | 0x6dbe8c | if ((register, 0x108, 1)) goto (ram, 0x6dbea0, 1) |  | (ram, 0x6dbea0, 1), (register, 0x108, 1) | inferred |
| 233 | 0x6dbe94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 234 | 0x6dbe94 | if ((unique, 0x31500, 1)) goto (ram, 0x6dbea0, 1) |  | (ram, 0x6dbea0, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x6dbe9c | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 236 | 0x6dbe9c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1ca, 4) | inferred |
| 237 | 0x6dbe9c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ca, 4) | inferred |
| 238 | 0x6dbe9c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ca, 4) | inferred |
| 239 | 0x6dbe9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ca, 4) | inferred |
| 240 | 0x6dbe9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 241 | 0x6dbea0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x6dbea0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 243 | 0x6dbea0 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 244 | 0x6dbea0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 245 | 0x6dbea0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 246 | 0x6dbea0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 247 | 0x6dbea0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 248 | 0x6dbea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 249 | 0x6dbea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x6dbea8 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 251 | 0x6dbea8 | (unique, 0x1000048e, 8) = ptradd((unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 252 | 0x6dbea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6dbeac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 254 | 0x6dbeb0 | if ((register, 0x108, 1)) goto (ram, 0x6dbec0, 1) |  | (ram, 0x6dbec0, 1), (register, 0x108, 1) | inferred |
| 255 | 0x6dbeb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 256 | 0x6dbebc | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x9b, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9b, 4) | inferred |
| 257 | 0x6dbebc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1ee, 4) | inferred |
| 258 | 0x6dbebc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ee, 4) | inferred |
| 259 | 0x6dbebc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1ee, 4) | inferred |
| 260 | 0x6dbebc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ee, 4) | inferred |
| 261 | 0x6dbebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 262 | 0x6dbec0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 263 | 0x6dbec0 | if ((unique, 0x31500, 1)) goto (ram, 0x6dbf44, 1) |  | (ram, 0x6dbf44, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x6dbec0 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 265 | 0x6dbec0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 266 | 0x6dbec0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 267 | 0x6dbec0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 268 | 0x6dbec0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x6dbec4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 270 | 0x6dbec4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 271 | 0x6dbed0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 272 | 0x6dbed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x6dbed8 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 274 | 0x6dbed8 | (unique, 0x100007e6, 8) = ptradd((unique, 0x1000028e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x100007e6, 8) | (unique, 0x1000028e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 275 | 0x6dbed8 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x70, 8)) | (unique, 0x100007ee, 8) | (unique, 0x100007e6, 8), (const, 0x70, 8) | inferred |
| 276 | 0x6dbed8 | (unique, 0xc000, 8) = ptradd((unique, 0x100007ee, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ee, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 277 | 0x6dbef8 | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x100009bd, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 278 | 0x6dbef8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x21d, 4) | inferred |
| 279 | 0x6dbef8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x21d, 4) | inferred |
| 280 | 0x6dbef8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x21d, 4) | inferred |
| 281 | 0x6dbef8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x21d, 4) | inferred |
| 282 | 0x6dbef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 283 | 0x6dbef8 | (unique, 0x100009bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100009bd, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 284 | 0x6dbefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 285 | 0x6dbf00 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 286 | 0x6dbf04 | if ((register, 0x108, 1)) goto (ram, 0x6dc07c, 1) |  | (ram, 0x6dc07c, 1), (register, 0x108, 1) | inferred |
| 287 | 0x6dbf08 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 288 | 0x6dbf08 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 289 | 0x6dbf10 | (unique, 0x1d00, 1) = int_less((const, 0x2, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (const, 0x2, 8), (register, 0x4040, 8) | inferred |
| 290 | 0x6dbf10 | if ((unique, 0x1d00, 1)) goto (ram, 0x6dc07c, 1) |  | (ram, 0x6dc07c, 1), (unique, 0x1d00, 1) | inferred |
| 291 | 0x6dbf2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x6dbf2c | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 293 | 0x6dbf2c | (unique, 0x10000806, 8) = ptradd((unique, 0x1000029e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000029e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 294 | 0x6dbf2c | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x70, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000806, 8), (const, 0x70, 8) | inferred |
| 295 | 0x6dbf2c | (unique, 0xc000, 8) = ptradd((unique, 0x1000080e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 296 | 0x6dbf30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x6dbf30 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0x85eec8, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0x85eec8, 8) | inferred |
| 298 | 0x6dbf30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 299 | 0x6dbf40 | branch((ram, 0x6dc03c, 1)) |  | (ram, 0x6dc03c, 1) | inferred |
| 300 | 0x6dbf44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 301 | 0x6dbf48 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 302 | 0x6dbf4c | if ((register, 0x108, 1)) goto (ram, 0x6dbfc0, 1) |  | (ram, 0x6dbfc0, 1), (register, 0x108, 1) | inferred |
| 303 | 0x6dbf50 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 304 | 0x6dbf54 | if ((register, 0x108, 1)) goto (ram, 0x6dbfb8, 1) |  | (ram, 0x6dbfb8, 1), (register, 0x108, 1) | inferred |
| 305 | 0x6dbf58 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 306 | 0x6dbf58 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 307 | 0x6dbf60 | (unique, 0x1d00, 1) = int_less((unique, 0x1000099d, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (unique, 0x1000099d, 8), (const, 0x3, 8) | inferred |
| 308 | 0x6dbf60 | if ((unique, 0x1d00, 1)) goto (ram, 0x6dbfb8, 1) |  | (ram, 0x6dbfb8, 1), (unique, 0x1d00, 1) | inferred |
| 309 | 0x6dbf60 | (unique, 0x1000099d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000099d, 8) | (register, 0x4040, 8) | inferred |
| 310 | 0x6dbf68 | (unique, 0x51700, 8) = int_mult((register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 311 | 0x6dbf6c | (unique, 0x23700, 8) = (unique, 0x51700, 8) + (const, 0xd9c3c4, 8) | (unique, 0x23700, 8) | (unique, 0x51700, 8), (const, 0xd9c3c4, 8) | exact |
| 312 | 0x6dbf70 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 313 | 0x6dbf70 | (unique, 0x100009a5, 8) = (unique, 0x23700, 8) + (unique, 0xda00, 8) | (unique, 0x100009a5, 8) | (unique, 0x23700, 8), (unique, 0xda00, 8) | exact |
| 314 | 0x6dbf70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x6dbf70 | (unique, 0xe300, 8) = cast((unique, 0x100009a5, 8)) | (unique, 0xe300, 8) | (unique, 0x100009a5, 8) | inferred |
| 316 | 0x6dbf74 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 317 | 0x6dbf98 | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x100009ad, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4), (co... | inferred |
| 318 | 0x6dbf98 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x4ec, 4) | inferred |
| 319 | 0x6dbf98 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4) | inferred |
| 320 | 0x6dbf98 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x4ec, 4) | inferred |
| 321 | 0x6dbf98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4ec, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4ec, 4) | inferred |
| 322 | 0x6dbf98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ec, 4) | inferred |
| 323 | 0x6dbf98 | (unique, 0x100009ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100009ad, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 324 | 0x6dbf9c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 325 | 0x6dbf9c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 326 | 0x6dbfa8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 327 | 0x6dbfac | (unique, 0x100009b5, 8) = (unique, 0x23700, 8) + (register, 0x4040, 8) | (unique, 0x100009b5, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | exact |
| 328 | 0x6dbfac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 329 | 0x6dbfac | (unique, 0xe300, 8) = cast((unique, 0x100009b5, 8)) | (unique, 0xe300, 8) | (unique, 0x100009b5, 8) | inferred |
| 330 | 0x6dbfb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 331 | 0x6dbfb0 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0x85eec8, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0x85eec8, 8) | inferred |
| 332 | 0x6dbfb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 333 | 0x6dbfb4 | branch((ram, 0x6dc030, 1)) |  | (ram, 0x6dc030, 1) | inferred |
| 334 | 0x6dbfb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 335 | 0x6dbfbc | branch((ram, 0x6dc04c, 1)) |  | (ram, 0x6dc04c, 1) | inferred |
| 336 | 0x6dbfc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 337 | 0x6dbfc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 338 | 0x6dbfc8 | if ((register, 0x108, 1)) goto (ram, 0x6dc04c, 1) |  | (ram, 0x6dc04c, 1), (register, 0x108, 1) | inferred |
| 339 | 0x6dbfd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x6dbfd4 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 341 | 0x6dbfd4 | (unique, 0x10000826, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000025e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 342 | 0x6dbfd4 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x5c, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x5c, 8) | inferred |
| 343 | 0x6dbfd4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 344 | 0x6dbfd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 345 | 0x6dbffc | (ram, 0x324910, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x10000991, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x190, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (co... | inferred |
| 346 | 0x6dbffc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x570, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x570, 4) | inferred |
| 347 | 0x6dbffc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x570, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x570, 4) | inferred |
| 348 | 0x6dbffc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x570, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x570, 4) | inferred |
| 349 | 0x6dbffc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x570, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x570, 4) | inferred |
| 350 | 0x6dbffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x570, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x570, 4) | inferred |
| 351 | 0x6dbffc | (unique, 0x10000991, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000991, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 352 | 0x6dc000 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 353 | 0x6dc000 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 354 | 0x6dc000 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 355 | 0x6dc010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 356 | 0x6dc010 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0x85eec8, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0x85eec8, 8) | inferred |
| 357 | 0x6dc010 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000021e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 358 | 0x6dc020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x6dc020 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 360 | 0x6dc020 | (unique, 0x10000846, 8) = ptradd((unique, 0x1000024e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000024e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 361 | 0x6dc020 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x5c, 8)) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (const, 0x5c, 8) | inferred |
| 362 | 0x6dc020 | (unique, 0xc000, 8) = ptradd((unique, 0x1000084e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 363 | 0x6dc024 | (unique, 0x10000999, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000999, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x6dc024 | (register, 0x5000, 4) = cast((unique, 0x10000999, 4)) | (register, 0x5000, 4) | (unique, 0x10000999, 4) | inferred |
| 365 | 0x6dc028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40333333, 4) | inferred |
| 366 | 0x6dc02c | (register, 0x4028, 4) = trunc((register, 0x5000, 4)) | (register, 0x4028, 4) | (register, 0x5000, 4) | inferred |
| 367 | 0x6dc04c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 368 | 0x6dc054 | (unique, 0xb200, 8) = int_sext((unique, 0x4a100, 1)) | (unique, 0xb200, 8) | (unique, 0x4a100, 1) | inferred |
| 369 | 0x6dc058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x6dc058 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 371 | 0x6dc058 | (unique, 0x10000866, 8) = ptradd((unique, 0x1000023e, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x10000866, 8) | (unique, 0x1000023e, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 372 | 0x6dc058 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x5c, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000866, 8), (const, 0x5c, 8) | inferred |
| 373 | 0x6dc058 | (unique, 0xc000, 8) = ptradd((unique, 0x1000086e, 8), (unique, 0xb200, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086e, 8), (unique, 0xb200, 8), (const, 0x4, 8) | inferred |
| 374 | 0x6dc074 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 375 | 0x6dc078 | (ram, 0x324910, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (unique, 0x100009c5, 8), (const, 0x0, 1), (const, 0x0, 4), (register, 0x4028, 4)) |  | (ram, 0x324910, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 376 | 0x6dc078 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (... | inferred |
| 377 | 0x6dc078 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), ... | inferred |
| 378 | 0x6dc078 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x26d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x26d, 4) | inferred |
| 379 | 0x6dc078 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 380 | 0x6dc078 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x26d, 4) | inferred |
| 381 | 0x6dc078 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 382 | 0x6dc078 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x26d, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x26d, 4) | inferred |
| 383 | 0x6dc078 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 384 | 0x6dc078 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x26d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x26d, 4) | inferred |
| 385 | 0x6dc078 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 386 | 0x6dc078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 387 | 0x6dc078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 388 | 0x6dc078 | (register, 0x4000, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 389 | 0x6dc078 | (unique, 0x100009c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100009c5, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 390 | 0x6dc07c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 391 | 0x6dc07c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 392 | 0x6dc07c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 393 | 0x6dc07c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 394 | 0x6dc07c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 395 | 0x6dc080 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 396 | 0x6dc080 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x270, 4) | inferred |
| 397 | 0x6dc080 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x270, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x270, 4) | inferred |
| 398 | 0x6dc080 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x270, 4) | inferred |
| 399 | 0x6dc080 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x270, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x270, 4) | inferred |
| 400 | 0x6dc080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 401 | 0x6dc084 | if ((register, 0x4000, 1)) goto (ram, 0x6dc0a8, 1) |  | (ram, 0x6dc0a8, 1), (register, 0x4000, 1) | inferred |
| 402 | 0x6dc0a4 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x59, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x59, 2), (const... | inferred |
| 403 | 0x6dc0a4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x286, 4) | inferred |
| 404 | 0x6dc0a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x286, 4) | inferred |
| 405 | 0x6dc0a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x286, 4) | inferred |
| 406 | 0x6dc0a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x286, 4) | inferred |
| 407 | 0x6dc0a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 408 | 0x6dc0a8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 409 | 0x6dc0a8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 410 | 0x6dc0a8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 411 | 0x6dc0a8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 412 | 0x6dc0a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 413 | 0x6dc0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 414 | 0x6dc0b0 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x6dc0b0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x296, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x296, 4) | inferred |
| 416 | 0x6dc0b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x296, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x296, 4) | inferred |
| 417 | 0x6dc0b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x296, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x296, 4) | inferred |
| 418 | 0x6dc0b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x296, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x296, 4) | inferred |
| 419 | 0x6dc0b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x296, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x296, 4) | inferred |
| 420 | 0x6dc0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 421 | 0x6dc0c8 | (unique, 0x100009cd, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x100009cd, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 422 | 0x6dc0c8 | (unique, 0x23700, 8) = cast((unique, 0x100009cd, 8)) | (unique, 0x23700, 8) | (unique, 0x100009cd, 8) | inferred |
| 423 | 0x6dc0d8 | (stack, 0xffffffffffffff78, 8) = copy((const, 0xffffffff425c0000, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0xffffffff425c0000, 8) | inferred |
| 424 | 0x6dc0dc | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 425 | 0x6dc0e0 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x6dc0e0 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 427 | 0x6dc0e4 | (ram, 0x325aa0, 8)((unique, 0x100009d5, 8), (unique, 0x100009dd, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009d5, 8), (unique, 0x100009dd, 8) | inferred |
| 428 | 0x6dc0e4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2bd, 4) | inferred |
| 429 | 0x6dc0e4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2bd, 4) | inferred |
| 430 | 0x6dc0e4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2bd, 4) | inferred |
| 431 | 0x6dc0e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2bd, 4) | inferred |
| 432 | 0x6dc0e4 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x23700, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 433 | 0x6dc0e4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x1000094c, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x1000094c, 8), (const, 0x2bd, 4) | inferred |
| 434 | 0x6dc0e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2bd, 4) | inferred |
| 435 | 0x6dc0e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4) | inferred |
| 436 | 0x6dc0e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4) | inferred |
| 437 | 0x6dc0e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4) | inferred |
| 438 | 0x6dc0e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bd, 4) | inferred |
| 439 | 0x6dc0e4 | (unique, 0x1000094c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000094c, 8) | (register, 0x4008, 8) | inferred |
| 440 | 0x6dc0e4 | (unique, 0x100009d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009d5, 8) | (register, 0x4008, 8) | inferred |
| 441 | 0x6dc0e4 | (unique, 0x100009dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009dd, 8) | (unique, 0x23700, 8) | inferred |
| 442 | 0x6dc0e8 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 443 | 0x6dc0ec | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0xffffffff, 4) | inferred |
| 444 | 0x6dc0f0 | if ((register, 0x108, 1)) goto (ram, 0x6dc12c, 1) |  | (ram, 0x6dc12c, 1), (register, 0x108, 1) | inferred |
| 445 | 0x6dc100 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6dc100 | (stack, 0xffffffffffffff78, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 447 | 0x6dc108 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x6dc108 | (unique, 0x10000516, 8) = ptrsub((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 449 | 0x6dc108 | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 450 | 0x6dc108 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6dc108 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000536, 8), (const, 0x18, 8) | inferred |
| 452 | 0x6dc10c | (unique, 0x1000054e, 8) = ptrsub((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6dc10c | (unique, 0x1000055e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6dc10c | (unique, 0x1000056e, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 455 | 0x6dc10c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056e, 8), (const, 0x8, 8) | inferred |
| 456 | 0x6dc110 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 457 | 0x6dc114 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6dc118 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 459 | 0x6dc118 | (unique, 0x3b500, 8) = phi((unique, 0x1000092c, 8), (unique, 0x10000934, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000092c, 8), (unique, 0x10000934, 8) | inferred |
| 460 | 0x6dc118 | (unique, 0x1000092c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000092c, 8) | (unique, 0x23700, 8) | inferred |
| 461 | 0x6dc118 | (unique, 0x10000934, 8) = copy((unique, 0x100009e5, 8)) | (unique, 0x10000934, 8) | (unique, 0x100009e5, 8) | inferred |
| 462 | 0x6dc118 | (unique, 0x100009e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009e5, 8) | (unique, 0x23700, 8) | inferred |
| 463 | 0x6dc11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x6dc11c | (unique, 0x1000058e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6dc11c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6dc11c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059e, 8), (const, 0x8, 8) | inferred |
| 467 | 0x6dc124 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 468 | 0x6dc124 | (unique, 0x100008c4, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x0, 8)) | (unique, 0x100008c4, 8) | (unique, 0x100008bc, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6dc124 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 470 | 0x6dc124 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6dc124 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x0, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100008d4, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6dc124 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x4, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100008dc, 8), (const, 0x4, 8) | inferred |
| 473 | 0x6dc124 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100008cc, 8) | exact |
| 474 | 0x6dc124 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100008e4, 8) | exact |
| 475 | 0x6dc128 | (unique, 0x10000954, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000954, 4) | (register, 0x4040, 4) | inferred |
| 476 | 0x6dc128 | (unique, 0x10000958, 4) = copy((register, 0x4044, 4)) | (unique, 0x10000958, 4) | (register, 0x4044, 4) | inferred |
| 477 | 0x6dc12c | (unique, 0x100009ed, 8) = (ram, 0x325430, 8)() | (unique, 0x100009ed, 8) | (ram, 0x325430, 8) | inferred |
| 478 | 0x6dc12c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x2ff, 4) | inferred |
| 479 | 0x6dc12c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2ff, 4) | inferred |
| 480 | 0x6dc12c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2ff, 4) | inferred |
| 481 | 0x6dc12c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2ff, 4) | inferred |
| 482 | 0x6dc12c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2ff, 4) | inferred |
| 483 | 0x6dc12c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2ff, 4) | inferred |
| 484 | 0x6dc12c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2ff, 4) | inferred |
| 485 | 0x6dc12c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 486 | 0x6dc12c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4) | inferred |
| 487 | 0x6dc12c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (unique, 0x10000954, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x10000954, 4) | inferred |
| 488 | 0x6dc12c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4) | inferred |
| 489 | 0x6dc12c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000958, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000958, 4) | inferred |
| 490 | 0x6dc12c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4) | inferred |
| 491 | 0x6dc12c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4) | inferred |
| 492 | 0x6dc12c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 493 | 0x6dc12c | (register, 0x4000, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100009ed, 8), (const, 0x0, 4) | inferred |
| 494 | 0x6dc130 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 495 | 0x6dc138 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x100009f5, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100009f5, 8),... | inferred |
| 496 | 0x6dc138 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x30a, 4) | inferred |
| 497 | 0x6dc138 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x30a, 4) | inferred |
| 498 | 0x6dc138 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x30a, 4) | inferred |
| 499 | 0x6dc138 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x30a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[12] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x6dbc40\n0x6dbc80"]
    BB1["Block 1\n0x6dbc84\n0x6dbca0"]
    BB2["Block 2\n0x6dbd7c\n0x6dc2e4"]
    BB3["Block 3\n0x6dbca4\n0x6dbcac"]
    BB4["Block 4\n0x6dbcb0\n0x6dbcd4"]
    BB5["Block 5\n0x6dbcd8\n0x6dbd28"]
    BB6["Block 6\n0x6dbd2c\n0x6dbd34"]
    BB7["Block 7\n0x6dbd38\n0x6dc2e4"]
    BB8["Block 8\n0x6dbd7c\n0x6dc2e4"]
    BB9["Block 9\n0x6dbd8c\n0x6dbdd4"]
    BB10["Block 10\n0x6dbdf0\n0x6dbdfc"]
    BB11["Block 11\n0x6dbe20\n0x6dbe24"]
    BB12["Block 12\n0x6dbe00\n0x6dbe04"]
    BB13["Block 13\n0x6dbe08\n0x6dbe10"]
    BB14["Block 14\n0x6dbdd8\n0x6dbde0"]
    BB15["Block 15\n0x6dbe14\n0x6dbe1c"]
    BB16["Block 16\n0x6dbde4\n0x6dbdec"]
    BB17["Block 17\n0x6dbe28\n0x6dbe28"]
    BB18["Block 18\n0x6dbe2c\n0x6dbe4c"]
    BB19["Block 19\n0x6dbe4c\n0x6dbe4c"]
    BB20["Block 20\n0x6dbe4c\n0x6dbe8c"]
    BB21["Block 21\n0x6dbe90\n0x6dbe94"]
    BB22["Block 22\n0x6dbe98\n0x6dbe9c"]
    BB23["Block 23\n0x6dbea0\n0x6dbeb0"]
    BB24["Block 24\n0x6dbeb4\n0x6dbebc"]
    BB25["Block 25\n0x6dbec0\n0x6dbec0"]
    BB26["Block 26\n0x6dbf44\n0x6dbf4c"]
    BB27["Block 27\n0x6dbfc0\n0x6dbfc8"]
    BB28["Block 28\n0x6dbfcc\n0x6dc02c"]
    BB29["Block 29\n0x6dbf50\n0x6dbf54"]
    BB30["Block 30\n0x6dbf58\n0x6dbf60"]
    BB31["Block 31\n0x6dbfb8\n0x6dbfbc"]
    BB32["Block 32\n0x6dc04c\n0x6dc074"]
    BB33["Block 33\n0x6dbf64\n0x6dbfb4"]
    BB34["Block 34\n0x6dbec4\n0x6dbf04"]
    BB35["Block 35\n0x6dbf08\n0x6dbf10"]
    BB36["Block 36\n0x6dbf14\n0x6dbf40"]
    BB37["Block 37\n0x6dc078\n0x6dc078"]
    BB38["Block 38\n0x6dc07c\n0x6dc084"]
    BB39["Block 39\n0x6dc088\n0x6dc0a4"]
    BB40["Block 40\n0x6dc0a8\n0x6dc0f0"]
    BB41["Block 41\n0x6dc0f4\n0x6dc118"]
    BB42["Block 42\n0x6dc118\n0x6dc118"]
    BB43["Block 43\n0x6dc118\n0x6dc128"]
    BB44["Block 44\n0x6dc12c\n0x6dc148"]
    BB45["Block 45\n0x6dc154\n0x6dc158"]
    BB46["Block 46\n0x6dc15c\n0x6dc164"]
    BB47["Block 47\n0x6dc170\n0x6dc180"]
    BB48["Block 48\n0x6dc168\n0x6dc16c"]
    BB49["Block 49\n0x6dc14c\n0x6dc150"]
    BB50["Block 50\n0x6dc184\n0x6dc1b0"]
    BB51["Block 51\n0x6dc1b4\n0x6dc1e0"]
    BB52["Block 52\n0x6dc1e0\n0x6dc1e0"]
    BB53["Block 53\n0x6dc1e0\n0x6dc1ec"]
    BB54["Block 54\n0x6dc1ec\n0x6dc1ec"]
    BB55["Block 55\n0x6dc1ec\n0x6dc220"]
    BB56["Block 56\n0x6dc224\n0x6dc22c"]
    BB57["Block 57\n0x6dc230\n0x6dc23c"]
    BB58["Block 58\n0x6dc27c\n0x6dc27c"]
    BB59["Block 59\n0x6dc240\n0x6dc248"]
    BB60["Block 60\n0x6dc24c\n0x6dc270"]
    BB61["Block 61\n0x6dc274\n0x6dc278"]
    BB62["Block 62\n0x6dc280\n0x6dc294"]
    BB63["Block 63\n0x6dc298\n0x6dc2a4"]
    BB64["Block 64\n0x6dc2a4\n0x6dc2a4"]
    BB65["Block 65\n0x6dc2a4\n0x6dc2ac"]
    BB66["Block 66\n0x6dc2b0\n0x6dc2b4"]
    BB67["Block 67\n0x6dc2b8\n0x6dc2e4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB50
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB63
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dbc40 | 0x6dbc80 | 0 | 2 |
| 1 | 0x6dbc84 | 0x6dbca0 | 1 | 2 |
| 2 | 0x6dbd7c | 0x6dc2e4 | 1 | 0 |
| 3 | 0x6dbca4 | 0x6dbcac | 2 | 2 |
| 4 | 0x6dbcb0 | 0x6dbcd4 | 1 | 2 |
| 5 | 0x6dbcd8 | 0x6dbd28 | 1 | 2 |
| 6 | 0x6dbd2c | 0x6dbd34 | 1 | 2 |
| 7 | 0x6dbd38 | 0x6dc2e4 | 1 | 0 |
| 8 | 0x6dbd7c | 0x6dc2e4 | 2 | 0 |
| 9 | 0x6dbd8c | 0x6dbdd4 | 2 | 2 |
| 10 | 0x6dbdf0 | 0x6dbdfc | 1 | 2 |
| 11 | 0x6dbe20 | 0x6dbe24 | 1 | 1 |
| 12 | 0x6dbe00 | 0x6dbe04 | 1 | 2 |
| 13 | 0x6dbe08 | 0x6dbe10 | 1 | 1 |
| 14 | 0x6dbdd8 | 0x6dbde0 | 1 | 2 |
| 15 | 0x6dbe14 | 0x6dbe1c | 1 | 1 |
| 16 | 0x6dbde4 | 0x6dbdec | 1 | 1 |
| 17 | 0x6dbe28 | 0x6dbe28 | 2 | 1 |
| 18 | 0x6dbe2c | 0x6dbe4c | 4 | 2 |
| 19 | 0x6dbe4c | 0x6dbe4c | 1 | 1 |
| 20 | 0x6dbe4c | 0x6dbe8c | 2 | 2 |
| 21 | 0x6dbe90 | 0x6dbe94 | 1 | 2 |
| 22 | 0x6dbe98 | 0x6dbe9c | 1 | 1 |
| 23 | 0x6dbea0 | 0x6dbeb0 | 3 | 2 |
| 24 | 0x6dbeb4 | 0x6dbebc | 1 | 1 |
| 25 | 0x6dbec0 | 0x6dbec0 | 2 | 2 |
| 26 | 0x6dbf44 | 0x6dbf4c | 1 | 2 |
| 27 | 0x6dbfc0 | 0x6dbfc8 | 1 | 2 |
| 28 | 0x6dbfcc | 0x6dc02c | 1 | 1 |
| 29 | 0x6dbf50 | 0x6dbf54 | 1 | 2 |
| 30 | 0x6dbf58 | 0x6dbf60 | 1 | 2 |
| 31 | 0x6dbfb8 | 0x6dbfbc | 2 | 1 |
| 32 | 0x6dc04c | 0x6dc074 | 2 | 1 |
| 33 | 0x6dbf64 | 0x6dbfb4 | 1 | 1 |
| 34 | 0x6dbec4 | 0x6dbf04 | 1 | 2 |
| 35 | 0x6dbf08 | 0x6dbf10 | 1 | 2 |
| 36 | 0x6dbf14 | 0x6dbf40 | 1 | 1 |
| 37 | 0x6dc078 | 0x6dc078 | 4 | 1 |
| 38 | 0x6dc07c | 0x6dc084 | 3 | 2 |
| 39 | 0x6dc088 | 0x6dc0a4 | 1 | 1 |
| 40 | 0x6dc0a8 | 0x6dc0f0 | 2 | 2 |
| 41 | 0x6dc0f4 | 0x6dc118 | 1 | 2 |
| 42 | 0x6dc118 | 0x6dc118 | 1 | 1 |
| 43 | 0x6dc118 | 0x6dc128 | 2 | 1 |
| 44 | 0x6dc12c | 0x6dc148 | 2 | 2 |
| 45 | 0x6dc154 | 0x6dc158 | 1 | 2 |
| 46 | 0x6dc15c | 0x6dc164 | 1 | 2 |
| 47 | 0x6dc170 | 0x6dc180 | 2 | 1 |
| 48 | 0x6dc168 | 0x6dc16c | 1 | 1 |
| 49 | 0x6dc14c | 0x6dc150 | 1 | 1 |
| 50 | 0x6dc184 | 0x6dc1b0 | 3 | 2 |
| 51 | 0x6dc1b4 | 0x6dc1e0 | 1 | 2 |
| 52 | 0x6dc1e0 | 0x6dc1e0 | 1 | 1 |
| 53 | 0x6dc1e0 | 0x6dc1ec | 2 | 2 |
| 54 | 0x6dc1ec | 0x6dc1ec | 1 | 1 |
| 55 | 0x6dc1ec | 0x6dc220 | 2 | 2 |
| 56 | 0x6dc224 | 0x6dc22c | 1 | 1 |
| 57 | 0x6dc230 | 0x6dc23c | 2 | 2 |
| 58 | 0x6dc27c | 0x6dc27c | 1 | 1 |
| 59 | 0x6dc240 | 0x6dc248 | 1 | 2 |
| 60 | 0x6dc24c | 0x6dc270 | 1 | 1 |
| 61 | 0x6dc274 | 0x6dc278 | 2 | 1 |
| 62 | 0x6dc280 | 0x6dc294 | 2 | 1 |
| 63 | 0x6dc298 | 0x6dc2a4 | 2 | 2 |
| 64 | 0x6dc2a4 | 0x6dc2a4 | 1 | 1 |
| 65 | 0x6dc2a4 | 0x6dc2ac | 2 | 2 |
| 66 | 0x6dc2b0 | 0x6dc2b4 | 1 | 1 |
| 67 | 0x6dc2b8 | 0x6dc2e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x6dbc40\n0x6dbc83"]
    BB1["Block 1\n0x6dbc84\n0x6dbca3"]
    BB2["Block 2\n0x6dbca4\n0x6dbcaf"]
    BB3["Block 3\n0x6dbcb0\n0x6dbcd7"]
    BB4["Block 4\n0x6dbcd8\n0x6dbd2b"]
    BB5["Block 5\n0x6dbd2c\n0x6dbd37"]
    BB6["Block 6\n0x6dbd38\n0x6dbd7b"]
    BB7["Block 7\n0x6dbd7c\n0x6dbd83"]
    BB8["Block 8\n0x6dbd84\n0x6dbd8b"]
    BB9["Block 9\n0x6dbd8c\n0x6dbdd7"]
    BB10["Block 10\n0x6dbdd8\n0x6dbde3"]
    BB11["Block 11\n0x6dbde4\n0x6dbdef"]
    BB12["Block 12\n0x6dbdf0\n0x6dbdff"]
    BB13["Block 13\n0x6dbe00\n0x6dbe07"]
    BB14["Block 14\n0x6dbe08\n0x6dbe13"]
    BB15["Block 15\n0x6dbe14\n0x6dbe1f"]
    BB16["Block 16\n0x6dbe20\n0x6dbe27"]
    BB17["Block 17\n0x6dbe28\n0x6dbe2b"]
    BB18["Block 18\n0x6dbe2c\n0x6dbe8f"]
    BB19["Block 19\n0x6dbe90\n0x6dbe97"]
    BB20["Block 20\n0x6dbe98\n0x6dbe9f"]
    BB21["Block 21\n0x6dbea0\n0x6dbeb3"]
    BB22["Block 22\n0x6dbeb4\n0x6dbebf"]
    BB23["Block 23\n0x6dbec0\n0x6dbec3"]
    BB24["Block 24\n0x6dbec4\n0x6dbf07"]
    BB25["Block 25\n0x6dbf08\n0x6dbf13"]
    BB26["Block 26\n0x6dbf14\n0x6dbf43"]
    BB27["Block 27\n0x6dbf44\n0x6dbf4f"]
    BB28["Block 28\n0x6dbf50\n0x6dbf57"]
    BB29["Block 29\n0x6dbf58\n0x6dbf63"]
    BB30["Block 30\n0x6dbf64\n0x6dbfb7"]
    BB31["Block 31\n0x6dbfb8\n0x6dbfbf"]
    BB32["Block 32\n0x6dbfc0\n0x6dbfcb"]
    BB33["Block 33\n0x6dbfcc\n0x6dc02f"]
    BB34["Block 34\n0x6dc030\n0x6dc03b"]
    BB35["Block 35\n0x6dc03c\n0x6dc04b"]
    BB36["Block 36\n0x6dc04c\n0x6dc077"]
    BB37["Block 37\n0x6dc078\n0x6dc07b"]
    BB38["Block 38\n0x6dc07c\n0x6dc087"]
    BB39["Block 39\n0x6dc088\n0x6dc0a7"]
    BB40["Block 40\n0x6dc0a8\n0x6dc0f3"]
    BB41["Block 41\n0x6dc0f4\n0x6dc12b"]
    BB42["Block 42\n0x6dc12c\n0x6dc14b"]
    BB43["Block 43\n0x6dc14c\n0x6dc153"]
    BB44["Block 44\n0x6dc154\n0x6dc15b"]
    BB45["Block 45\n0x6dc15c\n0x6dc167"]
    BB46["Block 46\n0x6dc168\n0x6dc16f"]
    BB47["Block 47\n0x6dc170\n0x6dc183"]
    BB48["Block 48\n0x6dc184\n0x6dc1b3"]
    BB49["Block 49\n0x6dc1b4\n0x6dc223"]
    BB50["Block 50\n0x6dc224\n0x6dc22f"]
    BB51["Block 51\n0x6dc230\n0x6dc23f"]
    BB52["Block 52\n0x6dc240\n0x6dc24b"]
    BB53["Block 53\n0x6dc24c\n0x6dc273"]
    BB54["Block 54\n0x6dc274\n0x6dc27b"]
    BB55["Block 55\n0x6dc27c\n0x6dc27f"]
    BB56["Block 56\n0x6dc280\n0x6dc297"]
    BB57["Block 57\n0x6dc298\n0x6dc2af"]
    BB58["Block 58\n0x6dc2b0\n0x6dc2b7"]
    BB59["Block 59\n0x6dc2b8\n0x6dc2bf"]
    BB60["Block 60\n0x6dc2c0\n0x6dc2e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB60
    BB7 -->|"UNCONDITIONAL JUMP"| BB60
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB38
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dbc40 | 0x6dbc83 | 17 |
| 1 | 0x6dbc84 | 0x6dbca3 | 8 |
| 2 | 0x6dbca4 | 0x6dbcaf | 3 |
| 3 | 0x6dbcb0 | 0x6dbcd7 | 10 |
| 4 | 0x6dbcd8 | 0x6dbd2b | 21 |
| 5 | 0x6dbd2c | 0x6dbd37 | 3 |
| 6 | 0x6dbd38 | 0x6dbd7b | 17 |
| 7 | 0x6dbd7c | 0x6dbd83 | 2 |
| 8 | 0x6dbd84 | 0x6dbd8b | 2 |
| 9 | 0x6dbd8c | 0x6dbdd7 | 19 |
| 10 | 0x6dbdd8 | 0x6dbde3 | 3 |
| 11 | 0x6dbde4 | 0x6dbdef | 3 |
| 12 | 0x6dbdf0 | 0x6dbdff | 4 |
| 13 | 0x6dbe00 | 0x6dbe07 | 2 |
| 14 | 0x6dbe08 | 0x6dbe13 | 3 |
| 15 | 0x6dbe14 | 0x6dbe1f | 3 |
| 16 | 0x6dbe20 | 0x6dbe27 | 2 |
| 17 | 0x6dbe28 | 0x6dbe2b | 1 |
| 18 | 0x6dbe2c | 0x6dbe8f | 25 |
| 19 | 0x6dbe90 | 0x6dbe97 | 2 |
| 20 | 0x6dbe98 | 0x6dbe9f | 2 |
| 21 | 0x6dbea0 | 0x6dbeb3 | 5 |
| 22 | 0x6dbeb4 | 0x6dbebf | 3 |
| 23 | 0x6dbec0 | 0x6dbec3 | 1 |
| 24 | 0x6dbec4 | 0x6dbf07 | 17 |
| 25 | 0x6dbf08 | 0x6dbf13 | 3 |
| 26 | 0x6dbf14 | 0x6dbf43 | 12 |
| 27 | 0x6dbf44 | 0x6dbf4f | 3 |
| 28 | 0x6dbf50 | 0x6dbf57 | 2 |
| 29 | 0x6dbf58 | 0x6dbf63 | 3 |
| 30 | 0x6dbf64 | 0x6dbfb7 | 21 |
| 31 | 0x6dbfb8 | 0x6dbfbf | 2 |
| 32 | 0x6dbfc0 | 0x6dbfcb | 3 |
| 33 | 0x6dbfcc | 0x6dc02f | 25 |
| 34 | 0x6dc030 | 0x6dc03b | 3 |
| 35 | 0x6dc03c | 0x6dc04b | 4 |
| 36 | 0x6dc04c | 0x6dc077 | 11 |
| 37 | 0x6dc078 | 0x6dc07b | 1 |
| 38 | 0x6dc07c | 0x6dc087 | 3 |
| 39 | 0x6dc088 | 0x6dc0a7 | 8 |
| 40 | 0x6dc0a8 | 0x6dc0f3 | 19 |
| 41 | 0x6dc0f4 | 0x6dc12b | 14 |
| 42 | 0x6dc12c | 0x6dc14b | 8 |
| 43 | 0x6dc14c | 0x6dc153 | 2 |
| 44 | 0x6dc154 | 0x6dc15b | 2 |
| 45 | 0x6dc15c | 0x6dc167 | 3 |
| 46 | 0x6dc168 | 0x6dc16f | 2 |
| 47 | 0x6dc170 | 0x6dc183 | 5 |
| 48 | 0x6dc184 | 0x6dc1b3 | 12 |
| 49 | 0x6dc1b4 | 0x6dc223 | 28 |
| 50 | 0x6dc224 | 0x6dc22f | 3 |
| 51 | 0x6dc230 | 0x6dc23f | 4 |
| 52 | 0x6dc240 | 0x6dc24b | 3 |
| 53 | 0x6dc24c | 0x6dc273 | 10 |
| 54 | 0x6dc274 | 0x6dc27b | 2 |
| 55 | 0x6dc27c | 0x6dc27f | 1 |
| 56 | 0x6dc280 | 0x6dc297 | 6 |
| 57 | 0x6dc298 | 0x6dc2af | 6 |
| 58 | 0x6dc2b0 | 0x6dc2b7 | 2 |
| 59 | 0x6dc2b8 | 0x6dc2bf | 2 |
| 60 | 0x6dc2c0 | 0x6dc2e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 9 | 18 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 26 | 32 |
| 30 | 33 |
| 25 | 34 |
| 34 | 35 |
| 35 | 36 |
| 25 | 37 |
| 25 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 46 | 48 |
| 44 | 49 |
| 44 | 50 |
| 50 | 51 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 57 | 62 |
| 65 | 66 |
| 65 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pPed | CPed * |
| parameter | vecHitPoint | CVector * |
| parameter | pHitPed | CPed * |
| parameter | nColPieceType | typedef int16 sword |
| parameter | vecDelta | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x6dba44, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3315b0, 8) |
| call_arg | callee: (ram, 0x319d90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    FightHitPed["FightHitPed"]
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> FightHitPed
    IsPlayer_callee["IsPlayer"]
    FightHitPed -->|"call"| IsPlayer_callee
    GetActiveTask_callee["GetActiveTask"]
    FightHitPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    FightHitPed --->|"indirect"| None_callee
    GetTaskFighting_callee["GetTaskFighting"]
    FightHitPed -->|"call"| GetTaskFighting_callee
    GetTaskFighting_callee["GetTaskFighting"]
    FightHitPed -->|"call"| GetTaskFighting_callee
    BeHitWhileBlocking_callee["BeHitWhileBlocking"]
    FightHitPed -->|"call"| BeHitWhileBlocking_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    FightHitPed -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    FightHitPed -->|"call"| None_callee
    IsPlayer_callee["IsPlayer"]
    FightHitPed -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    FightHitPed -->|"call"| GetFatAndMuscleModifier_callee
    ComputePedShotSide_callee["ComputePedShotSide"]
    FightHitPed -->|"call"| ComputePedShotSide_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    FightHitPed -->|"call"| GenerateDamageEvent_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FightHitPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FightHitPed -->|"call"| FindPlayerPed_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    None_callee[""]
    FightHitPed -->|"call"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    FightHitPed -->|"call"| AddAudioEvent_callee
    IsPlayer_callee["IsPlayer"]
    FightHitPed -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    FightHitPed -->|"call"| Say_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    FightHitPed -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    FightHitPed -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FightHitPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FightHitPed -->|"call"| Add_callee
    rand_callee["rand"]
    FightHitPed -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    FightHitPed -->|"call"| Normalise_callee
    IsAlive_callee["IsAlive"]
    FightHitPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    FightHitPed -->|"call"| IsAlive_callee
    AddBlood_callee["AddBlood"]
    FightHitPed -->|"call"| AddBlood_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FightHitPed -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    FightHitPed -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dbc7c` | No | Yes | IsPlayer |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x6dbc8c` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dbc98` | Yes | No |  |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6dbca8` | No | Yes | GetTaskFighting |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6dbcb4` | No | Yes | GetTaskFighting |
| `BeHitWhileBlocking` | `CTaskSimpleFight` | `0x6dba44` | `0x6dbcd0` | No | No |  |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dbd1c` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dbd70` | No | Yes | AddAudioEvent |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6dbd9c` | No | Yes | GetWeaponInfo |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dbdc8` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dbdcc` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6dbde8` | No | Yes | GetFatAndMuscleModifier |
| `ComputePedShotSide` | `CPedGeometryAnalyser` | `0x3315b0` | `0x6dbe50` | No | Yes | ComputePedShotSide |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x6dbe78` | No | Yes | GenerateDamageEvent |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6dbe84` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6dbe9c` | No | Yes | FindPlayerPed |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6dbebc` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dbef8` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dbf98` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dbffc` | No | Yes | AddAudioEvent |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dc024` | No | No |  |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6dc078` | No | Yes | AddAudioEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dc080` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x6dc0a4` | No | Yes | Say |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6dc0b0` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dc0e4` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x6dc12c` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6dc138` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dc184` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6dc214` | No | Yes | Normalise |
| `IsAlive` | `CPed` | `0x326350` | `0x6dc21c` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x6dc244` | No | Yes | IsAlive |
| `AddBlood` | `Fx_c` | `0x319970` | `0x6dc294` | No | Yes | AddBlood |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6dc2b4` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x6dc2bc` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eca8` | — | — | INDIRECTION | No | Yes |
| `0x8eabd0` | — | — | DATA | No | Yes |
| `0x6db644` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
