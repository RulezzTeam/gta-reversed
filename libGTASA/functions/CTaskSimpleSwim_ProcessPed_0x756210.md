# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSwim::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x756210` |
| **Signature** | `bool ProcessPed(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 260 |
| **Body Range** | `0x756210` .. `0x75661f` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1728
DWARF DIE: 103b0aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x756210
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: bool ProcessPed(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ProcessControlInput @ 0x7569c4 | CTaskSimpleSwim
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ProcessControlAI @ 0x756620 | CTaskSimpleSwim
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: HandlePlayerBreath @ 0x32cb40 | CPlayerPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ProcessSwimAnims @ 0x757404 | CTaskSimpleSwim
 * CALLEE: ProcessSwimmingResistance @ 0x757b88 | CTaskSimpleSwim
 * CALLEE: ProcessEffects @ 0x75816c | CTaskSimpleSwim
 * TYPE: float | float
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pInflictor   ""
   32   uint32   4   m_nDamageTime   ""
   36   eWeaponType   4   m_eWeaponUsed   ""
   40   ePedPieceTypes   4   m_eHitZone   ""
   44   uint8   1   m_iPedHitDir   ""
   45   uint8:1(0)   1   m_bJumpedOutOfMovingCar   ""
   45   uint8:1(1)   1   m_bFallDown   ""
   45   uint8:1(2)   1   m_bAnimAdded   ""
   45   uint8:1(3)   1   m_bWitnessedInVehicle   ""
   45   uint8:1(4)   1   m_bStealthMode   ""
   48   AssocGroupId   4   m_nAnimGroup   ""
   52   AnimationId   4   m_nAnimId   ""
   56   float   4   m_fAnimBlendSpeed   ""
   60   float   4   m_fAnimPlaySpeed   ""
   64   CPedDamageResponse   12   m_pedDamageResponse   ""
}
Length: 80 Alignment: 8
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: RpClump * | RpClump
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1728
   DWARF DIE: 103b0aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSwim * this, CPed * pPed) */

bool __thiscall CTaskSimpleSwim::ProcessPed(CTaskSimpleSwim *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  bool bVar4;
  FxSystem_c *this_00;
  CAnimBlendAssociation *pCVar5;
  RpClump *pClump;
  AssocGroupId groupId;
  AnimationId animId;
  CMatrix *pCVar6;
  CPlayerPedData *pCVar7;
  uint uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  CEventDamage CStack_98;
  CPedDamageResponseCalculator CStack_48;
  
  if (this->m_pClimbEnt != (CEntity *)0x0) {
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,8.0);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
                    /* Begin: inline void DestroyFxSystem(CTaskSimpleSwim * this) */
    this_00 = this->m_pFxSys;
    if (this_00 == (FxSystem_c *)0x0) {
      return true;
    }
    goto LAB_007563d4;
  }
  if (SWIM_STOP_TIME < this->m_fStopTimer) {
LAB_00756308:
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: AnimationId nAddAnimId@[???] */
    if (this->m_nSwimAnim == ANIM_STD_NUM) {
      pCVar5 = (CAnimBlendAssociation *)0x0;
    }
    else {
      pCVar5 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          this->m_nSwimAnim);
    }
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    if (pCVar5 == (CAnimBlendAssociation *)0x0) {
LAB_00756394:
      animId = ANIM_STD_IDLE;
    }
    else {
      if (pCVar5->m_animId == 0x80) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar5->m_bitsFlag = pCVar5->m_bitsFlag | 8;
      }
      else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar5->m_fBlendDelta = -4.0;
      }
      if (this->m_nSwimAnim == ANIM_SWIM_CRAWL) {
        pPed->m_eMoveStateAnim = PEDMOVE_RUN;
        CPed::SetMoveState(pPed,PEDMOVE_RUN);
        animId = ANIM_STD_RUN;
      }
      else {
        if (this->m_nSwimAnim != ANIM_SWIM_BREAST) goto LAB_00756394;
        pPed->m_eMoveStateAnim = PEDMOVE_WALK;
        CPed::SetMoveState(pPed,PEDMOVE_WALK);
        animId = ANIM_STD_WALK;
      }
    }
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    groupId = pPed->m_motionAnimGroup;
  }
  else {
    pCVar1 = &pPed->m_nPedFlags;
    if (((uint)*(ulong *)pCVar1 >> 8 & 1) != 0) goto LAB_00756308;
    uVar9 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffdff;
    *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar9;
    bVar4 = CPed::IsPlayer(pPed);
    if (!bVar4) {
      ProcessControlAI(this,pPed);
      if (this->m_nSwimState == 4) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Begin: inline float GetTimeStep(void) */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_48,(CEntity *)0x0,CTimer::ms_fTimeStep,WEAPONTYPE_DROWNING,
                   PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        CEventDamage::CEventDamage
                  (&CStack_98,(CEntity *)0x0,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_DROWNING,
                   PED_SPHERE_CHEST,'\0',false,(bool)((byte)((ulong)*(undefined8 *)pCVar1 >> 8) & 1)
                  );
        bVar4 = CEventDamage::AffectsPed(&CStack_98,pPed);
        if (bVar4) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    (&CStack_48,pPed,&CStack_98.m_pedDamageResponse,true);
        }
        else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
          CStack_98.m_pedDamageResponse.m_bDamageCalculated = true;
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_98,false);
        CEventDamage::~CEventDamage(&CStack_98);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_48);
      }
      goto LAB_007565dc;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bUnderWater@[???]
                       Unresolved local var: float fUseBreathRate@[???] */
    if ((this->m_nSwimTimer == 0) || (this->m_nSwimState == 4)) {
      ProcessControlInput(this,(CPlayerPed *)pPed);
      this->m_nSwimTimer = 0;
LAB_007562d0:
      fVar10 = 1.0;
      if (this->m_nSwimState == 4) {
                    /* Begin: lexical_block_2_6
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
        pCVar5 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13a);
        if (pCVar5 != (CAnimBlendAssociation *)0x0) {
          fVar10 = pCVar5->m_fBlendAmount * pCVar5->m_fSpeed + 1.0;
        }
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      CPlayerPed::HandlePlayerBreath((CPlayerPed *)pPed,bVar4,fVar10);
      if (((this->m_bAddedIdleAnim != false) && (this->m_nSwimState != 4)) &&
         (fVar11 = pPed->m_pPlayerData->m_fBreath,
         fVar10 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER),
         fVar11 < fVar10 * 0.5)) {
        CPed::Say(pPed,0x164,0,1.0,'\0','\0','\0');
      }
      CPed::SetMoveState(pPed,PEDMOVE_NONE);
LAB_007565dc:
      ProcessSwimAnims(this,pPed);
      ProcessSwimmingResistance(this,pPed);
      ProcessEffects(this,pPed);
      return false;
    }
    ProcessControlAI(this,pPed);
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar8 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    uVar3 = this->m_nSwimTimer - uVar8;
    if (this->m_nSwimTimer < uVar8 || uVar3 == 0) {
      uVar3 = 0;
    }
    this->m_nSwimTimer = uVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar11 = (this->m_vecTargetPos).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar10 = (this->m_vecTargetPos).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    pPed->m_pPlayerData->m_moveBlendRatio = SQRT(fVar11 * fVar11 + fVar10 * fVar10);
    pCVar7 = pPed->m_pPlayerData;
    if (0.5 <= pCVar7->m_moveBlendRatio) {
      if (1.0 < pCVar7->m_moveBlendRatio) {
        pCVar7->m_moveBlendRatio = 1.0;
      }
      goto LAB_007562d0;
    }
    pCVar7->m_moveBlendRatio = 0.0;
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    groupId = pPed->m_motionAnimGroup;
    animId = ANIM_STD_IDLE;
  }
  CAnimManager::BlendAnimation(pClump,groupId,animId,4.0);
  CPed::RestoreHeadingRate(pPed);
                    /* Begin: inline void DestroyFxSystem(CTaskSimpleSwim * this) */
  this_00 = this->m_pFxSys;
  if (this_00 == (FxSystem_c *)0x0) {
    return true;
  }
LAB_007563d4:
  FxSystem_c::Kill(this_00);
  this->m_pFxSys = (FxSystem_c *)0x0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75622c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75622c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x756234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x756234` | **CBRANCH** | `` | `(ram, 0x75626c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x756238` | **LOAD** | `(unique, 0x10000594, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x756238` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x756238` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x756238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x756238` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 9 | `0x75623c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x75623c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x756248` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 12 | `0x756248` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x756248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x756248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x756258` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x756258` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x756258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x756258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x75625c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x75625c` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x75625c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x75625c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x75625c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x756260` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x756260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x756264` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x756264` | **CBRANCH** | `` | `(ram, 0x7563d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x756270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x756270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x756280` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x98ce9c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x756280` | **CBRANCH** | `` | `(ram, 0x756308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x756284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x756288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 34 | `0x756288` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x75628c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x75628c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x75628c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x75628c` | **CBRANCH** | `` | `(ram, 0x756308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x75628c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x756290` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x756290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x756294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 43 | `0x756294` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x756298` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 45 | `0x7562a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000543, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x7562a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 47 | `0x7562a0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7562a0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7562a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7562a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7562a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7562a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7562a0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7562a0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7562a0` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x7562a0` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 57 | `0x7562a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x7562a4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7562a4` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7562a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7562a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7562a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 63 | `0x7562a8` | **CBRANCH** | `` | `(ram, 0x7563fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7562ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7562ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7562b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x7562b0` | **CBRANCH** | `` | `(ram, 0x7562c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7562b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x7562b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7562b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 71 | `0x7562bc` | **CBRANCH** | `` | `(ram, 0x756508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7562c8` | **CALL** | `` | `(ram, 0x7569c4, 8), (register, 0x4000, 8), (unique, 0x1000056c, 8)` | Direct function call |
| 73 | `0x7562c8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7562c8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7562c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7562c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7562c8` | **CAST** | `(unique, 0x1000056c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x7562cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x7562cc` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7562cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7562cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7562cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7562d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x7562d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7562d0` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7562d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7562d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7562d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7562d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 90 | `0x7562d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 91 | `0x7562dc` | **CBRANCH** | `` | `(ram, 0x756494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7562e0` | **LOAD** | `(unique, 0x1000057c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7562e0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7562e0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7562e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7562e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 97 | `0x7562e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4)` | Direct function call |
| 98 | `0x7562e8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7562e8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7562e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7562e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7562ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x7562ec` | **CBRANCH** | `` | `(ram, 0x756300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7562f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7562f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7562f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x7562f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7562fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x7562fc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 110 | `0x756300` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x756300` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x756304` | **BRANCH** | `` | `(ram, 0x756498, 1)` | Unconditional jump to target address |
| 113 | `0x756308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x756308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75630c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 116 | `0x756310` | **CBRANCH** | `` | `(ram, 0x75631c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x756314` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x756318` | **BRANCH** | `` | `(ram, 0x756328, 1)` | Unconditional jump to target address |
| 119 | `0x75631c` | **LOAD** | `(unique, 0x1000052b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x75631c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75631c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75631c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 124 | `0x756320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 125 | `0x756320` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x756320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x756320` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x756328` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x756328` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x756328` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x756328` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x756334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 133 | `0x756334` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x756334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x756334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x756334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x756338` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 138 | `0x756338` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x756338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x756338` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x75633c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 142 | `0x75633c` | **CBRANCH** | `` | `(ram, 0x756394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x756340` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 144 | `0x756340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x756344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 146 | `0x756348` | **CBRANCH** | `` | `(ram, 0x75635c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x75634c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x75634c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x756350` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 150 | `0x756354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 151 | `0x756354` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x756354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x756354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x756354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x756358` | **BRANCH** | `` | `(ram, 0x756364, 1)` | Unconditional jump to target address |
| 156 | `0x756360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 157 | `0x756360` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x756360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x756360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x756360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x756364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x756364` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x756364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x756364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x756364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x756368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x138, 4)` | Integer equality comparison (==) |
| 167 | `0x75636c` | **CBRANCH** | `` | `(ram, 0x75639c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x756370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x137, 4)` | Integer inequality comparison (!=) |
| 169 | `0x756374` | **CBRANCH** | `` | `(ram, 0x756394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x756384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 171 | `0x756384` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x756384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x756384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x756384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x756388` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 176 | `0x756388` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x756388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x756388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x75638c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x756390` | **BRANCH** | `` | `(ram, 0x7563b4, 1)` | Unconditional jump to target address |
| 181 | `0x756394` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 182 | `0x756394` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x756394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x756394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x756398` | **BRANCH** | `` | `(ram, 0x7563b4, 1)` | Unconditional jump to target address |
| 186 | `0x7563a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 187 | `0x7563a8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7563a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7563a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7563a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7563ac` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4)` | Direct function call |
| 192 | `0x7563ac` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7563ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7563ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7563b0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 196 | `0x7563b4` | **LOAD** | `(unique, 0x10000533, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x7563b4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7563b4` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7563b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7563b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7563b4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7563b4` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7563b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000411, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7563b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 205 | `0x7563b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7563b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7563c0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 208 | `0x7563c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7563c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x59b00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7563c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7563c0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7563c0` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7563c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7563c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7563c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7563c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7563c8` | **CALL** | `` | `(ram, 0x328f50, 8), (register, 0x4008, 8)` | Direct function call |
| 218 | `0x7563c8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7563c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7563c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7563cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x7563cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7563d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x7563d0` | **CBRANCH** | `` | `(ram, 0x7563dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7563d4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 226 | `0x7563d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7563d4` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7563d4` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7563d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7563d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7563d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7563d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7563d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 234 | `0x7563d8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7563d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7563d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7563d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7563e0` | **COPY** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4)` | Direct copy/assignment of a value |
| 239 | `0x7563e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x7563e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 241 | `0x7563f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 242 | `0x7563f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 243 | `0x7563f8` | **COPY** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4)` | Direct copy/assignment of a value |
| 244 | `0x7563f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 245 | `0x7563f8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 246 | `0x7563f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 247 | `0x7563f8` | **COPY** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4)` | Direct copy/assignment of a value |
| 248 | `0x7563f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 249 | `0x7563f8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 250 | `0x7563f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 251 | `0x7563f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x7563f8` | **COPY** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4)` | Direct copy/assignment of a value |
| 253 | `0x7563f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 254 | `0x7563f8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 255 | `0x7563f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 256 | `0x7563f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 257 | `0x7563f8` | **COPY** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4)` | Direct copy/assignment of a value |
| 258 | `0x7563f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 259 | `0x7563f8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 260 | `0x7563f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 261 | `0x756404` | **CALL** | `` | `(ram, 0x756620, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 262 | `0x756404` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x756404` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x756404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x756404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x756408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 267 | `0x756408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x75640c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 269 | `0x756410` | **CBRANCH** | `` | `(ram, 0x7565dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x75641c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x756434` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (const, 0x0, 8), (ram, 0xc...` | Direct function call |
| 272 | `0x756434` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x756434` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x756434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x756434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x756440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 277 | `0x756440` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x756444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x756450` | **INT_AND** | `(unique, 0x10000166, 1)` | `(unique, 0x10000164, 1), (const, 0x1, 1)` | Bitwise AND |
| 280 | `0x756468` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (const, 0x0, 8), (ram, 0xcd...` | Direct function call |
| 281 | `0x756468` | **SUBPIECE** | `(unique, 0x10000164, 1)` | `(unique, 0x1000050b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x756468` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x756468` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x756468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x756468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x756468` | **INT_RIGHT** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x756468` | **CAST** | `(unique, 0x1000055b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 288 | `0x756468` | **CAST** | `(unique, 0x10000563, 1)` | `(unique, 0x10000166, 1)` | Type cast without changing bit representation |
| 289 | `0x75646c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x756474` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 291 | `0x756474` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x756474` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x756474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x756474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x756478` | **CBRANCH** | `` | `(ram, 0x7565b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 296 | `0x75647c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x75647c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000421, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x756480` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75648c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 300 | `0x75648c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x75648c` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x75648c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x75648c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x756490` | **BRANCH** | `` | `(ram, 0x7565b8, 1)` | Unconditional jump to target address |
| 305 | `0x756494` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 306 | `0x756498` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x756498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x756498` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x756498` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x756498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x756498` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7564a0` | **CALL** | `` | `(ram, 0x32cb40, 8), (unique, 0x10000584, 8), (register, 0x4008, 1), (...` | Direct function call |
| 313 | `0x7564a0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7564a0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7564a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7564a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7564a0` | **CAST** | `(unique, 0x10000584, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 318 | `0x7564a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x7564a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7564a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x7564a8` | **CBRANCH** | `` | `(ram, 0x7564f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7564ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 323 | `0x7564ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7564b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 325 | `0x7564b4` | **CBRANCH** | `` | `(ram, 0x7564f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7564b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x7564b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7564c0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x7564c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7564c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 331 | `0x7564c4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7564c4` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7564c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7564c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7564cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 336 | `0x7564d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 337 | `0x7564d4` | **CBRANCH** | `` | `(ram, 0x7564f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7564f4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x164, 2), (const,...` | Direct function call |
| 339 | `0x7564f4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7564f4` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7564f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7564f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7564f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7564f8` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7564f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7564f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x756500` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 348 | `0x756500` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x756500` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x756500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x756500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x756504` | **BRANCH** | `` | `(ram, 0x7565dc, 1)` | Unconditional jump to target address |
| 353 | `0x756510` | **CALL** | `` | `(ram, 0x756620, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 354 | `0x756510` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x756510` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x756510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x756510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x756530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x756530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x756534` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 361 | `0x756538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 362 | `0x75653c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 363 | `0x756540` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 364 | `0x756540` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 365 | `0x756540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 366 | `0x756544` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000017a, 1)` | Conditional branch based on boolean condition |
| 367 | `0x756544` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x756544` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7b600, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x756544` | **BOOL_OR** | `(unique, 0x1000017a, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 370 | `0x756548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 371 | `0x756548` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x756548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x756548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x756548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x75654c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x75654c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x75654c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x75654c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x75654c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x756550` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x756550` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x756550` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x756550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x756554` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 385 | `0x756554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 386 | `0x756554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x756554` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x756554` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x756554` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x756554` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x756554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000459, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x756558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x75655c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x756560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x756560` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000513, 8), (unique, 0x1000051b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x756560` | **COPY** | `(unique, 0x10000513, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 397 | `0x756560` | **COPY** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000574, 8)` | Direct copy/assignment of a value |
| 398 | `0x756560` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 399 | `0x756564` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 400 | `0x756564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 401 | `0x756564` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x756564` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x756564` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x756564` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x756564` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x756564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x756568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x756568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x75656c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 410 | `0x756570` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 411 | `0x756574` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 412 | `0x756578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 413 | `0x756578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x75657c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 415 | `0x756580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 416 | `0x756580` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x756580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x756580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x756580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x756584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x756584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x75658c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x75658c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x756590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 425 | `0x756594` | **CBRANCH** | `` | `(ram, 0x756608, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 426 | `0x756598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x756598` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x756598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x756598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x756598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x75659c` | **LOAD** | `(unique, 0x1000058c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x75659c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x75659c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x75659c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000481, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x75659c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000058c, 8)` | Type cast without changing bit representation |
| 436 | `0x7565a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x7565a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7565a8` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 439 | `0x7565ac` | **BRANCH** | `` | `(ram, 0x7563c0, 1)` | Unconditional jump to target address |
| 440 | `0x7565b4` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 441 | `0x7565b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x7565b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7565b8` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7565b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7565b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7565b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7565bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7565c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7565c8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000564, 8), (c...` | Direct function call |
| 450 | `0x7565c8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7565c8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7565c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7565c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7565c8` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 455 | `0x7565cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7565d0` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 457 | `0x7565d0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7565d0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7565d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7565d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7565d4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7565d8` | **CALL** | `` | `(ram, 0x3299b0, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x7565d8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7565d8` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7565d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7565d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7565dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7565dc` | **MULTIEQUAL** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7565dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7565dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7565e4` | **CALL** | `` | `(ram, 0x757404, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 472 | `0x7565e4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7565e4` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7565e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7565e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7565f0` | **CALL** | `` | `(ram, 0x757b88, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 477 | `0x7565f0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7565f0` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7565f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7565f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7565fc` | **CALL** | `` | `(ram, 0x75816c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 482 | `0x7565fc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7565fc` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7565fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7565fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x756610` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 487 | `0x756610` | **CBRANCH** | `` | `(ram, 0x7562d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x756618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 489 | `0x756618` | **INDIRECT** | `(ram, 0x98ce9c, 4)` | `(ram, 0x98ce9c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x756618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x756618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x756618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75661c` | **BRANCH** | `` | `(ram, 0x7562d0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5020, 4) | ? | — | 454 | 464 | 10 |
| fVar11 | (register, 0x5100, 4) | ? | — | 265 | 3202 | 2937 |
| this | (register, 0x4000, 8) | ? | — | 184 | 3788 | 3604 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1114 | 3792 | 2678 |
| pCVar2 | (unique, 0x10000513, 8) | ? | — | 1114 | 3879 | 2765 |
| pCVar2 | (unique, 0x1000051b, 8) | ? | — | 1114 | 3880 | 2766 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3741 | 3887 | 146 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3269 | 3269 | 0 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3269 | 3281 | 12 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3281 | 3298 | 17 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3282 | 3298 | 16 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3282 | 3296 | 14 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3270 | 3294 | 24 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3271 | 3272 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3272 | 3273 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3273 | 3274 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3274 | 3299 | 25 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3283 | 3296 | 13 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3283 | 3293 | 10 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3284 | 3293 | 9 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3285 | 3293 | 8 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3286 | 3293 | 7 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3286 | 3294 | 8 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3278 | 3298 | 20 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 698 | 3299 | 2601 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3275 | 3299 | 24 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3275 | 3276 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3276 | 3277 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3277 | 3294 | 17 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3287 | 3294 | 7 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3287 | 3288 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3288 | 3289 | 1 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | ? | — | 3289 | 3289 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 817 | 2124 | 1307 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 212 | 3753 | 3541 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 723 | 3761 | 3038 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 714 | 2124 | 1410 |
| this_00 | (register, 0x4000, 8) | ? | — | 87 | 1651 | 1564 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 1651 | 1598 |
| this_00 | (register, 0x4000, 8) | ? | — | 528 | 1651 | 1123 |
| bVar4 | (register, 0x4000, 1) | ? | — | 155 | 158 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 644 | 649 | 5 |
| bVar4 | (register, 0x4008, 1) | ? | — | 241 | 3552 | 3311 |
| bVar4 | (register, 0x4008, 1) | ? | — | 3550 | 3552 | 2 |
| bVar4 | (register, 0x4008, 1) | ? | — | 3551 | 3552 | 1 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 397 | 1107 | 710 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 394 | 1107 | 713 |
| uVar3 | (unique, 0x7b600, 4) | ? | — | 381 | 1107 | 726 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 399 | 3790 | 3391 |
| animId | (unique, 0x59b00, 4) | ? | — | 519 | 3165 | 2646 |
| animId | (register, 0x4010, 4) | ? | — | 523 | 3165 | 2642 |
| animId | (register, 0x4010, 4) | ? | — | 3164 | 3165 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 3163 | 3164 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 3164 | 3168 | 4 |
| animId | (register, 0x4010, 4) | ? | — | 3164 | 3167 | 3 |
| groupId | (unique, 0x48f00, 4) | ? | — | 511 | 3172 | 2661 |
| groupId | (unique, 0x48f00, 4) | ? | — | 788 | 3172 | 2384 |
| groupId | (register, 0x4008, 4) | ? | — | 523 | 3172 | 2649 |
| pPed | (register, 0x4008, 8) | ? | — | 49 | 3894 | 3845 |
| pClump | (register, 0x4000, 8) | ? | — | 523 | 1642 | 1119 |
| pClump | (register, 0x4000, 8) | ? | — | 1642 | 3895 | 2253 |
| pClump | (register, 0x4000, 8) | ? | — | 1642 | 3883 | 2241 |
| fVar10 | (register, 0x5000, 4) | ? | — | 459 | 469 | 10 |
| fVar10 | (register, 0x5000, 4) | ? | — | 271 | 277 | 6 |
| fVar10 | (register, 0x5100, 4) | ? | — | 241 | 3143 | 2902 |
| fVar10 | (register, 0x5100, 4) | ? | — | 3143 | 3144 | 1 |
| fVar10 | (register, 0x5100, 4) | ? | — | 3000 | 3144 | 144 |
| fVar10 | (register, 0x5100, 4) | ? | — | 233 | 3144 | 2911 |
| uVar9 | (register, 0x4048, 8) | ? | — | 145 | 153 | 8 |
| uVar8 | (register, 0x4048, 4) | ? | — | 376 | 381 | 5 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 479 | 3807 | 3328 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x756560 | PTRSUB@0x756564, PTRSUB@0x756564 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | 0x7562d0 | INDIRECT@0x7562e8, MULTIEQUAL@0x756498 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | 0x756498 | INDIRECT@0x7564a0 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | 0x7564f8 | INDIRECT@0x756500 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | 0x7565b8 | INDIRECT@0x7565c8 |
| CStack_98 | (stack, 0xffffffffffffffb2, 1) | 0x7565dc | INDIRECT@0x7565e4 |
| pCVar5 | (register, 0x40a8, 8) | 0x756328 | INT_EQUAL@0x75633c, PTRSUB@0x756340, PTRSUB@0x756360, PTRSUB@0x75634c, PTRSUB@0x756354 |
| this_00 | (register, 0x4000, 8) | 0x7563d4 | CALL@0x7563d4 |
| bVar4 | (register, 0x4008, 1) | 0x756498 | CALL@0x7564a0 |
| uVar3 | (unique, 0x3b200, 4) | 0x756544 | STORE@0x756548 |
| animId | (register, 0x4010, 4) | 0x7563c0 | CALL@0x7563c0 |
| animId | (register, 0x4010, 4) | 0x7563b4 | MULTIEQUAL@0x7563c0 |
| groupId | (register, 0x4008, 4) | 0x7563c0 | CALL@0x7563c0 |
| pClump | (register, 0x4000, 8) | 0x7563c0 | CALL@0x7563c0 |
| fVar10 | (register, 0x5100, 4) | 0x756498 | CALL@0x7564a0 |
| fVar10 | (register, 0x5100, 4) | 0x756300 | MULTIEQUAL@0x756498 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 225

## Decompiler AST

Nodes: 1038 | Edges: 1037

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x756210 | — |
| block_1 | BlockNode | B1 | 0x75626c | — |
| block_2 | BlockNode | B2 | 0x756284 | — |
| block_3 | BlockNode | B3 | 0x756308 | — |
| block_4 | BlockNode | B4 | 0x75631c | — |
| block_5 | BlockNode | B5 | 0x756314 | — |
| block_6 | BlockNode | B6 | 0x756328 | — |
| block_7 | BlockNode | B7 | 0x756340 | — |
| block_8 | BlockNode | B8 | 0x75635c | — |
| block_9 | BlockNode | B9 | 0x75634c | — |
| block_10 | BlockNode | B10 | 0x756364 | — |
| block_11 | BlockNode | B11 | 0x75639c | — |
| block_12 | BlockNode | B12 | 0x756370 | — |
| block_13 | BlockNode | B13 | 0x756394 | — |
| block_14 | BlockNode | B14 | 0x756378 | — |
| block_15 | BlockNode | B15 | 0x7563b4 | — |
| block_16 | BlockNode | B16 | 0x756290 | — |
| block_17 | BlockNode | B17 | 0x7563fc | — |
| block_18 | BlockNode | B18 | 0x756414 | — |
| block_19 | BlockNode | B19 | 0x7565b0 | — |
| block_20 | BlockNode | B20 | 0x75647c | — |
| block_21 | BlockNode | B21 | 0x7565b8 | — |
| block_22 | BlockNode | B22 | 0x7562ac | — |
| block_23 | BlockNode | B23 | 0x7562b4 | — |
| block_24 | BlockNode | B24 | 0x7562c0 | — |
| block_25 | BlockNode | B25 | 0x756508 | — |
| block_26 | BlockNode | B26 | 0x756544 | — |
| block_27 | BlockNode | B27 | 0x756544 | — |
| block_28 | BlockNode | B28 | 0x756560 | — |
| block_29 | BlockNode | B29 | 0x756560 | — |
| block_30 | BlockNode | B30 | 0x756608 | — |
| block_31 | BlockNode | B31 | 0x756614 | — |
| block_32 | BlockNode | B32 | 0x7562d0 | — |
| block_33 | BlockNode | B33 | 0x756494 | — |
| block_34 | BlockNode | B34 | 0x7562e0 | — |
| block_35 | BlockNode | B35 | 0x7562f0 | — |
| block_36 | BlockNode | B36 | 0x756300 | — |
| block_37 | BlockNode | B37 | 0x756498 | — |
| block_38 | BlockNode | B38 | 0x7564ac | — |
| block_39 | BlockNode | B39 | 0x7564b8 | — |
| block_40 | BlockNode | B40 | 0x7564d8 | — |
| block_41 | BlockNode | B41 | 0x7564f8 | — |
| block_42 | BlockNode | B42 | 0x7563e0 | — |
| block_43 | BlockNode | B43 | 0x756598 | — |
| block_44 | BlockNode | B44 | 0x7563c0 | — |
| block_45 | BlockNode | B45 | 0x7563dc | — |
| block_46 | BlockNode | B46 | 0x756238 | — |
| block_47 | BlockNode | B47 | 0x7563e0 | — |
| block_48 | BlockNode | B48 | 0x7563d4 | — |
| stmt_0 | StmtNode | load | 0x75622c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75622c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x756234 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x756234 | 3 |
| expr_7 | ExprNode | None (ram, 0x75626c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x756238 | 4 |
| expr_9 | ExprNode | (unique, 0x10000594, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x756238 | 5 |
| expr_11 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x756238 | 6 |
| expr_13 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x756238 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d1, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x756238 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000594, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75623c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75623c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_22 | StmtNode | call | 0x756248 | 11 |
| expr_23 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x756248 | 12 |
| expr_25 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x756248 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x756248 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | call | 0x756258 | 15 |
| expr_31 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x756258 | 16 |
| expr_33 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x756258 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x756258 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | store | 0x75625c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x75625c | 20 |
| expr_41 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75625c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x75625c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75625c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x756260 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x756260 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x756264 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x756264 | 27 |
| expr_55 | ExprNode | None (ram, 0x7563d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x756270 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x756270 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x756280 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (ram, 0x98ce9c, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x756280 | 31 |
| expr_63 | ExprNode | None (ram, 0x756308, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x756284 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | load | 0x756288 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000523, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x756288 | 34 |
| expr_69 | ExprNode | (unique, 0x10000523, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75628c | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75628c | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x75628c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x75628c | 38 |
| expr_77 | ExprNode | None (ram, 0x756308, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75628c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x756290 | 40 |
| expr_81 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x756290 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x756294 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000053b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x756294 | 43 |
| expr_87 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x756298 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffdff, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7562a0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000543, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7562a0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054b, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7562a0 | 47 |
| expr_95 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7562a0 | 48 |
| expr_97 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7562a0 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7562a0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7562a0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7562a0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7562a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7562a0 | 54 |
| expr_109 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7562a0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000543, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7562a0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x74100, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7562a4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7562a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x9b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7562a4 | 59 |
| expr_119 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x9b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7562a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7562a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7562a8 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x7562a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x7563fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7562ac | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7562ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7562b0 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7562b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x7562c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7562b4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7562b4 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7562b8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x7562bc | 71 |
| expr_143 | ExprNode | None (ram, 0x756508, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x7562c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x7569c4, 8), (register, 0x4000, 8), (unique, 0x1000056c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7562c8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7562c8 | 74 |
| expr_149 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7562c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7562c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7562c8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7562cc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7562cc | 79 |
| expr_159 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0xbb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7562cc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7562cc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7562cc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7562d0 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7562d0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7562d0 | 85 |
| expr_171 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7562d0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7562d0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7562d0 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7562d4 | 89 |
| expr_179 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7562d8 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x7562dc | 91 |
| expr_183 | ExprNode | None (ram, 0x756494, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7562e0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000057c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7562e0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000201, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7562e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7562e0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f1, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7562e0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x1000057c, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7562e8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_196 | StmtNode | assignment | 0x7562e8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0xd4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7562e8 | 99 |
| expr_199 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0xd4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7562e8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7562e8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7562ec | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7562ec | 103 |
| expr_207 | ExprNode | None (ram, 0x756300, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7562f0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7562f0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7562f4 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7562f4 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7562fc | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7562fc | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x756300 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x756300 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x756304 | 112 |
| expr_225 | ExprNode | None (ram, 0x756498, 1) | — | — |
| stmt_226 | StmtNode | load | 0x756308 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x756308 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75630c | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x756310 | 116 |
| expr_233 | ExprNode | None (ram, 0x75631c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x756314 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x756318 | 118 |
| expr_237 | ExprNode | None (ram, 0x756328, 1) | — | — |
| stmt_238 | StmtNode | load | 0x75631c | 119 |
| expr_239 | ExprNode | (unique, 0x1000052b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75631c | 120 |
| expr_241 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75631c | 121 |
| expr_243 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75631c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000401, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75631c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x1000052b, 8) | — | — |
| stmt_248 | StmtNode | call | 0x756320 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_250 | StmtNode | assignment | 0x756320 | 125 |
| expr_251 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x331, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x756320 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x331, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x756320 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x331, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x756328 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x756328 | 129 |
| expr_259 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x756328 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x756328 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_264 | StmtNode | store | 0x756334 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x756334 | 133 |
| expr_267 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x2d0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x756334 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x756334 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x756334 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_274 | StmtNode | call | 0x756338 | 137 |
| expr_275 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x756338 | 138 |
| expr_277 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x2d2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x756338 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x756338 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x75633c | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x75633c | 142 |
| expr_285 | ExprNode | None (ram, 0x756394, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x756340 | 143 |
| expr_287 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x756340 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x44, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x756344 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_292 | StmtNode | branch | 0x756348 | 146 |
| expr_293 | ExprNode | None (ram, 0x75635c, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | load | 0x75634c | 147 |
| expr_295 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75634c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x46, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x756350 | 149 |
| expr_299 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_300 | StmtNode | store | 0x756354 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x756354 | 151 |
| expr_303 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x2eb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x756354 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2eb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x756354 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2eb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x756354 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x46, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x756358 | 155 |
| expr_311 | ExprNode | None (ram, 0x756364, 1) | — | — |
| stmt_312 | StmtNode | store | 0x756360 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x756360 | 157 |
| expr_315 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x32d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x756360 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x756360 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x756360 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x34, 8) | — | — |
| stmt_322 | StmtNode | load | 0x756364 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x756364 | 162 |
| expr_325 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x756364 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x756364 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x756364 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x756368 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x138, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x75636c | 167 |
| expr_335 | ExprNode | None (ram, 0x75639c, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x756370 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x137, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x756374 | 169 |
| expr_339 | ExprNode | None (ram, 0x756394, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | store | 0x756384 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x756384 | 171 |
| expr_343 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x30b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x756384 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x756384 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x756384 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_350 | StmtNode | call | 0x756388 | 175 |
| expr_351 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x756388 | 176 |
| expr_353 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x30d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x756388 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x756388 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x75638c | 179 |
| expr_359 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x756390 | 180 |
| expr_361 | ExprNode | None (ram, 0x7563b4, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x756394 | 181 |
| expr_363 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x756394 | 182 |
| expr_365 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x756394 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x756394 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x756398 | 185 |
| expr_371 | ExprNode | None (ram, 0x7563b4, 1) | — | — |
| stmt_372 | StmtNode | store | 0x7563a8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7563a8 | 187 |
| expr_375 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x327, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7563a8 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x327, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7563a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x327, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7563a8 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_382 | StmtNode | call | 0x7563ac | 191 |
| expr_383 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7563ac | 192 |
| expr_385 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x329, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7563ac | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x329, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7563ac | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x329, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7563b0 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | load | 0x7563b4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000533, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7563b4 | 197 |
| expr_395 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_396 | StmtNode | assignment | 0x7563b4 | 198 |
| expr_397 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7563b4 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7563b4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7563b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7563b4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7563b4 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000411, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7563b4 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x10000533, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7563b8 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7563b8 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_414 | StmtNode | call | 0x7563c0 | 207 |
| expr_415 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_416 | StmtNode | assignment | 0x7563c0 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7563c0 | 209 |
| expr_419 | ExprNode | (register, 0x4010, 4) (unique, 0x59b00, 4), (register, 0x4010, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7563c0 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7563c0 | 211 |
| expr_423 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x20b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7563c0 | 212 |
| expr_425 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7563c0 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7563c0 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7563c0 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7563c0 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_434 | StmtNode | call | 0x7563c8 | 217 |
| expr_435 | ExprNode | None (ram, 0x328f50, 8), (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7563c8 | 218 |
| expr_437 | ExprNode | (ram, 0x98ce9c, 4) (ram, 0x98ce9c, 4), (const, 0x20e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7563c8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7563c8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20e, 4) | — | — |
| stmt_442 | StmtNode | load | 0x7563cc | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7563cc | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7563d0 | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x7563d0 | 224 |
| expr_449 | ExprNode | None (ram, 0x7563dc, 1), (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75622c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75622c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x756234 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x756234 | if ((unique, 0x31600, 1)) goto (ram, 0x75626c, 1) |  | (ram, 0x75626c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x756238 | (unique, 0x10000594, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000594, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x756238 | (unique, 0x10000189, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x756238 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 7 | 0x756238 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x756238 | (register, 0x4000, 8) = cast((unique, 0x10000594, 8)) | (register, 0x4000, 8) | (unique, 0x10000594, 8) | inferred |
| 9 | 0x75623c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x75623c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 11 | 0x756248 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 12 | 0x756248 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x756248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x756248 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x756258 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 16 | 0x756258 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x31, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x31, 4) | inferred |
| 17 | 0x756258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 18 | 0x756258 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 19 | 0x75625c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 20 | 0x75625c | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x33, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x33, 4) | inferred |
| 21 | 0x75625c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 22 | 0x75625c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 23 | 0x75625c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 24 | 0x756260 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x756260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 26 | 0x756264 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x756264 | if ((unique, 0x31400, 1)) goto (ram, 0x7563d4, 1) |  | (ram, 0x7563d4, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x756270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x756270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 30 | 0x756280 | (unique, 0x2800, 1) = float_less((ram, 0x98ce9c, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0x98ce9c, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x756280 | if ((unique, 0x2800, 1)) goto (ram, 0x756308, 1) |  | (ram, 0x756308, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x756284 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x756288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 34 | 0x756288 | (unique, 0x10000523, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000523, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x75628c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 36 | 0x75628c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x75628c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x75628c | if ((unique, 0x30c00, 1)) goto (ram, 0x756308, 1) |  | (ram, 0x756308, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x75628c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 40 | 0x756290 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 41 | 0x756290 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x756294 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 43 | 0x756294 | (unique, 0x1000053b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053b, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x756298 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 45 | 0x7562a0 | *((unique, 0x10000543, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000543, 8), (register, 0x4040, 8) | exact |
| 46 | 0x7562a0 | *((unique, 0x1000054b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (register, 0x4048, 8) | exact |
| 47 | 0x7562a0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x97, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x97, 4) | inferred |
| 48 | 0x7562a0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x99, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x99, 4) | inferred |
| 49 | 0x7562a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 50 | 0x7562a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 51 | 0x7562a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 52 | 0x7562a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 53 | 0x7562a0 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001d1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 54 | 0x7562a0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7562a0 | (unique, 0x10000543, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000543, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x7562a0 | (unique, 0x1000054b, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000054b, 8) | (unique, 0x74100, 8) | inferred |
| 57 | 0x7562a4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x7562a4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x9b, 4) | inferred |
| 59 | 0x7562a4 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x9b, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x9b, 4) | inferred |
| 60 | 0x7562a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 61 | 0x7562a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 62 | 0x7562a8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x7562a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7563fc, 1) |  | (ram, 0x7563fc, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x7562ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7562ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 66 | 0x7562b0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x7562b0 | if ((unique, 0x31500, 1)) goto (ram, 0x7562c0, 1) |  | (ram, 0x7562c0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x7562b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x7562b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 70 | 0x7562b8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 71 | 0x7562bc | if ((register, 0x108, 1)) goto (ram, 0x756508, 1) |  | (ram, 0x756508, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7562c8 | (ram, 0x7569c4, 8)((register, 0x4000, 8), (unique, 0x1000056c, 8)) |  | (ram, 0x7569c4, 8), (register, 0x4000, 8), (unique, 0x1000056c, 8) | inferred |
| 73 | 0x7562c8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xb8, 4) | inferred |
| 74 | 0x7562c8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0xb8, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0xb8, 4) | inferred |
| 75 | 0x7562c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x7562c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 77 | 0x7562c8 | (unique, 0x1000056c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000056c, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x7562cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x7562cc | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0xbb, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0xbb, 4) | inferred |
| 80 | 0x7562cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 81 | 0x7562cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 82 | 0x7562cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 83 | 0x7562d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x7562d0 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (st... | inferred |
| 85 | 0x7562d0 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 86 | 0x7562d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 87 | 0x7562d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 88 | 0x7562d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 89 | 0x7562d4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 90 | 0x7562d8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 91 | 0x7562dc | if ((register, 0x108, 1)) goto (ram, 0x756494, 1) |  | (ram, 0x756494, 1), (register, 0x108, 1) | inferred |
| 92 | 0x7562e0 | (unique, 0x1000057c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000057c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7562e0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7562e0 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7562e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f1, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7562e0 | (register, 0x4000, 8) = cast((unique, 0x1000057c, 8)) | (register, 0x4000, 8) | (unique, 0x1000057c, 8) | inferred |
| 97 | 0x7562e8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x13a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4) | inferred |
| 98 | 0x7562e8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xd4, 4) | inferred |
| 99 | 0x7562e8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0xd4, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0xd4, 4) | inferred |
| 100 | 0x7562e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 101 | 0x7562e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd4, 4) | inferred |
| 102 | 0x7562ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7562ec | if ((unique, 0x31600, 1)) goto (ram, 0x756300, 1) |  | (ram, 0x756300, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x7562f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7562f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 106 | 0x7562f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x7562f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 108 | 0x7562fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x7562fc | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 110 | 0x756300 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 111 | 0x756300 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x756304 | branch((ram, 0x756498, 1)) |  | (ram, 0x756498, 1) | inferred |
| 113 | 0x756308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x756308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 115 | 0x75630c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 116 | 0x756310 | if ((register, 0x108, 1)) goto (ram, 0x75631c, 1) |  | (ram, 0x75631c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x756314 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x756318 | branch((ram, 0x756328, 1)) |  | (ram, 0x756328, 1) | inferred |
| 119 | 0x75631c | (unique, 0x1000052b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000052b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x75631c | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x75631c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75631c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x20, 8) | inferred |
| 123 | 0x75631c | (register, 0x4000, 8) = cast((unique, 0x1000052b, 8)) | (register, 0x4000, 8) | (unique, 0x1000052b, 8) | inferred |
| 124 | 0x756320 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 125 | 0x756320 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x331, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x331, 4) | inferred |
| 126 | 0x756320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x331, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x331, 4) | inferred |
| 127 | 0x756320 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x331, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x331, 4) | inferred |
| 128 | 0x756328 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x756328 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 130 | 0x756328 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x756328 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 132 | 0x756334 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 133 | 0x756334 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2d0, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2d0, 4) | inferred |
| 134 | 0x756334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d0, 4) | inferred |
| 135 | 0x756334 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d0, 4) | inferred |
| 136 | 0x756334 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 137 | 0x756338 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 138 | 0x756338 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2d2, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2d2, 4) | inferred |
| 139 | 0x756338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d2, 4) | inferred |
| 140 | 0x756338 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d2, 4) | inferred |
| 141 | 0x75633c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 142 | 0x75633c | if ((unique, 0x31600, 1)) goto (ram, 0x756394, 1) |  | (ram, 0x756394, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x756340 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 144 | 0x756340 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x44, 8) | inferred |
| 145 | 0x756344 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 146 | 0x756348 | if ((register, 0x108, 1)) goto (ram, 0x75635c, 1) |  | (ram, 0x75635c, 1), (register, 0x108, 1) | inferred |
| 147 | 0x75634c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x75634c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x46, 8) | inferred |
| 149 | 0x756350 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 150 | 0x756354 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 151 | 0x756354 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2eb, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2eb, 4) | inferred |
| 152 | 0x756354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2eb, 4) | inferred |
| 153 | 0x756354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2eb, 4) | inferred |
| 154 | 0x756354 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x46, 8) | inferred |
| 155 | 0x756358 | branch((ram, 0x756364, 1)) |  | (ram, 0x756364, 1) | inferred |
| 156 | 0x756360 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 157 | 0x756360 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x32d, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x32d, 4) | inferred |
| 158 | 0x756360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 159 | 0x756360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32d, 4) | inferred |
| 160 | 0x756360 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x34, 8) | inferred |
| 161 | 0x756364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x756364 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 163 | 0x756364 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 164 | 0x756364 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 165 | 0x756364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 166 | 0x756368 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x138, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x138, 4) | inferred |
| 167 | 0x75636c | if ((register, 0x108, 1)) goto (ram, 0x75639c, 1) |  | (ram, 0x75639c, 1), (register, 0x108, 1) | inferred |
| 168 | 0x756370 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x137, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x137, 4) | inferred |
| 169 | 0x756374 | if ((register, 0x108, 1)) goto (ram, 0x756394, 1) |  | (ram, 0x756394, 1), (register, 0x108, 1) | inferred |
| 170 | 0x756384 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 171 | 0x756384 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x30b, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x30b, 4) | inferred |
| 172 | 0x756384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30b, 4) | inferred |
| 173 | 0x756384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30b, 4) | inferred |
| 174 | 0x756384 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 175 | 0x756388 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 176 | 0x756388 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x30d, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x30d, 4) | inferred |
| 177 | 0x756388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30d, 4) | inferred |
| 178 | 0x756388 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30d, 4) | inferred |
| 179 | 0x75638c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x756390 | branch((ram, 0x7563b4, 1)) |  | (ram, 0x7563b4, 1) | inferred |
| 181 | 0x756394 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 182 | 0x756394 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 183 | 0x756394 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 184 | 0x756394 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 185 | 0x756398 | branch((ram, 0x7563b4, 1)) |  | (ram, 0x7563b4, 1) | inferred |
| 186 | 0x7563a8 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 187 | 0x7563a8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x327, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x327, 4) | inferred |
| 188 | 0x7563a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x327, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x327, 4) | inferred |
| 189 | 0x7563a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x327, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x327, 4) | inferred |
| 190 | 0x7563a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 191 | 0x7563ac | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x6, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4) | inferred |
| 192 | 0x7563ac | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x329, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x329, 4) | inferred |
| 193 | 0x7563ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x329, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x329, 4) | inferred |
| 194 | 0x7563ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x329, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x329, 4) | inferred |
| 195 | 0x7563b0 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 196 | 0x7563b4 | (unique, 0x10000533, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000533, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x7563b4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 198 | 0x7563b4 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 199 | 0x7563b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 200 | 0x7563b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x7563b4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7563b4 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7563b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000411, 8), (const, 0x20, 8) | inferred |
| 204 | 0x7563b4 | (register, 0x4000, 8) = cast((unique, 0x10000533, 8)) | (register, 0x4000, 8) | (unique, 0x10000533, 8) | inferred |
| 205 | 0x7563b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7563b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 207 | 0x7563c0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 208 | 0x7563c0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x7563c0 | (register, 0x4010, 4) = phi((unique, 0x59b00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x59b00, 4), (register, 0x4010, 4) | inferred |
| 210 | 0x7563c0 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 211 | 0x7563c0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x20b, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x20b, 4) | inferred |
| 212 | 0x7563c0 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 213 | 0x7563c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 214 | 0x7563c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 215 | 0x7563c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20b, 4) | inferred |
| 216 | 0x7563c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 217 | 0x7563c8 | (ram, 0x328f50, 8)((register, 0x4008, 8)) |  | (ram, 0x328f50, 8), (register, 0x4008, 8) | inferred |
| 218 | 0x7563c8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x20e, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x20e, 4) | inferred |
| 219 | 0x7563c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 220 | 0x7563c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20e, 4) | inferred |
| 221 | 0x7563cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x7563cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 223 | 0x7563d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7563d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7563dc, 1) |  | (ram, 0x7563dc, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x7563d4 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x7563d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x7563d4 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x57, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x57, 4) | inferred |
| 228 | 0x7563d4 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 229 | 0x7563d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 230 | 0x7563d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x7563d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57, 4) | inferred |
| 232 | 0x7563d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x7563d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 234 | 0x7563d8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x5a, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x5a, 4) | inferred |
| 235 | 0x7563d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 236 | 0x7563d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 237 | 0x7563d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 238 | 0x7563e0 | (ram, 0x98ce9c, 4) = copy((ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4) | inferred |
| 239 | 0x7563e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x7563e0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 241 | 0x7563f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 242 | 0x7563f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 243 | 0x7563f8 | (ram, 0x98ce9c, 4) = copy((ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4) | inferred |
| 244 | 0x7563f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 245 | 0x7563f8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 246 | 0x7563f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 247 | 0x7563f8 | (ram, 0x98ce9c, 4) = copy((ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4) | inferred |
| 248 | 0x7563f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 249 | 0x7563f8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 250 | 0x7563f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 251 | 0x7563f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x7563f8 | (ram, 0x98ce9c, 4) = copy((ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4) | inferred |
| 253 | 0x7563f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 254 | 0x7563f8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 255 | 0x7563f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 256 | 0x7563f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 257 | 0x7563f8 | (ram, 0x98ce9c, 4) = copy((ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4) | inferred |
| 258 | 0x7563f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 259 | 0x7563f8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 260 | 0x7563f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 261 | 0x756404 | (ram, 0x756620, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x756620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 262 | 0x756404 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x230, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x230, 4) | inferred |
| 263 | 0x756404 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x230, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x230, 4) | inferred |
| 264 | 0x756404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 265 | 0x756404 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x230, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x230, 4) | inferred |
| 266 | 0x756408 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 267 | 0x756408 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 268 | 0x75640c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 269 | 0x756410 | if ((register, 0x108, 1)) goto (ram, 0x7565dc, 1) |  | (ram, 0x7565dc, 1), (register, 0x108, 1) | inferred |
| 270 | 0x75641c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 271 | 0x756434 | (ram, 0x330c00, 8)((register, 0x4000, 8), (const, 0x0, 8), (ram, 0xcdc580, 4), (const, 0x35, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (register, 0x4000, 8), (const, 0x0, 8), (ram, 0... | inferred |
| 272 | 0x756434 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x252, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x252, 4) | inferred |
| 273 | 0x756434 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x252, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x252, 4) | inferred |
| 274 | 0x756434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 275 | 0x756434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x252, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x252, 4) | inferred |
| 276 | 0x756440 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 277 | 0x756440 | (unique, 0x10000553, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000553, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x756444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 279 | 0x756450 | (unique, 0x10000166, 1) = int_and((unique, 0x10000164, 1), (const, 0x1, 1)) | (unique, 0x10000166, 1) | (unique, 0x10000164, 1), (const, 0x1, 1) | inferred |
| 280 | 0x756468 | (ram, 0x328480, 8)((unique, 0x23700, 8), (const, 0x0, 8), (ram, 0xcdc558, 4), (const, 0x35, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x10000563, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (const, 0x0, 8), (ram, 0x... | inferred |
| 281 | 0x756468 | (unique, 0x10000164, 1) = subpiece((unique, 0x1000050b, 8), (const, 0x0, 4)) | (unique, 0x10000164, 1) | (unique, 0x1000050b, 8), (const, 0x0, 4) | inferred |
| 282 | 0x756468 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x27a, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x27a, 4) | inferred |
| 283 | 0x756468 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x27a, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x27a, 4) | inferred |
| 284 | 0x756468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27a, 4) | inferred |
| 285 | 0x756468 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27a, 4) | inferred |
| 286 | 0x756468 | (unique, 0x1000050b, 8) = int_right((unique, 0x1000055b, 8), (const, 0x8, 4)) | (unique, 0x1000050b, 8) | (unique, 0x1000055b, 8), (const, 0x8, 4) | inferred |
| 287 | 0x756468 | (unique, 0x1000055b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000055b, 8) | (register, 0x4048, 8) | inferred |
| 288 | 0x756468 | (unique, 0x10000563, 1) = cast((unique, 0x10000166, 1)) | (unique, 0x10000563, 1) | (unique, 0x10000166, 1) | inferred |
| 289 | 0x75646c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 290 | 0x756474 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 291 | 0x756474 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x284, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x284, 4) | inferred |
| 292 | 0x756474 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x284, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x284, 4) | inferred |
| 293 | 0x756474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 294 | 0x756474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x284, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x284, 4) | inferred |
| 295 | 0x756478 | if ((register, 0x4000, 1)) goto (ram, 0x7565b0, 1) |  | (ram, 0x7565b0, 1), (register, 0x4000, 1) | inferred |
| 296 | 0x75647c | (unique, 0x10000421, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000421, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 297 | 0x75647c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000421, 8), (const, 0x40, 8) | inferred |
| 298 | 0x756480 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 299 | 0x75648c | (ram, 0x31b5f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 300 | 0x75648c | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x295, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x295, 4) | inferred |
| 301 | 0x75648c | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x295, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x295, 4) | inferred |
| 302 | 0x75648c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 303 | 0x75648c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x295, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x295, 4) | inferred |
| 304 | 0x756490 | branch((ram, 0x7565b8, 1)) |  | (ram, 0x7565b8, 1) | inferred |
| 305 | 0x756494 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 306 | 0x756498 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 307 | 0x756498 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 308 | 0x756498 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 309 | 0x756498 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 310 | 0x756498 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 311 | 0x756498 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 312 | 0x7564a0 | (ram, 0x32cb40, 8)((unique, 0x10000584, 8), (register, 0x4008, 1), (register, 0x5100, 4)) |  | (ram, 0x32cb40, 8), (unique, 0x10000584, 8), (register, 0x4008, 1),... | inferred |
| 313 | 0x7564a0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0xf1, 4) | inferred |
| 314 | 0x7564a0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0xf1, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0xf1, 4) | inferred |
| 315 | 0x7564a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 316 | 0x7564a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 317 | 0x7564a0 | (unique, 0x10000584, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000584, 8) | (register, 0x4008, 8) | inferred |
| 318 | 0x7564a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x7564a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 320 | 0x7564a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 321 | 0x7564a8 | if ((unique, 0x31500, 1)) goto (ram, 0x7564f8, 1) |  | (ram, 0x7564f8, 1), (unique, 0x31500, 1) | inferred |
| 322 | 0x7564ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 323 | 0x7564ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 324 | 0x7564b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 325 | 0x7564b4 | if ((register, 0x108, 1)) goto (ram, 0x7564f8, 1) |  | (ram, 0x7564f8, 1), (register, 0x108, 1) | inferred |
| 326 | 0x7564b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x7564b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 328 | 0x7564c0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x7564c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 330 | 0x7564c4 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 331 | 0x7564c4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x10f, 4) | inferred |
| 332 | 0x7564c4 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x10f, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x10f, 4) | inferred |
| 333 | 0x7564c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 334 | 0x7564c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10f, 4) | inferred |
| 335 | 0x7564cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 336 | 0x7564d0 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x7564d4 | if ((register, 0x100, 1)) goto (ram, 0x7564f8, 1) |  | (ram, 0x7564f8, 1), (register, 0x100, 1) | inferred |
| 338 | 0x7564f4 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x164, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x164, 2), (cons... | inferred |
| 339 | 0x7564f4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x138, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x138, 4) | inferred |
| 340 | 0x7564f4 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x138, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x138, 4) | inferred |
| 341 | 0x7564f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 342 | 0x7564f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x138, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x138, 4) | inferred |
| 343 | 0x7564f8 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (st... | inferred |
| 344 | 0x7564f8 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0... | inferred |
| 345 | 0x7564f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 346 | 0x7564f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 347 | 0x756500 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 348 | 0x756500 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x13d, 4) | inferred |
| 349 | 0x756500 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x13d, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x13d, 4) | inferred |
| 350 | 0x756500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 351 | 0x756500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 352 | 0x756504 | branch((ram, 0x7565dc, 1)) |  | (ram, 0x7565dc, 1) | inferred |
| 353 | 0x756510 | (ram, 0x756620, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x756620, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 354 | 0x756510 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x153, 4) | inferred |
| 355 | 0x756510 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x153, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x153, 4) | inferred |
| 356 | 0x756510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 357 | 0x756510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x153, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x153, 4) | inferred |
| 358 | 0x756530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x756530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 360 | 0x756534 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 361 | 0x756538 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 362 | 0x75653c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x756540 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 364 | 0x756540 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 365 | 0x756540 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 366 | 0x756544 | if ((unique, 0x1000017a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000017a, 1) | inferred |
| 367 | 0x756544 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 368 | 0x756544 | (unique, 0x3b200, 4) = phi((unique, 0x7b600, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7b600, 4), (unique, 0x3b200, 4) | inferred |
| 369 | 0x756544 | (unique, 0x1000017a, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000017a, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 370 | 0x756548 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 371 | 0x756548 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x18d, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x18d, 4) | inferred |
| 372 | 0x756548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 373 | 0x756548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 374 | 0x756548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 375 | 0x75654c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x75654c | (unique, 0x10000301, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 377 | 0x75654c | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 378 | 0x75654c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 379 | 0x75654c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b9, 8), (const, 0x18, 8) | inferred |
| 380 | 0x756550 | (unique, 0x10000311, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 381 | 0x756550 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 382 | 0x756550 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 383 | 0x756550 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c9, 8), (const, 0x8, 8) | inferred |
| 384 | 0x756554 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 385 | 0x756554 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 386 | 0x756554 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 387 | 0x756554 | (unique, 0x10000329, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 388 | 0x756554 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 389 | 0x756554 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 390 | 0x756554 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 391 | 0x756554 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000459, 8), (const, 0x4, 8) | inferred |
| 392 | 0x756558 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 393 | 0x75655c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 394 | 0x756560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 395 | 0x756560 | (unique, 0x3b500, 8) = phi((unique, 0x10000513, 8), (unique, 0x1000051b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | inferred |
| 396 | 0x756560 | (unique, 0x10000513, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000513, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x756560 | (unique, 0x1000051b, 8) = copy((unique, 0x10000574, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000574, 8) | inferred |
| 398 | 0x756560 | (unique, 0x10000574, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000574, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x756564 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 400 | 0x756564 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 401 | 0x756564 | (unique, 0x10000349, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x756564 | (unique, 0x10000351, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x756564 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 404 | 0x756564 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 405 | 0x756564 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 406 | 0x756564 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 407 | 0x756568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x756568 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 409 | 0x75656c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 410 | 0x756570 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 411 | 0x756574 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x756578 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x756578 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x75657c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 415 | 0x756580 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 416 | 0x756580 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x1dd, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x1dd, 4) | inferred |
| 417 | 0x756580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 418 | 0x756580 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dd, 4) | inferred |
| 419 | 0x756580 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 420 | 0x756584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x756584 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 422 | 0x75658c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x75658c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 424 | 0x756590 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x756594 | if ((register, 0x100, 1)) goto (ram, 0x756608, 1) |  | (ram, 0x756608, 1), (register, 0x100, 1) | inferred |
| 426 | 0x756598 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 427 | 0x756598 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x1fb, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x1fb, 4) | inferred |
| 428 | 0x756598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fb, 4) | inferred |
| 429 | 0x756598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fb, 4) | inferred |
| 430 | 0x756598 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 431 | 0x75659c | (unique, 0x1000058c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000058c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x75659c | (unique, 0x10000389, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 433 | 0x75659c | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 434 | 0x75659c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000481, 8), (const, 0x20, 8) | inferred |
| 435 | 0x75659c | (register, 0x4000, 8) = cast((unique, 0x1000058c, 8)) | (register, 0x4000, 8) | (unique, 0x1000058c, 8) | inferred |
| 436 | 0x7565a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x7565a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 438 | 0x7565a8 | (unique, 0x59b00, 4) = copy((const, 0x3, 4)) | (unique, 0x59b00, 4) | (const, 0x3, 4) | inferred |
| 439 | 0x7565ac | branch((ram, 0x7563c0, 1)) |  | (ram, 0x7563c0, 1) | inferred |
| 440 | 0x7565b4 | (stack, 0xffffffffffffffb2, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffb2, 1) | (const, 0x1, 1) | inferred |
| 441 | 0x7565b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x7565b8 | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 443 | 0x7565b8 | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 444 | 0x7565b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 445 | 0x7565b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x7565b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 447 | 0x7565bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 448 | 0x7565c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 449 | 0x7565c8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000564, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000564, 8), ... | inferred |
| 450 | 0x7565c8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x2aa, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x2aa, 4) | inferred |
| 451 | 0x7565c8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2aa, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2aa, 4) | inferred |
| 452 | 0x7565c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 453 | 0x7565c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2aa, 4) | inferred |
| 454 | 0x7565c8 | (unique, 0x10000564, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000564, 8) | (unique, 0x23700, 8) | inferred |
| 455 | 0x7565cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 456 | 0x7565d0 | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x7565d0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x2b3, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x2b3, 4) | inferred |
| 458 | 0x7565d0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2b3, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2b3, 4) | inferred |
| 459 | 0x7565d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 460 | 0x7565d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b3, 4) | inferred |
| 461 | 0x7565d4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 462 | 0x7565d8 | (ram, 0x3299b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3299b0, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x7565d8 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x2b6, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x2b6, 4) | inferred |
| 464 | 0x7565d8 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x2b6, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x2b6, 4) | inferred |
| 465 | 0x7565d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 466 | 0x7565d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b6, 4) | inferred |
| 467 | 0x7565dc | (stack, 0xffffffffffffffb2, 1) = phi((stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (st... | inferred |
| 468 | 0x7565dc | (ram, 0x98ce9c, 4) = phi((ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4), (ram, 0x98ce9c, 4) | inferred |
| 469 | 0x7565dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 470 | 0x7565dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 471 | 0x7565e4 | (ram, 0x757404, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x757404, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 472 | 0x7565e4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x142, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x142, 4) | inferred |
| 473 | 0x7565e4 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x142, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x142, 4) | inferred |
| 474 | 0x7565e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 475 | 0x7565e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x142, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x142, 4) | inferred |
| 476 | 0x7565f0 | (ram, 0x757b88, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x757b88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 477 | 0x7565f0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x146, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x146, 4) | inferred |
| 478 | 0x7565f0 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x146, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x146, 4) | inferred |
| 479 | 0x7565f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 480 | 0x7565f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 481 | 0x7565fc | (ram, 0x75816c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75816c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 482 | 0x7565fc | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x14a, 4) | inferred |
| 483 | 0x7565fc | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x14a, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x14a, 4) | inferred |
| 484 | 0x7565fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 485 | 0x7565fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14a, 4) | inferred |
| 486 | 0x756610 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x756610 | if ((unique, 0x2b00, 1)) goto (ram, 0x7562d0, 1) |  | (ram, 0x7562d0, 1), (unique, 0x2b00, 1) | inferred |
| 488 | 0x756618 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 489 | 0x756618 | (ram, 0x98ce9c, 4) = indirect((ram, 0x98ce9c, 4), (const, 0x22b, 4)) | (ram, 0x98ce9c, 4) | (ram, 0x98ce9c, 4), (const, 0x22b, 4) | inferred |
| 490 | 0x756618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 491 | 0x756618 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22b, 4) | inferred |
| 492 | 0x756618 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 493 | 0x75661c | branch((ram, 0x7562d0, 1)) |  | (ram, 0x7562d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x756210\n0x756234"]
    BB1["Block 1\n0x75626c\n0x756280"]
    BB2["Block 2\n0x756284\n0x75628c"]
    BB3["Block 3\n0x756308\n0x756310"]
    BB4["Block 4\n0x75631c\n0x756324"]
    BB5["Block 5\n0x756314\n0x756318"]
    BB6["Block 6\n0x756328\n0x75633c"]
    BB7["Block 7\n0x756340\n0x756348"]
    BB8["Block 8\n0x75635c\n0x756360"]
    BB9["Block 9\n0x75634c\n0x756358"]
    BB10["Block 10\n0x756364\n0x75636c"]
    BB11["Block 11\n0x75639c\n0x7563b0"]
    BB12["Block 12\n0x756370\n0x756374"]
    BB13["Block 13\n0x756394\n0x756398"]
    BB14["Block 14\n0x756378\n0x756390"]
    BB15["Block 15\n0x7563b4\n0x7563bc"]
    BB16["Block 16\n0x756290\n0x7562a8"]
    BB17["Block 17\n0x7563fc\n0x756410"]
    BB18["Block 18\n0x756414\n0x756478"]
    BB19["Block 19\n0x7565b0\n0x7565b4"]
    BB20["Block 20\n0x75647c\n0x756490"]
    BB21["Block 21\n0x7565b8\n0x7565d8"]
    BB22["Block 22\n0x7562ac\n0x7562b0"]
    BB23["Block 23\n0x7562b4\n0x7562bc"]
    BB24["Block 24\n0x7562c0\n0x7562cc"]
    BB25["Block 25\n0x756508\n0x756544"]
    BB26["Block 26\n0x756544\n0x756544"]
    BB27["Block 27\n0x756544\n0x756560"]
    BB28["Block 28\n0x756560\n0x756560"]
    BB29["Block 29\n0x756560\n0x756594"]
    BB30["Block 30\n0x756608\n0x756610"]
    BB31["Block 31\n0x756614\n0x75661c"]
    BB32["Block 32\n0x7562d0\n0x7562dc"]
    BB33["Block 33\n0x756494\n0x756494"]
    BB34["Block 34\n0x7562e0\n0x7562ec"]
    BB35["Block 35\n0x7562f0\n0x7562fc"]
    BB36["Block 36\n0x756300\n0x756304"]
    BB37["Block 37\n0x756498\n0x7564a8"]
    BB38["Block 38\n0x7564ac\n0x7564b4"]
    BB39["Block 39\n0x7564b8\n0x7564d4"]
    BB40["Block 40\n0x7564d8\n0x7564f4"]
    BB41["Block 41\n0x7564f8\n0x756504"]
    BB42["Block 42\n0x7563e0\n0x756604"]
    BB43["Block 43\n0x756598\n0x7565ac"]
    BB44["Block 44\n0x7563c0\n0x7563d0"]
    BB45["Block 45\n0x7563dc\n0x7563f8"]
    BB46["Block 46\n0x756238\n0x756264"]
    BB47["Block 47\n0x7563e0\n0x7563f8"]
    BB48["Block 48\n0x7563d4\n0x7563f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB46
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB44
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB47
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB47
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB47
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x756210 | 0x756234 | 0 | 2 |
| 1 | 0x75626c | 0x756280 | 1 | 2 |
| 2 | 0x756284 | 0x75628c | 1 | 2 |
| 3 | 0x756308 | 0x756310 | 2 | 2 |
| 4 | 0x75631c | 0x756324 | 1 | 1 |
| 5 | 0x756314 | 0x756318 | 1 | 1 |
| 6 | 0x756328 | 0x75633c | 2 | 2 |
| 7 | 0x756340 | 0x756348 | 1 | 2 |
| 8 | 0x75635c | 0x756360 | 1 | 1 |
| 9 | 0x75634c | 0x756358 | 1 | 1 |
| 10 | 0x756364 | 0x75636c | 2 | 2 |
| 11 | 0x75639c | 0x7563b0 | 1 | 1 |
| 12 | 0x756370 | 0x756374 | 1 | 2 |
| 13 | 0x756394 | 0x756398 | 2 | 1 |
| 14 | 0x756378 | 0x756390 | 1 | 1 |
| 15 | 0x7563b4 | 0x7563bc | 3 | 1 |
| 16 | 0x756290 | 0x7562a8 | 1 | 2 |
| 17 | 0x7563fc | 0x756410 | 1 | 2 |
| 18 | 0x756414 | 0x756478 | 1 | 2 |
| 19 | 0x7565b0 | 0x7565b4 | 1 | 1 |
| 20 | 0x75647c | 0x756490 | 1 | 1 |
| 21 | 0x7565b8 | 0x7565d8 | 2 | 1 |
| 22 | 0x7562ac | 0x7562b0 | 1 | 2 |
| 23 | 0x7562b4 | 0x7562bc | 1 | 2 |
| 24 | 0x7562c0 | 0x7562cc | 2 | 1 |
| 25 | 0x756508 | 0x756544 | 1 | 2 |
| 26 | 0x756544 | 0x756544 | 1 | 1 |
| 27 | 0x756544 | 0x756560 | 2 | 2 |
| 28 | 0x756560 | 0x756560 | 1 | 1 |
| 29 | 0x756560 | 0x756594 | 2 | 2 |
| 30 | 0x756608 | 0x756610 | 1 | 2 |
| 31 | 0x756614 | 0x75661c | 1 | 1 |
| 32 | 0x7562d0 | 0x7562dc | 3 | 2 |
| 33 | 0x756494 | 0x756494 | 1 | 1 |
| 34 | 0x7562e0 | 0x7562ec | 1 | 2 |
| 35 | 0x7562f0 | 0x7562fc | 1 | 1 |
| 36 | 0x756300 | 0x756304 | 2 | 1 |
| 37 | 0x756498 | 0x7564a8 | 2 | 2 |
| 38 | 0x7564ac | 0x7564b4 | 1 | 2 |
| 39 | 0x7564b8 | 0x7564d4 | 1 | 2 |
| 40 | 0x7564d8 | 0x7564f4 | 1 | 1 |
| 41 | 0x7564f8 | 0x756504 | 4 | 1 |
| 42 | 0x7563e0 | 0x756604 | 3 | 0 |
| 43 | 0x756598 | 0x7565ac | 1 | 1 |
| 44 | 0x7563c0 | 0x7563d0 | 2 | 2 |
| 45 | 0x7563dc | 0x7563f8 | 1 | 0 |
| 46 | 0x756238 | 0x756264 | 1 | 2 |
| 47 | 0x7563e0 | 0x7563f8 | 1 | 0 |
| 48 | 0x7563d4 | 0x7563f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x756210\n0x756237"]
    BB1["Block 1\n0x756238\n0x756267"]
    BB2["Block 2\n0x756268\n0x75626b"]
    BB3["Block 3\n0x75626c\n0x756283"]
    BB4["Block 4\n0x756284\n0x75628f"]
    BB5["Block 5\n0x756290\n0x7562ab"]
    BB6["Block 6\n0x7562ac\n0x7562b3"]
    BB7["Block 7\n0x7562b4\n0x7562bf"]
    BB8["Block 8\n0x7562c0\n0x7562cf"]
    BB9["Block 9\n0x7562d0\n0x7562df"]
    BB10["Block 10\n0x7562e0\n0x7562ef"]
    BB11["Block 11\n0x7562f0\n0x7562ff"]
    BB12["Block 12\n0x756300\n0x756307"]
    BB13["Block 13\n0x756308\n0x756313"]
    BB14["Block 14\n0x756314\n0x75631b"]
    BB15["Block 15\n0x75631c\n0x756327"]
    BB16["Block 16\n0x756328\n0x75633f"]
    BB17["Block 17\n0x756340\n0x75634b"]
    BB18["Block 18\n0x75634c\n0x75635b"]
    BB19["Block 19\n0x75635c\n0x756363"]
    BB20["Block 20\n0x756364\n0x75636f"]
    BB21["Block 21\n0x756370\n0x756377"]
    BB22["Block 22\n0x756378\n0x756393"]
    BB23["Block 23\n0x756394\n0x75639b"]
    BB24["Block 24\n0x75639c\n0x7563b3"]
    BB25["Block 25\n0x7563b4\n0x7563bf"]
    BB26["Block 26\n0x7563c0\n0x7563d3"]
    BB27["Block 27\n0x7563d4\n0x7563db"]
    BB28["Block 28\n0x7563dc\n0x7563df"]
    BB29["Block 29\n0x7563e0\n0x7563fb"]
    BB30["Block 30\n0x7563fc\n0x756413"]
    BB31["Block 31\n0x756414\n0x75647b"]
    BB32["Block 32\n0x75647c\n0x756493"]
    BB33["Block 33\n0x756494\n0x756497"]
    BB34["Block 34\n0x756498\n0x7564ab"]
    BB35["Block 35\n0x7564ac\n0x7564b7"]
    BB36["Block 36\n0x7564b8\n0x7564d7"]
    BB37["Block 37\n0x7564d8\n0x7564f7"]
    BB38["Block 38\n0x7564f8\n0x756507"]
    BB39["Block 39\n0x756508\n0x756597"]
    BB40["Block 40\n0x756598\n0x7565af"]
    BB41["Block 41\n0x7565b0\n0x7565b7"]
    BB42["Block 42\n0x7565b8\n0x7565db"]
    BB43["Block 43\n0x7565dc\n0x756607"]
    BB44["Block 44\n0x756608\n0x756613"]
    BB45["Block 45\n0x756614\n0x75661f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB29
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB39
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB34
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB26
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB29
    BB44 -->|"CONDITIONAL JUMP"| BB9
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x756210 | 0x756237 | 10 |
| 1 | 0x756238 | 0x756267 | 12 |
| 2 | 0x756268 | 0x75626b | 1 |
| 3 | 0x75626c | 0x756283 | 6 |
| 4 | 0x756284 | 0x75628f | 3 |
| 5 | 0x756290 | 0x7562ab | 7 |
| 6 | 0x7562ac | 0x7562b3 | 2 |
| 7 | 0x7562b4 | 0x7562bf | 3 |
| 8 | 0x7562c0 | 0x7562cf | 4 |
| 9 | 0x7562d0 | 0x7562df | 4 |
| 10 | 0x7562e0 | 0x7562ef | 4 |
| 11 | 0x7562f0 | 0x7562ff | 4 |
| 12 | 0x756300 | 0x756307 | 2 |
| 13 | 0x756308 | 0x756313 | 3 |
| 14 | 0x756314 | 0x75631b | 2 |
| 15 | 0x75631c | 0x756327 | 3 |
| 16 | 0x756328 | 0x75633f | 6 |
| 17 | 0x756340 | 0x75634b | 3 |
| 18 | 0x75634c | 0x75635b | 4 |
| 19 | 0x75635c | 0x756363 | 2 |
| 20 | 0x756364 | 0x75636f | 3 |
| 21 | 0x756370 | 0x756377 | 2 |
| 22 | 0x756378 | 0x756393 | 7 |
| 23 | 0x756394 | 0x75639b | 2 |
| 24 | 0x75639c | 0x7563b3 | 6 |
| 25 | 0x7563b4 | 0x7563bf | 3 |
| 26 | 0x7563c0 | 0x7563d3 | 5 |
| 27 | 0x7563d4 | 0x7563db | 2 |
| 28 | 0x7563dc | 0x7563df | 1 |
| 29 | 0x7563e0 | 0x7563fb | 7 |
| 30 | 0x7563fc | 0x756413 | 6 |
| 31 | 0x756414 | 0x75647b | 26 |
| 32 | 0x75647c | 0x756493 | 6 |
| 33 | 0x756494 | 0x756497 | 1 |
| 34 | 0x756498 | 0x7564ab | 5 |
| 35 | 0x7564ac | 0x7564b7 | 3 |
| 36 | 0x7564b8 | 0x7564d7 | 8 |
| 37 | 0x7564d8 | 0x7564f7 | 8 |
| 38 | 0x7564f8 | 0x756507 | 4 |
| 39 | 0x756508 | 0x756597 | 36 |
| 40 | 0x756598 | 0x7565af | 6 |
| 41 | 0x7565b0 | 0x7565b7 | 2 |
| 42 | 0x7565b8 | 0x7565db | 9 |
| 43 | 0x7565dc | 0x756607 | 11 |
| 44 | 0x756608 | 0x756613 | 3 |
| 45 | 0x756614 | 0x75661f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 12 | 14 |
| 6 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 16 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 29 | 30 |
| 30 | 31 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 29 | 43 |
| 44 | 45 |
| 0 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSwim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000543, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x7569c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x756620, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ProcessControlInput_callee["ProcessControlInput"]
    ProcessPed -->|"call"| ProcessControlInput_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    ProcessPed -->|"call"| RestoreHeadingRate_callee
    Kill_callee["Kill"]
    ProcessPed -->|"call"| Kill_callee
    ProcessControlAI_callee["ProcessControlAI"]
    ProcessPed -->|"call"| ProcessControlAI_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessPed -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessPed -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessPed -->|"call"| ComputeDamageResponse_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessPed -->|"call"| HandlePlayerBreath_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessPed -->|"call"| GetFatAndMuscleModifier_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    ProcessControlAI_callee["ProcessControlAI"]
    ProcessPed -->|"call"| ProcessControlAI_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessPed -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| _CPedDamageResponseCalculator_callee
    ProcessSwimAnims_callee["ProcessSwimAnims"]
    ProcessPed -->|"call"| ProcessSwimAnims_callee
    ProcessSwimmingResistance_callee["ProcessSwimmingResistance"]
    ProcessPed -->|"call"| ProcessSwimmingResistance_callee
    ProcessEffects_callee["ProcessEffects"]
    ProcessPed -->|"call"| ProcessEffects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x756248` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x756258` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x7562a4` | No | Yes | IsPlayer |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` | `0x7562c8` | No | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7562e8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x756320` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x756338` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x756388` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x7563ac` | No | Yes | SetMoveState |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7563c0` | No | Yes | BlendAnimation |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x7563c8` | No | Yes | RestoreHeadingRate |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7563d4` | No | Yes | Kill |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` | `0x756404` | No | No |  |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x756434` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x756468` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x756474` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x75648c` | No | Yes | ComputeDamageResponse |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x7564a0` | No | Yes | HandlePlayerBreath |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x7564c4` | No | Yes | GetFatAndMuscleModifier |
| `Say` | `CPed` | `0x325d10` | `0x7564f4` | No | Yes | Say |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x756500` | No | Yes | SetMoveState |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` | `0x756510` | No | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7565c8` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x7565d0` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x7565d8` | No | Yes | ~CPedDamageResponseCalculator |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` | `0x7565e4` | No | No |  |
| `ProcessSwimmingResistance` | `CTaskSimpleSwim` | `0x757b88` | `0x7565f0` | No | No |  |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` | `0x7565fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c50` | — | — | INDIRECTION | No | Yes |
| `0x8ff2a8` | — | — | DATA | No | Yes |
| `0x93ad60` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
