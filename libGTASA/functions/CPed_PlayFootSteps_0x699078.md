# Function: `PlayFootSteps`

> **Qualified Name:** `CPed::PlayFootSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699078` |
| **Signature** | `void PlayFootSteps(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 409 |
| **Body Range** | `0x699078` .. `0x6996db` |

## Function Metadata

**Comment:**

Ped.cpp:4761
DWARF DIE: d3e89f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayFootSteps(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x699078
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PlayFootSteps(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319bc0 | (global)
 * CALLEE: GetIsWearingBalaclava @ 0x3314d0 | CPedClothesDesc
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: DoFootLanded @ 0x69a79c | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RightFootLanded @ 0x323490 | CTaskSimpleLand
 * CALLEE: LeftFootLanded @ 0x326620 | CTaskSimpleLand
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: undefined4 | undefined4
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CPedStats * | CPedStats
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
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Ped.cpp:4761
   DWARF DIE: d3e89f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayFootSteps(CPed * this) */

void __thiscall CPed::PlayFootSteps(CPed *this)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  Bool8 BVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  CPedStats *pCVar8;
  bool bVar9;
  bool8 bVar10;
  int32 iVar11;
  uint uVar12;
  int iVar13;
  CAnimBlendAssociation *pCVar14;
  CAnimBlendAssociation *pAssociation;
  CEventGroup *this_00;
  CTaskSimpleLand *this_01;
  tAudioEvent AudioEvent;
  undefined4 uVar15;
  undefined4 uVar16;
  ulong uVar17;
  CMatrix *pCVar18;
  undefined8 uVar19;
  CAnimBlendAssociation *pCVar20;
  CPedStats *pCVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CEventEditableResponse local_98;
  CPed *local_80;
  float local_78;
  uint32 local_74;
  undefined4 uStack_70;
  uint local_6c;
  float fStack_68;
  
                    /* Unresolved local var: float fWalkLeft@[???]
                       Unresolved local var: float fWalkRight@[???]
                       Unresolved local var: bool8 doWobble@[???]
                       Unresolved local var: float walkcycleBlend@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pWalk@[???]
                       Unresolved local var: CAnimBlendAssociation * pSkid@[???]
                       Unresolved local var: int32 animId@[???]
                       Unresolved local var: bool bThisPedIsSkater@[???] */
  pCVar14 = RpAnimBlendClumpGetFirstAssociation
                      ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  pCVar8 = CPedStats::ms_apPedStats;
                    /* Begin: inline CPedStats * GetPedStatInfo(int32 nStatType) */
  uVar5 = pCVar14->m_animId;
  pCVar21 = this->m_pPedStats;
  pCVar1 = &this->m_nPedFlags;
  uVar17 = *(ulong *)pCVar1;
  if ((((uint)uVar17 >> 0x1c & 1) != 0) && (uVar12 = this->m_nTimeOfDeath - 1, uVar12 < 299)) {
    uVar19 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    this->m_nTimeOfDeath = uVar12;
    if (uVar12 == 0) {
      uVar17 = uVar17 & 0xffffffffefffffff;
      *(ulong *)pCVar1 = uVar17;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar19;
    }
  }
  if ((uVar17 & 1) == 0) {
    return;
  }
  if (pCVar14 != (CAnimBlendAssociation *)0x0) {
    fVar24 = 0.0;
    fVar22 = 0.0;
    pCVar20 = (CAnimBlendAssociation *)0x0;
    do {
      while (pAssociation = pCVar14, uVar6 = pAssociation->m_bitsFlag, (uVar6 >> 8 & 1) == 0) {
        if ((((uVar6 >> 10 & 1) == 0) && (pAssociation->m_animId != 0xdf)) &&
           (((uVar6 >> 4 & 1) != 0 || (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) == 0)))) {
          fVar24 = fVar24 + pAssociation->m_fBlendAmount;
        }
        pCVar14 = RpAnimBlendGetNextAssociation(pAssociation);
        if (pCVar14 == (CAnimBlendAssociation *)0x0) goto LAB_00699158;
      }
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
      fVar22 = fVar22 + pAssociation->m_fBlendAmount;
      pCVar14 = RpAnimBlendGetNextAssociation(pAssociation);
      pCVar20 = pAssociation;
    } while (pCVar14 != (CAnimBlendAssociation *)0x0);
LAB_00699158:
    fVar23 = 1.0;
    if (((fVar24 < 1.0) && (0.5 < fVar22)) && (pCVar20 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float leftFootLanded@[???]
                       Unresolved local var: float rightFootLanded@[???]
                       Unresolved local var: float rightFootDown@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
      fVar22 = pCVar20->m_pAnimBlendHierarchy->m_fTotalTime;
      fVar24 = fVar22 * 0.06666667;
      fVar22 = fVar24 + fVar22 * 0.5;
      if ((*(ulong *)pCVar1 & 0x4000000) != 0) {
        fVar22 = fVar22 + 0.2;
        fVar24 = fVar24 + 0.2;
      }
      if (pCVar21 == pCVar8 + 0x28) {
                    /* Begin: lexical_block_6_6 - Disjoint
                       Unresolved local var: CRGBA colSand@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float leftFootDown@[???]
                       Unresolved local var: CVector vec@[???] */
        CRGBA::CRGBA((CRGBA *)&local_98,0xaa,0xa5,0x8c,0xff);
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
        sVar7 = pCVar20->m_animId;
        iVar11 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,
                            (uint)(this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
        if (iVar11 == 5) {
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          fVar24 = (this->m_extractedVelocity).x * 0.3;
          fVar22 = (this->m_extractedVelocity).y * 0.3;
        }
        else {
          if (iVar11 != 4) {
            if (iVar11 == 3) {
              uVar12 = rand();
              fVar23 = 0.5;
              if ((uVar12 & 0x7f) != 0) {
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
                fVar23 = 0.5;
                (this->m_extractedVelocity).x = (this->m_extractedVelocity).x * 0.5;
                (this->m_extractedVelocity).y = (this->m_extractedVelocity).y * 0.5;
              }
            }
            fVar24 = pCVar20->m_fCurrentTime;
            if ((fVar24 <= 0.0) || (0.0 < fVar24 - pCVar20->m_fTimeStep)) {
              if ((fVar24 <= *(float *)(&DAT_0085cd48 + (ulong)(sVar7 == 0) * 4)) ||
                 ((*(float *)(&DAT_0085cd48 + (ulong)(sVar7 == 0) * 4) <
                   fVar24 - pCVar20->m_fTimeStep ||
                  ((this->m_PedAudioEntity).m_bInitialised == '\0')))) goto LAB_00699624;
                    /* Begin: lexical_block_6_6_10 - Disjoint
                       Unresolved local var: float fFrequencyScaling@[???] */
              fVar24 = 0.75;
              if (pCVar20->m_animId != 0) {
                fVar24 = 1.0;
              }
                    /* Begin: inline float Log10(float x) */
              fVar22 = log10f(fVar23);
              AudioEvent = 0x39;
            }
            else {
                    /* Begin: inline Bool8 IsInitialised(CAEPedAudioEntity * this) */
              if ((this->m_PedAudioEntity).m_bInitialised == '\0') goto LAB_00699624;
                    /* Begin: lexical_block_6_6_12 - Disjoint
                       Unresolved local var: float fFrequencyScaling@[???] */
              fVar24 = 0.75;
              if (pCVar20->m_animId != 0) {
                fVar24 = 1.0;
              }
                    /* Begin: inline float Log10(float x) */
              fVar22 = log10f(fVar23);
              AudioEvent = 0x38;
            }
            CAEPedAudioEntity::AddAudioEvent
                      (&this->m_PedAudioEntity,AudioEvent,fVar22 * 20.0,fVar24,(CPhysical *)0x0,'\0'
                       ,0,0);
            bVar4 = (this->m_nPedFlags).field_0x1;
            goto joined_r0x006993a4;
          }
          uVar12 = rand();
          if ((uVar12 & 0x3f) == 0) goto LAB_00699624;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          fVar24 = (this->m_extractedVelocity).x * 0.2;
          fVar22 = (this->m_extractedVelocity).y * 0.2;
        }
        (this->m_extractedVelocity).x = fVar24;
        (this->m_extractedVelocity).y = fVar22;
        bVar4 = (this->m_nPedFlags).field_0x1;
        goto joined_r0x006993a4;
      }
      fVar23 = pCVar20->m_fCurrentTime;
      if ((fVar23 < fVar24) || (fVar24 <= fVar23 - pCVar20->m_fTimeStep)) {
        if ((fVar23 < fVar22) || (fVar22 <= fVar23 - pCVar20->m_fTimeStep)) goto LAB_00699624;
                    /* Begin: lexical_block_6_5 - Disjoint
                       Unresolved local var: float fVolumeOffsetdB@[???]
                       Unresolved local var: float fRelativeFrequency@[???] */
        if (((uint)*(ulong *)pCVar1 >> 0x1a & 1) == 0) {
          if (this->m_eMoveState == PEDMOVE_RUN) {
            fVar24 = 1.1;
            fVar22 = -6.0;
          }
          else if (this->m_eMoveState == PEDMOVE_SPRINT) {
            fVar24 = 1.2;
            fVar22 = 0.0;
          }
          else {
            fVar24 = 0.9;
            fVar22 = -12.0;
          }
          if (this->m_motionAnimGroup == ANIM_PLAYER_SNEAK_PED) {
            fVar22 = fVar22 + -6.0;
            fVar24 = fVar24 + -0.1;
          }
          BVar3 = (this->m_PedAudioEntity).m_bInitialised;
        }
        else {
          fVar24 = 0.8;
          fVar22 = -18.0;
                    /* Begin: inline Bool8 IsInitialised(CAEPedAudioEntity * this) */
          BVar3 = (this->m_PedAudioEntity).m_bInitialised;
        }
        if (BVar3 != '\0') {
          CAEPedAudioEntity::AddAudioEvent
                    (&this->m_PedAudioEntity,0x37,fVar22,fVar24,(CPhysical *)0x0,'\0',0,0);
        }
        bVar9 = false;
      }
      else {
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: float fVolumeOffsetdB@[???]
                       Unresolved local var: float fRelativeFrequency@[???]
                       Begin: inline bool IsPlayer(CPed * this) */
        if (((uint)this->m_nPedType < 2) && (this->m_pPlayerData != (CPlayerPedData *)0x0)) {
                    /* Begin: lexical_block_6_3_2 - Disjoint
                       Unresolved local var: float vol@[???]
                       Unresolved local var: bool bDoingRobbery@[???] */
          bVar9 = CPedClothesDesc::GetIsWearingBalaclava(this->m_pPlayerData->m_pClothes);
          if (this->m_eMoveState - PEDMOVE_JOG < 2) {
            fVar24 = this->m_pPlayerData->m_moveBlendRatio;
            if (2.0 <= fVar24) {
              fVar22 = 45.0;
              fVar24 = 55.0;
LAB_006994b8:
              if (!bVar9) {
                fVar24 = fVar22;
              }
            }
            else {
              if (!bVar9 || fVar24 <= 1.1) {
                if (fVar24 <= 1.5) goto LAB_00699570;
                fVar22 = 15.0;
              }
              else {
                fVar22 = 20.0;
              }
              fVar24 = fVar22 * (fVar24 + -1.0) + 30.0;
              if (fVar24 <= 0.0) goto LAB_00699570;
            }
                    /* Begin: lexical_block_6_3_2_1
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
            CEventEditableResponse::CEventEditableResponse(&local_98);
            local_74 = 0xffffffff;
            uStack_70 = 0;
            local_6c = 0;
            fStack_68 = 0.0;
            local_98.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
            local_80 = this;
            local_78 = fVar24;
            CEntity::RegisterReference((CEntity *)this,(CEntity **)&local_80);
            if (local_74 == 0xffffffff) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              local_74 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar18 = (local_80->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar2 = &(local_80->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar18 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar18->tx;
              }
              fStack_68 = (pCVar2->m_translate).super_RwV3d.z;
              uVar15 = (pCVar2->m_translate).super_RwV3d.x;
              uVar16 = (pCVar2->m_translate).super_RwV3d.y;
              uStack_70 = uVar15;
              local_6c = uVar16;
            }
            this_00 = &GetEventGlobalGroup()->super_CEventGroup;
            CEventGroup::Add(this_00,&local_98.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
            local_98.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
            if (local_80 != (CPed *)0x0) {
              CEntity::CleanUpOldReference((CEntity *)local_80,(CEntity **)&local_80);
            }
            CEvent::~CEvent(&local_98.super_CEvent);
          }
          else if (this->m_eMoveState == PEDMOVE_SPRINT) {
            fVar22 = 55.0;
            fVar24 = 65.0;
            goto LAB_006994b8;
          }
        }
LAB_00699570:
        if (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
          if (this->m_eMoveState == PEDMOVE_RUN) {
            fVar24 = 1.1;
            fVar22 = -6.0;
          }
          else if (this->m_eMoveState == PEDMOVE_SPRINT) {
            fVar24 = 1.2;
            fVar22 = 0.0;
          }
          else {
            fVar24 = 0.9;
            fVar22 = -12.0;
          }
          if (this->m_motionAnimGroup == ANIM_PLAYER_SNEAK_PED) {
            fVar22 = fVar22 + -6.0;
            fVar24 = fVar24 + -0.1;
          }
          BVar3 = (this->m_PedAudioEntity).m_bInitialised;
        }
        else {
          fVar24 = 0.8;
          fVar22 = -18.0;
                    /* Begin: inline Bool8 IsInitialised(CAEPedAudioEntity * this) */
          BVar3 = (this->m_PedAudioEntity).m_bInitialised;
        }
        if (BVar3 != '\0') {
          CAEPedAudioEntity::AddAudioEvent
                    (&this->m_PedAudioEntity,0x36,fVar22,fVar24,(CPhysical *)0x0,'\0',0,0);
        }
        bVar9 = true;
      }
      DoFootLanded(this,bVar9,uVar5 < 3);
    }
  }
LAB_00699624:
  bVar4 = (this->m_nPedFlags).field_0x1;
joined_r0x006993a4:
  if ((bVar4 >> 2 & 1) != 0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CTask * taskPtr@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    this_01 = (CTaskSimpleLand *)
              CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
    iVar13 = (*(this_01->super_CTaskSimple).super_CTask._vptr_CTask[5])();
    if (iVar13 == 0xf2) {
      bVar10 = CTaskSimpleLand::RightFootLanded(this_01);
      if (bVar10 == '\0') {
        bVar10 = CTaskSimpleLand::LeftFootLanded(this_01);
        if (bVar10 == '\0') {
          return;
        }
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      DoFootLanded(this,bVar9,'\x01');
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69909c` | **LOAD** | `(unique, 0x1000083a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69909c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69909c` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69909c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69909c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 5 | `0x6990a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6990a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6990a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6990a0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6990a0` | **COPY** | `(unique, 0x1000078a, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6990a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x6990a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6990ac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6990ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6990b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6990b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 22 | `0x6990b8` | **CAST** | `(unique, 0x10000842, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x6990bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 24 | `0x6990c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x6990c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x6990c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6990c8` | **CBRANCH** | `` | `(ram, 0x6990f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6990c8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x6990cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6990cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6990d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x6990d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x12b, 4)` | Unsigned integer less-than (<) |
| 33 | `0x6990d8` | **CBRANCH** | `` | `(ram, 0x6990f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6990dc` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6990dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6990e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 37 | `0x6990e0` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6990e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 39 | `0x6990e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6990e4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6990e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6990e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x6990e8` | **CBRANCH** | `` | `(ram, 0x6990f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6990ec` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffefffffff, 8)` | Bitwise AND |
| 45 | `0x6990f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000852, 8), (register, 0x4048, 8)` | Store value to memory address |
| 46 | `0x6990f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8), (register, 0x4050, 8)` | Store value to memory address |
| 47 | `0x6990f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6990f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6990f0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6990f0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6990f0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6990f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6990f0` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x6990f0` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 55 | `0x6990f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x6990f4` | **CBRANCH** | `` | `(ram, 0x699690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6990f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6990f4` | **INT_AND** | `(unique, 0x100000f1, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 59 | `0x6990f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6990f4` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6990f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6990f8` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6990fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x699100` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000078a, 8), (const, 0x28, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x699104` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x699108` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x699108` | **COPY** | `(unique, 0x100007a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x699108` | **COPY** | `(unique, 0x100007c2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 69 | `0x69910c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x69910c` | **MULTIEQUAL** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007a2, 8), (unique, 0x100007aa, 8), (unique, 0x100007b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x69910c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100007c2, 8), (unique, 0x100007ca, 8), (unique, 0x100007d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x69910c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x69910c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x69910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x69910c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x69910c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x69910c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69910c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100007ba, 8)` | Direct copy/assignment of a value |
| 85 | `0x699110` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 86 | `0x699110` | **CBRANCH** | `` | `(ram, 0x699144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x699110` | **INT_RIGHT** | `(unique, 0x100001d3, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x699110` | **INT_AND** | `(unique, 0x100001d5, 2)` | `(unique, 0x100001d3, 2), (const, 0x1, 2)` | Bitwise AND |
| 89 | `0x699114` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000113, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x699114` | **CBRANCH** | `` | `(ram, 0x699138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x699114` | **INT_RIGHT** | `(unique, 0x10000111, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x699114` | **INT_AND** | `(unique, 0x10000113, 2)` | `(unique, 0x10000111, 2), (const, 0x1, 2)` | Bitwise AND |
| 93 | `0x699118` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x699118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69911c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xdf, 2)` | Integer inequality comparison (!=) |
| 96 | `0x699120` | **CBRANCH** | `` | `(ram, 0x699138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x699124` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 98 | `0x699124` | **CBRANCH** | `` | `(ram, 0x699130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x699124` | **INT_RIGHT** | `(unique, 0x100001d7, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x699124` | **INT_AND** | `(unique, 0x100001d9, 2)` | `(unique, 0x100001d7, 2), (const, 0x1, 2)` | Bitwise AND |
| 101 | `0x699128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x699128` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x699128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69912c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x69912c` | **CBRANCH** | `` | `(ram, 0x699138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x69912c` | **INT_RIGHT** | `(unique, 0x100001db, 1)` | `(unique, 0x10000862, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x69912c` | **INT_AND** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001db, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x69912c` | **CAST** | `(unique, 0x10000862, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 109 | `0x699130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x699130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x699134` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 112 | `0x699138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x699138` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x699138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x699138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x699138` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69913c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x69913c` | **CBRANCH** | `` | `(ram, 0x69910c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x69913c` | **COPY** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 126 | `0x69913c` | **COPY** | `(unique, 0x100007ca, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 127 | `0x699144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x699144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x69914c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 130 | `0x699150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x699150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x699150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x699150` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x699154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x699154` | **CBRANCH** | `` | `(ram, 0x69910c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x699154` | **COPY** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x699154` | **COPY** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 144 | `0x699158` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100007d2, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x699158` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 146 | `0x699158` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x699158` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x699158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x699158` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x699158` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x69915c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 158 | `0x699160` | **CBRANCH** | `` | `(ram, 0x699624, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x69916c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 160 | `0x69916c` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x699170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x699170` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x699174` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x699174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x699180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 166 | `0x699180` | **CAST** | `(unique, 0x10000863, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 167 | `0x699184` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x699184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x699190` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 170 | `0x699190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x699194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d888889, 4)` | Floating-point multiplication |
| 172 | `0x699198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 173 | `0x699198` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x69919c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 175 | `0x6991a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 176 | `0x6991a4` | **CBRANCH** | `` | `(ram, 0x6991a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6991a4` | **COPY** | `(unique, 0x100007e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 178 | `0x6991a4` | **COPY** | `(unique, 0x10000806, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 179 | `0x6991a8` | **COPY** | `(unique, 0x100007e6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 180 | `0x6991a8` | **COPY** | `(unique, 0x1000080a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 181 | `0x6991ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 182 | `0x6991ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007e2, 4), (unique, 0x100007e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6991ac` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(unique, 0x10000806, 4), (unique, 0x1000080a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6991b0` | **CBRANCH** | `` | `(ram, 0x699270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6991b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x6991b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6991b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (unique, 0x10000201, 4)` | Floating-point less-than |
| 188 | `0x6991bc` | **CBRANCH** | `` | `(ram, 0x699230, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6991c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x6991c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6991c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 192 | `0x6991c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000201, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 193 | `0x6991cc` | **CBRANCH** | `` | `(ram, 0x699230, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6991d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x6991d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6991d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000086b, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 197 | `0x6991d8` | **CBRANCH** | `` | `(ram, 0x699570, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6991d8` | **CAST** | `(unique, 0x1000086b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 199 | `0x6991dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6991dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6991e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x6991e0` | **CBRANCH** | `` | `(ram, 0x699570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6991e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6991e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6991e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3314d0, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6991e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6991e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6991e8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6991ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x6991ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6991f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 218 | `0x6991f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 219 | `0x6991f8` | **CBRANCH** | `` | `(ram, 0x699420, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6991fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x6991fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x699204` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x699204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x699208` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 225 | `0x69920c` | **CBRANCH** | `` | `(ram, 0x6994a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x699224` | **CBRANCH** | `` | `(ram, 0x6996b0, 1), (unique, 0x100001e3, 1)` | Conditional branch based on boolean condition |
| 227 | `0x699224` | **BOOL_OR** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001f4, 1), (unique, 0x100001f5, 1)` | Boolean OR |
| 228 | `0x699224` | **BOOL_NEGATE** | `(unique, 0x100001f4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 229 | `0x699224` | **FLOAT_LESSEQUAL** | `(unique, 0x100001f5, 1)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point less-than-or-equal |
| 230 | `0x699228` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 231 | `0x69922c` | **BRANCH** | `` | `(ram, 0x6996c0, 1)` | Unconditional jump to target address |
| 232 | `0x699230` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 233 | `0x699234` | **CBRANCH** | `` | `(ram, 0x699624, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 234 | `0x699238` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x699238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x69923c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 237 | `0x699240` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 238 | `0x699244` | **CBRANCH** | `` | `(ram, 0x699624, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x699248` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x699248` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 241 | `0x699248` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x699248` | **CBRANCH** | `` | `(ram, 0x6993ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x699248` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x69924c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x69924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x699250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 247 | `0x699254` | **CBRANCH** | `` | `(ram, 0x69943c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x699258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 249 | `0x69925c` | **CBRANCH** | `` | `(ram, 0x69944c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x699264` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 251 | `0x699268` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x69926c` | **BRANCH** | `` | `(ram, 0x699458, 1)` | Unconditional jump to target address |
| 253 | `0x699270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x699284` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100008c0, 8), (const, 0xaa, 1), (const...` | Direct function call |
| 255 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x699284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x699284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x699284` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x699284` | **CAST** | `(unique, 0x100008c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 265 | `0x699288` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x699288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x699290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x699290` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x699290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036f, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x699298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 271 | `0x69929c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6992a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x10000267, 8), (register, 0x4008, 4)` | Direct function call |
| 273 | `0x6992a0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6992a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6992a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6992a0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6992a0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6992a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 285 | `0x6992a8` | **CBRANCH** | `` | `(ram, 0x699360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6992ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 287 | `0x6992b0` | **CBRANCH** | `` | `(ram, 0x69937c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6992b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 289 | `0x6992b8` | **CBRANCH** | `` | `(ram, 0x6992e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6992bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 291 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6992bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6992bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6992bc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6992c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 301 | `0x6992c4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 302 | `0x6992c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x6992c8` | **CBRANCH** | `` | `(ram, 0x6992e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6992cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 305 | `0x6992cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6992cc` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6992d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x6992d0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6992d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6992d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 311 | `0x6992d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 312 | `0x6992dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 313 | `0x6992e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 314 | `0x6992e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6992e0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6992e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6992e0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6992e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 319 | `0x6992e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6992e4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6992e4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6992e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6992e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x6992e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6992e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6992e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6992e8` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6992e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6992f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 336 | `0x6992f0` | **CBRANCH** | `` | `(ram, 0x699304, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6992f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x6992f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6992f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 340 | `0x699300` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 341 | `0x699300` | **CBRANCH** | `` | `(ram, 0x6993c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x69930c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 343 | `0x69930c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000025f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x69930c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c8, 8)` | Load value from memory address |
| 345 | `0x69930c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0x85cd48, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x69930c` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 347 | `0x699314` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 348 | `0x699314` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x699318` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x699318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x69931c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 352 | `0x699324` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 353 | `0x699324` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 354 | `0x699328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x699328` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x699328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d7, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x69932c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 358 | `0x69932c` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x699330` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 360 | `0x699330` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x699334` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 362 | `0x699338` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 363 | `0x69933c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x699340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 365 | `0x699344` | **CBRANCH** | `` | `(ram, 0x699348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x699344` | **COPY** | `(unique, 0x100007ea, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 367 | `0x699344` | **COPY** | `(unique, 0x100007ee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 368 | `0x699348` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(unique, 0x100007ea, 4), (unique, 0x100007ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x69934c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5100, 4)` | Direct function call |
| 370 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x69934c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x69934c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x69934c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x699354` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 380 | `0x699358` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 381 | `0x69935c` | **BRANCH** | `` | `(ram, 0x6993f8, 1)` | Unconditional jump to target address |
| 382 | `0x699364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 383 | `0x699364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x699364` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x69936c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x69936c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x69936c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000407, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x699370` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 389 | `0x699374` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 390 | `0x699378` | **BRANCH** | `` | `(ram, 0x699398, 1)` | Unconditional jump to target address |
| 391 | `0x69937c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 392 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x69937c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x69937c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x69937c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x699380` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Bitwise AND |
| 402 | `0x699384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x699384` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x699388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8)` | Load value from memory address |
| 405 | `0x699388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x699388` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x69938c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x69938c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x69938c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000427, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x699390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 411 | `0x699394` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 412 | `0x699398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 413 | `0x699398` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x699398` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x699398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x699398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x699398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x699398` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x699398` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x699398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x699398` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x69939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 429 | `0x69939c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x69939c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x69939c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x69939c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6993a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x6993a0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6993a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000457, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6993a4` | **INT_NOTEQUAL** | `(unique, 0x100006bf, 1)` | `(unique, 0x100006f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 437 | `0x6993a4` | **CBRANCH** | `` | `(ram, 0x69962c, 1), (unique, 0x100006bf, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6993a4` | **INT_RIGHT** | `(unique, 0x100006f9, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x6993a4` | **INT_AND** | `(unique, 0x100006f8, 1)` | `(unique, 0x100006f9, 1), (const, 0x1, 1)` | Bitwise AND |
| 440 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006c0, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006c8, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006d0, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006d4, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006d8, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006dc, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006e0, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006e4, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x100006e8, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6993a4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6993b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 451 | `0x6993b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 452 | `0x6993b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x6993b8` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6993b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000467, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6993bc` | **INT_NOTEQUAL** | `(unique, 0x10000593, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 456 | `0x6993bc` | **CBRANCH** | `` | `(ram, 0x699480, 1), (unique, 0x10000593, 1)` | Conditional branch based on boolean condition |
| 457 | `0x6993bc` | **MULTIEQUAL** | `(unique, 0x1000058f, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6993bc` | **MULTIEQUAL** | `(unique, 0x10000594, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6993bc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6993c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x6993c4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6993c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000477, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6993c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 464 | `0x6993c8` | **CBRANCH** | `` | `(ram, 0x699624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x6993cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 466 | `0x6993cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6993d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 468 | `0x6993d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 469 | `0x6993dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 470 | `0x6993e0` | **CBRANCH** | `` | `(ram, 0x6993e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6993e0` | **COPY** | `(unique, 0x100007f2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 472 | `0x6993e0` | **COPY** | `(unique, 0x100007f6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 473 | `0x6993e4` | **MULTIEQUAL** | `(unique, 0x1000018f, 4)` | `(unique, 0x100007f2, 4), (unique, 0x100007f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6993e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5100, 4)` | Direct function call |
| 475 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6993e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6993e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6993e8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6993f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 485 | `0x6993f8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000187, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6993f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6993f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6993f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6993f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6993f8` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x699410` | **CALL** | `` | `(ram, 0x324910, 8), (register, 0x40a0, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 498 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x699410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x699410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x699410` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x699414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 508 | `0x699414` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x699414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x699420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 511 | `0x699424` | **CBRANCH** | `` | `(ram, 0x699570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x699430` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 513 | `0x699434` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42820000, 4)` | Direct copy/assignment of a value |
| 514 | `0x699438` | **BRANCH** | `` | `(ram, 0x6994b8, 1)` | Unconditional jump to target address |
| 515 | `0x699440` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 516 | `0x699444` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 517 | `0x699448` | **BRANCH** | `` | `(ram, 0x699458, 1)` | Unconditional jump to target address |
| 518 | `0x699450` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 519 | `0x699454` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 520 | `0x699458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x699458` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x699458` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x699458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x69945c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| 525 | `0x699460` | **CBRANCH** | `` | `(ram, 0x699478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x699470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 527 | `0x699474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 528 | `0x699478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 529 | `0x699478` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x699478` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x699478` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x699478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a7, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x699480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x699498` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x37, 4), (unique, ...` | Direct function call |
| 535 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x699498` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x699498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x699498` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x69949c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x69949c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x69949c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6994a0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 554 | `0x6994a4` | **BRANCH** | `` | `(ram, 0x69961c, 1)` | Unconditional jump to target address |
| 555 | `0x6994b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 556 | `0x6994b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 557 | `0x6994b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6994b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6994bc` | **CBRANCH** | `` | `(ram, 0x6994c0, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 560 | `0x6994bc` | **BOOL_NEGATE** | `(unique, 0x10000252, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 561 | `0x6994bc` | **COPY** | `(unique, 0x100007fe, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 562 | `0x6994bc` | **COPY** | `(unique, 0x10000802, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 563 | `0x6994c0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100007fa, 4), (unique, 0x100007fe, 4), (unique, 0x10000802...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6994c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6994c8` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 566 | `0x6994c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6994c8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6994d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6994e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6994f4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 571 | `0x6994f4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x6994f8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 573 | `0x6994f8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 574 | `0x6994fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000877, 8), (unique, 0x1000087f, 8)` | Direct function call |
| 575 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000080e, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000826, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000082e, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6994fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6994fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6994fc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6994fc` | **COPY** | `(unique, 0x1000080e, 8)` | `(unique, 0x1000086f, 8)` | Direct copy/assignment of a value |
| 585 | `0x6994fc` | **COPY** | `(unique, 0x10000826, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 586 | `0x6994fc` | **COPY** | `(unique, 0x1000082e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 587 | `0x6994fc` | **CAST** | `(unique, 0x1000086f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 588 | `0x6994fc` | **CAST** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 589 | `0x6994fc` | **CAST** | `(unique, 0x1000087f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 590 | `0x699504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 591 | `0x699508` | **CBRANCH** | `` | `(ram, 0x699544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x699514` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 593 | `0x699520` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x699520` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x699520` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x699520` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x699520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000702, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x699524` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x699524` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x699524` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x699524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x699528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x69952c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x699530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x699530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000792, 8), (unique, 0x1000079a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x699530` | **COPY** | `(unique, 0x10000792, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 607 | `0x699530` | **COPY** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000887, 8)` | Direct copy/assignment of a value |
| 608 | `0x699530` | **CAST** | `(unique, 0x10000887, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 609 | `0x699534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x699534` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x699534` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x699534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x69953c` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x69953c` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x69953c` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x69953c` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x69953c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x69953c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x69953c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 620 | `0x69953c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 621 | `0x699540` | **COPY** | `(unique, 0x10000832, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 622 | `0x699540` | **COPY** | `(unique, 0x10000836, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 623 | `0x699544` | **CALL** | `(unique, 0x1000088f, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 624 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x699544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x699544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000832, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x699544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000836, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x699544` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x699544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x699544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x699544` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x699544` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x699548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x699550` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000897, 8), (...` | Direct function call |
| 640 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x699550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x699550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x699550` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x699550` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 650 | `0x69955c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 651 | `0x69955c` | **CBRANCH** | `` | `(ram, 0x699568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 652 | `0x69955c` | **COPY** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000089f, 8)` | Direct copy/assignment of a value |
| 653 | `0x69955c` | **CAST** | `(unique, 0x1000089f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 654 | `0x699564` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100008a7, 8), (unique, 0x100008af, 8)` | Direct function call |
| 655 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000816, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x699564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x699564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x699564` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x699564` | **COPY** | `(unique, 0x10000816, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 665 | `0x699564` | **CAST** | `(unique, 0x100008a7, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 666 | `0x699564` | **CAST** | `(unique, 0x100008af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 667 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000081e, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x699568` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x699568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x699568` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x699568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x69956c` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x100008b7, 8)` | Direct function call |
| 678 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x69956c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x69956c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x69956c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x69956c` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 688 | `0x699570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 689 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x699570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x699570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x699570` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x699570` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x699570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x699574` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 701 | `0x699574` | **CBRANCH** | `` | `(ram, 0x69959c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 702 | `0x699574` | **INT_RIGHT** | `(unique, 0x100001ec, 1)` | `(unique, 0x100008bf, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 703 | `0x699574` | **INT_AND** | `(unique, 0x100001ed, 1)` | `(unique, 0x100001ec, 1), (const, 0x1, 1)` | Bitwise AND |
| 704 | `0x699574` | **CAST** | `(unique, 0x100008bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 705 | `0x699578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x699578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x69957c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 708 | `0x699580` | **CBRANCH** | `` | `(ram, 0x6995b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x699584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 710 | `0x699588` | **CBRANCH** | `` | `(ram, 0x6995c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x699590` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 712 | `0x699594` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 713 | `0x699598` | **BRANCH** | `` | `(ram, 0x6995d0, 1)` | Unconditional jump to target address |
| 714 | `0x6995a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 715 | `0x6995a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 716 | `0x6995a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 717 | `0x6995a8` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6995a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000537, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6995ac` | **INT_NOTEQUAL** | `(unique, 0x1000059c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 720 | `0x6995ac` | **CBRANCH** | `` | `(ram, 0x6995f8, 1), (unique, 0x1000059c, 1)` | Conditional branch based on boolean condition |
| 721 | `0x6995ac` | **MULTIEQUAL** | `(unique, 0x10000598, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6995ac` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6995ac` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6995b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| 725 | `0x6995bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 726 | `0x6995c0` | **BRANCH** | `` | `(ram, 0x6995d0, 1)` | Unconditional jump to target address |
| 727 | `0x6995c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 728 | `0x6995cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 729 | `0x6995d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 730 | `0x6995d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6995d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6995d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6995d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| 734 | `0x6995d8` | **CBRANCH** | `` | `(ram, 0x6995f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x6995e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 736 | `0x6995ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 737 | `0x6995f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 738 | `0x6995f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6995f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6995f0` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6995f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6995f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x699610` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x36, 4), (unique, ...` | Direct function call |
| 744 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x699610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x699610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x699610` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x699614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x699614` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 761 | `0x699614` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x699614` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x69961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x69961c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x69961c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x69961c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x699620` | **CALL** | `` | `(ram, 0x69a79c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 774 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x699620` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x699620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x699620` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x699624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 784 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x699624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x699624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x699624` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x699624` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x699624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000567, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x69962c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 796 | `0x69962c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x699630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x699634` | **CALL** | `(unique, 0x100008d0, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 799 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100006c0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006c8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100006d0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100006d4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100006d8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100006dc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x699634` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100006e0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x699634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006e4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x699634` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(unique, 0x100006e8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x699634` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 809 | `0x69963c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8)` | Load value from memory address |
| 810 | `0x69963c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x69963c` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x69963c` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x699640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 814 | `0x699640` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x699644` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 816 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x699644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x699644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x699644` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x699648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf2, 4)` | Integer equality comparison (==) |
| 826 | `0x69964c` | **CBRANCH** | `` | `(ram, 0x699690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 827 | `0x699654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323490, 8), (register, 0x4000, 8)` | Direct function call |
| 828 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x699654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x699654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x699654` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x69965c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 838 | `0x69965c` | **CBRANCH** | `` | `(ram, 0x699670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 839 | `0x699668` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 840 | `0x69966c` | **BRANCH** | `` | `(ram, 0x69968c, 1)` | Unconditional jump to target address |
| 841 | `0x699674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326620, 8), (register, 0x4000, 8)` | Direct function call |
| 842 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x699674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x699674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x699674` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x69967c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 852 | `0x69967c` | **CBRANCH** | `` | `(ram, 0x699690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 853 | `0x699680` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 854 | `0x69968c` | **CALL** | `` | `(ram, 0x69a79c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (co...` | Direct function call |
| 855 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x69968c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x69968c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x69968c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x69968c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x69968c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x69968c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x69968c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x699690` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006e4, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x699690` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(unique, 0x100006e8, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6996ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 877 | `0x6996ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 878 | `0x6996ac` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 879 | `0x6996ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 880 | `0x6996ac` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 881 | `0x6996ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 882 | `0x6996ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 883 | `0x6996ac` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 884 | `0x6996ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 885 | `0x6996b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 886 | `0x6996b8` | **CBRANCH** | `` | `(ram, 0x699570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 887 | `0x6996bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 888 | `0x6996c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6996c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 890 | `0x6996cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 891 | `0x6996cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 892 | `0x6996d4` | **CBRANCH** | `` | `(ram, 0x6994c0, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 893 | `0x6996d4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000200, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 894 | `0x6996d4` | **COPY** | `(unique, 0x100007fa, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar14 | (unique, 0x100007a2, 8) | ? | — | 2767 | 6475 | 3708 |
| pCVar14 | (unique, 0x100007aa, 8) | ? | — | 2767 | 6476 | 3709 |
| pCVar14 | (unique, 0x100007b2, 8) | ? | — | 2767 | 6477 | 3710 |
| pCVar14 | (unique, 0x100007ba, 8) | ? | — | 2767 | 6478 | 3711 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 42 | 6475 | 6433 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1647 | 6477 | 4830 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 196 | 6476 | 6280 |
| pAssociation | (register, 0x4000, 8) | ? | — | 196 | 6481 | 6285 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 82 | 108 | 26 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1564 | 1565 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1266 | 1267 | 1 |
| iVar13 | (register, 0x4000, 4) | ? | — | 644 | 650 | 6 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1488 | 5225 | 3737 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5225 | 5226 | 1 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 5224 | 5225 | 1 |
| uVar15 | (register, 0x4040, 4) | ? | — | 6470 | 6499 | 29 |
| this_00 | (register, 0x4000, 8) | ? | — | 899 | 6513 | 5614 |
| this_01 | (register, 0x4000, 8) | ? | — | 659 | 6522 | 5863 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 849 | 6333 | 5484 |
| uVar19 | (register, 0x4050, 8) | ? | — | 105 | 116 | 11 |
| uVar16 | (register, 0x4044, 4) | ? | — | 6471 | 6500 | 29 |
| uVar17 | (register, 0x4048, 8) | ? | — | 3147 | 4975 | 1828 |
| uVar17 | (register, 0x4048, 8) | ? | — | 59 | 3147 | 3088 |
| uVar17 | (register, 0x4048, 8) | ? | — | 110 | 3147 | 3037 |
| fVar22 | (unique, 0x10000594, 4) | ? | — | 1146 | 6355 | 5209 |
| fVar22 | (unique, 0x1000059d, 4) | ? | — | 612 | 6358 | 5746 |
| fVar22 | (unique, 0x100007e2, 4) | ? | — | 5032 | 6483 | 1451 |
| fVar22 | (unique, 0x100007e6, 4) | ? | — | 5032 | 6484 | 1452 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5032 | 5084 | 52 |
| fVar22 | (register, 0x5000, 4) | ? | — | 3436 | 6355 | 2919 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5103 | 6355 | 1252 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1115 | 5103 | 3988 |
| fVar22 | (register, 0x5000, 4) | ? | — | 3347 | 5102 | 1755 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5102 | 5108 | 6 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5102 | 5107 | 5 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1115 | 5103 | 3988 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5233 | 6491 | 1258 |
| fVar22 | (register, 0x5000, 4) | ? | — | 946 | 5233 | 4287 |
| fVar22 | (register, 0x5000, 4) | ? | — | 992 | 5233 | 4241 |
| fVar22 | (register, 0x5000, 4) | ? | — | 3454 | 6358 | 2904 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5278 | 6358 | 1080 |
| fVar22 | (register, 0x5000, 4) | ? | — | 581 | 5278 | 4697 |
| fVar22 | (register, 0x5000, 4) | ? | — | 3389 | 5277 | 1888 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5277 | 5283 | 6 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5277 | 5282 | 5 |
| fVar22 | (register, 0x5000, 4) | ? | — | 581 | 5278 | 4697 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1469 | 5364 | 3895 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1463 | 5364 | 3901 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1549 | 5364 | 3815 |
| fVar22 | (register, 0x5020, 4) | ? | — | 278 | 6483 | 6205 |
| fVar22 | (register, 0x5020, 4) | ? | — | 253 | 277 | 24 |
| fVar22 | (register, 0x5020, 4) | ? | — | 486 | 5073 | 4587 |
| fVar22 | (register, 0x5020, 4) | ? | — | 3796 | 5073 | 1277 |
| fVar22 | (register, 0x5020, 4) | ? | — | 5073 | 5074 | 1 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1594 | 5203 | 3609 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1586 | 5203 | 3617 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1628 | 5203 | 3575 |
| fVar22 | (register, 0x5140, 4) | ? | — | 237 | 4987 | 4750 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1641 | 4987 | 3346 |
| fVar22 | (register, 0x5140, 4) | ? | — | 4834 | 4986 | 152 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1641 | 4987 | 3346 |
| fVar23 | (register, 0x5020, 4) | ? | — | 324 | 5077 | 4753 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1463 | 4999 | 3536 |
| fVar23 | (register, 0x5100, 4) | ? | — | 4516 | 4999 | 483 |
| fVar23 | (register, 0x5100, 4) | ? | — | 4999 | 5003 | 4 |
| fVar23 | (register, 0x5100, 4) | ? | — | 4999 | 5002 | 3 |
| pCVar20 | (unique, 0x100007c2, 8) | ? | — | 3247 | 6479 | 3232 |
| pCVar20 | (unique, 0x100007ca, 8) | ? | — | 3247 | 6480 | 3233 |
| pCVar20 | (unique, 0x100007d2, 8) | ? | — | 3247 | 6481 | 3234 |
| pCVar20 | (register, 0x40a8, 8) | ? | — | 239 | 6320 | 6081 |
| pCVar20 | (register, 0x40a8, 8) | ? | — | 3247 | 6480 | 3233 |
| pCVar21 | (register, 0x40b8, 8) | ? | — | 48 | 317 | 269 |
| fVar24 | (unique, 0x10000187, 4) | ? | — | 5180 | 5186 | 6 |
| fVar24 | (unique, 0x1000018f, 4) | ? | — | 5180 | 5220 | 40 |
| fVar24 | (unique, 0x10000201, 4) | ? | — | 5038 | 5370 | 332 |
| fVar24 | (unique, 0x1000058f, 4) | ? | — | 1146 | 6353 | 5207 |
| fVar24 | (unique, 0x10000598, 4) | ? | — | 612 | 6356 | 5744 |
| fVar24 | (unique, 0x100007ea, 4) | ? | — | 5186 | 6485 | 1299 |
| fVar24 | (unique, 0x100007ee, 4) | ? | — | 5186 | 6486 | 1300 |
| fVar24 | (unique, 0x100007f2, 4) | ? | — | 5220 | 6487 | 1267 |
| fVar24 | (unique, 0x100007f6, 4) | ? | — | 5220 | 6488 | 1268 |
| fVar24 | (unique, 0x100007fa, 4) | ? | — | 5256 | 6489 | 1233 |
| fVar24 | (unique, 0x100007fe, 4) | ? | — | 5256 | 6490 | 1234 |
| fVar24 | (unique, 0x10000802, 4) | ? | — | 5256 | 6491 | 1235 |
| fVar24 | (unique, 0x10000806, 4) | ? | — | 5370 | 6492 | 1122 |
| fVar24 | (unique, 0x1000080a, 4) | ? | — | 5370 | 6493 | 1123 |
| fVar24 | (register, 0x5000, 4) | ? | — | 272 | 6492 | 6220 |
| fVar24 | (register, 0x5000, 4) | ? | — | 416 | 5357 | 4941 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1592 | 5199 | 3607 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1581 | 5199 | 3618 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1623 | 5199 | 3576 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1306 | 1391 | 85 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1178 | 6353 | 5175 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5093 | 6353 | 1260 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1120 | 5093 | 3973 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1076 | 5092 | 4016 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1153 | 5092 | 3939 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1165 | 5092 | 3927 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1120 | 5093 | 3973 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5237 | 6490 | 1253 |
| fVar24 | (register, 0x5020, 4) | ? | — | 952 | 5237 | 4285 |
| fVar24 | (register, 0x5020, 4) | ? | — | 998 | 5237 | 4239 |
| fVar24 | (register, 0x5020, 4) | ? | — | 756 | 6356 | 5600 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5268 | 6356 | 1088 |
| fVar24 | (register, 0x5020, 4) | ? | — | 586 | 5268 | 4682 |
| fVar24 | (register, 0x5020, 4) | ? | — | 542 | 5267 | 4725 |
| fVar24 | (register, 0x5020, 4) | ? | — | 731 | 5267 | 4536 |
| fVar24 | (register, 0x5020, 4) | ? | — | 743 | 5267 | 4524 |
| fVar24 | (register, 0x5020, 4) | ? | — | 586 | 5268 | 4682 |
| fVar24 | (register, 0x5100, 4) | ? | — | 5256 | 6498 | 1242 |
| fVar24 | (register, 0x5100, 4) | ? | — | 487 | 6489 | 6002 |
| fVar24 | (register, 0x5120, 4) | ? | — | 4980 | 5007 | 27 |
| fVar24 | (register, 0x5120, 4) | ? | — | 190 | 4981 | 4791 |
| fVar24 | (register, 0x5120, 4) | ? | — | 4662 | 4979 | 317 |
| fVar24 | (register, 0x5120, 4) | ? | — | 4979 | 4981 | 2 |
| fVar24 | (register, 0x5120, 4) | ? | — | 190 | 4981 | 4791 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1488 | 5180 | 3692 |
| local_98 | (unique, 0x100006c0, 8) | ? | — | 5391 | 6407 | 1016 |
| local_98 | (unique, 0x1000080e, 8) | ? | — | 5384 | 6494 | 1110 |
| local_98 | (unique, 0x10000816, 8) | ? | — | 5387 | 6495 | 1108 |
| local_98 | (unique, 0x1000081e, 8) | ? | — | 5398 | 6496 | 1098 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5371 | 5371 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5371 | 5407 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5372 | 5407 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5373 | 5408 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5372 | 5408 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5374 | 5408 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5382 | 5397 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5374 | 5375 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5375 | 5406 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5377 | 5404 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5378 | 5405 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5379 | 5396 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5376 | 5406 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5406 | 6407 | 1001 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5378 | 5396 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5380 | 5396 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5380 | 6407 | 1027 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5381 | 5399 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5399 | 5400 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5384 | 5385 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5385 | 5386 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5386 | 5386 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5387 | 5398 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5388 | 5398 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5388 | 5397 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5389 | 5401 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5389 | 5401 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5400 | 5401 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5390 | 5400 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5390 | 5405 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5405 | 6407 | 1002 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5391 | 5392 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5392 | 5393 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5393 | 5409 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5394 | 5409 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5395 | 5395 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5395 | 5409 | 14 |
| local_74 | (unique, 0x48f00, 4) | ? | — | 842 | 5522 | 4680 |
| local_74 | (unique, 0x100006d4, 4) | ? | — | 5514 | 6410 | 896 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5494 | 5494 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5494 | 5531 | 37 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5495 | 5531 | 36 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5496 | 5532 | 36 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5495 | 5532 | 37 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5497 | 5532 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5505 | 5520 | 15 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5497 | 5498 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5498 | 5530 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5500 | 5528 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5501 | 5529 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5502 | 5519 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5499 | 5530 | 31 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5530 | 6410 | 880 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5501 | 5519 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5503 | 5519 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5503 | 6410 | 907 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5504 | 5523 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5523 | 5524 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5488 | 5507 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 831 | 5522 | 4691 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5508 | 5509 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5508 | 5522 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5509 | 5521 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5510 | 5521 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5511 | 5521 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5511 | 5520 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5512 | 5525 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5512 | 5525 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5524 | 5525 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5513 | 5524 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5513 | 5529 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5529 | 6410 | 881 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5514 | 5515 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5515 | 5516 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5516 | 5533 | 17 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5517 | 5533 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5518 | 5518 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 5518 | 5533 | 15 |
| local_6c | (unique, 0x100006dc, 4) | ? | — | 5594 | 6412 | 818 |
| local_6c | (unique, 0x10000836, 4) | ? | — | 5602 | 6500 | 898 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5574 | 5574 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5574 | 5611 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5575 | 5611 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5576 | 5612 | 36 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5575 | 5612 | 37 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5577 | 5612 | 35 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5585 | 5600 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5577 | 5578 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5578 | 5610 | 32 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5580 | 5608 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5581 | 5609 | 28 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5582 | 5599 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5579 | 5610 | 31 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5610 | 6412 | 802 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5581 | 5599 | 18 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5583 | 5599 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5583 | 6412 | 829 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5584 | 5603 | 19 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5603 | 5604 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5492 | 5587 | 95 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5587 | 5602 | 15 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5588 | 5589 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5588 | 5602 | 14 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5589 | 5601 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5590 | 5601 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5591 | 5601 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5591 | 5600 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5592 | 5605 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5592 | 5605 | 13 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5604 | 5605 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5593 | 5604 | 11 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5593 | 5609 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5609 | 6412 | 803 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5594 | 5595 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5595 | 5596 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5596 | 5613 | 17 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5597 | 5613 | 16 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5598 | 5598 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5598 | 5613 | 15 |
| local_80 | (unique, 0x100006c8, 8) | ? | — | 5430 | 6408 | 978 |
| local_80 | (unique, 0x10000826, 8) | ? | — | 5423 | 6497 | 1074 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5410 | 5410 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5410 | 5446 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5411 | 5446 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5412 | 5447 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5411 | 5447 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5413 | 5447 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5421 | 5436 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5413 | 5414 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5414 | 5445 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5416 | 5443 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5417 | 5444 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5418 | 5435 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5415 | 5445 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5445 | 6408 | 963 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5417 | 5435 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5419 | 5435 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5419 | 6408 | 989 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5420 | 5438 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5438 | 5439 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5423 | 6331 | 908 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5424 | 5425 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 904 | 6516 | 5612 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5426 | 5437 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5427 | 5437 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5427 | 5436 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5428 | 5440 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5428 | 5440 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5439 | 5440 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5429 | 5439 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5429 | 5444 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5444 | 6408 | 964 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5430 | 5431 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5431 | 5432 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5432 | 5448 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5433 | 5448 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5434 | 5434 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5434 | 5448 | 14 |
| local_78 | (unique, 0x100006d0, 4) | ? | — | 5469 | 6409 | 940 |
| local_78 | (unique, 0x1000082e, 4) | ? | — | 5462 | 6498 | 1036 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5449 | 5449 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5449 | 5485 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5450 | 5485 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5451 | 5486 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5450 | 5486 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5452 | 5486 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5460 | 5475 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5452 | 5453 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5453 | 5484 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5455 | 5482 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5456 | 5483 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5457 | 5474 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5454 | 5484 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5484 | 6409 | 925 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5456 | 5474 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5458 | 5474 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5458 | 6409 | 951 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5459 | 5477 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5477 | 5478 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5462 | 5463 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5463 | 5464 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5464 | 5476 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5465 | 5476 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5466 | 5476 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5466 | 5475 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5467 | 5479 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5467 | 5479 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5478 | 5479 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5468 | 5478 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5468 | 5483 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5483 | 6409 | 926 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5469 | 5470 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5470 | 5471 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5471 | 5487 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5472 | 5487 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5473 | 5473 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 5473 | 5487 | 14 |
| this | (register, 0x4000, 8) | ? | — | 617 | 6510 | 5893 |
| uStack_70 | (unique, 0x100006d8, 4) | ? | — | 5554 | 6411 | 857 |
| uStack_70 | (unique, 0x10000832, 4) | ? | — | 5562 | 6499 | 937 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5534 | 5534 | 0 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5534 | 5571 | 37 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5535 | 5571 | 36 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5536 | 5572 | 36 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5535 | 5572 | 37 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5537 | 5572 | 35 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5545 | 5560 | 15 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5537 | 5538 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5538 | 5570 | 32 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5540 | 5568 | 28 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5541 | 5569 | 28 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5542 | 5559 | 17 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5539 | 5570 | 31 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5570 | 6411 | 841 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5541 | 5559 | 18 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5543 | 5559 | 16 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5543 | 6411 | 868 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5544 | 5563 | 19 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5563 | 5564 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5489 | 5547 | 58 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5547 | 5562 | 15 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5548 | 5549 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5548 | 5562 | 14 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5549 | 5561 | 12 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5550 | 5561 | 11 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5551 | 5561 | 10 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5551 | 5560 | 9 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5552 | 5565 | 13 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5552 | 5565 | 13 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5564 | 5565 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5553 | 5564 | 11 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5553 | 5569 | 16 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5569 | 6411 | 842 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5554 | 5555 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5555 | 5556 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5556 | 5573 | 17 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5557 | 5573 | 16 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5558 | 5558 | 0 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 5558 | 5573 | 15 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2106 | 6466 | 4360 |
| pCVar2 | (unique, 0x10000792, 8) | ? | — | 2106 | 6473 | 4367 |
| pCVar2 | (unique, 0x1000079a, 8) | ? | — | 2106 | 6474 | 4368 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 1191 | 6375 | 5184 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 1189 | 6375 | 5186 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 1126 | 6375 | 5249 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 769 | 6376 | 5607 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 767 | 6376 | 5609 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 592 | 6376 | 5784 |
| fStack_68 | (unique, 0x48f00, 4) | ? | — | 879 | 5642 | 4763 |
| fStack_68 | (unique, 0x100006e0, 4) | ? | — | 5634 | 6413 | 779 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5614 | 5614 | 0 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5614 | 5651 | 37 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5615 | 5651 | 36 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5616 | 5652 | 36 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5615 | 5652 | 37 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5617 | 5652 | 35 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5625 | 5640 | 15 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5617 | 5618 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5618 | 5650 | 32 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5620 | 5648 | 28 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5621 | 5649 | 28 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5622 | 5639 | 17 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5619 | 5650 | 31 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5650 | 6413 | 763 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5621 | 5639 | 18 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5623 | 5639 | 16 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5623 | 6413 | 790 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5624 | 5643 | 19 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5643 | 5644 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5493 | 5627 | 134 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5627 | 5642 | 15 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5628 | 5629 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5628 | 5642 | 14 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5629 | 5641 | 12 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5630 | 5641 | 11 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5631 | 5641 | 10 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5631 | 5640 | 9 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5632 | 5645 | 13 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5632 | 5645 | 13 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5644 | 5645 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5633 | 5644 | 11 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5633 | 5649 | 16 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5649 | 6413 | 764 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5634 | 5635 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5635 | 5636 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5636 | 5653 | 17 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5637 | 5653 | 16 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5638 | 5638 | 0 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5638 | 5653 | 15 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 6257 | 6507 | 250 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 145 | 5327 | 5182 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 1210 | 1223 | 13 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 5343 | 6426 | 1083 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1490 | 6426 | 4936 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1596 | 6426 | 4830 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 619 | 6426 | 5807 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 45 | 61 | 16 |
| bVar10 | (register, 0x4000, 1) | ? | — | 659 | 662 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 721 | 724 | 3 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1230 | 1258 | 28 |
| pCVar8 | (unique, 0x1000078a, 8) | ? | — | 6264 | 6472 | 208 |
| bVar9 | (register, 0x4000, 1) | ? | — | 391 | 6136 | 5745 |
| bVar9 | (register, 0x4008, 1) | ? | — | 617 | 6144 | 5527 |
| bVar9 | (register, 0x4008, 1) | ? | — | 6142 | 6144 | 2 |
| bVar9 | (register, 0x4008, 1) | ? | — | 6143 | 6144 | 1 |
| bVar9 | (register, 0x4008, 1) | ? | — | 670 | 6148 | 5478 |
| bVar9 | (register, 0x4008, 1) | ? | — | 6146 | 6148 | 2 |
| bVar9 | (register, 0x4008, 1) | ? | — | 6147 | 6148 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar14 | (unique, 0x100007ba, 8) | 0x69910c | COPY@0x69910c |
| AudioEvent | (register, 0x4008, 4) | 0x6993f8 | CALL@0x699410 |
| uVar17 | (register, 0x4048, 8) | 0x6990f4 | INT_AND@0x6990f4 |
| fVar22 | (unique, 0x10000594, 4) | 0x6993bc | CALL@0x699498 |
| fVar22 | (unique, 0x1000059d, 4) | 0x6995ac | CALL@0x699610 |
| fVar22 | (register, 0x5000, 4) | 0x6991ac | FLOAT_LESS@0x699230, FLOAT_LESSEQUAL@0x699240 |
| fVar22 | (register, 0x5000, 4) | 0x699478 | MULTIEQUAL@0x6993bc |
| fVar22 | (register, 0x5000, 4) | 0x699458 | FLOAT_ADD@0x699470, MULTIEQUAL@0x699478 |
| fVar22 | (register, 0x5000, 4) | 0x6994b8 | COPY@0x6994bc |
| fVar22 | (register, 0x5000, 4) | 0x6995f0 | MULTIEQUAL@0x6995ac |
| fVar22 | (register, 0x5000, 4) | 0x6995d0 | FLOAT_ADD@0x6995e8, MULTIEQUAL@0x6995f0 |
| fVar22 | (register, 0x5000, 4) | 0x6993f8 | FLOAT_MULT@0x699354 |
| fVar22 | (register, 0x5020, 4) | 0x6996c0 | FLOAT_MULT@0x6996cc |
| fVar22 | (register, 0x5020, 4) | 0x699398 | STORE@0x69939c |
| fVar22 | (register, 0x5140, 4) | 0x699158 | FLOAT_LESS@0x69916c |
| fVar22 | (register, 0x5140, 4) | 0x69910c | MULTIEQUAL@0x69910c, FLOAT_ADD@0x69914c, MULTIEQUAL@0x699158 |
| fVar23 | (register, 0x5100, 4) | 0x6992e8 | CALL@0x69934c, CALL@0x6993e8 |
| pCVar20 | (register, 0x40a8, 8) | 0x699158 | INT_NOTEQUAL@0x699170, PTRSUB@0x699174, PTRSUB@0x6991b4, PTRSUB@0x6991c0, PTRSUB@0x6992... |
| pCVar20 | (register, 0x40a8, 8) | 0x69910c | COPY@0x69913c, MULTIEQUAL@0x699158 |
| fVar24 | (unique, 0x10000187, 4) | 0x699348 | MULTIEQUAL@0x6993f8 |
| fVar24 | (unique, 0x1000018f, 4) | 0x6993e4 | MULTIEQUAL@0x6993f8 |
| fVar24 | (unique, 0x10000201, 4) | 0x6991ac | FLOAT_LESS@0x6991b8, FLOAT_LESSEQUAL@0x6991c8 |
| fVar24 | (unique, 0x1000058f, 4) | 0x6993bc | CALL@0x699498 |
| fVar24 | (unique, 0x10000598, 4) | 0x6995ac | CALL@0x699610 |
| fVar24 | (register, 0x5000, 4) | 0x699398 | STORE@0x699398 |
| fVar24 | (register, 0x5020, 4) | 0x699478 | MULTIEQUAL@0x6993bc |
| fVar24 | (register, 0x5020, 4) | 0x699458 | FLOAT_ADD@0x699474, MULTIEQUAL@0x699478 |
| fVar24 | (register, 0x5020, 4) | 0x6994b8 | COPY@0x6994bc |
| fVar24 | (register, 0x5020, 4) | 0x6995f0 | MULTIEQUAL@0x6995ac |
| fVar24 | (register, 0x5020, 4) | 0x6995d0 | FLOAT_ADD@0x6995ec, MULTIEQUAL@0x6995f0 |
| fVar24 | (register, 0x5100, 4) | 0x6994c0 | COPY@0x6994fc |
| fVar24 | (register, 0x5120, 4) | 0x699158 | FLOAT_LESS@0x69915c |
| fVar24 | (register, 0x5120, 4) | 0x69910c | MULTIEQUAL@0x69910c, FLOAT_ADD@0x699134, MULTIEQUAL@0x699138, MULTIEQUAL@0x699138, MULT... |
| fVar24 | (register, 0x5120, 4) | 0x699138 | MULTIEQUAL@0x69910c, MULTIEQUAL@0x699158 |
| fVar24 | (register, 0x5120, 4) | 0x6993f8 | CALL@0x699410 |
| local_98 | (unique, 0x100006c0, 8) | 0x6993a4 | INDIRECT@0x699634 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699398 | MULTIEQUAL@0x6993a4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6993f8 | INDIRECT@0x699410 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x69949c | MULTIEQUAL@0x69961c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699568 | INDIRECT@0x69956c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699614 | MULTIEQUAL@0x69961c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x69961c | INDIRECT@0x699620 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x699624 | MULTIEQUAL@0x6993a4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x69968c | INDIRECT@0x69968c |
| local_74 | (unique, 0x100006d4, 4) | 0x6993a4 | INDIRECT@0x699634 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699398 | MULTIEQUAL@0x6993a4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6993f8 | INDIRECT@0x699410 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x69949c | MULTIEQUAL@0x69961c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699544 | INDIRECT@0x699544 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699568 | INDIRECT@0x69956c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699614 | MULTIEQUAL@0x69961c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x69961c | INDIRECT@0x699620 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x699624 | MULTIEQUAL@0x6993a4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x69968c | INDIRECT@0x69968c |
| local_6c | (unique, 0x100006dc, 4) | 0x6993a4 | INDIRECT@0x699634 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699398 | MULTIEQUAL@0x6993a4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x6993f8 | INDIRECT@0x699410 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x69949c | MULTIEQUAL@0x69961c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699544 | INDIRECT@0x699544 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699568 | INDIRECT@0x69956c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699614 | MULTIEQUAL@0x69961c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x69961c | INDIRECT@0x699620 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x699624 | MULTIEQUAL@0x6993a4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x69968c | INDIRECT@0x69968c |
| local_80 | (unique, 0x100006c8, 8) | 0x6993a4 | INDIRECT@0x699634 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699398 | MULTIEQUAL@0x6993a4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6993f8 | INDIRECT@0x699410 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x69949c | MULTIEQUAL@0x69961c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699568 | INDIRECT@0x69956c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699614 | MULTIEQUAL@0x69961c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x69961c | INDIRECT@0x699620 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x699624 | MULTIEQUAL@0x6993a4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x69968c | INDIRECT@0x69968c |
| local_78 | (unique, 0x100006d0, 4) | 0x6993a4 | INDIRECT@0x699634 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699398 | MULTIEQUAL@0x6993a4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6993f8 | INDIRECT@0x699410 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x69949c | MULTIEQUAL@0x69961c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699568 | INDIRECT@0x69956c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699614 | MULTIEQUAL@0x69961c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x69961c | INDIRECT@0x699620 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x699624 | MULTIEQUAL@0x6993a4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x69968c | INDIRECT@0x69968c |
| uStack_70 | (unique, 0x100006d8, 4) | 0x6993a4 | INDIRECT@0x699634 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699398 | MULTIEQUAL@0x6993a4 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x6993f8 | INDIRECT@0x699410 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x69949c | MULTIEQUAL@0x69961c |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699544 | INDIRECT@0x699544 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699568 | INDIRECT@0x69956c |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699614 | MULTIEQUAL@0x69961c |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x69961c | INDIRECT@0x699620 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x699624 | MULTIEQUAL@0x6993a4 |
| uStack_70 | (stack, 0xffffffffffffff90, 4) | 0x69968c | INDIRECT@0x69968c |
| pCVar2 | (unique, 0x3b500, 8) | 0x699530 | PTRSUB@0x699534, PTRSUB@0x69953c, PTRSUB@0x69953c |
| BVar3 | (unique, 0x4a100, 1) | 0x6993bc | INT_NOTEQUAL@0x6993bc |
| BVar3 | (unique, 0x4a100, 1) | 0x6995ac | INT_NOTEQUAL@0x6995ac |
| fStack_68 | (unique, 0x100006e0, 4) | 0x6993a4 | INDIRECT@0x699634 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x69910c | INDIRECT@0x699150, INDIRECT@0x699138 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699158 | INDIRECT@0x699498, MULTIEQUAL@0x69949c, INDIRECT@0x6991e8, MULTIEQUAL@0x699570, MULTIEQ... |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x6992e8 | INDIRECT@0x69934c, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTIEQUAL@0x699624, MULTI... |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699398 | MULTIEQUAL@0x6993a4 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x6993f8 | INDIRECT@0x699410 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x69949c | MULTIEQUAL@0x69961c |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699544 | INDIRECT@0x699544 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699568 | INDIRECT@0x69956c |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699570 | INDIRECT@0x699610, MULTIEQUAL@0x699614 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699614 | MULTIEQUAL@0x69961c |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x69961c | INDIRECT@0x699620 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x699624 | MULTIEQUAL@0x6993a4 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | 0x69968c | INDIRECT@0x69968c |
| bVar4 | (unique, 0x4a100, 1) | 0x6993a4 | INT_RIGHT@0x6993a4 |
| bVar9 | (register, 0x4008, 1) | 0x69961c | CALL@0x699620 |
| bVar9 | (register, 0x4008, 1) | 0x69968c | CALL@0x69968c |

### SSA Def-Use Graph

Nodes: 429 | Edges: 1164

## Decompiler AST

Nodes: 1897 | Edges: 1896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x699078 | — |
| block_1 | BlockNode | B1 | 0x6990cc | — |
| block_2 | BlockNode | B2 | 0x6990dc | — |
| block_3 | BlockNode | B3 | 0x6990ec | — |
| block_4 | BlockNode | B4 | 0x6990f4 | — |
| block_5 | BlockNode | B5 | 0x699690 | — |
| block_6 | BlockNode | B6 | 0x6990f8 | — |
| block_7 | BlockNode | B7 | 0x6990fc | — |
| block_8 | BlockNode | B8 | 0x69910c | — |
| block_9 | BlockNode | B9 | 0x699144 | — |
| block_10 | BlockNode | B10 | 0x699114 | — |
| block_11 | BlockNode | B11 | 0x699118 | — |
| block_12 | BlockNode | B12 | 0x699124 | — |
| block_13 | BlockNode | B13 | 0x699128 | — |
| block_14 | BlockNode | B14 | 0x699130 | — |
| block_15 | BlockNode | B15 | 0x699138 | — |
| block_16 | BlockNode | B16 | 0x699158 | — |
| block_17 | BlockNode | B17 | 0x699164 | — |
| block_18 | BlockNode | B18 | 0x699170 | — |
| block_19 | BlockNode | B19 | 0x699174 | — |
| block_20 | BlockNode | B20 | 0x6991a4 | — |
| block_21 | BlockNode | B21 | 0x6991ac | — |
| block_22 | BlockNode | B22 | 0x6991b4 | — |
| block_23 | BlockNode | B23 | 0x6991c0 | — |
| block_24 | BlockNode | B24 | 0x699230 | — |
| block_25 | BlockNode | B25 | 0x699238 | — |
| block_26 | BlockNode | B26 | 0x699248 | — |
| block_27 | BlockNode | B27 | 0x6993ac | — |
| block_28 | BlockNode | B28 | 0x69924c | — |
| block_29 | BlockNode | B29 | 0x69943c | — |
| block_30 | BlockNode | B30 | 0x699258 | — |
| block_31 | BlockNode | B31 | 0x69944c | — |
| block_32 | BlockNode | B32 | 0x699260 | — |
| block_33 | BlockNode | B33 | 0x699458 | — |
| block_34 | BlockNode | B34 | 0x699464 | — |
| block_35 | BlockNode | B35 | 0x699478 | — |
| block_36 | BlockNode | B36 | 0x6993bc | — |
| block_37 | BlockNode | B37 | 0x699480 | — |
| block_38 | BlockNode | B38 | 0x69949c | — |
| block_39 | BlockNode | B39 | 0x6991d0 | — |
| block_40 | BlockNode | B40 | 0x6991dc | — |
| block_41 | BlockNode | B41 | 0x6991e4 | — |
| block_42 | BlockNode | B42 | 0x699420 | — |
| block_43 | BlockNode | B43 | 0x699428 | — |
| block_44 | BlockNode | B44 | 0x6991fc | — |
| block_45 | BlockNode | B45 | 0x6994a8 | — |
| block_46 | BlockNode | B46 | 0x6994b8 | — |
| block_47 | BlockNode | B47 | 0x6994bc | — |
| block_48 | BlockNode | B48 | 0x699210 | — |
| block_49 | BlockNode | B49 | 0x6996b0 | — |
| block_50 | BlockNode | B50 | 0x6996bc | — |
| block_51 | BlockNode | B51 | 0x699228 | — |
| block_52 | BlockNode | B52 | 0x6996c0 | — |
| block_53 | BlockNode | B53 | 0x6994c0 | — |
| block_54 | BlockNode | B54 | 0x69950c | — |
| block_55 | BlockNode | B55 | 0x699530 | — |
| block_56 | BlockNode | B56 | 0x699530 | — |
| block_57 | BlockNode | B57 | 0x699544 | — |
| block_58 | BlockNode | B58 | 0x699560 | — |
| block_59 | BlockNode | B59 | 0x699568 | — |
| block_60 | BlockNode | B60 | 0x699570 | — |
| block_61 | BlockNode | B61 | 0x69959c | — |
| block_62 | BlockNode | B62 | 0x699578 | — |
| block_63 | BlockNode | B63 | 0x6995b4 | — |
| block_64 | BlockNode | B64 | 0x699584 | — |
| block_65 | BlockNode | B65 | 0x6995c4 | — |
| block_66 | BlockNode | B66 | 0x69958c | — |
| block_67 | BlockNode | B67 | 0x6995d0 | — |
| block_68 | BlockNode | B68 | 0x6995dc | — |
| block_69 | BlockNode | B69 | 0x6995f0 | — |
| block_70 | BlockNode | B70 | 0x6995ac | — |
| block_71 | BlockNode | B71 | 0x6995f8 | — |
| block_72 | BlockNode | B72 | 0x699614 | — |
| block_73 | BlockNode | B73 | 0x69961c | — |
| block_74 | BlockNode | B74 | 0x699270 | — |
| block_75 | BlockNode | B75 | 0x699360 | — |
| block_76 | BlockNode | B76 | 0x6992ac | — |
| block_77 | BlockNode | B77 | 0x69937c | — |
| block_78 | BlockNode | B78 | 0x699388 | — |
| block_79 | BlockNode | B79 | 0x699398 | — |
| block_80 | BlockNode | B80 | 0x6992b4 | — |
| block_81 | BlockNode | B81 | 0x6992bc | — |
| block_82 | BlockNode | B82 | 0x6992cc | — |
| block_83 | BlockNode | B83 | 0x6992e8 | — |
| block_84 | BlockNode | B84 | 0x6992f4 | — |
| block_85 | BlockNode | B85 | 0x699304 | — |
| block_86 | BlockNode | B86 | 0x699318 | — |
| block_87 | BlockNode | B87 | 0x699328 | — |
| block_88 | BlockNode | B88 | 0x699330 | — |
| block_89 | BlockNode | B89 | 0x699344 | — |
| block_90 | BlockNode | B90 | 0x699348 | — |
| block_91 | BlockNode | B91 | 0x6993c4 | — |
| block_92 | BlockNode | B92 | 0x699624 | — |
| block_93 | BlockNode | B93 | 0x6993cc | — |
| block_94 | BlockNode | B94 | 0x6993e0 | — |
| block_95 | BlockNode | B95 | 0x6993e4 | — |
| block_96 | BlockNode | B96 | 0x6993f8 | — |
| block_97 | BlockNode | B97 | 0x6993a4 | — |
| block_98 | BlockNode | B98 | 0x69962c | — |
| block_99 | BlockNode | B99 | 0x699650 | — |
| block_100 | BlockNode | B100 | 0x699670 | — |
| block_101 | BlockNode | B101 | 0x699690 | — |
| block_102 | BlockNode | B102 | 0x699680 | — |
| block_103 | BlockNode | B103 | 0x699660 | — |
| block_104 | BlockNode | B104 | 0x69968c | — |
| block_105 | BlockNode | B105 | 0x699690 | — |
| stmt_0 | StmtNode | load | 0x69909c | 0 |
| expr_1 | ExprNode | (unique, 0x1000083a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69909c | 1 |
| expr_3 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69909c | 2 |
| expr_5 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69909c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d7, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69909c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000083a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6990a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6990a0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6990a0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6990a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6990a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6990a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6990a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6990a0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6990a0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6990a0 | 14 |
| expr_29 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6990a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000078a, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6990a8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6990a8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6990ac | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6990ac | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6990b4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6990b8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000842, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6990b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000842, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6990bc | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x3, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6990c8 | 24 |
| expr_49 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x1c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6990c8 | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6990c8 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6990c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6990f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6990c8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6990cc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6990cc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x92c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6990d0 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6990d8 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x12b, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6990d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6990f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6990dc | 34 |
| expr_69 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6990dc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6990e0 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000084a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6990e0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6990e4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6990e4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6990e4 | 40 |
| expr_81 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6990e4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x92c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6990e8 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6990e8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6990f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6990ec | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffefffffff, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6990f0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000852, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6990f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085a, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6990f0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6990f0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6990f0 | 49 |
| expr_99 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x72, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6990f0 | 50 |
| expr_101 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6990f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6990f0 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6990f0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000852, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6990f0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000085a, 8) (unique, 0x74100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6990f4 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6990f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x699690, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6990f4 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x6990f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6990f4 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_120 | StmtNode | assignment | 0x6990f4 | 60 |
| expr_121 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x6990f8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6990f8 | 62 |
| expr_125 | ExprNode | None (ram, 0x699624, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6990fc | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x699100 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000078a, 8), (const, 0x28, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x699104 | 65 |
| expr_131 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x699108 | 66 |
| expr_133 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x699108 | 67 |
| expr_135 | ExprNode | (unique, 0x100007a2, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x699108 | 68 |
| expr_137 | ExprNode | (unique, 0x100007c2, 8) (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x69910c | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69910c | 70 |
| expr_141 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100007a2, 8), (unique, 0x100007aa, 8), (un... | — | — |
| stmt_142 | StmtNode | assignment | 0x69910c | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x100007c2, 8), (unique, 0x100007ca, 8), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x69910c | 72 |
| expr_145 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x69910c | 73 |
| expr_147 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x69910c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x69910c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x69910c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x69910c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x69910c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x69910c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x69910c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x69910c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69910c | 82 |
| expr_165 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69910c | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69910c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x100007ba, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x699110 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d5, 2), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x699110 | 86 |
| expr_173 | ExprNode | None (ram, 0x699144, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x699110 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d3, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x699110 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d5, 2) (unique, 0x100001d3, 2), (const, 0x1, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x699114 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000113, 2), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x699114 | 90 |
| expr_181 | ExprNode | None (ram, 0x699138, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x699114 | 91 |
| expr_183 | ExprNode | (unique, 0x10000111, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x699114 | 92 |
| expr_185 | ExprNode | (unique, 0x10000113, 2) (unique, 0x10000111, 2), (const, 0x1, 2) | — | — |
| stmt_186 | StmtNode | load | 0x699118 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x699118 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69911c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xdf, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x699120 | 96 |
| expr_193 | ExprNode | None (ram, 0x699138, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x699124 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d9, 2), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x699124 | 98 |
| expr_197 | ExprNode | None (ram, 0x699130, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x699124 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d7, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x699124 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d9, 2) (unique, 0x100001d7, 2), (const, 0x1, 2) | — | — |
| stmt_202 | StmtNode | load | 0x699128 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x699128 | 102 |
| expr_205 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x699128 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8), (const, 0x3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69912c | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001dc, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x69912c | 105 |
| expr_211 | ExprNode | None (ram, 0x699138, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x69912c | 106 |
| expr_213 | ExprNode | (unique, 0x100001db, 1) (unique, 0x10000862, 1), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x69912c | 107 |
| expr_215 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x100001db, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x69912c | 108 |
| expr_217 | ExprNode | (unique, 0x10000862, 1) (unique, 0x4a100, 1) | — | — |
| stmt_218 | StmtNode | load | 0x699130 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x699130 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x699134 | 111 |
| expr_223 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x699138 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x699138 | 113 |
| expr_227 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x699138 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x699138 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x699138 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x699138 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x699138 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x699138 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x699138 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x699138 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x699138 | 122 |
| expr_245 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69913c | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x69913c | 124 |
| expr_249 | ExprNode | None (ram, 0x69910c, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x69913c | 125 |
| expr_251 | ExprNode | (unique, 0x100007aa, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69913c | 126 |
| expr_253 | ExprNode | (unique, 0x100007ca, 8) (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x699144 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x699144 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x69914c | 129 |
| expr_259 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x699150 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x699150 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x66f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x699150 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x66f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x699150 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x66f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x699150 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x66f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x699150 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x66f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x699150 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x66f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x699150 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x66f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x699150 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x699150 | 139 |
| expr_279 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x66f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x699154 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x699154 | 141 |
| expr_283 | ExprNode | None (ram, 0x69910c, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x699154 | 142 |
| expr_285 | ExprNode | (unique, 0x100007b2, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x699154 | 143 |
| expr_287 | ExprNode | (unique, 0x100007d2, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x699158 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 8) (unique, 0x100007d2, 8), (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x699158 | 145 |
| expr_291 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x699158 | 146 |
| expr_293 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x699158 | 147 |
| expr_295 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x699158 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x699158 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x699158 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x699158 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x699158 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x699158 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x699158 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x699158 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x699158 | 156 |
| expr_313 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x69915c | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x699160 | 158 |
| expr_317 | ExprNode | None (ram, 0x699624, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x69916c | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5140, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x69916c | 160 |
| expr_321 | ExprNode | None (ram, 0x699624, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x699170 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x699170 | 162 |
| expr_325 | ExprNode | None (ram, 0x699624, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x699174 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x699174 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | load | 0x699180 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000863, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x699180 | 166 |
| expr_333 | ExprNode | (unique, 0x10000863, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | load | 0x699184 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x699184 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x699190 | 169 |
| expr_339 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x4000000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x699190 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x699194 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3d888889, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x699198 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x699198 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x69919c | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6991a0 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6991a4 | 176 |
| expr_353 | ExprNode | None (ram, 0x6991a8, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6991a4 | 177 |
| expr_355 | ExprNode | (unique, 0x100007e2, 4) (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6991a4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000806, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6991a8 | 179 |
| expr_359 | ExprNode | (unique, 0x100007e6, 4) (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6991a8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000080a, 4) (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6991ac | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6991ac | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x100007e2, 4), (unique, 0x100007e6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6991ac | 183 |
| expr_367 | ExprNode | (unique, 0x10000201, 4) (unique, 0x10000806, 4), (unique, 0x1000080a, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x6991b0 | 184 |
| expr_369 | ExprNode | None (ram, 0x699270, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x6991b4 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6991b4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6991b8 | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (unique, 0x10000201, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x6991bc | 188 |
| expr_377 | ExprNode | None (ram, 0x699230, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6991c0 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6991c0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6991c4 | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6991c8 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (unique, 0x10000201, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6991cc | 193 |
| expr_387 | ExprNode | None (ram, 0x699230, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | load | 0x6991d0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6991d0 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6991d8 | 196 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69909c | (unique, 0x1000083a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000083a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69909c | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69909c | (unique, 0x100005d7, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69909c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d7, 8), (const, 0x20, 8) | inferred |
| 4 | 0x69909c | (register, 0x4000, 8) = cast((unique, 0x1000083a, 8)) | (register, 0x4000, 8) | (unique, 0x1000083a, 8) | inferred |
| 5 | 0x6990a0 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6990a0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x6990a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x6990a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x6990a0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x6990a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x6990a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x6990a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x6990a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x6990a0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x2a, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x6990a0 | (unique, 0x1000078a, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x1000078a, 8) | (ram, 0xd8dce0, 8) | inferred |
| 16 | 0x6990a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x6990a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x6990ac | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6990ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 20 | 0x6990b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 21 | 0x6990b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000842, 8) | exact |
| 22 | 0x6990b8 | (unique, 0x10000842, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000842, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6990bc | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x3, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x3, 2) | inferred |
| 24 | 0x6990c8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1c, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1c, 4) | inferred |
| 25 | 0x6990c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 26 | 0x6990c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6990c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6990f4, 1) |  | (ram, 0x6990f4, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x6990c8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6990cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6990cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 31 | 0x6990d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 32 | 0x6990d8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x12b, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x12b, 4) | inferred |
| 33 | 0x6990d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6990f4, 1) |  | (ram, 0x6990f4, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x6990dc | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 35 | 0x6990dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6990e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 37 | 0x6990e0 | (unique, 0x1000084a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000084a, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6990e4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 39 | 0x6990e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 40 | 0x6990e4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x6b, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x6b, 4) | inferred |
| 41 | 0x6990e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 42 | 0x6990e8 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6990e8 | if ((unique, 0x31300, 1)) goto (ram, 0x6990f4, 1) |  | (ram, 0x6990f4, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x6990ec | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffefffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffefffffff, 8) | inferred |
| 45 | 0x6990f0 | *((unique, 0x10000852, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000852, 8), (register, 0x4048, 8) | exact |
| 46 | 0x6990f0 | *((unique, 0x1000085a, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000085a, 8), (register, 0x4050, 8) | exact |
| 47 | 0x6990f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 48 | 0x6990f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 49 | 0x6990f0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x72, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x72, 4) | inferred |
| 50 | 0x6990f0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x74, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x74, 4) | inferred |
| 51 | 0x6990f0 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 52 | 0x6990f0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6990f0 | (unique, 0x10000852, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000852, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x6990f0 | (unique, 0x1000085a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000085a, 8) | (unique, 0x74100, 8) | inferred |
| 55 | 0x6990f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6990f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x699690, 1) |  | (ram, 0x699690, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x6990f4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 58 | 0x6990f4 | (unique, 0x100000f1, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x100000f1, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 59 | 0x6990f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 60 | 0x6990f4 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0... | inferred |
| 61 | 0x6990f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6990f8 | if ((unique, 0x31600, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x6990fc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x699100 | (unique, 0x23700, 8) = ptradd((unique, 0x1000078a, 8), (const, 0x28, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x1000078a, 8), (const, 0x28, 8), (const, 0x34, 8) | inferred |
| 65 | 0x699104 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x699108 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x699108 | (unique, 0x100007a2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007a2, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x699108 | (unique, 0x100007c2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100007c2, 8) | (register, 0x40a8, 8) | inferred |
| 69 | 0x69910c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x69910c | (unique, 0x100007ba, 8) = phi((unique, 0x100007a2, 8), (unique, 0x100007aa, 8), (unique, 0x100007b2, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007a2, 8), (unique, 0x100007aa, 8), (unique, 0x100007... | inferred |
| 71 | 0x69910c | (register, 0x40a8, 8) = phi((unique, 0x100007c2, 8), (unique, 0x100007ca, 8), (unique, 0x100007d2, 8)) | (register, 0x40a8, 8) | (unique, 0x100007c2, 8), (unique, 0x100007ca, 8), (unique, 0x100007... | inferred |
| 72 | 0x69910c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 73 | 0x69910c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 74 | 0x69910c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 75 | 0x69910c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 76 | 0x69910c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 77 | 0x69910c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 78 | 0x69910c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 79 | 0x69910c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 80 | 0x69910c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 81 | 0x69910c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x69910c | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 83 | 0x69910c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 84 | 0x69910c | (register, 0x4000, 8) = copy((unique, 0x100007ba, 8)) | (register, 0x4000, 8) | (unique, 0x100007ba, 8) | inferred |
| 85 | 0x699110 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d5, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001d5, 2), (const, 0x0, 2) | inferred |
| 86 | 0x699110 | if ((unique, 0x30c00, 1)) goto (ram, 0x699144, 1) |  | (ram, 0x699144, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x699110 | (unique, 0x100001d3, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100001d3, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 88 | 0x699110 | (unique, 0x100001d5, 2) = int_and((unique, 0x100001d3, 2), (const, 0x1, 2)) | (unique, 0x100001d5, 2) | (unique, 0x100001d3, 2), (const, 0x1, 2) | inferred |
| 89 | 0x699114 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000113, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000113, 2), (const, 0x0, 2) | inferred |
| 90 | 0x699114 | if ((unique, 0x30c00, 1)) goto (ram, 0x699138, 1) |  | (ram, 0x699138, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x699114 | (unique, 0x10000111, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000111, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 92 | 0x699114 | (unique, 0x10000113, 2) = int_and((unique, 0x10000111, 2), (const, 0x1, 2)) | (unique, 0x10000113, 2) | (unique, 0x10000111, 2), (const, 0x1, 2) | inferred |
| 93 | 0x699118 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x699118 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 95 | 0x69911c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xdf, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xdf, 2) | inferred |
| 96 | 0x699120 | if ((register, 0x108, 1)) goto (ram, 0x699138, 1) |  | (ram, 0x699138, 1), (register, 0x108, 1) | inferred |
| 97 | 0x699124 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d9, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 2), (const, 0x0, 2) | inferred |
| 98 | 0x699124 | if ((unique, 0x30c00, 1)) goto (ram, 0x699130, 1) |  | (ram, 0x699130, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x699124 | (unique, 0x100001d7, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x100001d7, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 100 | 0x699124 | (unique, 0x100001d9, 2) = int_and((unique, 0x100001d7, 2), (const, 0x1, 2)) | (unique, 0x100001d9, 2) | (unique, 0x100001d7, 2), (const, 0x1, 2) | inferred |
| 101 | 0x699128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x699128 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 103 | 0x699128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0x3, 8) | inferred |
| 104 | 0x69912c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001dc, 1), (const, 0x0, 1) | inferred |
| 105 | 0x69912c | if ((unique, 0x30c00, 1)) goto (ram, 0x699138, 1) |  | (ram, 0x699138, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x69912c | (unique, 0x100001db, 1) = int_right((unique, 0x10000862, 1), (const, 0x2, 4)) | (unique, 0x100001db, 1) | (unique, 0x10000862, 1), (const, 0x2, 4) | inferred |
| 107 | 0x69912c | (unique, 0x100001dc, 1) = int_and((unique, 0x100001db, 1), (const, 0x1, 1)) | (unique, 0x100001dc, 1) | (unique, 0x100001db, 1), (const, 0x1, 1) | inferred |
| 108 | 0x69912c | (unique, 0x10000862, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000862, 1) | (unique, 0x4a100, 1) | inferred |
| 109 | 0x699130 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x699130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 111 | 0x699134 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x699138 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x699138 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 114 | 0x699138 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc4, 4) | inferred |
| 115 | 0x699138 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc4, 4) | inferred |
| 116 | 0x699138 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc4, 4) | inferred |
| 117 | 0x699138 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4) | inferred |
| 118 | 0x699138 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 119 | 0x699138 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 120 | 0x699138 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 121 | 0x699138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 122 | 0x699138 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xc4, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xc4, 4) | inferred |
| 123 | 0x69913c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x69913c | if ((unique, 0x31400, 1)) goto (ram, 0x69910c, 1) |  | (ram, 0x69910c, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x69913c | (unique, 0x100007aa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007aa, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x69913c | (unique, 0x100007ca, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100007ca, 8) | (register, 0x40a8, 8) | inferred |
| 127 | 0x699144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x699144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x69914c | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x699150 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x699150 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x66f, 4) | inferred |
| 132 | 0x699150 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x66f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x66f, 4) | inferred |
| 133 | 0x699150 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x66f, 4) | inferred |
| 134 | 0x699150 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x66f, 4) | inferred |
| 135 | 0x699150 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x66f, 4) | inferred |
| 136 | 0x699150 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x66f, 4) | inferred |
| 137 | 0x699150 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x66f, 4) | inferred |
| 138 | 0x699150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66f, 4) | inferred |
| 139 | 0x699150 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x66f, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x66f, 4) | inferred |
| 140 | 0x699154 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x699154 | if ((unique, 0x31400, 1)) goto (ram, 0x69910c, 1) |  | (ram, 0x69910c, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x699154 | (unique, 0x100007b2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x699154 | (unique, 0x100007d2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x699158 | (register, 0x40a8, 8) = phi((unique, 0x100007d2, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100007d2, 8), (register, 0x40a8, 8) | inferred |
| 145 | 0x699158 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 146 | 0x699158 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 147 | 0x699158 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 148 | 0x699158 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 149 | 0x699158 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 150 | 0x699158 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 151 | 0x699158 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 152 | 0x699158 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 153 | 0x699158 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 154 | 0x699158 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 155 | 0x699158 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 156 | 0x699158 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 157 | 0x69915c | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 158 | 0x699160 | if ((register, 0x100, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (register, 0x100, 1) | inferred |
| 159 | 0x69916c | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5140, 4) | inferred |
| 160 | 0x69916c | if ((unique, 0x2b00, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x699170 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x699170 | if ((unique, 0x31600, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x699174 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x699174 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 165 | 0x699180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000863, 8) | exact |
| 166 | 0x699180 | (unique, 0x10000863, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000863, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x699184 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x699184 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 169 | 0x699190 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 170 | 0x699190 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x699194 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d888889, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d888889, 4) | inferred |
| 172 | 0x699198 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 173 | 0x699198 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x69919c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 175 | 0x6991a0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 176 | 0x6991a4 | if ((register, 0x108, 1)) goto (ram, 0x6991a8, 1) |  | (ram, 0x6991a8, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6991a4 | (unique, 0x100007e2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007e2, 4) | (register, 0x5020, 4) | inferred |
| 178 | 0x6991a4 | (unique, 0x10000806, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000806, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x6991a8 | (unique, 0x100007e6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007e6, 4) | (register, 0x5060, 4) | inferred |
| 180 | 0x6991a8 | (unique, 0x1000080a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000080a, 4) | (register, 0x5040, 4) | inferred |
| 181 | 0x6991ac | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x6991ac | (register, 0x5000, 4) = phi((unique, 0x100007e2, 4), (unique, 0x100007e6, 4)) | (register, 0x5000, 4) | (unique, 0x100007e2, 4), (unique, 0x100007e6, 4) | inferred |
| 183 | 0x6991ac | (unique, 0x10000201, 4) = phi((unique, 0x10000806, 4), (unique, 0x1000080a, 4)) | (unique, 0x10000201, 4) | (unique, 0x10000806, 4), (unique, 0x1000080a, 4) | inferred |
| 184 | 0x6991b0 | if ((register, 0x108, 1)) goto (ram, 0x699270, 1) |  | (ram, 0x699270, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6991b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x6991b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 187 | 0x6991b8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (unique, 0x10000201, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (unique, 0x10000201, 4) | inferred |
| 188 | 0x6991bc | if ((register, 0x100, 1)) goto (ram, 0x699230, 1) |  | (ram, 0x699230, 1), (register, 0x100, 1) | inferred |
| 189 | 0x6991c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x6991c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 191 | 0x6991c4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x6991c8 | (register, 0x100, 1) = float_lessequal((unique, 0x10000201, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x10000201, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x6991cc | if ((register, 0x100, 1)) goto (ram, 0x699230, 1) |  | (ram, 0x699230, 1), (register, 0x100, 1) | inferred |
| 194 | 0x6991d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x6991d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 196 | 0x6991d8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000086b, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000086b, 4), (const, 0x2, 4) | inferred |
| 197 | 0x6991d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x699570, 1) |  | (ram, 0x699570, 1), (unique, 0x1d00, 1) | inferred |
| 198 | 0x6991d8 | (unique, 0x1000086b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000086b, 4) | (unique, 0x48f00, 4) | inferred |
| 199 | 0x6991dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6991dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 201 | 0x6991e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6991e0 | if ((unique, 0x31600, 1)) goto (ram, 0x699570, 1) |  | (ram, 0x699570, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x6991e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6991e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 205 | 0x6991e8 | (register, 0x4000, 1) = (ram, 0x3314d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3314d0, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x6991e8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x187, 4) | inferred |
| 207 | 0x6991e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x187, 4) | inferred |
| 208 | 0x6991e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x187, 4) | inferred |
| 209 | 0x6991e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x187, 4) | inferred |
| 210 | 0x6991e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x187, 4) | inferred |
| 211 | 0x6991e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x187, 4) | inferred |
| 212 | 0x6991e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x187, 4) | inferred |
| 213 | 0x6991e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x187, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x187, 4) | inferred |
| 214 | 0x6991e8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x187, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x187, 4) | inferred |
| 215 | 0x6991ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x6991ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 217 | 0x6991f0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 218 | 0x6991f4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 219 | 0x6991f8 | if ((register, 0x105, 1)) goto (ram, 0x699420, 1) |  | (ram, 0x699420, 1), (register, 0x105, 1) | inferred |
| 220 | 0x6991fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x6991fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 222 | 0x699204 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x699204 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 224 | 0x699208 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x69920c | if ((register, 0x100, 1)) goto (ram, 0x6994a8, 1) |  | (ram, 0x6994a8, 1), (register, 0x100, 1) | inferred |
| 226 | 0x699224 | if ((unique, 0x100001e3, 1)) goto (ram, 0x6996b0, 1) |  | (ram, 0x6996b0, 1), (unique, 0x100001e3, 1) | inferred |
| 227 | 0x699224 | (unique, 0x100001e3, 1) = bool_or((unique, 0x100001f4, 1), (unique, 0x100001f5, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001f4, 1), (unique, 0x100001f5, 1) | inferred |
| 228 | 0x699224 | (unique, 0x100001f4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f4, 1) | (register, 0x4000, 1) | inferred |
| 229 | 0x699224 | (unique, 0x100001f5, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x100001f5, 1) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 230 | 0x699228 | (register, 0x5020, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4) | inferred |
| 231 | 0x69922c | branch((ram, 0x6996c0, 1)) |  | (ram, 0x6996c0, 1) | inferred |
| 232 | 0x699230 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x699234 | if ((register, 0x100, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (register, 0x100, 1) | inferred |
| 234 | 0x699238 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x699238 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 236 | 0x69923c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 237 | 0x699240 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 238 | 0x699244 | if ((register, 0x100, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (register, 0x100, 1) | inferred |
| 239 | 0x699248 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 240 | 0x699248 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 241 | 0x699248 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x699248 | if ((unique, 0x30c00, 1)) goto (ram, 0x6993ac, 1) |  | (ram, 0x6993ac, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x699248 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 244 | 0x69924c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x69924c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 246 | 0x699250 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 247 | 0x699254 | if ((register, 0x108, 1)) goto (ram, 0x69943c, 1) |  | (ram, 0x69943c, 1), (register, 0x108, 1) | inferred |
| 248 | 0x699258 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 249 | 0x69925c | if ((register, 0x108, 1)) goto (ram, 0x69944c, 1) |  | (ram, 0x69944c, 1), (register, 0x108, 1) | inferred |
| 250 | 0x699264 | (register, 0x5020, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5020, 4) | (const, 0x3f99999a, 4) | inferred |
| 251 | 0x699268 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x69926c | branch((ram, 0x699458, 1)) |  | (ram, 0x699458, 1) | inferred |
| 253 | 0x699270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 254 | 0x699284 | (ram, 0x327980, 8)((unique, 0x100008c0, 8), (const, 0xaa, 1), (const, 0xa5, 1), (const, 0x8c, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100008c0, 8), (const, 0xaa, 1), (con... | inferred |
| 255 | 0x699284 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4b8, 4) | inferred |
| 256 | 0x699284 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4b8, 4) | inferred |
| 257 | 0x699284 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4b8, 4) | inferred |
| 258 | 0x699284 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4b8, 4) | inferred |
| 259 | 0x699284 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4b8, 4) | inferred |
| 260 | 0x699284 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4b8, 4) | inferred |
| 261 | 0x699284 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4b8, 4) | inferred |
| 262 | 0x699284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b8, 4) | inferred |
| 263 | 0x699284 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x4b8, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x4b8, 4) | inferred |
| 264 | 0x699284 | (unique, 0x100008c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c0, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x699288 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x699288 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 267 | 0x699290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x699290 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x699290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036f, 8), (const, 0xea, 8) | inferred |
| 270 | 0x699298 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 271 | 0x69929c | (register, 0x40a0, 8) = int_zext((register, 0x108, 1)) | (register, 0x40a0, 8) | (register, 0x108, 1) | inferred |
| 272 | 0x6992a0 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x10000267, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x10000267, 8), (register, 0x4008, 4) | inferred |
| 273 | 0x6992a0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x6992a0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4ce, 4) | inferred |
| 275 | 0x6992a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4ce, 4) | inferred |
| 276 | 0x6992a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4ce, 4) | inferred |
| 277 | 0x6992a0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4ce, 4) | inferred |
| 278 | 0x6992a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4ce, 4) | inferred |
| 279 | 0x6992a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4ce, 4) | inferred |
| 280 | 0x6992a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4ce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4ce, 4) | inferred |
| 281 | 0x6992a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ce, 4) | inferred |
| 282 | 0x6992a0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x4ce, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x4ce, 4) | inferred |
| 283 | 0x6992a0 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 284 | 0x6992a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 285 | 0x6992a8 | if ((register, 0x108, 1)) goto (ram, 0x699360, 1) |  | (ram, 0x699360, 1), (register, 0x108, 1) | inferred |
| 286 | 0x6992ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 287 | 0x6992b0 | if ((register, 0x108, 1)) goto (ram, 0x69937c, 1) |  | (ram, 0x69937c, 1), (register, 0x108, 1) | inferred |
| 288 | 0x6992b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 289 | 0x6992b8 | if ((register, 0x108, 1)) goto (ram, 0x6992e8, 1) |  | (ram, 0x6992e8, 1), (register, 0x108, 1) | inferred |
| 290 | 0x6992bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 291 | 0x6992bc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4f2, 4) | inferred |
| 292 | 0x6992bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4f2, 4) | inferred |
| 293 | 0x6992bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4f2, 4) | inferred |
| 294 | 0x6992bc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4f2, 4) | inferred |
| 295 | 0x6992bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4f2, 4) | inferred |
| 296 | 0x6992bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4f2, 4) | inferred |
| 297 | 0x6992bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4) | inferred |
| 298 | 0x6992bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f2, 4) | inferred |
| 299 | 0x6992bc | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x4f2, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x4f2, 4) | inferred |
| 300 | 0x6992c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 301 | 0x6992c4 | (register, 0x5100, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4) | inferred |
| 302 | 0x6992c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 303 | 0x6992c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6992e8, 1) |  | (ram, 0x6992e8, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x6992cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 305 | 0x6992cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 306 | 0x6992cc | (unique, 0x10000387, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6992d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x6992d0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 309 | 0x6992d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038f, 8), (const, 0x4, 8) | inferred |
| 310 | 0x6992d4 | (register, 0x5100, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4) | inferred |
| 311 | 0x6992d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 312 | 0x6992dc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 313 | 0x6992e0 | *((unique, 0x100003a7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a7, 8), (register, 0x5000, 4) | exact |
| 314 | 0x6992e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x516, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x516, 4) | inferred |
| 315 | 0x6992e0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x516, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x516, 4) | inferred |
| 316 | 0x6992e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 317 | 0x6992e0 | (unique, 0x100003a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6992e4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 319 | 0x6992e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x518, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x518, 4) | inferred |
| 320 | 0x6992e4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x518, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x518, 4) | inferred |
| 321 | 0x6992e4 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 322 | 0x6992e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x4, 8) | inferred |
| 323 | 0x6992e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x6992e8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 325 | 0x6992e8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 326 | 0x6992e8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 327 | 0x6992e8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 328 | 0x6992e8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 329 | 0x6992e8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 330 | 0x6992e8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 331 | 0x6992e8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 332 | 0x6992e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 333 | 0x6992e8 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 334 | 0x6992e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 335 | 0x6992f0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 336 | 0x6992f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x699304, 1) |  | (ram, 0x699304, 1), (unique, 0x2b00, 1) | inferred |
| 337 | 0x6992f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x6992f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 339 | 0x6992f8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 340 | 0x699300 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x699300 | if ((unique, 0x2b00, 1)) goto (ram, 0x6993c4, 1) |  | (ram, 0x6993c4, 1), (unique, 0x2b00, 1) | inferred |
| 342 | 0x69930c | (unique, 0x1a5400, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 343 | 0x69930c | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000025f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000025f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 344 | 0x69930c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008c8, 8) | exact |
| 345 | 0x69930c | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0x85cd48, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0x85cd48, 8) | inferred |
| 346 | 0x69930c | (unique, 0x100008c8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100008c8, 8) | (unique, 0x1a5600, 8) | inferred |
| 347 | 0x699314 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 348 | 0x699314 | if ((unique, 0x2b00, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x2b00, 1) | inferred |
| 349 | 0x699318 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x699318 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 351 | 0x69931c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 352 | 0x699324 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x699324 | if ((unique, 0x2800, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x2800, 1) | inferred |
| 354 | 0x699328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x699328 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 356 | 0x699328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d7, 8), (const, 0x90, 8) | inferred |
| 357 | 0x69932c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 358 | 0x69932c | if ((unique, 0x31500, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x699330 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 360 | 0x699330 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 361 | 0x699334 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 362 | 0x699338 | (register, 0x5020, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5020, 4) | (const, 0x3f400000, 4) | inferred |
| 363 | 0x69933c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 364 | 0x699340 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 365 | 0x699344 | if ((register, 0x108, 1)) goto (ram, 0x699348, 1) |  | (ram, 0x699348, 1), (register, 0x108, 1) | inferred |
| 366 | 0x699344 | (unique, 0x100007ea, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007ea, 4) | (register, 0x5020, 4) | inferred |
| 367 | 0x699344 | (unique, 0x100007ee, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007ee, 4) | (register, 0x5000, 4) | inferred |
| 368 | 0x699348 | (unique, 0x10000187, 4) = phi((unique, 0x100007ea, 4), (unique, 0x100007ee, 4)) | (unique, 0x10000187, 4) | (unique, 0x100007ea, 4), (unique, 0x100007ee, 4) | inferred |
| 369 | 0x69934c | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5100, 4) | inferred |
| 370 | 0x69934c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5b7, 4) | inferred |
| 371 | 0x69934c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5b7, 4) | inferred |
| 372 | 0x69934c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5b7, 4) | inferred |
| 373 | 0x69934c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5b7, 4) | inferred |
| 374 | 0x69934c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5b7, 4) | inferred |
| 375 | 0x69934c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5b7, 4) | inferred |
| 376 | 0x69934c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5b7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5b7, 4) | inferred |
| 377 | 0x69934c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b7, 4) | inferred |
| 378 | 0x69934c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x5b7, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x5b7, 4) | inferred |
| 379 | 0x699354 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 380 | 0x699358 | (register, 0x4008, 4) = copy((const, 0x39, 4)) | (register, 0x4008, 4) | (const, 0x39, 4) | inferred |
| 381 | 0x69935c | branch((ram, 0x6993f8, 1)) |  | (ram, 0x6993f8, 1) | inferred |
| 382 | 0x699364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 383 | 0x699364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 384 | 0x699364 | (unique, 0x100003ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x69936c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x69936c | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 387 | 0x69936c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000407, 8), (const, 0x4, 8) | inferred |
| 388 | 0x699370 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 389 | 0x699374 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 390 | 0x699378 | branch((ram, 0x699398, 1)) |  | (ram, 0x699398, 1) | inferred |
| 391 | 0x69937c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 392 | 0x69937c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x61c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x61c, 4) | inferred |
| 393 | 0x69937c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x61c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x61c, 4) | inferred |
| 394 | 0x69937c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x61c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x61c, 4) | inferred |
| 395 | 0x69937c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x61c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x61c, 4) | inferred |
| 396 | 0x69937c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x61c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x61c, 4) | inferred |
| 397 | 0x69937c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x61c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x61c, 4) | inferred |
| 398 | 0x69937c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x61c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x61c, 4) | inferred |
| 399 | 0x69937c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61c, 4) | inferred |
| 400 | 0x69937c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x61c, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x61c, 4) | inferred |
| 401 | 0x699380 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 402 | 0x699384 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 403 | 0x699384 | if ((unique, 0x31500, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x699388 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041f, 8) | exact |
| 405 | 0x699388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 406 | 0x699388 | (unique, 0x1000041f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x69938c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x69938c | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 409 | 0x69938c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000427, 8), (const, 0x4, 8) | inferred |
| 410 | 0x699390 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 411 | 0x699394 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 412 | 0x699398 | *((unique, 0x1000043f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (register, 0x5000, 4) | exact |
| 413 | 0x699398 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 414 | 0x699398 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x699398 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 416 | 0x699398 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 417 | 0x699398 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 418 | 0x699398 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 419 | 0x699398 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 420 | 0x699398 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 421 | 0x699398 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 422 | 0x699398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x638, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x638, 4) | inferred |
| 423 | 0x699398 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 424 | 0x699398 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x638, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x638, 4) | inferred |
| 425 | 0x699398 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 426 | 0x699398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 427 | 0x699398 | (unique, 0x1000043f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x69939c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 429 | 0x69939c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63a, 4) | inferred |
| 430 | 0x69939c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x63a, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x63a, 4) | inferred |
| 431 | 0x69939c | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 432 | 0x69939c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 433 | 0x6993a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x6993a0 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 435 | 0x6993a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000457, 8), (const, 0x1, 8) | inferred |
| 436 | 0x6993a4 | (unique, 0x100006bf, 1) = int_notequal((unique, 0x100006f8, 1), (const, 0x0, 1)) | (unique, 0x100006bf, 1) | (unique, 0x100006f8, 1), (const, 0x0, 1) | inferred |
| 437 | 0x6993a4 | if ((unique, 0x100006bf, 1)) goto (ram, 0x69962c, 1) |  | (ram, 0x69962c, 1), (unique, 0x100006bf, 1) | inferred |
| 438 | 0x6993a4 | (unique, 0x100006f9, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100006f9, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 439 | 0x6993a4 | (unique, 0x100006f8, 1) = int_and((unique, 0x100006f9, 1), (const, 0x1, 1)) | (unique, 0x100006f8, 1) | (unique, 0x100006f9, 1), (const, 0x1, 1) | inferred |
| 440 | 0x6993a4 | (unique, 0x100006c0, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x100006c0, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 441 | 0x6993a4 | (unique, 0x100006c8, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100006c8, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 442 | 0x6993a4 | (unique, 0x100006d0, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x100006d0, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 443 | 0x6993a4 | (unique, 0x100006d4, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x100006d4, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 444 | 0x6993a4 | (unique, 0x100006d8, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100006d8, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 445 | 0x6993a4 | (unique, 0x100006dc, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (unique, 0x100006dc, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 446 | 0x6993a4 | (unique, 0x100006e0, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x100006e0, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 447 | 0x6993a4 | (unique, 0x100006e4, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100006e4, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 448 | 0x6993a4 | (unique, 0x100006e8, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (unique, 0x100006e8, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 449 | 0x6993a4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 450 | 0x6993b0 | (register, 0x5020, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 451 | 0x6993b4 | (register, 0x5000, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5000, 4) | (const, 0xc1900000, 4) | inferred |
| 452 | 0x6993b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x6993b8 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 454 | 0x6993b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000467, 8), (const, 0x90, 8) | inferred |
| 455 | 0x6993bc | (unique, 0x10000593, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000593, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 456 | 0x6993bc | if ((unique, 0x10000593, 1)) goto (ram, 0x699480, 1) |  | (ram, 0x699480, 1), (unique, 0x10000593, 1) | inferred |
| 457 | 0x6993bc | (unique, 0x1000058f, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x1000058f, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 458 | 0x6993bc | (unique, 0x10000594, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000594, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x6993bc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 460 | 0x6993c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x6993c4 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 462 | 0x6993c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000477, 8), (const, 0x90, 8) | inferred |
| 463 | 0x6993c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 464 | 0x6993c8 | if ((unique, 0x31500, 1)) goto (ram, 0x699624, 1) |  | (ram, 0x699624, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x6993cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 466 | 0x6993cc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 467 | 0x6993d0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 468 | 0x6993d4 | (register, 0x5020, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5020, 4) | (const, 0x3f400000, 4) | inferred |
| 469 | 0x6993dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 470 | 0x6993e0 | if ((register, 0x108, 1)) goto (ram, 0x6993e4, 1) |  | (ram, 0x6993e4, 1), (register, 0x108, 1) | inferred |
| 471 | 0x6993e0 | (unique, 0x100007f2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007f2, 4) | (register, 0x5020, 4) | inferred |
| 472 | 0x6993e0 | (unique, 0x100007f6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007f6, 4) | (register, 0x5000, 4) | inferred |
| 473 | 0x6993e4 | (unique, 0x1000018f, 4) = phi((unique, 0x100007f2, 4), (unique, 0x100007f6, 4)) | (unique, 0x1000018f, 4) | (unique, 0x100007f2, 4), (unique, 0x100007f6, 4) | inferred |
| 474 | 0x6993e8 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5100, 4) | inferred |
| 475 | 0x6993e8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x60d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x60d, 4) | inferred |
| 476 | 0x6993e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x60d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x60d, 4) | inferred |
| 477 | 0x6993e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60d, 4) | inferred |
| 478 | 0x6993e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x60d, 4) | inferred |
| 479 | 0x6993e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x60d, 4) | inferred |
| 480 | 0x6993e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x60d, 4) | inferred |
| 481 | 0x6993e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x60d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x60d, 4) | inferred |
| 482 | 0x6993e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60d, 4) | inferred |
| 483 | 0x6993e8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x60d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x60d, 4) | inferred |
| 484 | 0x6993f4 | (register, 0x4008, 4) = copy((const, 0x38, 4)) | (register, 0x4008, 4) | (const, 0x38, 4) | inferred |
| 485 | 0x6993f8 | (register, 0x5120, 4) = phi((unique, 0x10000187, 4), (unique, 0x1000018f, 4)) | (register, 0x5120, 4) | (unique, 0x10000187, 4), (unique, 0x1000018f, 4) | inferred |
| 486 | 0x6993f8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 487 | 0x6993f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 488 | 0x6993f8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 489 | 0x6993f8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 490 | 0x6993f8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 491 | 0x6993f8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 492 | 0x6993f8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 493 | 0x6993f8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 494 | 0x6993f8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 495 | 0x6993f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 496 | 0x6993f8 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 497 | 0x699410 | (ram, 0x324910, 8)((register, 0x40a0, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5120, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (register, 0x40a0, 8), (register, 0x4008, 4), (... | inferred |
| 498 | 0x699410 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5d0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5d0, 4) | inferred |
| 499 | 0x699410 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5d0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined8 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 106 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x699078\n0x6990c8"]
    BB1["Block 1\n0x6990cc\n0x6990d8"]
    BB2["Block 2\n0x6990dc\n0x6990e8"]
    BB3["Block 3\n0x6990ec\n0x6990f0"]
    BB4["Block 4\n0x6990f4\n0x6990f4"]
    BB5["Block 5\n0x699690\n0x6996ac"]
    BB6["Block 6\n0x6990f8\n0x6990f8"]
    BB7["Block 7\n0x6990fc\n0x699108"]
    BB8["Block 8\n0x69910c\n0x699110"]
    BB9["Block 9\n0x699144\n0x699154"]
    BB10["Block 10\n0x699114\n0x699114"]
    BB11["Block 11\n0x699118\n0x699120"]
    BB12["Block 12\n0x699124\n0x699124"]
    BB13["Block 13\n0x699128\n0x69912c"]
    BB14["Block 14\n0x699130\n0x699134"]
    BB15["Block 15\n0x699138\n0x69913c"]
    BB16["Block 16\n0x699158\n0x699160"]
    BB17["Block 17\n0x699164\n0x69916c"]
    BB18["Block 18\n0x699170\n0x699170"]
    BB19["Block 19\n0x699174\n0x6991a4"]
    BB20["Block 20\n0x6991a4\n0x6991a8"]
    BB21["Block 21\n0x6991ac\n0x6991b0"]
    BB22["Block 22\n0x6991b4\n0x6991bc"]
    BB23["Block 23\n0x6991c0\n0x6991cc"]
    BB24["Block 24\n0x699230\n0x699234"]
    BB25["Block 25\n0x699238\n0x699244"]
    BB26["Block 26\n0x699248\n0x699248"]
    BB27["Block 27\n0x6993ac\n0x6993bc"]
    BB28["Block 28\n0x69924c\n0x699254"]
    BB29["Block 29\n0x69943c\n0x699448"]
    BB30["Block 30\n0x699258\n0x69925c"]
    BB31["Block 31\n0x69944c\n0x699454"]
    BB32["Block 32\n0x699260\n0x69926c"]
    BB33["Block 33\n0x699458\n0x699460"]
    BB34["Block 34\n0x699464\n0x699474"]
    BB35["Block 35\n0x699478\n0x69947c"]
    BB36["Block 36\n0x6993bc\n0x6993bc"]
    BB37["Block 37\n0x699480\n0x699498"]
    BB38["Block 38\n0x69949c\n0x6994a4"]
    BB39["Block 39\n0x6991d0\n0x6991d8"]
    BB40["Block 40\n0x6991dc\n0x6991e0"]
    BB41["Block 41\n0x6991e4\n0x6991f8"]
    BB42["Block 42\n0x699420\n0x699424"]
    BB43["Block 43\n0x699428\n0x699438"]
    BB44["Block 44\n0x6991fc\n0x69920c"]
    BB45["Block 45\n0x6994a8\n0x6994b4"]
    BB46["Block 46\n0x6994b8\n0x6994bc"]
    BB47["Block 47\n0x6994bc\n0x6994bc"]
    BB48["Block 48\n0x699210\n0x699224"]
    BB49["Block 49\n0x6996b0\n0x6996b8"]
    BB50["Block 50\n0x6996bc\n0x6996bc"]
    BB51["Block 51\n0x699228\n0x69922c"]
    BB52["Block 52\n0x6996c0\n0x6996d4"]
    BB53["Block 53\n0x6994c0\n0x699508"]
    BB54["Block 54\n0x69950c\n0x699530"]
    BB55["Block 55\n0x699530\n0x699530"]
    BB56["Block 56\n0x699530\n0x699540"]
    BB57["Block 57\n0x699544\n0x69955c"]
    BB58["Block 58\n0x699560\n0x699564"]
    BB59["Block 59\n0x699568\n0x69956c"]
    BB60["Block 60\n0x699570\n0x699574"]
    BB61["Block 61\n0x69959c\n0x6995ac"]
    BB62["Block 62\n0x699578\n0x699580"]
    BB63["Block 63\n0x6995b4\n0x6995c0"]
    BB64["Block 64\n0x699584\n0x699588"]
    BB65["Block 65\n0x6995c4\n0x6995cc"]
    BB66["Block 66\n0x69958c\n0x699598"]
    BB67["Block 67\n0x6995d0\n0x6995d8"]
    BB68["Block 68\n0x6995dc\n0x6995ec"]
    BB69["Block 69\n0x6995f0\n0x6995f4"]
    BB70["Block 70\n0x6995ac\n0x6995ac"]
    BB71["Block 71\n0x6995f8\n0x699610"]
    BB72["Block 72\n0x699614\n0x699618"]
    BB73["Block 73\n0x69961c\n0x699620"]
    BB74["Block 74\n0x699270\n0x6992a8"]
    BB75["Block 75\n0x699360\n0x699378"]
    BB76["Block 76\n0x6992ac\n0x6992b0"]
    BB77["Block 77\n0x69937c\n0x699384"]
    BB78["Block 78\n0x699388\n0x699394"]
    BB79["Block 79\n0x699398\n0x6993a4"]
    BB80["Block 80\n0x6992b4\n0x6992b8"]
    BB81["Block 81\n0x6992bc\n0x6992c8"]
    BB82["Block 82\n0x6992cc\n0x6992e4"]
    BB83["Block 83\n0x6992e8\n0x6992f0"]
    BB84["Block 84\n0x6992f4\n0x699300"]
    BB85["Block 85\n0x699304\n0x699314"]
    BB86["Block 86\n0x699318\n0x699324"]
    BB87["Block 87\n0x699328\n0x69932c"]
    BB88["Block 88\n0x699330\n0x699344"]
    BB89["Block 89\n0x699344\n0x699344"]
    BB90["Block 90\n0x699348\n0x69935c"]
    BB91["Block 91\n0x6993c4\n0x6993c8"]
    BB92["Block 92\n0x699624\n0x699628"]
    BB93["Block 93\n0x6993cc\n0x6993e0"]
    BB94["Block 94\n0x6993e0\n0x6993e0"]
    BB95["Block 95\n0x6993e4\n0x6993f4"]
    BB96["Block 96\n0x6993f8\n0x699418"]
    BB97["Block 97\n0x6993a4\n0x6993a4"]
    BB98["Block 98\n0x69962c\n0x69964c"]
    BB99["Block 99\n0x699650\n0x69965c"]
    BB100["Block 100\n0x699670\n0x69967c"]
    BB101["Block 101\n0x699690\n0x6996ac"]
    BB102["Block 102\n0x699680\n0x699688"]
    BB103["Block 103\n0x699660\n0x69966c"]
    BB104["Block 104\n0x69968c\n0x69968c"]
    BB105["Block 105\n0x699690\n0x6996ac"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB105
    BB6 -->|"branch false"| BB92
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB8
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB92
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB92
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB92
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB74
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB92
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB92
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB36
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB73
    BB39 -->|"branch false"| BB60
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB60
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB60
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB60
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB60
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB70
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB67
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB92
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB79
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB80
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB92
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB97
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB91
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB92
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB92
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB92
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB96
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB97
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB105
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB105
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB103
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB105
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699078 | 0x6990c8 | 0 | 2 |
| 1 | 0x6990cc | 0x6990d8 | 1 | 2 |
| 2 | 0x6990dc | 0x6990e8 | 1 | 2 |
| 3 | 0x6990ec | 0x6990f0 | 1 | 1 |
| 4 | 0x6990f4 | 0x6990f4 | 4 | 2 |
| 5 | 0x699690 | 0x6996ac | 1 | 0 |
| 6 | 0x6990f8 | 0x6990f8 | 1 | 2 |
| 7 | 0x6990fc | 0x699108 | 1 | 1 |
| 8 | 0x69910c | 0x699110 | 3 | 2 |
| 9 | 0x699144 | 0x699154 | 1 | 2 |
| 10 | 0x699114 | 0x699114 | 1 | 2 |
| 11 | 0x699118 | 0x699120 | 1 | 2 |
| 12 | 0x699124 | 0x699124 | 1 | 2 |
| 13 | 0x699128 | 0x69912c | 1 | 2 |
| 14 | 0x699130 | 0x699134 | 2 | 1 |
| 15 | 0x699138 | 0x69913c | 4 | 2 |
| 16 | 0x699158 | 0x699160 | 2 | 2 |
| 17 | 0x699164 | 0x69916c | 1 | 2 |
| 18 | 0x699170 | 0x699170 | 1 | 2 |
| 19 | 0x699174 | 0x6991a4 | 1 | 2 |
| 20 | 0x6991a4 | 0x6991a8 | 1 | 1 |
| 21 | 0x6991ac | 0x6991b0 | 2 | 2 |
| 22 | 0x6991b4 | 0x6991bc | 1 | 2 |
| 23 | 0x6991c0 | 0x6991cc | 1 | 2 |
| 24 | 0x699230 | 0x699234 | 2 | 2 |
| 25 | 0x699238 | 0x699244 | 1 | 2 |
| 26 | 0x699248 | 0x699248 | 1 | 2 |
| 27 | 0x6993ac | 0x6993bc | 1 | 1 |
| 28 | 0x69924c | 0x699254 | 1 | 2 |
| 29 | 0x69943c | 0x699448 | 1 | 1 |
| 30 | 0x699258 | 0x69925c | 1 | 2 |
| 31 | 0x69944c | 0x699454 | 1 | 1 |
| 32 | 0x699260 | 0x69926c | 1 | 1 |
| 33 | 0x699458 | 0x699460 | 3 | 2 |
| 34 | 0x699464 | 0x699474 | 1 | 1 |
| 35 | 0x699478 | 0x69947c | 2 | 1 |
| 36 | 0x6993bc | 0x6993bc | 2 | 2 |
| 37 | 0x699480 | 0x699498 | 1 | 1 |
| 38 | 0x69949c | 0x6994a4 | 2 | 1 |
| 39 | 0x6991d0 | 0x6991d8 | 1 | 2 |
| 40 | 0x6991dc | 0x6991e0 | 1 | 2 |
| 41 | 0x6991e4 | 0x6991f8 | 1 | 2 |
| 42 | 0x699420 | 0x699424 | 1 | 2 |
| 43 | 0x699428 | 0x699438 | 1 | 1 |
| 44 | 0x6991fc | 0x69920c | 1 | 2 |
| 45 | 0x6994a8 | 0x6994b4 | 1 | 1 |
| 46 | 0x6994b8 | 0x6994bc | 2 | 2 |
| 47 | 0x6994bc | 0x6994bc | 1 | 1 |
| 48 | 0x699210 | 0x699224 | 1 | 2 |
| 49 | 0x6996b0 | 0x6996b8 | 1 | 2 |
| 50 | 0x6996bc | 0x6996bc | 1 | 1 |
| 51 | 0x699228 | 0x69922c | 1 | 1 |
| 52 | 0x6996c0 | 0x6996d4 | 2 | 2 |
| 53 | 0x6994c0 | 0x699508 | 3 | 2 |
| 54 | 0x69950c | 0x699530 | 1 | 2 |
| 55 | 0x699530 | 0x699530 | 1 | 1 |
| 56 | 0x699530 | 0x699540 | 2 | 1 |
| 57 | 0x699544 | 0x69955c | 2 | 2 |
| 58 | 0x699560 | 0x699564 | 1 | 1 |
| 59 | 0x699568 | 0x69956c | 2 | 1 |
| 60 | 0x699570 | 0x699574 | 6 | 2 |
| 61 | 0x69959c | 0x6995ac | 1 | 1 |
| 62 | 0x699578 | 0x699580 | 1 | 2 |
| 63 | 0x6995b4 | 0x6995c0 | 1 | 1 |
| 64 | 0x699584 | 0x699588 | 1 | 2 |
| 65 | 0x6995c4 | 0x6995cc | 1 | 1 |
| 66 | 0x69958c | 0x699598 | 1 | 1 |
| 67 | 0x6995d0 | 0x6995d8 | 3 | 2 |
| 68 | 0x6995dc | 0x6995ec | 1 | 1 |
| 69 | 0x6995f0 | 0x6995f4 | 2 | 1 |
| 70 | 0x6995ac | 0x6995ac | 2 | 2 |
| 71 | 0x6995f8 | 0x699610 | 1 | 1 |
| 72 | 0x699614 | 0x699618 | 2 | 1 |
| 73 | 0x69961c | 0x699620 | 2 | 1 |
| 74 | 0x699270 | 0x6992a8 | 1 | 2 |
| 75 | 0x699360 | 0x699378 | 1 | 1 |
| 76 | 0x6992ac | 0x6992b0 | 1 | 2 |
| 77 | 0x69937c | 0x699384 | 1 | 2 |
| 78 | 0x699388 | 0x699394 | 1 | 1 |
| 79 | 0x699398 | 0x6993a4 | 2 | 1 |
| 80 | 0x6992b4 | 0x6992b8 | 1 | 2 |
| 81 | 0x6992bc | 0x6992c8 | 1 | 2 |
| 82 | 0x6992cc | 0x6992e4 | 1 | 1 |
| 83 | 0x6992e8 | 0x6992f0 | 3 | 2 |
| 84 | 0x6992f4 | 0x699300 | 1 | 2 |
| 85 | 0x699304 | 0x699314 | 2 | 2 |
| 86 | 0x699318 | 0x699324 | 1 | 2 |
| 87 | 0x699328 | 0x69932c | 1 | 2 |
| 88 | 0x699330 | 0x699344 | 1 | 2 |
| 89 | 0x699344 | 0x699344 | 1 | 1 |
| 90 | 0x699348 | 0x69935c | 2 | 1 |
| 91 | 0x6993c4 | 0x6993c8 | 1 | 2 |
| 92 | 0x699624 | 0x699628 | 12 | 1 |
| 93 | 0x6993cc | 0x6993e0 | 1 | 2 |
| 94 | 0x6993e0 | 0x6993e0 | 1 | 1 |
| 95 | 0x6993e4 | 0x6993f4 | 2 | 1 |
| 96 | 0x6993f8 | 0x699418 | 2 | 1 |
| 97 | 0x6993a4 | 0x6993a4 | 3 | 2 |
| 98 | 0x69962c | 0x69964c | 1 | 2 |
| 99 | 0x699650 | 0x69965c | 1 | 2 |
| 100 | 0x699670 | 0x69967c | 1 | 2 |
| 101 | 0x699690 | 0x6996ac | 1 | 0 |
| 102 | 0x699680 | 0x699688 | 1 | 1 |
| 103 | 0x699660 | 0x69966c | 1 | 1 |
| 104 | 0x69968c | 0x69968c | 2 | 1 |
| 105 | 0x699690 | 0x6996ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x699078\n0x6990cb"]
    BB1["Block 1\n0x6990cc\n0x6990db"]
    BB2["Block 2\n0x6990dc\n0x6990eb"]
    BB3["Block 3\n0x6990ec\n0x6990f3"]
    BB4["Block 4\n0x6990f4\n0x6990f7"]
    BB5["Block 5\n0x6990f8\n0x6990fb"]
    BB6["Block 6\n0x6990fc\n0x69910b"]
    BB7["Block 7\n0x69910c\n0x699113"]
    BB8["Block 8\n0x699114\n0x699117"]
    BB9["Block 9\n0x699118\n0x699123"]
    BB10["Block 10\n0x699124\n0x699127"]
    BB11["Block 11\n0x699128\n0x69912f"]
    BB12["Block 12\n0x699130\n0x699137"]
    BB13["Block 13\n0x699138\n0x69913f"]
    BB14["Block 14\n0x699140\n0x699143"]
    BB15["Block 15\n0x699144\n0x699157"]
    BB16["Block 16\n0x699158\n0x699163"]
    BB17["Block 17\n0x699164\n0x69916f"]
    BB18["Block 18\n0x699170\n0x699173"]
    BB19["Block 19\n0x699174\n0x6991b3"]
    BB20["Block 20\n0x6991b4\n0x6991bf"]
    BB21["Block 21\n0x6991c0\n0x6991cf"]
    BB22["Block 22\n0x6991d0\n0x6991db"]
    BB23["Block 23\n0x6991dc\n0x6991e3"]
    BB24["Block 24\n0x6991e4\n0x6991fb"]
    BB25["Block 25\n0x6991fc\n0x69920f"]
    BB26["Block 26\n0x699210\n0x699227"]
    BB27["Block 27\n0x699228\n0x69922f"]
    BB28["Block 28\n0x699230\n0x699237"]
    BB29["Block 29\n0x699238\n0x699247"]
    BB30["Block 30\n0x699248\n0x69924b"]
    BB31["Block 31\n0x69924c\n0x699257"]
    BB32["Block 32\n0x699258\n0x69925f"]
    BB33["Block 33\n0x699260\n0x69926f"]
    BB34["Block 34\n0x699270\n0x6992ab"]
    BB35["Block 35\n0x6992ac\n0x6992b3"]
    BB36["Block 36\n0x6992b4\n0x6992bb"]
    BB37["Block 37\n0x6992bc\n0x6992cb"]
    BB38["Block 38\n0x6992cc\n0x6992e7"]
    BB39["Block 39\n0x6992e8\n0x6992f3"]
    BB40["Block 40\n0x6992f4\n0x699303"]
    BB41["Block 41\n0x699304\n0x699317"]
    BB42["Block 42\n0x699318\n0x699327"]
    BB43["Block 43\n0x699328\n0x69932f"]
    BB44["Block 44\n0x699330\n0x69935f"]
    BB45["Block 45\n0x699360\n0x69937b"]
    BB46["Block 46\n0x69937c\n0x699387"]
    BB47["Block 47\n0x699388\n0x699397"]
    BB48["Block 48\n0x699398\n0x6993a7"]
    BB49["Block 49\n0x6993a8\n0x6993ab"]
    BB50["Block 50\n0x6993ac\n0x6993bf"]
    BB51["Block 51\n0x6993c0\n0x6993c3"]
    BB52["Block 52\n0x6993c4\n0x6993cb"]
    BB53["Block 53\n0x6993cc\n0x6993f7"]
    BB54["Block 54\n0x6993f8\n0x69941b"]
    BB55["Block 55\n0x69941c\n0x69941f"]
    BB56["Block 56\n0x699420\n0x699427"]
    BB57["Block 57\n0x699428\n0x69943b"]
    BB58["Block 58\n0x69943c\n0x69944b"]
    BB59["Block 59\n0x69944c\n0x699457"]
    BB60["Block 60\n0x699458\n0x699463"]
    BB61["Block 61\n0x699464\n0x699477"]
    BB62["Block 62\n0x699478\n0x69947f"]
    BB63["Block 63\n0x699480\n0x69949b"]
    BB64["Block 64\n0x69949c\n0x6994a7"]
    BB65["Block 65\n0x6994a8\n0x6994b7"]
    BB66["Block 66\n0x6994b8\n0x6994bf"]
    BB67["Block 67\n0x6994c0\n0x69950b"]
    BB68["Block 68\n0x69950c\n0x699543"]
    BB69["Block 69\n0x699544\n0x69955f"]
    BB70["Block 70\n0x699560\n0x699567"]
    BB71["Block 71\n0x699568\n0x69956f"]
    BB72["Block 72\n0x699570\n0x699577"]
    BB73["Block 73\n0x699578\n0x699583"]
    BB74["Block 74\n0x699584\n0x69958b"]
    BB75["Block 75\n0x69958c\n0x69959b"]
    BB76["Block 76\n0x69959c\n0x6995af"]
    BB77["Block 77\n0x6995b0\n0x6995b3"]
    BB78["Block 78\n0x6995b4\n0x6995c3"]
    BB79["Block 79\n0x6995c4\n0x6995cf"]
    BB80["Block 80\n0x6995d0\n0x6995db"]
    BB81["Block 81\n0x6995dc\n0x6995ef"]
    BB82["Block 82\n0x6995f0\n0x6995f7"]
    BB83["Block 83\n0x6995f8\n0x699613"]
    BB84["Block 84\n0x699614\n0x69961b"]
    BB85["Block 85\n0x69961c\n0x699623"]
    BB86["Block 86\n0x699624\n0x69962b"]
    BB87["Block 87\n0x69962c\n0x69964f"]
    BB88["Block 88\n0x699650\n0x69965f"]
    BB89["Block 89\n0x699660\n0x69966f"]
    BB90["Block 90\n0x699670\n0x69967f"]
    BB91["Block 91\n0x699680\n0x69968b"]
    BB92["Block 92\n0x69968c\n0x69968f"]
    BB93["Block 93\n0x699690\n0x6996af"]
    BB94["Block 94\n0x6996b0\n0x6996bb"]
    BB95["Block 95\n0x6996bc\n0x6996bf"]
    BB96["Block 96\n0x6996c0\n0x6996d7"]
    BB97["Block 97\n0x6996d8\n0x6996db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB93
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB86
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB86
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB86
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB86
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB72
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB72
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB56
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB65
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB94
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB96
    BB28 -->|"CONDITIONAL JUMP"| BB86
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB86
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB50
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB58
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB59
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB60
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB52
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB86
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB86
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB86
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB54
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB86
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB87
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB93
    BB50 -->|"CONDITIONAL JUMP"| BB63
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB64
    BB52 -->|"CONDITIONAL JUMP"| BB86
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB87
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB93
    BB56 -->|"CONDITIONAL JUMP"| BB72
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB66
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB85
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB79
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB80
    BB76 -->|"CONDITIONAL JUMP"| BB83
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB84
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB93
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB93
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB92
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"CONDITIONAL JUMP"| BB72
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB67
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x699078 | 0x6990cb | 21 |
| 1 | 0x6990cc | 0x6990db | 4 |
| 2 | 0x6990dc | 0x6990eb | 4 |
| 3 | 0x6990ec | 0x6990f3 | 2 |
| 4 | 0x6990f4 | 0x6990f7 | 1 |
| 5 | 0x6990f8 | 0x6990fb | 1 |
| 6 | 0x6990fc | 0x69910b | 4 |
| 7 | 0x69910c | 0x699113 | 2 |
| 8 | 0x699114 | 0x699117 | 1 |
| 9 | 0x699118 | 0x699123 | 3 |
| 10 | 0x699124 | 0x699127 | 1 |
| 11 | 0x699128 | 0x69912f | 2 |
| 12 | 0x699130 | 0x699137 | 2 |
| 13 | 0x699138 | 0x69913f | 2 |
| 14 | 0x699140 | 0x699143 | 1 |
| 15 | 0x699144 | 0x699157 | 5 |
| 16 | 0x699158 | 0x699163 | 3 |
| 17 | 0x699164 | 0x69916f | 3 |
| 18 | 0x699170 | 0x699173 | 1 |
| 19 | 0x699174 | 0x6991b3 | 16 |
| 20 | 0x6991b4 | 0x6991bf | 3 |
| 21 | 0x6991c0 | 0x6991cf | 4 |
| 22 | 0x6991d0 | 0x6991db | 3 |
| 23 | 0x6991dc | 0x6991e3 | 2 |
| 24 | 0x6991e4 | 0x6991fb | 6 |
| 25 | 0x6991fc | 0x69920f | 5 |
| 26 | 0x699210 | 0x699227 | 6 |
| 27 | 0x699228 | 0x69922f | 2 |
| 28 | 0x699230 | 0x699237 | 2 |
| 29 | 0x699238 | 0x699247 | 4 |
| 30 | 0x699248 | 0x69924b | 1 |
| 31 | 0x69924c | 0x699257 | 3 |
| 32 | 0x699258 | 0x69925f | 2 |
| 33 | 0x699260 | 0x69926f | 4 |
| 34 | 0x699270 | 0x6992ab | 15 |
| 35 | 0x6992ac | 0x6992b3 | 2 |
| 36 | 0x6992b4 | 0x6992bb | 2 |
| 37 | 0x6992bc | 0x6992cb | 4 |
| 38 | 0x6992cc | 0x6992e7 | 7 |
| 39 | 0x6992e8 | 0x6992f3 | 3 |
| 40 | 0x6992f4 | 0x699303 | 4 |
| 41 | 0x699304 | 0x699317 | 5 |
| 42 | 0x699318 | 0x699327 | 4 |
| 43 | 0x699328 | 0x69932f | 2 |
| 44 | 0x699330 | 0x69935f | 12 |
| 45 | 0x699360 | 0x69937b | 7 |
| 46 | 0x69937c | 0x699387 | 3 |
| 47 | 0x699388 | 0x699397 | 4 |
| 48 | 0x699398 | 0x6993a7 | 4 |
| 49 | 0x6993a8 | 0x6993ab | 1 |
| 50 | 0x6993ac | 0x6993bf | 5 |
| 51 | 0x6993c0 | 0x6993c3 | 1 |
| 52 | 0x6993c4 | 0x6993cb | 2 |
| 53 | 0x6993cc | 0x6993f7 | 11 |
| 54 | 0x6993f8 | 0x69941b | 9 |
| 55 | 0x69941c | 0x69941f | 1 |
| 56 | 0x699420 | 0x699427 | 2 |
| 57 | 0x699428 | 0x69943b | 5 |
| 58 | 0x69943c | 0x69944b | 4 |
| 59 | 0x69944c | 0x699457 | 3 |
| 60 | 0x699458 | 0x699463 | 3 |
| 61 | 0x699464 | 0x699477 | 5 |
| 62 | 0x699478 | 0x69947f | 2 |
| 63 | 0x699480 | 0x69949b | 7 |
| 64 | 0x69949c | 0x6994a7 | 3 |
| 65 | 0x6994a8 | 0x6994b7 | 4 |
| 66 | 0x6994b8 | 0x6994bf | 2 |
| 67 | 0x6994c0 | 0x69950b | 19 |
| 68 | 0x69950c | 0x699543 | 14 |
| 69 | 0x699544 | 0x69955f | 7 |
| 70 | 0x699560 | 0x699567 | 2 |
| 71 | 0x699568 | 0x69956f | 2 |
| 72 | 0x699570 | 0x699577 | 2 |
| 73 | 0x699578 | 0x699583 | 3 |
| 74 | 0x699584 | 0x69958b | 2 |
| 75 | 0x69958c | 0x69959b | 4 |
| 76 | 0x69959c | 0x6995af | 5 |
| 77 | 0x6995b0 | 0x6995b3 | 1 |
| 78 | 0x6995b4 | 0x6995c3 | 4 |
| 79 | 0x6995c4 | 0x6995cf | 3 |
| 80 | 0x6995d0 | 0x6995db | 3 |
| 81 | 0x6995dc | 0x6995ef | 5 |
| 82 | 0x6995f0 | 0x6995f7 | 2 |
| 83 | 0x6995f8 | 0x699613 | 7 |
| 84 | 0x699614 | 0x69961b | 2 |
| 85 | 0x69961c | 0x699623 | 2 |
| 86 | 0x699624 | 0x69962b | 2 |
| 87 | 0x69962c | 0x69964f | 9 |
| 88 | 0x699650 | 0x69965f | 4 |
| 89 | 0x699660 | 0x69966f | 4 |
| 90 | 0x699670 | 0x69967f | 4 |
| 91 | 0x699680 | 0x69968b | 3 |
| 92 | 0x69968c | 0x69968f | 1 |
| 93 | 0x699690 | 0x6996af | 8 |
| 94 | 0x6996b0 | 0x6996bb | 3 |
| 95 | 0x6996bc | 0x6996bf | 1 |
| 96 | 0x6996c0 | 0x6996d7 | 6 |
| 97 | 0x6996d8 | 0x6996db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 8 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 33 | 34 |
| 33 | 35 |
| 26 | 36 |
| 36 | 37 |
| 36 | 38 |
| 23 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 41 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 48 | 52 |
| 41 | 53 |
| 53 | 54 |
| 57 | 58 |
| 57 | 59 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 62 | 67 |
| 67 | 68 |
| 67 | 69 |
| 60 | 70 |
| 70 | 71 |
| 70 | 72 |
| 21 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 74 | 79 |
| 76 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 84 | 91 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 83 | 96 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 102 |
| 99 | 103 |
| 99 | 104 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000852, 8) |
| global_write | addr: (unique, 0x1000085a, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| call_arg | callee: (ram, 0x3314d0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x69a79c, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323490, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayFootSteps["PlayFootSteps"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> PlayFootSteps
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    PlayFootSteps -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    PlayFootSteps -->|"call"| RpAnimBlendGetNextAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    PlayFootSteps -->|"call"| RpAnimBlendGetNextAssociation_callee
    GetIsWearingBalaclava_callee["GetIsWearingBalaclava"]
    PlayFootSteps -->|"call"| GetIsWearingBalaclava_callee
    CRGBA_callee["CRGBA"]
    PlayFootSteps -->|"call"| CRGBA_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    PlayFootSteps -->|"call"| GetAdhesionGroup_callee
    rand_callee["rand"]
    PlayFootSteps -->|"call"| rand_callee
    log10f_callee["log10f"]
    PlayFootSteps -->|"call"| log10f_callee
    rand_callee["rand"]
    PlayFootSteps -->|"call"| rand_callee
    log10f_callee["log10f"]
    PlayFootSteps -->|"call"| log10f_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PlayFootSteps -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PlayFootSteps -->|"call"| AddAudioEvent_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    PlayFootSteps -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    PlayFootSteps -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    PlayFootSteps -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    PlayFootSteps -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    PlayFootSteps -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    PlayFootSteps -->|"call"| _CEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PlayFootSteps -->|"call"| AddAudioEvent_callee
    DoFootLanded_callee["DoFootLanded"]
    PlayFootSteps -->|"call"| DoFootLanded_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    PlayFootSteps -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    PlayFootSteps --->|"indirect"| None_callee
    RightFootLanded_callee["RightFootLanded"]
    PlayFootSteps -->|"call"| RightFootLanded_callee
    LeftFootLanded_callee["LeftFootLanded"]
    PlayFootSteps -->|"call"| LeftFootLanded_callee
    DoFootLanded_callee["DoFootLanded"]
    PlayFootSteps -->|"call"| DoFootLanded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x6990a0` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x699138` | No | Yes | RpAnimBlendGetNextAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x699150` | No | Yes | RpAnimBlendGetNextAssociation |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` | `0x6991e8` | No | Yes | GetIsWearingBalaclava |
| `CRGBA` | `CRGBA` | `0x327980` | `0x699284` | No | Yes | CRGBA |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x6992a0` | No | Yes | GetAdhesionGroup |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6992bc` | No | Yes | rand |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x69934c` | No | Yes | log10f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69937c` | No | Yes | rand |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x6993e8` | No | Yes | log10f |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x699410` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x699498` | No | Yes | AddAudioEvent |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6994c8` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6994fc` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x699544` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x699550` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x699564` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x69956c` | No | Yes | ~CEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x699610` | No | Yes | AddAudioEvent |
| `DoFootLanded` | `CPed` | `0x69a79c` | `0x699620` | No | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x699634` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x699644` | Yes | No |  |
| `RightFootLanded` | `CTaskSimpleLand` | `0x323490` | `0x699654` | No | Yes | RightFootLanded |
| `LeftFootLanded` | `CTaskSimpleLand` | `0x326620` | `0x699674` | No | Yes | LeftFootLanded |
| `DoFootLanded` | `CPed` | `0x69a79c` | `0x69968c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc10` | — | — | INDIRECTION | No | Yes |
| `0x8e2560` | — | — | DATA | No | Yes |
| `0x698ce4` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
