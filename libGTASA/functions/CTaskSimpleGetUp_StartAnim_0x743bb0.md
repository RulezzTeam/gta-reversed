# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleGetUp::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743bb0` |
| **Signature** | `bool StartAnim(CTaskSimpleGetUp * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x743bb0` .. `0x743e4f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:168
DWARF DIE: ff7571
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool StartAnim(CTaskSimpleGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743bb0
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: bool StartAnim(CTaskSimpleGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPositionClearOfCars @ 0x326770 | CPedPlacement
 * CALLEE: IsVehiclePointerValid @ 0x3253e0 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: float | float
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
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
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: AnimationId | AnimationId
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:168
   DWARF DIE: ff7571
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool StartAnim(CTaskSimpleGetUp * this, CPed * pPed) */

bool __thiscall CTaskSimpleGetUp::StartAnim(CTaskSimpleGetUp *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  int32 iVar3;
  CPhysical *pInflictor;
  CVehicle *pVeh;
  RpClump *pClump;
  CAnimBlendAssociation *pCVar4;
  CPad *pCVar5;
  CMatrix *matB;
  AnimationId animId;
  CMatrix *matA;
  CColModel *colModelA;
  CEntity *this_00;
  float fRawDamage;
  CEventDamage CStack_b8;
  CPedDamageResponseCalculator CStack_68;
  
                    /* Unresolved local var: bool bStuckUnderCar@[???]
                       Unresolved local var: CVehicle * pOffendingVehicle@[???]
                       Unresolved local var: CAnimBlendAssociation * pFallAnim@[???] */
  pInflictor = (CPhysical *)CPedPlacement::IsPositionClearOfCars(pPed);
  if ((((pInflictor == (CPhysical *)0x0) || (*(int *)&pInflictor[4].field_0xd4 == 9)) ||
      (*(int *)&pInflictor[4].m_listEntryInfo.m_pHead == 2)) ||
     ((pInflictor == (CPhysical *)(pPed->super_CPhysical).m_pAttachToEntity ||
      (pPed->m_pGroundPhysical == pInflictor)))) {
    pVeh = (CVehicle *)(pPed->super_CPhysical).m_pNOCollisionVehicle;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((pVeh == (CVehicle *)0x0) ||
         ((((byte)(pVeh->super_CPhysical).super_CEntity.m_info & 7) != 2 ||
          (pVeh->m_baseVehicleType == 9)))) || (pVeh->m_vehicleType == 2)) ||
       (bVar2 = IsVehiclePointerValid(pVeh), !bVar2)) {
LAB_00743d14:
      pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
      pCVar4 = RpAnimBlendClumpGetFirstAssociation(pClump,0x800);
      animId = ANIM_STD_GET_UP_FRONT;
      if (pCVar4 == (CAnimBlendAssociation *)0x0) {
        animId = ANIM_STD_GET_UP;
      }
      pCVar4 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          animId,1000.0);
      this->m_pAnim = pCVar4;
      CAnimBlendAssociation::SetFinishCallback(pCVar4,FinishAnimGetUpCB,this);
      CPed::SetPedState(pPed,PED_IDLE);
      return true;
    }
    if ((CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed + 5 & 7) == 0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this_00 = (pPed->super_CPhysical).m_pNOCollisionVehicle;
      matA = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      matB = (this_00->super_CPlaceable).m_pMat;
      colModelA = CModelInfo::ms_modelInfoPtrs[(pPed->super_CPhysical).super_CEntity.m_nModelIndex]
                  ->m_pColModel;
      if (matB == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
        matB = (this_00->super_CPlaceable).m_pMat;
        this_00 = (pPed->super_CPhysical).m_pNOCollisionVehicle;
      }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      iVar3 = CCollision::ProcessColModels
                        (matA,colModelA,matB,
                         CModelInfo::ms_modelInfoPtrs[this_00->m_nModelIndex]->m_pColModel,
                         aTempPedColPts,(CColPoint *)0x0,(float *)0x0,false);
      if (iVar3 < 1) goto LAB_00743d14;
    }
  }
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fDamage@[???] */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x800000000;
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
                    /* Begin: inline float GetTimeStep(void) */
    fRawDamage = CTimer::ms_fTimeStep;
    if (CTimer::ms_fTimeStep <= 0.0) {
      return false;
    }
  }
  else {
    pCVar5 = CPad::GetPad(0);
    if (pCVar5->DisablePlayerControls == 0) {
      return false;
    }
    fRawDamage = 1000.0;
  }
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_68,(CEntity *)pInflictor,fRawDamage,WEAPONTYPE_RUNOVERBYCAR,PED_SPHERE_CHEST,
             false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CEventDamage::CEventDamage
            (&CStack_b8,(CEntity *)pInflictor,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_RUNOVERBYCAR
             ,PED_SPHERE_CHEST,'\0',false,
             (bool)((byte)((ulong)*(undefined8 *)&pPed->m_nPedFlags >> 8) & 1));
  bVar2 = CEventDamage::AffectsPed(&CStack_b8,pPed);
  if (bVar2) {
    CPedDamageResponseCalculator::ComputeDamageResponse
              (&CStack_68,pPed,&CStack_b8.m_pedDamageResponse,true);
  }
  else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
    CStack_b8.m_pedDamageResponse.m_bDamageCalculated = true;
  }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_b8,false);
  CEventDamage::~CEventDamage(&CStack_b8);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_68);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743bd8` | **CALL** | `(unique, 0x100003fa, 8)` | `(ram, 0x326770, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x743bd8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x743bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x743bd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x743bd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x743bd8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003fa, 8)` | Type cast without changing bit representation |
| 6 | `0x743be0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x743be0` | **CBRANCH** | `` | `(ram, 0x743c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x743be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 9 | `0x743be4` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x743be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x743be4` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x743be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x743bec` | **CBRANCH** | `` | `(ram, 0x743c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x743bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 15 | `0x743bf0` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x743bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x743bf0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x743bf0` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 19 | `0x743bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 20 | `0x743bf8` | **CBRANCH** | `` | `(ram, 0x743c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x743bfc` | **LOAD** | `(unique, 0x10000412, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x743bfc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x743bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x743bfc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 25 | `0x743c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 26 | `0x743c04` | **CBRANCH** | `` | `(ram, 0x743c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x743c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x743c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x743c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 30 | `0x743c10` | **CBRANCH** | `` | `(ram, 0x743ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x743c14` | **LOAD** | `(unique, 0x1000041a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x743c14` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x743c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x743c14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000041a, 8)` | Type cast without changing bit representation |
| 35 | `0x743c18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x743c18` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x743c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x743c1c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x743c1c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x743c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x743c20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000422, 1), (const, 0x7, 1)` | Bitwise AND |
| 42 | `0x743c20` | **CAST** | `(unique, 0x10000422, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x743c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 44 | `0x743c28` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x743c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x743c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x743c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 48 | `0x743c34` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x743c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x743c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x743c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 52 | `0x743c40` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x743c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3253e0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x743c44` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x743c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x743c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x743c44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x743c48` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x743c48` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x743c54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x743c54` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x743c54` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x743c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x743c5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 65 | `0x743c5c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x743c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Integer addition |
| 67 | `0x743c64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 68 | `0x743c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x743c68` | **CBRANCH** | `` | `(ram, 0x743ce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x743c70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x743c70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x743c70` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x743c70` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x743c70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000304, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x743c78` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x743c78` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x743c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x743c7c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x743c7c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x743c7c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x743c7c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x743c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x743c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x743c80` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x743c80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x743c84` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x743c84` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x743c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x743c88` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x743c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x743c8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x743c8c` | **CBRANCH** | `` | `(ram, 0x743cac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x743c94` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000423, 8)` | Direct function call |
| 94 | `0x743c94` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x743c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x743c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x743c94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x743c94` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x743c98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x743c98` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x743c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x743c9c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x743c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x743ca0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x743ca0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x743ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x743ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x743ca0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x743ca4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x743ca4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x743ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x743ca8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x743ca8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x743ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x743cac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x743cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x743cac` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x743cac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x743cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x743cac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x743cac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x743cac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x743cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x743cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x743cbc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x743cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000104, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x743ccc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x743ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x743cd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 130 | `0x743cd4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x743cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x743cd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x743cd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x743cd4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xd9ee90, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x743cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 136 | `0x743cdc` | **CBRANCH** | `` | `(ram, 0x743d14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x743ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x743ce0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x743ce0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x743ce0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x743ce0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x743ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x743ce4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 144 | `0x743ce4` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x743cec` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x800000000, 8)` | Bitwise OR |
| 146 | `0x743cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (register, 0x4048, 8)` | Store value to memory address |
| 147 | `0x743cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x743cf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x743cf0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x743cf0` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 151 | `0x743cf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x743cf4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x743cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x743cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x743cf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x743cf8` | **CBRANCH** | `` | `(ram, 0x743d8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 157 | `0x743d0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xcdc580, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 158 | `0x743d0c` | **CBRANCH** | `` | `(ram, 0x743da4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 159 | `0x743d0c` | **COPY** | `(unique, 0x100003f6, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 160 | `0x743d14` | **LOAD** | `(unique, 0x1000042b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x743d14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x743d14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x743d14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x743d14` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x743d14` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x743d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x743d14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 168 | `0x743d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x743d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x743d1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x743d1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x743d1c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x743d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x743d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 175 | `0x743d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x743d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x743d20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x743d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x743d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x743d30` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x70, 4)` | Direct copy/assignment of a value |
| 181 | `0x743d30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x743d30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x73, 4)` | Direct copy/assignment of a value |
| 183 | `0x743d38` | **LOAD** | `(unique, 0x10000433, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x743d38` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x743d38` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x743d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000384, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x743d38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 188 | `0x743d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 189 | `0x743d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x743d44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x743d44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x743d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 193 | `0x743d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x743d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x743d48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x743d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x743d58` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8), (...` | Direct function call |
| 198 | `0x743d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x743d58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x743d58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x743d58` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x743e50, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x743d68` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 203 | `0x743d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x743d68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x743d68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x743d6c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x743d6c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 208 | `0x743d6c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 209 | `0x743d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x743d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x743d88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 212 | `0x743d88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 213 | `0x743d88` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 214 | `0x743d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x743d88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 216 | `0x743d88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 217 | `0x743d88` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 218 | `0x743d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 219 | `0x743d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x743d88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 221 | `0x743d88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 222 | `0x743d88` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 223 | `0x743d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 224 | `0x743d88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x743d88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 226 | `0x743d88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 227 | `0x743d88` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 228 | `0x743d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 229 | `0x743d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 230 | `0x743d90` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x743d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x743d90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x743d90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x743d94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x743d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x743d98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 237 | `0x743d98` | **CBRANCH** | `` | `(ram, 0x743e48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x743da0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 239 | `0x743da4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003f6, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x743da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x743da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x743da4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x743da4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x743da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x743db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x743dbc` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x1000044b, 8), (r...` | Direct function call |
| 247 | `0x743dbc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x743dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x743dbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x743dbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x743dbc` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x743dc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 253 | `0x743dc8` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x743dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x743dd8` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000ea, 1), (const, 0x1, 1)` | Bitwise AND |
| 256 | `0x743df0` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000463, 8), (r...` | Direct function call |
| 257 | `0x743df0` | **SUBPIECE** | `(unique, 0x100000ea, 1)` | `(unique, 0x100003ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x743df0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x743df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x743df0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x743df0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x743df0` | **INT_RIGHT** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000045b, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x743df0` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 264 | `0x743df0` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x743df0` | **CAST** | `(unique, 0x1000046b, 1)` | `(unique, 0x100000ec, 1)` | Type cast without changing bit representation |
| 266 | `0x743df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x743dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 268 | `0x743dfc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x743dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x743dfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x743dfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x743e00` | **CBRANCH** | `` | `(ram, 0x743e1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x743e04` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x743e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000394, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x743e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x743e14` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 277 | `0x743e14` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x743e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x743e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x743e14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x743e18` | **BRANCH** | `` | `(ram, 0x743e24, 1)` | Unconditional jump to target address |
| 282 | `0x743e20` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x743e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x743e24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x743e24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x743e24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x743e24` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x743e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x743e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x743e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x743e34` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000046c, 8), (c...` | Direct function call |
| 292 | `0x743e34` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x743e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x743e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x743e34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x743e34` | **CAST** | `(unique, 0x1000046c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 297 | `0x743e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x743e3c` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 299 | `0x743e3c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x743e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x743e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x743e3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x743e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x743e44` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 305 | `0x743e44` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x743e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x743e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x743e44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRawDamage | (unique, 0x100003f6, 4) | ? | — | 1363 | 1996 | 633 |
| fRawDamage | (register, 0x5000, 4) | ? | — | 363 | 1363 | 1000 |
| fRawDamage | (register, 0x5000, 4) | ? | — | 491 | 1363 | 872 |
| this | (register, 0x4000, 8) | ? | — | 543 | 1914 | 1371 |
| pVeh | (register, 0x4000, 8) | ? | — | 97 | 2001 | 1904 |
| pInflictor | (register, 0x4000, 8) | ? | — | 40 | 2011 | 1971 |
| iVar3 | (register, 0x4000, 4) | ? | — | 242 | 253 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 145 | 148 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 269 | 274 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 413 | 418 | 5 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1945 | 2007 | 62 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1522 | 1522 | 0 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1522 | 1540 | 18 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1523 | 1542 | 19 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1524 | 1525 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1525 | 1542 | 17 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1526 | 1542 | 16 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1526 | 1540 | 14 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1531 | 1540 | 9 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1531 | 1546 | 15 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1532 | 1546 | 14 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1533 | 1546 | 13 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1533 | 1534 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1534 | 1535 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1535 | 1536 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1536 | 1544 | 8 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 479 | 1544 | 1065 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1537 | 1544 | 7 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1537 | 1538 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1538 | 1539 | 1 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | ? | — | 1539 | 1539 | 0 |
| this_00 | (register, 0x40c0, 8) | ? | — | 1326 | 1904 | 578 |
| this_00 | (register, 0x40c0, 8) | ? | — | 185 | 2003 | 1818 |
| this_00 | (register, 0x40c0, 8) | ? | — | 216 | 1326 | 1110 |
| colModelA | (register, 0x40b8, 8) | ? | — | 196 | 242 | 46 |
| matA | (register, 0x40b0, 8) | ? | — | 187 | 242 | 55 |
| animId | (unique, 0x3b200, 4) | ? | — | 535 | 728 | 193 |
| animId | (unique, 0x3b200, 4) | ? | — | 521 | 728 | 207 |
| animId | (register, 0x4048, 4) | ? | — | 728 | 1290 | 562 |
| matB | (register, 0x4010, 8) | ? | — | 242 | 1097 | 855 |
| matB | (register, 0x4010, 8) | ? | — | 194 | 1097 | 903 |
| matB | (register, 0x4010, 8) | ? | — | 214 | 1097 | 883 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 483 | 1915 | 1432 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 1922 | 1884 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 503 | 509 | 6 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 535 | 543 | 8 |
| pClump | (register, 0x4000, 8) | ? | — | 503 | 2004 | 1501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGetUp * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fRawDamage | (register, 0x5000, 4) | 0x743da4 | CALL@0x743dbc |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | 0x743cac | INDIRECT@0x743cd4 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | 0x743ce0 | INDIRECT@0x743cf4 |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | 0x743da4 | INDIRECT@0x743dbc |
| CStack_b8 | (stack, 0xffffffffffffff92, 1) | 0x743e24 | INDIRECT@0x743e34 |
| this_00 | (register, 0x40c0, 8) | 0x743cac | PTRSUB@0x743cac |
| animId | (unique, 0x3b200, 4) | 0x743d30 | CALL@0x743d44 |
| matB | (register, 0x4010, 8) | 0x743cac | CALL@0x743cd4 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 131

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743bb0 | — |
| block_1 | BlockNode | B1 | 0x743be4 | — |
| block_2 | BlockNode | B2 | 0x743bf0 | — |
| block_3 | BlockNode | B3 | 0x743bfc | — |
| block_4 | BlockNode | B4 | 0x743c08 | — |
| block_5 | BlockNode | B5 | 0x743c14 | — |
| block_6 | BlockNode | B6 | 0x743c1c | — |
| block_7 | BlockNode | B7 | 0x743c2c | — |
| block_8 | BlockNode | B8 | 0x743c38 | — |
| block_9 | BlockNode | B9 | 0x743c44 | — |
| block_10 | BlockNode | B10 | 0x743c4c | — |
| block_11 | BlockNode | B11 | 0x743c6c | — |
| block_12 | BlockNode | B12 | 0x743c90 | — |
| block_13 | BlockNode | B13 | 0x743cac | — |
| block_14 | BlockNode | B14 | 0x743d14 | — |
| block_15 | BlockNode | B15 | 0x743d30 | — |
| block_16 | BlockNode | B16 | 0x743d30 | — |
| block_17 | BlockNode | B17 | 0x743ce0 | — |
| block_18 | BlockNode | B18 | 0x743d8c | — |
| block_19 | BlockNode | B19 | 0x743d6c | — |
| block_20 | BlockNode | B20 | 0x743d9c | — |
| block_21 | BlockNode | B21 | 0x743cfc | — |
| block_22 | BlockNode | B22 | 0x743d6c | — |
| block_23 | BlockNode | B23 | 0x743da4 | — |
| block_24 | BlockNode | B24 | 0x743e1c | — |
| block_25 | BlockNode | B25 | 0x743e04 | — |
| block_26 | BlockNode | B26 | 0x743d6c | — |
| stmt_0 | StmtNode | call | 0x743bd8 | 0 |
| expr_1 | ExprNode | (unique, 0x100003fa, 8) (ram, 0x326770, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x743bd8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x743bd8 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x743bd8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x743bd8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x743bd8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x100003fa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x743be0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x743be0 | 7 |
| expr_15 | ExprNode | None (ram, 0x743c14, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x743be4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000402, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x743be4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_20 | StmtNode | assignment | 0x743be4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0xd4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x743be4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000402, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x743be8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x743bec | 13 |
| expr_27 | ExprNode | None (ram, 0x743c14, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x743bf0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743bf0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_32 | StmtNode | assignment | 0x743bf0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0xd8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x743bf0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x743bf0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000134, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x743bf4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x743bf8 | 20 |
| expr_41 | ExprNode | None (ram, 0x743c14, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x743bfc | 21 |
| expr_43 | ExprNode | (unique, 0x10000412, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x743bfc | 22 |
| expr_45 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x743bfc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x150, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x743bfc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x10000412, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x743c00 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x743c04 | 26 |
| expr_53 | ExprNode | None (ram, 0x743c14, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x743c08 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x743c08 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x743c0c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x743c10 | 30 |
| expr_61 | ExprNode | None (ram, 0x743ce0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x743c14 | 31 |
| expr_63 | ExprNode | (unique, 0x1000041a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x743c14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x743c14 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x180, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x743c14 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x1000041a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x743c18 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x743c18 | 36 |
| expr_73 | ExprNode | None (ram, 0x743d14, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x743c1c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x743c1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x743c1c | 39 |
| expr_79 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x743c1c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e4, 8), (const, 0x5a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x743c20 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000422, 1), (const, 0x7, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x743c20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000422, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x743c24 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x743c28 | 44 |
| expr_89 | ExprNode | None (ram, 0x743d14, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x743c2c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x743c2c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x743c30 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x743c34 | 48 |
| expr_97 | ExprNode | None (ram, 0x743d14, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x743c38 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x743c38 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x743c3c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x743c40 | 52 |
| expr_105 | ExprNode | None (ram, 0x743d14, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x743c44 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x3253e0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x743c44 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x91, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x743c44 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x743c44 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x91, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x743c44 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x91, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x743c48 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x743c48 | 59 |
| expr_119 | ExprNode | None (ram, 0x743d14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x743c54 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x743c54 | 61 |
| expr_123 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x743c54 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x743c54 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f4, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x743c5c | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x743c5c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x743c60 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x743c64 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x743c68 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x743c68 | 69 |
| expr_139 | ExprNode | None (ram, 0x743ce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | load | 0x743c70 | 70 |
| expr_141 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x743c70 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x743c70 | 72 |
| expr_145 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x743c70 | 73 |
| expr_147 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x743c70 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000304, 8), (const, 0x32, 8) | — | — |
| stmt_150 | StmtNode | load | 0x743c78 | 75 |
| expr_151 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x743c78 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x743c78 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x180, 8) | — | — |
| stmt_156 | StmtNode | load | 0x743c7c | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x743c7c | 79 |
| expr_159 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x743c7c | 80 |
| expr_161 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x743c7c | 81 |
| expr_163 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x743c7c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bc, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x743c80 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x743c80 | 84 |
| expr_169 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x743c80 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | load | 0x743c84 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x743c84 | 87 |
| expr_175 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x743c84 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | load | 0x743c88 | 89 |
| expr_179 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x743c88 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x743c8c | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x743c8c | 92 |
| expr_185 | ExprNode | None (ram, 0x743cac, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | call | 0x743c94 | 93 |
| expr_187 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000423, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x743c94 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x743c94 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x743c94 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x743c94 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x743c94 | 98 |
| expr_197 | ExprNode | (unique, 0x10000423, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x743c98 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x743c98 | 100 |
| expr_201 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x743c98 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x743c9c | 102 |
| expr_205 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x743c9c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x743ca0 | 104 |
| expr_209 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x743ca0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xd4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x743ca0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x743ca0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x743ca0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd4, 4) | — | — |
| stmt_218 | StmtNode | load | 0x743ca4 | 109 |
| expr_219 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x743ca4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x743ca4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | load | 0x743ca8 | 112 |
| expr_225 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x743ca8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x743ca8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x180, 8) | — | — |
| stmt_230 | StmtNode | load | 0x743cac | 115 |
| expr_231 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x743cac | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x743cac | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x743cac | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x743cac | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x743cac | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x743cac | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x743cac | 122 |
| expr_245 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x743cac | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x32, 8) | — | — |
| stmt_248 | StmtNode | load | 0x743cbc | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x743cbc | 125 |
| expr_251 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x743cbc | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000104, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | load | 0x743ccc | 127 |
| expr_255 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x743ccc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | call | 0x743cd4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x743cd4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0xf2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x743cd4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x743cd4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x743cd4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x743cd4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xd9ee90, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x743cdc | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x743cdc | 136 |
| expr_273 | ExprNode | None (ram, 0x743d14, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x743ce0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x743ce0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x743ce0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x743ce0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x743ce0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x743ce0 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x743ce4 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000043b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x743ce4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x743cec | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x800000000, 8) | — | — |
| stmt_292 | StmtNode | store | 0x743cf0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x743cf0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x743cf0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x743cf0 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x10b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x743cf0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | call | 0x743cf4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x743cf4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x10d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x743cf4 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x743cf4 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x743cf4 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x10d, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x743cf8 | 156 |
| expr_313 | ExprNode | None (ram, 0x743d8c, 1), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x743d0c | 157 |
| expr_315 | ExprNode | (unique, 0x2800, 1) (ram, 0xcdc580, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x743d0c | 158 |
| expr_317 | ExprNode | None (ram, 0x743da4, 1), (unique, 0x2800, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x743d0c | 159 |
| expr_319 | ExprNode | (unique, 0x100003f6, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | load | 0x743d14 | 160 |
| expr_321 | ExprNode | (unique, 0x1000042b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x743d14 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x743d14 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x743d14 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x743d14 | 164 |
| expr_329 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x743d14 | 165 |
| expr_331 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x743d14 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036c, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x743d14 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (unique, 0x1000042b, 8) | — | — |
| stmt_336 | StmtNode | store | 0x743d1c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x743d1c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x743d1c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x743d1c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1f5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x743d1c | 172 |
| expr_345 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x743d1c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x180, 8) | — | — |
| stmt_348 | StmtNode | call | 0x743d20 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x80... | — | — |
| stmt_350 | StmtNode | assignment | 0x743d20 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x743d20 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x743d20 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1f7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x743d24 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x743d30 | 179 |
| expr_359 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x743d30 | 180 |
| expr_361 | ExprNode | (unique, 0x3b200, 4) (const, 0x70, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x743d30 | 181 |
| expr_363 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x743d30 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (const, 0x73, 4) | — | — |
| stmt_366 | StmtNode | load | 0x743d38 | 183 |
| expr_367 | ExprNode | (unique, 0x10000433, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x743d38 | 184 |
| expr_369 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x743d38 | 185 |
| expr_371 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x743d38 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000384, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x743d38 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000433, 8) | — | — |
| stmt_376 | StmtNode | call | 0x743d44 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_378 | StmtNode | assignment | 0x743d44 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x217, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x743d44 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x217, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x743d44 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x217, 4) | — | — |
| stmt_384 | StmtNode | store | 0x743d48 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x743d48 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x219, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x743d48 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x219, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x743d48 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x219, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x743d48 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | call | 0x743d58 | 197 |
| expr_395 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8), (reg... | — | — |
| stmt_396 | StmtNode | assignment | 0x743d58 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x743d58 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x21f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x743d58 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x21f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x743d58 | 201 |
| expr_403 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x743e50, 8) | — | — |
| stmt_404 | StmtNode | call | 0x743d68 | 202 |
| expr_405 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x743d68 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x224, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x743d68 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x224, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x743d68 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x224, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x743d6c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x743d6c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x743d6c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_418 | StmtNode | return | 0x743d88 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x743d88 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x743d88 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x743d88 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x743d88 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x743d88 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x743d88 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x743d88 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x743d88 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_436 | StmtNode | return | 0x743d88 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x743d88 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x743d88 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x743d88 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x743d88 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_446 | StmtNode | return | 0x743d88 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x743d88 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x743d88 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x743d88 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x743d88 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_456 | StmtNode | return | 0x743d88 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_458 | StmtNode | call | 0x743d90 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x743d90 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff92, 1), (const, 0x1e3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x743d90 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x743d90 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e3, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x743d90 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1e3, 4) | — | — |
| stmt_468 | StmtNode | load | 0x743d94 | 234 |
| expr_469 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x743d94 | 235 |
| expr_471 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743bd8 | (unique, 0x100003fa, 8) = (ram, 0x326770, 8)((register, 0x4008, 8)) | (unique, 0x100003fa, 8) | (ram, 0x326770, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x743bd8 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x26, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x26, 4) | inferred |
| 2 | 0x743bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 3 | 0x743bd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 4 | 0x743bd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26, 4) | inferred |
| 5 | 0x743bd8 | (register, 0x4000, 8) = cast((unique, 0x100003fa, 8)) | (register, 0x4000, 8) | (unique, 0x100003fa, 8) | inferred |
| 6 | 0x743be0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x743be0 | if ((unique, 0x31600, 1)) goto (ram, 0x743c14, 1) |  | (ram, 0x743c14, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x743be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 9 | 0x743be4 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 10 | 0x743be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0xd4, 8) | inferred |
| 11 | 0x743be4 | (unique, 0x10000402, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000402, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x743be8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 13 | 0x743bec | if ((register, 0x108, 1)) goto (ram, 0x743c14, 1) |  | (ram, 0x743c14, 1), (register, 0x108, 1) | inferred |
| 14 | 0x743bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 15 | 0x743bf0 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 16 | 0x743bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0xd8, 8) | inferred |
| 17 | 0x743bf0 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x743bf0 | (unique, 0x1000040a, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000134, 8) | inferred |
| 19 | 0x743bf4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x743bf8 | if ((register, 0x108, 1)) goto (ram, 0x743c14, 1) |  | (ram, 0x743c14, 1), (register, 0x108, 1) | inferred |
| 21 | 0x743bfc | (unique, 0x10000412, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000412, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x743bfc | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x743bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x150, 8) | inferred |
| 24 | 0x743bfc | (register, 0x4040, 8) = cast((unique, 0x10000412, 8)) | (register, 0x4040, 8) | (unique, 0x10000412, 8) | inferred |
| 25 | 0x743c00 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x743c04 | if ((register, 0x108, 1)) goto (ram, 0x743c14, 1) |  | (ram, 0x743c14, 1), (register, 0x108, 1) | inferred |
| 27 | 0x743c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x743c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 29 | 0x743c0c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x743c10 | if ((register, 0x108, 1)) goto (ram, 0x743ce0, 1) |  | (ram, 0x743ce0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x743c14 | (unique, 0x1000041a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x743c14 | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x743c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x180, 8) | inferred |
| 34 | 0x743c14 | (register, 0x4000, 8) = cast((unique, 0x1000041a, 8)) | (register, 0x4000, 8) | (unique, 0x1000041a, 8) | inferred |
| 35 | 0x743c18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x743c18 | if ((unique, 0x31600, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x743c1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x743c1c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x743c1c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 40 | 0x743c1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e4, 8), (const, 0x5a, 8) | inferred |
| 41 | 0x743c20 | (unique, 0x24300, 1) = int_and((unique, 0x10000422, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000422, 1), (const, 0x7, 1) | inferred |
| 42 | 0x743c20 | (unique, 0x10000422, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000422, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x743c24 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 44 | 0x743c28 | if ((register, 0x108, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (register, 0x108, 1) | inferred |
| 45 | 0x743c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x743c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 47 | 0x743c30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 48 | 0x743c34 | if ((register, 0x108, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (register, 0x108, 1) | inferred |
| 49 | 0x743c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x743c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 51 | 0x743c3c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 52 | 0x743c40 | if ((register, 0x108, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (register, 0x108, 1) | inferred |
| 53 | 0x743c44 | (register, 0x4000, 1) = (ram, 0x3253e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3253e0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x743c44 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x91, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x91, 4) | inferred |
| 55 | 0x743c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 56 | 0x743c44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x91, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x91, 4) | inferred |
| 57 | 0x743c44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x91, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x91, 4) | inferred |
| 58 | 0x743c48 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x743c48 | if ((unique, 0x30c00, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x743c54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x743c54 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x743c54 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 63 | 0x743c54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f4, 8), (const, 0x30, 8) | inferred |
| 64 | 0x743c5c | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 65 | 0x743c5c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 66 | 0x743c60 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | exact |
| 67 | 0x743c64 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 68 | 0x743c68 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 69 | 0x743c68 | if ((unique, 0x31300, 1)) goto (ram, 0x743ce0, 1) |  | (ram, 0x743ce0, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x743c70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x743c70 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 72 | 0x743c70 | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x743c70 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 74 | 0x743c70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000304, 8), (const, 0x32, 8) | inferred |
| 75 | 0x743c78 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x743c78 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x743c78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x180, 8) | inferred |
| 78 | 0x743c7c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x743c7c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x743c7c | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 81 | 0x743c7c | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 82 | 0x743c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bc, 8), (const, 0x18, 8) | inferred |
| 83 | 0x743c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x743c80 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 85 | 0x743c80 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 86 | 0x743c84 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x743c84 | (unique, 0x100001cc, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x743c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x18, 8) | inferred |
| 89 | 0x743c88 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x743c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 91 | 0x743c8c | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x743c8c | if ((unique, 0x31400, 1)) goto (ram, 0x743cac, 1) |  | (ram, 0x743cac, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x743c94 | (ram, 0x325610, 8)((unique, 0x10000423, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000423, 8) | inferred |
| 94 | 0x743c94 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xc9, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xc9, 4) | inferred |
| 95 | 0x743c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 96 | 0x743c94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x743c94 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc9, 4) | inferred |
| 98 | 0x743c94 | (unique, 0x10000423, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 99 | 0x743c98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x743c98 | (unique, 0x100001dc, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x743c98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x18, 8) | inferred |
| 102 | 0x743c9c | (unique, 0x100001ec, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x743c9c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 104 | 0x743ca0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x743ca0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xd4, 4) | inferred |
| 106 | 0x743ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 107 | 0x743ca0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd4, 4) | inferred |
| 108 | 0x743ca0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd4, 4) | inferred |
| 109 | 0x743ca4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x743ca4 | (unique, 0x100001fc, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x743ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8), (const, 0x18, 8) | inferred |
| 112 | 0x743ca8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x743ca8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x743ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x180, 8) | inferred |
| 115 | 0x743cac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x743cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 117 | 0x743cac | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 118 | 0x743cac | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 119 | 0x743cac | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 120 | 0x743cac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x743cac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 122 | 0x743cac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 123 | 0x743cac | (unique, 0xbe00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x32, 8) | inferred |
| 124 | 0x743cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x743cbc | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 126 | 0x743cbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000104, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x743ccc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x743ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x743cd4 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b0, 8), (register, 0x40b8, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x1000010c, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (... | inferred |
| 130 | 0x743cd4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0xf2, 4) | inferred |
| 131 | 0x743cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 132 | 0x743cd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 133 | 0x743cd4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf2, 4) | inferred |
| 134 | 0x743cd4 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ee90, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xd9ee90, 8) | inferred |
| 135 | 0x743cdc | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 136 | 0x743cdc | if ((unique, 0x2400, 1)) goto (ram, 0x743d14, 1) |  | (ram, 0x743d14, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x743ce0 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1), (st... | inferred |
| 138 | 0x743ce0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 139 | 0x743ce0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 140 | 0x743ce0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 141 | 0x743ce0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000022c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 142 | 0x743ce0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 143 | 0x743ce4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 144 | 0x743ce4 | (unique, 0x1000043b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x743cec | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x800000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x800000000, 8) | inferred |
| 146 | 0x743cf0 | *((unique, 0x10000443, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (register, 0x4048, 8) | exact |
| 147 | 0x743cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 148 | 0x743cf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 149 | 0x743cf0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10b, 4) | inferred |
| 150 | 0x743cf0 | (unique, 0x10000443, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x743cf4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x743cf4 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x10d, 4) | inferred |
| 153 | 0x743cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 154 | 0x743cf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10d, 4) | inferred |
| 155 | 0x743cf4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10d, 4) | inferred |
| 156 | 0x743cf8 | if ((register, 0x4000, 1)) goto (ram, 0x743d8c, 1) |  | (ram, 0x743d8c, 1), (register, 0x4000, 1) | inferred |
| 157 | 0x743d0c | (unique, 0x2800, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (ram, 0xcdc580, 4), (const, 0x0, 4) | inferred |
| 158 | 0x743d0c | if ((unique, 0x2800, 1)) goto (ram, 0x743da4, 1) |  | (ram, 0x743da4, 1), (unique, 0x2800, 1) | inferred |
| 159 | 0x743d0c | (unique, 0x100003f6, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100003f6, 4) | (ram, 0xcdc580, 4) | inferred |
| 160 | 0x743d14 | (unique, 0x1000042b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000042b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x743d14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 162 | 0x743d14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 163 | 0x743d14 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 164 | 0x743d14 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x743d14 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 166 | 0x743d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8), (const, 0x20, 8) | inferred |
| 167 | 0x743d14 | (register, 0x4000, 8) = cast((unique, 0x1000042b, 8)) | (register, 0x4000, 8) | (unique, 0x1000042b, 8) | inferred |
| 168 | 0x743d1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 169 | 0x743d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 170 | 0x743d1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f5, 4) | inferred |
| 171 | 0x743d1c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f5, 4) | inferred |
| 172 | 0x743d1c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x743d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x180, 8) | inferred |
| 174 | 0x743d20 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x800, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4) | inferred |
| 175 | 0x743d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f7, 4) | inferred |
| 176 | 0x743d20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f7, 4) | inferred |
| 177 | 0x743d20 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f7, 4) | inferred |
| 178 | 0x743d24 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x743d30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 180 | 0x743d30 | (unique, 0x3b200, 4) = copy((const, 0x70, 4)) | (unique, 0x3b200, 4) | (const, 0x70, 4) | inferred |
| 181 | 0x743d30 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 182 | 0x743d30 | (register, 0x4048, 4) = copy((const, 0x73, 4)) | (register, 0x4048, 4) | (const, 0x73, 4) | inferred |
| 183 | 0x743d38 | (unique, 0x10000433, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000433, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x743d38 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x743d38 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 186 | 0x743d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000384, 8), (const, 0x20, 8) | inferred |
| 187 | 0x743d38 | (register, 0x4000, 8) = cast((unique, 0x10000433, 8)) | (register, 0x4000, 8) | (unique, 0x10000433, 8) | inferred |
| 188 | 0x743d44 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x3b200, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 189 | 0x743d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 190 | 0x743d44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x217, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x217, 4) | inferred |
| 191 | 0x743d44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x217, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x217, 4) | inferred |
| 192 | 0x743d48 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 193 | 0x743d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 194 | 0x743d48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x219, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x219, 4) | inferred |
| 195 | 0x743d48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x219, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x219, 4) | inferred |
| 196 | 0x743d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 197 | 0x743d58 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000f4, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000f4, 8),... | inferred |
| 198 | 0x743d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 199 | 0x743d58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21f, 4) | inferred |
| 200 | 0x743d58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21f, 4) | inferred |
| 201 | 0x743d58 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x743e50, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x743e50, 8) | inferred |
| 202 | 0x743d68 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 203 | 0x743d68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 204 | 0x743d68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x224, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x224, 4) | inferred |
| 205 | 0x743d68 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x224, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x224, 4) | inferred |
| 206 | 0x743d6c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x743d6c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 208 | 0x743d6c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 209 | 0x743d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x743d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x743d88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 212 | 0x743d88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 213 | 0x743d88 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 214 | 0x743d88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 215 | 0x743d88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 216 | 0x743d88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 217 | 0x743d88 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 218 | 0x743d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 219 | 0x743d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x743d88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 221 | 0x743d88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 222 | 0x743d88 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 223 | 0x743d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 224 | 0x743d88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x743d88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 226 | 0x743d88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 227 | 0x743d88 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 228 | 0x743d88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 229 | 0x743d90 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 230 | 0x743d90 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1e3, 4) | inferred |
| 231 | 0x743d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 232 | 0x743d90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e3, 4) | inferred |
| 233 | 0x743d90 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e3, 4) | inferred |
| 234 | 0x743d94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x743d94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 236 | 0x743d98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 237 | 0x743d98 | if ((unique, 0x31500, 1)) goto (ram, 0x743e48, 1) |  | (ram, 0x743e48, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x743da0 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 239 | 0x743da4 | (register, 0x5000, 4) = phi((unique, 0x100003f6, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003f6, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x743da4 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 241 | 0x743da4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 242 | 0x743da4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 243 | 0x743da4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 244 | 0x743da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 245 | 0x743db8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 246 | 0x743dbc | (ram, 0x330c00, 8)((unique, 0x23700, 8), (unique, 0x1000044b, 8), (register, 0x5000, 4), (const, 0x32, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x1000044b, 8), ... | inferred |
| 247 | 0x743dbc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x16b, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x16b, 4) | inferred |
| 248 | 0x743dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 249 | 0x743dbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16b, 4) | inferred |
| 250 | 0x743dbc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x16b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x16b, 4) | inferred |
| 251 | 0x743dbc | (unique, 0x1000044b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x743dc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 253 | 0x743dc8 | (unique, 0x10000453, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x743dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 255 | 0x743dd8 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000ea, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000ea, 1), (const, 0x1, 1) | inferred |
| 256 | 0x743df0 | (ram, 0x328480, 8)((unique, 0x23700, 8), (unique, 0x10000463, 8), (ram, 0xcdc558, 4), (const, 0x32, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x1000046b, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000463, 8), ... | inferred |
| 257 | 0x743df0 | (unique, 0x100000ea, 1) = subpiece((unique, 0x100003ee, 8), (const, 0x0, 4)) | (unique, 0x100000ea, 1) | (unique, 0x100003ee, 8), (const, 0x0, 4) | inferred |
| 258 | 0x743df0 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x193, 4) | inferred |
| 259 | 0x743df0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x193, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x193, 4) | inferred |
| 260 | 0x743df0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 261 | 0x743df0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x193, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x193, 4) | inferred |
| 262 | 0x743df0 | (unique, 0x100003ee, 8) = int_right((unique, 0x1000045b, 8), (const, 0x8, 4)) | (unique, 0x100003ee, 8) | (unique, 0x1000045b, 8), (const, 0x8, 4) | inferred |
| 263 | 0x743df0 | (unique, 0x1000045b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000045b, 8) | (register, 0x4048, 8) | inferred |
| 264 | 0x743df0 | (unique, 0x10000463, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x743df0 | (unique, 0x1000046b, 1) = cast((unique, 0x100000ec, 1)) | (unique, 0x1000046b, 1) | (unique, 0x100000ec, 1) | inferred |
| 266 | 0x743df4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 267 | 0x743dfc | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 268 | 0x743dfc | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x19d, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x19d, 4) | inferred |
| 269 | 0x743dfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 270 | 0x743dfc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19d, 4) | inferred |
| 271 | 0x743dfc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19d, 4) | inferred |
| 272 | 0x743e00 | if ((register, 0x4000, 1)) goto (ram, 0x743e1c, 1) |  | (ram, 0x743e1c, 1), (register, 0x4000, 1) | inferred |
| 273 | 0x743e04 | (unique, 0x10000394, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x10000394, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 274 | 0x743e04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000394, 8), (const, 0x40, 8) | inferred |
| 275 | 0x743e08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 276 | 0x743e14 | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 277 | 0x743e14 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1b4, 4) | inferred |
| 278 | 0x743e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 279 | 0x743e14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b4, 4) | inferred |
| 280 | 0x743e14 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1b4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1b4, 4) | inferred |
| 281 | 0x743e18 | branch((ram, 0x743e24, 1)) |  | (ram, 0x743e24, 1) | inferred |
| 282 | 0x743e20 | (stack, 0xffffffffffffff92, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff92, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x743e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x743e24 | (stack, 0xffffffffffffff92, 1) = phi((stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 285 | 0x743e24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 286 | 0x743e24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 287 | 0x743e24 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 288 | 0x743e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 289 | 0x743e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 290 | 0x743e30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 291 | 0x743e34 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000046c, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000046c, 8), ... | inferred |
| 292 | 0x743e34 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1c9, 4) | inferred |
| 293 | 0x743e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 294 | 0x743e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c9, 4) | inferred |
| 295 | 0x743e34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1c9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1c9, 4) | inferred |
| 296 | 0x743e34 | (unique, 0x1000046c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046c, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x743e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 298 | 0x743e3c | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x743e3c | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1d2, 4) | inferred |
| 300 | 0x743e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 301 | 0x743e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d2, 4) | inferred |
| 302 | 0x743e3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d2, 4) | inferred |
| 303 | 0x743e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 304 | 0x743e44 | (ram, 0x3299b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x743e44 | (stack, 0xffffffffffffff92, 1) = indirect((stack, 0xffffffffffffff92, 1), (const, 0x1db, 4)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff92, 1), (const, 0x1db, 4) | inferred |
| 306 | 0x743e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 307 | 0x743e44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1db, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1db, 4) | inferred |
| 308 | 0x743e44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1db, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1db, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -110 | local_6e | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x743bb0\n0x743be0"]
    BB1["Block 1\n0x743be4\n0x743bec"]
    BB2["Block 2\n0x743bf0\n0x743bf8"]
    BB3["Block 3\n0x743bfc\n0x743c04"]
    BB4["Block 4\n0x743c08\n0x743c10"]
    BB5["Block 5\n0x743c14\n0x743c18"]
    BB6["Block 6\n0x743c1c\n0x743c28"]
    BB7["Block 7\n0x743c2c\n0x743c34"]
    BB8["Block 8\n0x743c38\n0x743c40"]
    BB9["Block 9\n0x743c44\n0x743c48"]
    BB10["Block 10\n0x743c4c\n0x743c68"]
    BB11["Block 11\n0x743c6c\n0x743c8c"]
    BB12["Block 12\n0x743c90\n0x743ca8"]
    BB13["Block 13\n0x743cac\n0x743cdc"]
    BB14["Block 14\n0x743d14\n0x743d30"]
    BB15["Block 15\n0x743d30\n0x743d30"]
    BB16["Block 16\n0x743d30\n0x743d88"]
    BB17["Block 17\n0x743ce0\n0x743cf8"]
    BB18["Block 18\n0x743d8c\n0x743d98"]
    BB19["Block 19\n0x743d6c\n0x743e4c"]
    BB20["Block 20\n0x743d9c\n0x743da0"]
    BB21["Block 21\n0x743cfc\n0x743d0c"]
    BB22["Block 22\n0x743d6c\n0x743e4c"]
    BB23["Block 23\n0x743da4\n0x743e00"]
    BB24["Block 24\n0x743e1c\n0x743e20"]
    BB25["Block 25\n0x743e04\n0x743e18"]
    BB26["Block 26\n0x743d6c\n0x743e4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB26
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743bb0 | 0x743be0 | 0 | 2 |
| 1 | 0x743be4 | 0x743bec | 1 | 2 |
| 2 | 0x743bf0 | 0x743bf8 | 1 | 2 |
| 3 | 0x743bfc | 0x743c04 | 1 | 2 |
| 4 | 0x743c08 | 0x743c10 | 1 | 2 |
| 5 | 0x743c14 | 0x743c18 | 5 | 2 |
| 6 | 0x743c1c | 0x743c28 | 1 | 2 |
| 7 | 0x743c2c | 0x743c34 | 1 | 2 |
| 8 | 0x743c38 | 0x743c40 | 1 | 2 |
| 9 | 0x743c44 | 0x743c48 | 1 | 2 |
| 10 | 0x743c4c | 0x743c68 | 1 | 2 |
| 11 | 0x743c6c | 0x743c8c | 1 | 2 |
| 12 | 0x743c90 | 0x743ca8 | 1 | 1 |
| 13 | 0x743cac | 0x743cdc | 2 | 2 |
| 14 | 0x743d14 | 0x743d30 | 6 | 2 |
| 15 | 0x743d30 | 0x743d30 | 1 | 1 |
| 16 | 0x743d30 | 0x743d88 | 2 | 0 |
| 17 | 0x743ce0 | 0x743cf8 | 3 | 2 |
| 18 | 0x743d8c | 0x743d98 | 1 | 2 |
| 19 | 0x743d6c | 0x743e4c | 1 | 0 |
| 20 | 0x743d9c | 0x743da0 | 1 | 1 |
| 21 | 0x743cfc | 0x743d0c | 1 | 2 |
| 22 | 0x743d6c | 0x743e4c | 1 | 0 |
| 23 | 0x743da4 | 0x743e00 | 2 | 2 |
| 24 | 0x743e1c | 0x743e20 | 1 | 1 |
| 25 | 0x743e04 | 0x743e18 | 1 | 1 |
| 26 | 0x743d6c | 0x743e4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x743bb0\n0x743be3"]
    BB1["Block 1\n0x743be4\n0x743bef"]
    BB2["Block 2\n0x743bf0\n0x743bfb"]
    BB3["Block 3\n0x743bfc\n0x743c07"]
    BB4["Block 4\n0x743c08\n0x743c13"]
    BB5["Block 5\n0x743c14\n0x743c1b"]
    BB6["Block 6\n0x743c1c\n0x743c2b"]
    BB7["Block 7\n0x743c2c\n0x743c37"]
    BB8["Block 8\n0x743c38\n0x743c43"]
    BB9["Block 9\n0x743c44\n0x743c4b"]
    BB10["Block 10\n0x743c4c\n0x743c6b"]
    BB11["Block 11\n0x743c6c\n0x743c8f"]
    BB12["Block 12\n0x743c90\n0x743cab"]
    BB13["Block 13\n0x743cac\n0x743cdf"]
    BB14["Block 14\n0x743ce0\n0x743cfb"]
    BB15["Block 15\n0x743cfc\n0x743d0f"]
    BB16["Block 16\n0x743d10\n0x743d13"]
    BB17["Block 17\n0x743d14\n0x743d6b"]
    BB18["Block 18\n0x743d6c\n0x743d8b"]
    BB19["Block 19\n0x743d8c\n0x743d9b"]
    BB20["Block 20\n0x743d9c\n0x743da3"]
    BB21["Block 21\n0x743da4\n0x743e03"]
    BB22["Block 22\n0x743e04\n0x743e1b"]
    BB23["Block 23\n0x743e1c\n0x743e23"]
    BB24["Block 24\n0x743e24\n0x743e47"]
    BB25["Block 25\n0x743e48\n0x743e4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743bb0 | 0x743be3 | 13 |
| 1 | 0x743be4 | 0x743bef | 3 |
| 2 | 0x743bf0 | 0x743bfb | 3 |
| 3 | 0x743bfc | 0x743c07 | 3 |
| 4 | 0x743c08 | 0x743c13 | 3 |
| 5 | 0x743c14 | 0x743c1b | 2 |
| 6 | 0x743c1c | 0x743c2b | 4 |
| 7 | 0x743c2c | 0x743c37 | 3 |
| 8 | 0x743c38 | 0x743c43 | 3 |
| 9 | 0x743c44 | 0x743c4b | 2 |
| 10 | 0x743c4c | 0x743c6b | 8 |
| 11 | 0x743c6c | 0x743c8f | 9 |
| 12 | 0x743c90 | 0x743cab | 7 |
| 13 | 0x743cac | 0x743cdf | 13 |
| 14 | 0x743ce0 | 0x743cfb | 7 |
| 15 | 0x743cfc | 0x743d0f | 5 |
| 16 | 0x743d10 | 0x743d13 | 1 |
| 17 | 0x743d14 | 0x743d6b | 22 |
| 18 | 0x743d6c | 0x743d8b | 8 |
| 19 | 0x743d8c | 0x743d9b | 4 |
| 20 | 0x743d9c | 0x743da3 | 2 |
| 21 | 0x743da4 | 0x743e03 | 24 |
| 22 | 0x743e04 | 0x743e1b | 6 |
| 23 | 0x743e1c | 0x743e23 | 2 |
| 24 | 0x743e24 | 0x743e47 | 9 |
| 25 | 0x743e48 | 0x743e4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 5 | 14 |
| 0 | 17 |
| 17 | 18 |
| 18 | 20 |
| 17 | 21 |
| 17 | 23 |
| 23 | 24 |
| 23 | 25 |
| 17 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326770, 8) |
| call_arg | callee: (ram, 0x3253e0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    IsPositionClearOfCars_callee["IsPositionClearOfCars"]
    StartAnim -->|"call"| IsPositionClearOfCars_callee
    IsVehiclePointerValid_callee["IsVehiclePointerValid"]
    StartAnim -->|"call"| IsVehiclePointerValid_callee
    AllocateMatrix_callee["AllocateMatrix"]
    StartAnim -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    StartAnim -->|"call"| UpdateMatrix_callee
    ProcessColModels_callee["ProcessColModels"]
    StartAnim -->|"call"| ProcessColModels_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    SetPedState_callee["SetPedState"]
    StartAnim -->|"call"| SetPedState_callee
    GetPad_callee["GetPad"]
    StartAnim -->|"call"| GetPad_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    StartAnim -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    StartAnim -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    StartAnim -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    StartAnim -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    StartAnim -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    StartAnim -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    StartAnim -->|"call"| _CPedDamageResponseCalculator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGetUp` | `0x743af8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x326770` | `0x743bd8` | No | Yes | IsPositionClearOfCars |
| `IsVehiclePointerValid` | `—` | `0x3253e0` | `0x743c44` | No | Yes | IsVehiclePointerValid |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x743c94` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x743ca0` | No | Yes | UpdateMatrix |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x743cd4` | No | Yes | ProcessColModels |
| `IsPlayer` | `CPed` | `0x328750` | `0x743cf4` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x743d20` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x743d44` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x743d58` | No | Yes | SetFinishCallback |
| `SetPedState` | `CPed` | `0x31cd70` | `0x743d68` | No | Yes | SetPedState |
| `GetPad` | `CPad` | `0x32fa20` | `0x743d90` | No | Yes | GetPad |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x743dbc` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x743df0` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x743dfc` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x743e14` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x743e34` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x743e3c` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x743e44` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8833a0` | — | — | INDIRECTION | No | Yes |
| `0x8fccf8` | — | — | DATA | No | Yes |
| `0x743b38` | CTaskSimpleGetUp::ProcessPed | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
