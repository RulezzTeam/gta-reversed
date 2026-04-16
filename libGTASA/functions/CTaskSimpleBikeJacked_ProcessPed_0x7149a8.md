# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleBikeJacked::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7149a8` |
| **Signature** | `bool ProcessPed(CTaskSimpleBikeJacked * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x7149a8` .. `0x714d43` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5464
DWARF DIE: f2bf36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleBikeJacked * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7149a8
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: bool ProcessPed(CTaskSimpleBikeJacked * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: SetRadioStation @ 0x32d6a0 | CPed
 * CALLEE: PlayerAboutToExitVehicleAsDriver @ 0x31c880 | CAEVehicleAudioEntity
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetVehicleTypeForAudio @ 0x322e30 | CAEVehicleAudioEntity
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsPedFemaleForAudio @ 0x32b7d0 | CAEPedSpeechAudioEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * TYPE: /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_ | /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_CEvent   ""
   16   CVector   12   m_vecColSpeed   ""
   28   CVector   12   m_vecColNormal   ""
   40   float   4   m_fCollisionImpulse   ""
   44   float   4   m_fPedDamage   ""
   48   int   4   m_nDownTime   ""
   56   CPed *   8   m_pDraggingPed   ""
   64   int8   1   m_nDirn   ""
   65   uint8:1(0)   1   m_bWasDriver   ""
   65   uint8:1(1)   1   m_bForce   ""
   66   int8   1   m_eWeaponUsed   ""
   67   int8   1   m_nExitDoor   ""
   72   CVehicle *   8   m_pVehicle   ""
}
Length: 80 Alignment: 8
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: CPed * | CPed
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: uint | uint
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5464
   DWARF DIE: f2bf36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleBikeJacked * this, CPed * pPed) */

bool __thiscall CTaskSimpleBikeJacked::ProcessPed(CTaskSimpleBikeJacked *this,CPed *pPed)

{
  CAEVehicleAudioEntity *pCVar1;
  bool bVar2;
  Bool8 BVar3;
  Int16 IVar4;
  uint uVar5;
  CAnimBlendAssociation *pCVar6;
  CTaskUtilityLineUpPedWithCar *this_00;
  CVehicle *pVehicle;
  UInt16 UVar7;
  CPed *pCVar8;
  RpClump *pClump;
  CEventKnockOffBike local_80;
  
  if ((this->m_pTargetVehicle == (CVehicle *)0x0) ||
     ((((pPed->m_nPedFlags).field_0x1 & 1) == 0 && (this->m_pAnim == (CAnimBlendAssociation *)0x0)))
     ) {
    return true;
  }
  if (this->m_bIsFinished != false) {
    if (this->m_nFinishAnim != ANIM_STD_NUM) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Unresolved local var: CEvent * pEvent@[???] */
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                 this->m_nFinishAnim,100.0);
      pVehicle = this->m_pTargetVehicle;
      CEventKnockOffBike::CEventKnockOffBike
                (&local_80,pVehicle,&(pVehicle->super_CPhysical).m_vecMoveSpeed,
                 &(pVehicle->super_CPhysical).m_vecDamageNormal,0.0,0.0,WEAPONTYPE_UNIDENTIFIED,'\0'
                 ,this->m_iDownTime,this->m_pDraggingPed,this->m_bWasDriver,true);
                    /* Begin: inline void ForceKnockOffBike(CEventKnockOffBike * this) */
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      local_80._65_1_ = local_80._65_1_ | 2;
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&local_80.super_CEvent,true);
      this->m_nFinishAnim = ANIM_STD_NUM;
      CEventKnockOffBike::~CEventKnockOffBike(&local_80);
      return false;
    }
    return true;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if ((!bVar2) && (bVar2 = CVehicle::IsDriver(this->m_pTargetVehicle,pPed), bVar2)) {
    CPed::SetRadioStation(pPed);
  }
  bVar2 = CPed::IsPlayer(pPed);
  if ((bVar2) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
    CAEVehicleAudioEntity::PlayerAboutToExitVehicleAsDriver
              (&pPed->m_pMyVehicle->m_VehicleAudioEntity);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) goto LAB_00714d00;
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if (this->m_pDraggingPed != (CPed *)0x0) {
    pCVar6 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->m_pDraggingPed->super_CPhysical).super_CEntity.m_pRwObject
                        ,0x16d);
    if ((pCVar6 == (CAnimBlendAssociation *)0x0) &&
       (pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)
                            (this->m_pDraggingPed->super_CPhysical).super_CEntity.m_pRwObject,0x16c)
       , pCVar6 == (CAnimBlendAssociation *)0x0)) {
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)
                          (this->m_pDraggingPed->super_CPhysical).super_CEntity.m_pRwObject,0x16b);
    }
    if ((pCVar6 == (CAnimBlendAssociation *)0x0) || (this->m_pDraggingPed == (CPed *)0x0)) {
      if (this->m_pDraggingPed == (CPed *)0x0) goto LAB_00714ca0;
    }
    else if (pCVar6->m_fCurrentTime <= 0.3) goto LAB_00714d00;
    uVar5 = rand();
    if ((uVar5 & 0x3ff) < 0x201) {
      pCVar8 = this->m_pDraggingPed;
                    /* Begin: inline Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle *
                       pVehicle, UInt32 StartTimeDelay) */
      pCVar1 = &this->m_pTargetVehicle->m_VehicleAudioEntity;
      IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
      if (IVar4 == 1) {
        UVar7 = 0x79;
      }
      else {
        IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
        if (IVar4 == 0) {
          BVar3 = CAEPedSpeechAudioEntity::IsPedFemaleForAudio(&pPed->m_PedSpeechAudioEntity);
          UVar7 = 0x7a;
          if (BVar3 == '\0') {
            UVar7 = 0x7b;
          }
        }
        else {
          UVar7 = 0x7c;
        }
      }
      IVar4 = CPed::Say(pCVar8,UVar7,0,1.0,'\0','\0','\0');
      if (IVar4 == -1) {
                    /* Begin: inline Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32
                       StartTimeDelay) */
        IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio
                          (&this->m_pTargetVehicle->m_VehicleAudioEntity);
        UVar7 = 0x76;
        pCVar8 = pPed;
        if (IVar4 != 0) {
          UVar7 = 0x77;
        }
        goto LAB_00714c8c;
      }
    }
    else {
                    /* Begin: inline Bool8 SayJacked(CPed * pJackee, CVehicle * pVehicle, UInt32
                       StartTimeDelay) */
      IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio
                        (&this->m_pTargetVehicle->m_VehicleAudioEntity);
      UVar7 = 0x76;
      if (IVar4 != 0) {
        UVar7 = 0x77;
      }
      IVar4 = CPed::Say(pPed,UVar7,0,1.0,'\0','\0','\0');
      if (IVar4 == -1) {
        pCVar8 = this->m_pDraggingPed;
                    /* Begin: inline Bool8 SayJacking(CPed * pJacker, CPed * pJackee, CVehicle *
                       pVehicle, UInt32 StartTimeDelay) */
        pCVar1 = &this->m_pTargetVehicle->m_VehicleAudioEntity;
        IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
        if (IVar4 == 1) {
          UVar7 = 0x79;
        }
        else {
          IVar4 = CAEVehicleAudioEntity::GetVehicleTypeForAudio(pCVar1);
          if (IVar4 == 0) {
            BVar3 = CAEPedSpeechAudioEntity::IsPedFemaleForAudio(&pPed->m_PedSpeechAudioEntity);
            UVar7 = 0x7a;
            if (BVar3 == '\0') {
              UVar7 = 0x7b;
            }
          }
          else {
            UVar7 = 0x7c;
          }
        }
LAB_00714c8c:
        CPed::Say(pCVar8,UVar7,0,1.0,'\0','\0','\0');
      }
    }
  }
LAB_00714ca0:
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  uVar5 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
            _vptr_CPlaceable[0x30])();
  pCVar6 = CAnimManager::BlendAnimation(pClump,*(AssocGroupId *)(ulong)uVar5,ANIM_BIKE_HIT,8.0);
  this->m_pAnim = pCVar6;
  CAnimBlendAssociation::SetFinishCallback(pCVar6,FinishAnimBikeHitCB,this);
  CAEPedAudioEntity::AddAudioEvent(&pPed->m_PedAudioEntity,0x48,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
LAB_00714d00:
  if (this->m_pUtility == (CTaskUtilityLineUpPedWithCar *)0x0) {
    this_00 = operator_new(0x1c);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_80.super_CEvent._vptr_CEvent = (_func_int **)0x0;
    local_80.super_CEvent.m_iAccumulatedTime = 0;
    CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
              (this_00,(CVector *)&local_80,0,0,this->m_iTargetDoor);
    this->m_pUtility = this_00;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7149c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7149c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7149c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7149c8` | **CBRANCH** | `` | `(ram, 0x714a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7149cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7149cc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7149cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000163, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7149d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000139, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x7149d0` | **CBRANCH** | `` | `(ram, 0x7149dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7149d0` | **INT_AND** | `(unique, 0x10000139, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x7149d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7149d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7149d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7149d8` | **CBRANCH** | `` | `(ram, 0x714a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7149dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7149dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7149e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x7149e0` | **CBRANCH** | `` | `(ram, 0x714a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7149e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7149e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7149ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7149f0` | **CBRANCH** | `` | `(ram, 0x714a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7149f8` | **LOAD** | `(unique, 0x100003f6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7149f8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7149f8` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7149f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7149f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 27 | `0x714a04` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 28 | `0x714a04` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x714a08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x714a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x714a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x714a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x714a10` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x714a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x714a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x714a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x714a18` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x714a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x714a1c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x714a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f3, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x714a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x714a3c` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 43 | `0x714a3c` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x714a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x714a4c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x2, 1)` | Bitwise OR |
| 46 | `0x714a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x714a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x714a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x714a5c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100003fe, 8), (c...` | Direct function call |
| 50 | `0x714a5c` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x59b00, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x714a5c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x714a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x714a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4)` | Store value to memory address |
| 54 | `0x714a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x714a6c` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x714a6c` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x714a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x714a90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x714a90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x714a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x714a90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x714a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x714a90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x714a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x714a98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x714a9c` | **CBRANCH** | `` | `(ram, 0x714ab8, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 67 | `0x714a9c` | **BOOL_NEGATE** | `(unique, 0x10000141, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 68 | `0x714aa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x714aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x714aa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x714aac` | **CBRANCH** | `` | `(ram, 0x714ab8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x714ab4` | **CALL** | `` | `(ram, 0x32d6a0, 8), (register, 0x4008, 8)` | Direct function call |
| 73 | `0x714abc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x714ac0` | **CBRANCH** | `` | `(ram, 0x714ad4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 75 | `0x714ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x714ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x714ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x714ac8` | **CBRANCH** | `` | `(ram, 0x714ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x714acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x714ad0` | **CALL** | `` | `(ram, 0x31c880, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x714ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x714ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x714ad8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x714ad8` | **CBRANCH** | `` | `(ram, 0x714d00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x714adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x714adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x714ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x714ae0` | **CBRANCH** | `` | `(ram, 0x714ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x714ae4` | **LOAD** | `(unique, 0x10000406, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x714ae4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x714ae4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x714ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x714ae4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 94 | `0x714aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16d, 4)` | Direct function call |
| 95 | `0x714af0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 96 | `0x714af0` | **CBRANCH** | `` | `(ram, 0x714b18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x714af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x714af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x714afc` | **LOAD** | `(unique, 0x1000040e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x714afc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x714afc` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x714afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x714afc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 104 | `0x714b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16c, 4)` | Direct function call |
| 105 | `0x714b04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x714b04` | **CBRANCH** | `` | `(ram, 0x714b18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x714b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x714b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x714b10` | **LOAD** | `(unique, 0x10000416, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x714b10` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x714b10` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x714b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x714b10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 114 | `0x714b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16b, 4)` | Direct function call |
| 115 | `0x714b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x714b18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x714b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x714b1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x714b1c` | **CBRANCH** | `` | `(ram, 0x714b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x714b20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x714b20` | **CBRANCH** | `` | `(ram, 0x714b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x714b28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x714b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x714b34` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 125 | `0x714b34` | **CBRANCH** | `` | `(ram, 0x714b40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x714b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x714b3c` | **CBRANCH** | `` | `(ram, 0x714ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x714b40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 129 | `0x714b44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 130 | `0x714b48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 131 | `0x714b4c` | **CBRANCH** | `` | `(ram, 0x714bb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 132 | `0x714b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x714b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x714b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x714b58` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x714b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 137 | `0x714b64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x714b64` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x77, 2)` | Direct copy/assignment of a value |
| 139 | `0x714b64` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x76, 2)` | Direct copy/assignment of a value |
| 140 | `0x714b64` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x714b80` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x34700, 2), (con...` | Direct function call |
| 142 | `0x714b8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 143 | `0x714b8c` | **CBRANCH** | `` | `(ram, 0x714ca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x714b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x714b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x714b94` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x714b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x714b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x714ba0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x714ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 151 | `0x714bac` | **CBRANCH** | `` | `(ram, 0x714bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x714bb0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| 153 | `0x714bb4` | **BRANCH** | `` | `(ram, 0x714c84, 1)` | Unconditional jump to target address |
| 154 | `0x714bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x714bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x714bbc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x714bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x714bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x714bc8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 160 | `0x714bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 161 | `0x714bd4` | **CBRANCH** | `` | `(ram, 0x714be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x714bd8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| 163 | `0x714bdc` | **BRANCH** | `` | `(ram, 0x714c24, 1)` | Unconditional jump to target address |
| 164 | `0x714be4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 165 | `0x714bec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 166 | `0x714bec` | **CBRANCH** | `` | `(ram, 0x714c10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x714bf0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 168 | `0x714bf4` | **BRANCH** | `` | `(ram, 0x714c24, 1)` | Unconditional jump to target address |
| 169 | `0x714bfc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x714c04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 171 | `0x714c04` | **CBRANCH** | `` | `(ram, 0x714c70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x714c08` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 173 | `0x714c0c` | **BRANCH** | `` | `(ram, 0x714c84, 1)` | Unconditional jump to target address |
| 174 | `0x714c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x714c14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b7d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x714c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 177 | `0x714c20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x714c20` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 179 | `0x714c20` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 180 | `0x714c24` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x714c3c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x40a8, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 182 | `0x714c48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 183 | `0x714c48` | **CBRANCH** | `` | `(ram, 0x714ca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x714c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x714c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x714c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x714c54` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322e30, 8), (unique, 0x23700, 8)` | Direct function call |
| 188 | `0x714c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 189 | `0x714c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x714c60` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x77, 2)` | Direct copy/assignment of a value |
| 191 | `0x714c60` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x76, 2)` | Direct copy/assignment of a value |
| 192 | `0x714c60` | **COPY** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 193 | `0x714c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x714c74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b7d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x714c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x714c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x714c80` | **COPY** | `(unique, 0x34700, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 198 | `0x714c80` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 199 | `0x714c8c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100003e6, 8), (unique, 0x100003e6, 8), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x714c8c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4040, 2), (unique, 0x34700, 2), (register, 0x4008, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x714c9c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 202 | `0x714ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x714ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x714ca4` | **LOAD** | `(unique, 0x1000041e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x714ca4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x714ca4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x714ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x714ca4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 209 | `0x714ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 210 | `0x714ca8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x714ca8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x714ca8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x714ca8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x714cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x714cac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x714cb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 217 | `0x714cb0` | **INT_ZEXT** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x714cb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 219 | `0x714cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 220 | `0x714cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 221 | `0x714cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 222 | `0x714cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x714cd8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000153, 8), (...` | Direct function call |
| 224 | `0x714cd8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x714d44, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x714cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x714cfc` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x48, 4), (const, 0...` | Direct function call |
| 227 | `0x714d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x714d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x714d04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 230 | `0x714d04` | **CBRANCH** | `` | `(ram, 0x714d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 231 | `0x714d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 232 | `0x714d18` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x714d1c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x714d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x714d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x714d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x714d34` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000042e, 8), (...` | Direct function call |
| 238 | `0x714d34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x714d34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x714d34` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x714d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 242 | `0x714d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x714d40` | **BRANCH** | `` | `(ram, 0x714a7c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 324 | 2364 | 2040 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2364 | 2364 | 0 |
| this | (register, 0x4000, 8) | ? | — | 489 | 2817 | 2328 |
| UVar7 | (unique, 0x34700, 2) | ? | — | 2714 | 2728 | 14 |
| UVar7 | (unique, 0x34700, 2) | ? | — | 2731 | 2738 | 7 |
| UVar7 | (unique, 0x34700, 2) | ? | — | 2731 | 2734 | 3 |
| UVar7 | (unique, 0x34700, 2) | ? | — | 406 | 2258 | 1852 |
| UVar7 | (unique, 0x34700, 2) | ? | — | 389 | 2258 | 1869 |
| UVar7 | (register, 0x4008, 2) | ? | — | 596 | 2714 | 2118 |
| UVar7 | (register, 0x4008, 2) | ? | — | 2711 | 2714 | 3 |
| UVar7 | (register, 0x4008, 2) | ? | — | 2712 | 2714 | 2 |
| UVar7 | (register, 0x4008, 2) | ? | — | 458 | 2731 | 2273 |
| UVar7 | (register, 0x4008, 2) | ? | — | 2731 | 2737 | 6 |
| UVar7 | (register, 0x4008, 2) | ? | — | 2731 | 2736 | 5 |
| UVar7 | (register, 0x4040, 2) | ? | — | 2714 | 2729 | 15 |
| UVar7 | (register, 0x4040, 2) | ? | — | 2731 | 2739 | 8 |
| UVar7 | (register, 0x4040, 2) | ? | — | 2731 | 2735 | 4 |
| UVar7 | (register, 0x4040, 2) | ? | — | 2256 | 2258 | 2 |
| pVehicle | (register, 0x4008, 8) | ? | — | 78 | 2760 | 2682 |
| this_00 | (register, 0x4000, 8) | ? | — | 321 | 348 | 27 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 276 | 2792 | 2516 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 255 | 1367 | 1112 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 264 | 1367 | 1103 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 273 | 1367 | 1094 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 481 | 489 | 8 |
| pClump | (register, 0x40a8, 8) | ? | — | 481 | 2841 | 2360 |
| pCVar8 | (unique, 0x100003e6, 8) | ? | — | 1364 | 2834 | 1470 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 458 | 1364 | 906 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 554 | 596 | 42 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 416 | 1364 | 948 |
| pPed | (register, 0x4008, 8) | ? | — | 203 | 2834 | 2631 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 564 | 2800 | 2236 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 426 | 2797 | 2371 |
| uVar5 | (register, 0x4000, 4) | ? | — | 351 | 352 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 469 | 1339 | 870 |
| IVar4 | (register, 0x4000, 2) | ? | — | 564 | 572 | 8 |
| IVar4 | (register, 0x4000, 2) | ? | — | 637 | 640 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 596 | 601 | 5 |
| IVar4 | (register, 0x4000, 2) | ? | — | 613 | 616 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 376 | 379 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 406 | 411 | 5 |
| IVar4 | (register, 0x4000, 2) | ? | — | 426 | 434 | 8 |
| IVar4 | (register, 0x4000, 2) | ? | — | 520 | 523 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 654 | 657 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 537 | 540 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 203 | 2693 | 2490 |
| bVar2 | (register, 0x4000, 1) | ? | — | 213 | 218 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 224 | 229 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBikeJacked * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar7 | (unique, 0x34700, 2) | 0x714b64 | CALL@0x714b80 |
| UVar7 | (register, 0x4008, 2) | 0x714c24 | CALL@0x714c3c |
| UVar7 | (register, 0x4008, 2) | 0x714c8c | CALL@0x714c9c |
| pCVar6 | (register, 0x4000, 8) | 0x714b18 | INT_EQUAL@0x714b1c, PTRSUB@0x714b28 |
| pCVar8 | (register, 0x4000, 8) | 0x714c8c | CALL@0x714c9c |

### SSA Def-Use Graph

Nodes: 48 | Edges: 145

## Decompiler AST

Nodes: 536 | Edges: 535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7149a8 | — |
| block_1 | BlockNode | B1 | 0x7149cc | — |
| block_2 | BlockNode | B2 | 0x7149d4 | — |
| block_3 | BlockNode | B3 | 0x714a78 | — |
| block_4 | BlockNode | B4 | 0x7149dc | — |
| block_5 | BlockNode | B5 | 0x7149e4 | — |
| block_6 | BlockNode | B6 | 0x714a7c | — |
| block_7 | BlockNode | B7 | 0x7149f4 | — |
| block_8 | BlockNode | B8 | 0x714a94 | — |
| block_9 | BlockNode | B9 | 0x714aa0 | — |
| block_10 | BlockNode | B10 | 0x714ab0 | — |
| block_11 | BlockNode | B11 | 0x714ab8 | — |
| block_12 | BlockNode | B12 | 0x714ac4 | — |
| block_13 | BlockNode | B13 | 0x714acc | — |
| block_14 | BlockNode | B14 | 0x714ad4 | — |
| block_15 | BlockNode | B15 | 0x714adc | — |
| block_16 | BlockNode | B16 | 0x714ae4 | — |
| block_17 | BlockNode | B17 | 0x714af4 | — |
| block_18 | BlockNode | B18 | 0x714b08 | — |
| block_19 | BlockNode | B19 | 0x714b18 | — |
| block_20 | BlockNode | B20 | 0x714b20 | — |
| block_21 | BlockNode | B21 | 0x714b3c | — |
| block_22 | BlockNode | B22 | 0x714b24 | — |
| block_23 | BlockNode | B23 | 0x714b40 | — |
| block_24 | BlockNode | B24 | 0x714bb8 | — |
| block_25 | BlockNode | B25 | 0x714be0 | — |
| block_26 | BlockNode | B26 | 0x714c10 | — |
| block_27 | BlockNode | B27 | 0x714c20 | — |
| block_28 | BlockNode | B28 | 0x714bf0 | — |
| block_29 | BlockNode | B29 | 0x714bd8 | — |
| block_30 | BlockNode | B30 | 0x714c24 | — |
| block_31 | BlockNode | B31 | 0x714c4c | — |
| block_32 | BlockNode | B32 | 0x714c60 | — |
| block_33 | BlockNode | B33 | 0x714b50 | — |
| block_34 | BlockNode | B34 | 0x714b64 | — |
| block_35 | BlockNode | B35 | 0x714b64 | — |
| block_36 | BlockNode | B36 | 0x714b90 | — |
| block_37 | BlockNode | B37 | 0x714bf8 | — |
| block_38 | BlockNode | B38 | 0x714c70 | — |
| block_39 | BlockNode | B39 | 0x714c80 | — |
| block_40 | BlockNode | B40 | 0x714c08 | — |
| block_41 | BlockNode | B41 | 0x714bb0 | — |
| block_42 | BlockNode | B42 | 0x714c8c | — |
| block_43 | BlockNode | B43 | 0x714ca0 | — |
| block_44 | BlockNode | B44 | 0x714d00 | — |
| block_45 | BlockNode | B45 | 0x714d10 | — |
| block_46 | BlockNode | B46 | 0x714a7c | — |
| stmt_0 | StmtNode | load | 0x7149c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7149c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7149c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7149c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x714a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7149cc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7149cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7149cc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000163, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7149d0 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000139, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7149d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7149dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7149d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000139, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7149d4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7149d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7149d8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7149d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x714a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7149dc | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7149dc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7149e0 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7149e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x714a94, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7149e4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7149e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7149ec | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7149f0 | 21 |
| expr_43 | ExprNode | None (ram, 0x714a7c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7149f8 | 22 |
| expr_45 | ExprNode | (unique, 0x100003f6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7149f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7149f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7149f8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7149f8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_54 | StmtNode | call | 0x714a04 | 27 |
| expr_55 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x714a04 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | load | 0x714a08 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x714a08 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x714a0c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x714a0c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | load | 0x714a10 | 33 |
| expr_67 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x714a10 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | load | 0x714a14 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x714a14 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x714a18 | 37 |
| expr_75 | ExprNode | (unique, 0x100001db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x714a18 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001db, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x714a1c | 39 |
| expr_79 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x714a1c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f3, 8), (const, 0x130, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x714a20 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_84 | StmtNode | call | 0x714a3c | 42 |
| expr_85 | ExprNode | None (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_86 | StmtNode | assignment | 0x714a3c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x714a44 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x714a4c | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | load | 0x714a54 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x714a54 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x714a58 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x714a5c | 49 |
| expr_99 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100003fe, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x714a5c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x59b00, 1), (const, 0x9d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x714a5c | 51 |
| expr_103 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x714a64 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_106 | StmtNode | store | 0x714a68 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x714a68 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x714a6c | 55 |
| expr_111 | ExprNode | None (ram, 0x322d20, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x714a6c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xa9, 4) | — | — |
| stmt_114 | StmtNode | return | 0x714a90 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x714a90 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x714a90 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | return | 0x714a90 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x714a90 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | return | 0x714a90 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x714a90 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | return | 0x714a90 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | call | 0x714a98 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x714a9c | 66 |
| expr_133 | ExprNode | None (ram, 0x714ab8, 1), (unique, 0x10000141, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x714a9c | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 1) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | load | 0x714aa0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x714aa0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | call | 0x714aa8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | branch | 0x714aac | 71 |
| expr_143 | ExprNode | None (ram, 0x714ab8, 1), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | call | 0x714ab4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32d6a0, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | call | 0x714abc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x714ac0 | 74 |
| expr_149 | ExprNode | None (ram, 0x714ad4, 1), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | load | 0x714ac4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x714ac4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x714ac8 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x714ac8 | 78 |
| expr_157 | ExprNode | None (ram, 0x714ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x714acc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_160 | StmtNode | call | 0x714ad0 | 80 |
| expr_161 | ExprNode | None (ram, 0x31c880, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x714ad4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x714ad4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x714ad8 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x714ad8 | 84 |
| expr_169 | ExprNode | None (ram, 0x714d00, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x714adc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x714adc | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x714ae0 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x714ae0 | 88 |
| expr_177 | ExprNode | None (ram, 0x714ca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x714ae4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000406, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x714ae4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000263, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x714ae4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x714ae4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x714ae4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x10000406, 8) | — | — |
| stmt_188 | StmtNode | call | 0x714aec | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_190 | StmtNode | assignment | 0x714af0 | 95 |
| expr_191 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x714af0 | 96 |
| expr_193 | ExprNode | None (ram, 0x714b18, 1), (unique, 0x31400, 1) | — | — |
| stmt_194 | StmtNode | load | 0x714af4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x714af4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | load | 0x714afc | 99 |
| expr_199 | ExprNode | (unique, 0x1000040e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x714afc | 100 |
| expr_201 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x714afc | 101 |
| expr_203 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x714afc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x714afc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x1000040e, 8) | — | — |
| stmt_208 | StmtNode | call | 0x714b00 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_210 | StmtNode | assignment | 0x714b04 | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x714b04 | 106 |
| expr_213 | ExprNode | None (ram, 0x714b18, 1), (unique, 0x31400, 1) | — | — |
| stmt_214 | StmtNode | load | 0x714b08 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x714b08 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | load | 0x714b10 | 109 |
| expr_219 | ExprNode | (unique, 0x10000416, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x714b10 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x714b10 | 111 |
| expr_223 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x714b10 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x714b10 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x10000416, 8) | — | — |
| stmt_228 | StmtNode | call | 0x714b14 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_230 | StmtNode | load | 0x714b18 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x714b18 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x714b18 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x714b1c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x714b1c | 119 |
| expr_239 | ExprNode | None (ram, 0x714b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x714b20 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x714b20 | 121 |
| expr_243 | ExprNode | None (ram, 0x714b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x714b28 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x714b28 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x714b34 | 124 |
| expr_249 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x714b34 | 125 |
| expr_251 | ExprNode | None (ram, 0x714b40, 1), (unique, 0x2800, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x714b3c | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x714b3c | 127 |
| expr_255 | ExprNode | None (ram, 0x714ca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | call | 0x714b40 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x714b44 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x714b48 | 130 |
| expr_261 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x201, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x714b4c | 131 |
| expr_263 | ExprNode | None (ram, 0x714bb8, 1), (register, 0x105, 1) | — | — |
| stmt_264 | StmtNode | load | 0x714b50 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x714b50 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x714b54 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_270 | StmtNode | call | 0x714b58 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x714b5c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x714b64 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x714b64 | 138 |
| expr_277 | ExprNode | (unique, 0x34700, 2) (const, 0x77, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x714b64 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 2) (const, 0x76, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x714b64 | 140 |
| expr_281 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (unique, 0x34700, 2) | — | — |
| stmt_282 | StmtNode | call | 0x714b80 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x3... | — | — |
| stmt_284 | StmtNode | assignment | 0x714b8c | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x714b8c | 143 |
| expr_287 | ExprNode | None (ram, 0x714ca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x714b90 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x714b90 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | load | 0x714b94 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x714b94 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x714b98 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_298 | StmtNode | call | 0x714ba0 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x714ba8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x714bac | 151 |
| expr_303 | ExprNode | None (ram, 0x714bf8, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x714bb0 | 152 |
| expr_305 | ExprNode | (register, 0x4008, 2) (const, 0x79, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x714bb4 | 153 |
| expr_307 | ExprNode | None (ram, 0x714c84, 1) | — | — |
| stmt_308 | StmtNode | load | 0x714bb8 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x714bb8 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_312 | StmtNode | load | 0x714bbc | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x714bbc | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x714bc0 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_318 | StmtNode | call | 0x714bc8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x714bd0 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x714bd4 | 161 |
| expr_323 | ExprNode | None (ram, 0x714be0, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x714bd8 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 2) (const, 0x79, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x714bdc | 163 |
| expr_327 | ExprNode | None (ram, 0x714c24, 1) | — | — |
| stmt_328 | StmtNode | call | 0x714be4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x714bec | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x714bec | 166 |
| expr_333 | ExprNode | None (ram, 0x714c10, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x714bf0 | 167 |
| expr_335 | ExprNode | (register, 0x4008, 2) (const, 0x7c, 2) | — | — |
| stmt_336 | StmtNode | branch | 0x714bf4 | 168 |
| expr_337 | ExprNode | None (ram, 0x714c24, 1) | — | — |
| stmt_338 | StmtNode | call | 0x714bfc | 169 |
| expr_339 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x714c04 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x714c04 | 171 |
| expr_343 | ExprNode | None (ram, 0x714c70, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x714c08 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 2) (const, 0x7c, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x714c0c | 173 |
| expr_347 | ExprNode | None (ram, 0x714c84, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x714c10 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_350 | StmtNode | call | 0x714c14 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x714c18 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x714c20 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x714c20 | 178 |
| expr_357 | ExprNode | (unique, 0x34700, 2) (const, 0x7b, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x714c20 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 2) (const, 0x7a, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x714c24 | 180 |
| expr_361 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_362 | StmtNode | call | 0x714c3c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x714c48 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x714c48 | 183 |
| expr_367 | ExprNode | None (ram, 0x714ca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | load | 0x714c4c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x714c4c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x714c50 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x198, 8) | — | — |
| stmt_374 | StmtNode | call | 0x714c54 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 2) (ram, 0x322e30, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x714c58 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x714c60 | 189 |
| expr_379 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x714c60 | 190 |
| expr_381 | ExprNode | (unique, 0x34700, 2) (const, 0x77, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x714c60 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 2) (const, 0x76, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x714c60 | 192 |
| expr_385 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x714c70 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_388 | StmtNode | call | 0x714c74 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x714c78 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x714c80 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x714c80 | 197 |
| expr_395 | ExprNode | (unique, 0x34700, 2) (const, 0x7b, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x714c80 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 2) (const, 0x7a, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x714c8c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x100003e6, 8), (unique, 0x100003e6, 8), (regi... | — | — |
| stmt_400 | StmtNode | assignment | 0x714c8c | 200 |
| expr_401 | ExprNode | (register, 0x4008, 2) (register, 0x4040, 2), (unique, 0x34700, 2), (register,... | — | — |
| stmt_402 | StmtNode | call | 0x714c9c | 201 |
| expr_403 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_404 | StmtNode | load | 0x714ca0 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x714ca0 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | load | 0x714ca4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000041e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x714ca4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000363, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x714ca4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x714ca4 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x714ca4 | 208 |
| expr_417 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_418 | StmtNode | load | 0x714ca8 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x714ca8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x714ca8 | 211 |
| expr_423 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x714ca8 | 212 |
| expr_425 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x714ca8 | 213 |
| expr_427 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x714cac | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x714cac | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | call | 0x714cb0 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x714cb0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x714cb0 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (unique, 0x10000426, 8) | — | — |
| stmt_438 | StmtNode | load | 0x714cb4 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | call | 0x714cc4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x40a8, 8), (unique, 0x4... | — | — |
| stmt_442 | StmtNode | store | 0x714cc8 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x714cc8 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | call | 0x714cd8 | 223 |
| expr_447 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000153, 8), (reg... | — | — |
| stmt_448 | StmtNode | assignment | 0x714cd8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0x714d44, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x714cdc | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7149c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7149c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7149c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7149c8 | if ((unique, 0x31600, 1)) goto (ram, 0x714a78, 1) |  | (ram, 0x714a78, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7149cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7149cc | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x7149cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000163, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7149d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000139, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000139, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7149d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7149dc, 1) |  | (ram, 0x7149dc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7149d0 | (unique, 0x10000139, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000139, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x7149d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7149d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7149d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7149d8 | if ((unique, 0x31600, 1)) goto (ram, 0x714a78, 1) |  | (ram, 0x714a78, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7149dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7149dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x7149e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x7149e0 | if ((unique, 0x31500, 1)) goto (ram, 0x714a94, 1) |  | (ram, 0x714a94, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x7149e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7149e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x7149ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 21 | 0x7149f0 | if ((register, 0x108, 1)) goto (ram, 0x714a7c, 1) |  | (ram, 0x714a7c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7149f8 | (unique, 0x100003f6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7149f8 | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7149f8 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7149f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (const, 0x20, 8) | inferred |
| 26 | 0x7149f8 | (register, 0x4000, 8) = cast((unique, 0x100003f6, 8)) | (register, 0x4000, 8) | (unique, 0x100003f6, 8) | inferred |
| 27 | 0x714a04 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (const, 0x42c80000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 28 | 0x714a04 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x4c, 4) | inferred |
| 29 | 0x714a08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x714a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x714a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x714a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x714a10 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x714a10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x714a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x714a14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x714a18 | (unique, 0x100001db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x714a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x100001db, 8), (const, 0x68, 8) | inferred |
| 39 | 0x714a1c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x714a1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f3, 8), (const, 0x130, 8) | inferred |
| 41 | 0x714a20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x714a3c | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x37, 4), (const, 0x0, 1), (unique, 0x48f00, 4), (register, 0x4038, 8), (unique, 0x4a100, 1), (const, 0x1, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 43 | 0x714a3c | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x82, 4) | inferred |
| 44 | 0x714a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 45 | 0x714a4c | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffffc1, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x2, 1) | inferred |
| 46 | 0x714a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x714a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 48 | 0x714a58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 49 | 0x714a5c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100003fe, 8), (const, 0x1, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100003fe, 8), ... | inferred |
| 50 | 0x714a5c | (stack, 0xffffffffffffffc1, 1) = indirect((unique, 0x59b00, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x59b00, 1), (const, 0x9d, 4) | inferred |
| 51 | 0x714a5c | (unique, 0x100003fe, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100003fe, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x714a64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 53 | 0x714a68 | *((unique, 0xc000, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | exact |
| 54 | 0x714a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x714a6c | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x714a6c | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xa9, 4) | inferred |
| 57 | 0x714a90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x714a90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x714a90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x714a90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x714a90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x714a90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x714a90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x714a90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x714a98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x714a9c | if ((unique, 0x10000141, 1)) goto (ram, 0x714ab8, 1) |  | (ram, 0x714ab8, 1), (unique, 0x10000141, 1) | inferred |
| 67 | 0x714a9c | (unique, 0x10000141, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000141, 1) | (register, 0x4000, 1) | inferred |
| 68 | 0x714aa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x714aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x714aa8 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x714aac | if ((register, 0x4000, 1)) goto (ram, 0x714ab8, 1) |  | (ram, 0x714ab8, 1), (register, 0x4000, 1) | inferred |
| 72 | 0x714ab4 | (ram, 0x32d6a0, 8)((register, 0x4008, 8)) |  | (ram, 0x32d6a0, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x714abc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x714ac0 | if ((register, 0x4000, 1)) goto (ram, 0x714ad4, 1) |  | (ram, 0x714ad4, 1), (register, 0x4000, 1) | inferred |
| 75 | 0x714ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x714ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 77 | 0x714ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x714ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x714ad4, 1) |  | (ram, 0x714ad4, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x714acc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 80 | 0x714ad0 | (ram, 0x31c880, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c880, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x714ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x714ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x714ad8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x714ad8 | if ((unique, 0x31400, 1)) goto (ram, 0x714d00, 1) |  | (ram, 0x714d00, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x714adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x714adc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x714ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x714ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x714ca0, 1) |  | (ram, 0x714ca0, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x714ae4 | (unique, 0x10000406, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000406, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x714ae4 | (unique, 0x10000263, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x714ae4 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 92 | 0x714ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x20, 8) | inferred |
| 93 | 0x714ae4 | (register, 0x4000, 8) = cast((unique, 0x10000406, 8)) | (register, 0x4000, 8) | (unique, 0x10000406, 8) | inferred |
| 94 | 0x714aec | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x16d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16d, 4) | inferred |
| 95 | 0x714af0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x714af0 | if ((unique, 0x31400, 1)) goto (ram, 0x714b18, 1) |  | (ram, 0x714b18, 1), (unique, 0x31400, 1) | inferred |
| 97 | 0x714af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x714af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 99 | 0x714afc | (unique, 0x1000040e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000040e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x714afc | (unique, 0x10000293, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x714afc | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 102 | 0x714afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x20, 8) | inferred |
| 103 | 0x714afc | (register, 0x4000, 8) = cast((unique, 0x1000040e, 8)) | (register, 0x4000, 8) | (unique, 0x1000040e, 8) | inferred |
| 104 | 0x714b00 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x16c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16c, 4) | inferred |
| 105 | 0x714b04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x714b04 | if ((unique, 0x31400, 1)) goto (ram, 0x714b18, 1) |  | (ram, 0x714b18, 1), (unique, 0x31400, 1) | inferred |
| 107 | 0x714b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x714b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x714b10 | (unique, 0x10000416, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000416, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x714b10 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x714b10 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 112 | 0x714b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x20, 8) | inferred |
| 113 | 0x714b10 | (register, 0x4000, 8) = cast((unique, 0x10000416, 8)) | (register, 0x4000, 8) | (unique, 0x10000416, 8) | inferred |
| 114 | 0x714b14 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x16b, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x16b, 4) | inferred |
| 115 | 0x714b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x714b18 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x714b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x714b1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x714b1c | if ((unique, 0x31600, 1)) goto (ram, 0x714b3c, 1) |  | (ram, 0x714b3c, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x714b20 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x714b20 | if ((unique, 0x31600, 1)) goto (ram, 0x714b3c, 1) |  | (ram, 0x714b3c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x714b28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x714b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 124 | 0x714b34 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 125 | 0x714b34 | if ((unique, 0x2800, 1)) goto (ram, 0x714b40, 1) |  | (ram, 0x714b40, 1), (unique, 0x2800, 1) | inferred |
| 126 | 0x714b3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x714b3c | if ((unique, 0x31600, 1)) goto (ram, 0x714ca0, 1) |  | (ram, 0x714ca0, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x714b40 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 129 | 0x714b44 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 130 | 0x714b48 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 131 | 0x714b4c | if ((register, 0x105, 1)) goto (ram, 0x714bb8, 1) |  | (ram, 0x714bb8, 1), (register, 0x105, 1) | inferred |
| 132 | 0x714b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x714b50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 134 | 0x714b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 135 | 0x714b58 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x714b5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 137 | 0x714b64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x714b64 | (unique, 0x34700, 2) = copy((const, 0x77, 2)) | (unique, 0x34700, 2) | (const, 0x77, 2) | inferred |
| 139 | 0x714b64 | (register, 0x4040, 2) = copy((const, 0x76, 2)) | (register, 0x4040, 2) | (const, 0x76, 2) | inferred |
| 140 | 0x714b64 | (unique, 0x34700, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4040, 2), (unique, 0x34700, 2) | inferred |
| 141 | 0x714b80 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x4008, 8), (unique, 0x34700, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x34700, 2), (c... | inferred |
| 142 | 0x714b8c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 143 | 0x714b8c | if ((unique, 0x31300, 1)) goto (ram, 0x714ca0, 1) |  | (ram, 0x714ca0, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x714b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x714b90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 146 | 0x714b94 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x714b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 148 | 0x714b98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 149 | 0x714ba0 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x714ba8 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 151 | 0x714bac | if ((register, 0x108, 1)) goto (ram, 0x714bf8, 1) |  | (ram, 0x714bf8, 1), (register, 0x108, 1) | inferred |
| 152 | 0x714bb0 | (register, 0x4008, 2) = copy((const, 0x79, 2)) | (register, 0x4008, 2) | (const, 0x79, 2) | inferred |
| 153 | 0x714bb4 | branch((ram, 0x714c84, 1)) |  | (ram, 0x714c84, 1) | inferred |
| 154 | 0x714bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x714bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 156 | 0x714bbc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x714bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 158 | 0x714bc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 159 | 0x714bc8 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x714bd0 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 161 | 0x714bd4 | if ((register, 0x108, 1)) goto (ram, 0x714be0, 1) |  | (ram, 0x714be0, 1), (register, 0x108, 1) | inferred |
| 162 | 0x714bd8 | (register, 0x4008, 2) = copy((const, 0x79, 2)) | (register, 0x4008, 2) | (const, 0x79, 2) | inferred |
| 163 | 0x714bdc | branch((ram, 0x714c24, 1)) |  | (ram, 0x714c24, 1) | inferred |
| 164 | 0x714be4 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x714bec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 166 | 0x714bec | if ((unique, 0x31500, 1)) goto (ram, 0x714c10, 1) |  | (ram, 0x714c10, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x714bf0 | (register, 0x4008, 2) = copy((const, 0x7c, 2)) | (register, 0x4008, 2) | (const, 0x7c, 2) | inferred |
| 168 | 0x714bf4 | branch((ram, 0x714c24, 1)) |  | (ram, 0x714c24, 1) | inferred |
| 169 | 0x714bfc | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x714c04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 171 | 0x714c04 | if ((unique, 0x31500, 1)) goto (ram, 0x714c70, 1) |  | (ram, 0x714c70, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x714c08 | (register, 0x4008, 2) = copy((const, 0x7c, 2)) | (register, 0x4008, 2) | (const, 0x7c, 2) | inferred |
| 173 | 0x714c0c | branch((ram, 0x714c84, 1)) |  | (ram, 0x714c84, 1) | inferred |
| 174 | 0x714c10 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 175 | 0x714c14 | (register, 0x4000, 1) = (ram, 0x32b7d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x714c18 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 177 | 0x714c20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x714c20 | (unique, 0x34700, 2) = copy((const, 0x7b, 2)) | (unique, 0x34700, 2) | (const, 0x7b, 2) | inferred |
| 179 | 0x714c20 | (register, 0x4040, 2) = copy((const, 0x7a, 2)) | (register, 0x4040, 2) | (const, 0x7a, 2) | inferred |
| 180 | 0x714c24 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2)... | inferred |
| 181 | 0x714c3c | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x40a8, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x40a8, 8), (register, 0x4008, 2), (... | inferred |
| 182 | 0x714c48 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 183 | 0x714c48 | if ((unique, 0x31300, 1)) goto (ram, 0x714ca0, 1) |  | (ram, 0x714ca0, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x714c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x714c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 186 | 0x714c50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x198, 8) | inferred |
| 187 | 0x714c54 | (register, 0x4000, 2) = (ram, 0x322e30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x322e30, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x714c58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 189 | 0x714c60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 190 | 0x714c60 | (unique, 0x34700, 2) = copy((const, 0x77, 2)) | (unique, 0x34700, 2) | (const, 0x77, 2) | inferred |
| 191 | 0x714c60 | (register, 0x4040, 2) = copy((const, 0x76, 2)) | (register, 0x4040, 2) | (const, 0x76, 2) | inferred |
| 192 | 0x714c60 | (unique, 0x100003e6, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x714c70 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 194 | 0x714c74 | (register, 0x4000, 1) = (ram, 0x32b7d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32b7d0, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x714c78 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 196 | 0x714c80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x714c80 | (unique, 0x34700, 2) = copy((const, 0x7b, 2)) | (unique, 0x34700, 2) | (const, 0x7b, 2) | inferred |
| 198 | 0x714c80 | (register, 0x4040, 2) = copy((const, 0x7a, 2)) | (register, 0x4040, 2) | (const, 0x7a, 2) | inferred |
| 199 | 0x714c8c | (register, 0x4000, 8) = phi((unique, 0x100003e6, 8), (unique, 0x100003e6, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (unique, 0x100003e6, 8), (unique, 0x100003e6, 8), (register, 0x40a8... | inferred |
| 200 | 0x714c8c | (register, 0x4008, 2) = phi((register, 0x4040, 2), (unique, 0x34700, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4040, 2), (unique, 0x34700, 2)) | (register, 0x4008, 2) | (register, 0x4040, 2), (unique, 0x34700, 2), (register, 0x4008, 2),... | inferred |
| 201 | 0x714c9c | (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 202 | 0x714ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x714ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 204 | 0x714ca4 | (unique, 0x1000041e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x714ca4 | (unique, 0x10000363, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x714ca4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 207 | 0x714ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x20, 8) | inferred |
| 208 | 0x714ca4 | (register, 0x40a8, 8) = cast((unique, 0x1000041e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000041e, 8) | inferred |
| 209 | 0x714ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 210 | 0x714ca8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x714ca8 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 212 | 0x714ca8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 213 | 0x714ca8 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 214 | 0x714cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x714cac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 216 | 0x714cb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 217 | 0x714cb0 | (unique, 0x10000426, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000426, 8) | (register, 0x4000, 4) | inferred |
| 218 | 0x714cb0 | (register, 0x4000, 8) = cast((unique, 0x10000426, 8)) | (register, 0x4000, 8) | (unique, 0x10000426, 8) | inferred |
| 219 | 0x714cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 220 | 0x714cc4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x40a8, 8), (unique, 0x48f00, 4), (const, 0xc9, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (c... | inferred |
| 221 | 0x714cc8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 222 | 0x714cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 223 | 0x714cd8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000153, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000153, 8),... | inferred |
| 224 | 0x714cd8 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x714d44, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x714d44, 8) | inferred |
| 225 | 0x714cdc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 226 | 0x714cfc | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x48, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x48, 4), (const,... | inferred |
| 227 | 0x714d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x714d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 229 | 0x714d04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 230 | 0x714d04 | if ((unique, 0x31600, 1)) goto (ram, 0x714d10, 1) |  | (ram, 0x714d10, 1), (unique, 0x31600, 1) | inferred |
| 231 | 0x714d14 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 232 | 0x714d18 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x714d1c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x714d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x714d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 236 | 0x714d24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 237 | 0x714d34 | (ram, 0x325940, 8)((register, 0x4000, 8), (unique, 0x1000042e, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000042e, 8),... | inferred |
| 238 | 0x714d34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x158, 4) | inferred |
| 239 | 0x714d34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x158, 4) | inferred |
| 240 | 0x714d34 | (unique, 0x1000042e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042e, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x714d3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 242 | 0x714d3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 243 | 0x714d40 | branch((ram, 0x714a7c, 1)) |  | (ram, 0x714a7c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x7149a8\n0x7149c8"]
    BB1["Block 1\n0x7149cc\n0x7149d0"]
    BB2["Block 2\n0x7149d4\n0x7149d8"]
    BB3["Block 3\n0x714a78\n0x714a90"]
    BB4["Block 4\n0x7149dc\n0x7149e0"]
    BB5["Block 5\n0x7149e4\n0x7149f0"]
    BB6["Block 6\n0x714a7c\n0x714a90"]
    BB7["Block 7\n0x7149f4\n0x714a90"]
    BB8["Block 8\n0x714a94\n0x714a9c"]
    BB9["Block 9\n0x714aa0\n0x714aac"]
    BB10["Block 10\n0x714ab0\n0x714ab4"]
    BB11["Block 11\n0x714ab8\n0x714ac0"]
    BB12["Block 12\n0x714ac4\n0x714ac8"]
    BB13["Block 13\n0x714acc\n0x714ad0"]
    BB14["Block 14\n0x714ad4\n0x714ad8"]
    BB15["Block 15\n0x714adc\n0x714ae0"]
    BB16["Block 16\n0x714ae4\n0x714af0"]
    BB17["Block 17\n0x714af4\n0x714b04"]
    BB18["Block 18\n0x714b08\n0x714b14"]
    BB19["Block 19\n0x714b18\n0x714b1c"]
    BB20["Block 20\n0x714b20\n0x714b20"]
    BB21["Block 21\n0x714b3c\n0x714b3c"]
    BB22["Block 22\n0x714b24\n0x714b34"]
    BB23["Block 23\n0x714b40\n0x714b4c"]
    BB24["Block 24\n0x714bb8\n0x714bd4"]
    BB25["Block 25\n0x714be0\n0x714bec"]
    BB26["Block 26\n0x714c10\n0x714c20"]
    BB27["Block 27\n0x714c20\n0x714c20"]
    BB28["Block 28\n0x714bf0\n0x714bf4"]
    BB29["Block 29\n0x714bd8\n0x714bdc"]
    BB30["Block 30\n0x714c24\n0x714c48"]
    BB31["Block 31\n0x714c4c\n0x714c60"]
    BB32["Block 32\n0x714c60\n0x714c60"]
    BB33["Block 33\n0x714b50\n0x714b64"]
    BB34["Block 34\n0x714b64\n0x714b64"]
    BB35["Block 35\n0x714b64\n0x714b8c"]
    BB36["Block 36\n0x714b90\n0x714bac"]
    BB37["Block 37\n0x714bf8\n0x714c04"]
    BB38["Block 38\n0x714c70\n0x714c80"]
    BB39["Block 39\n0x714c80\n0x714c80"]
    BB40["Block 40\n0x714c08\n0x714c0c"]
    BB41["Block 41\n0x714bb0\n0x714bb4"]
    BB42["Block 42\n0x714c8c\n0x714c9c"]
    BB43["Block 43\n0x714ca0\n0x714cfc"]
    BB44["Block 44\n0x714d00\n0x714d04"]
    BB45["Block 45\n0x714d10\n0x714d40"]
    BB46["Block 46\n0x714a7c\n0x714a90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB46
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB44
    BB15 -->|"branch false"| BB43
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB44
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7149a8 | 0x7149c8 | 0 | 2 |
| 1 | 0x7149cc | 0x7149d0 | 1 | 2 |
| 2 | 0x7149d4 | 0x7149d8 | 1 | 2 |
| 3 | 0x714a78 | 0x714a90 | 2 | 0 |
| 4 | 0x7149dc | 0x7149e0 | 2 | 2 |
| 5 | 0x7149e4 | 0x7149f0 | 1 | 2 |
| 6 | 0x714a7c | 0x714a90 | 1 | 0 |
| 7 | 0x7149f4 | 0x714a90 | 1 | 0 |
| 8 | 0x714a94 | 0x714a9c | 1 | 2 |
| 9 | 0x714aa0 | 0x714aac | 1 | 2 |
| 10 | 0x714ab0 | 0x714ab4 | 1 | 1 |
| 11 | 0x714ab8 | 0x714ac0 | 3 | 2 |
| 12 | 0x714ac4 | 0x714ac8 | 1 | 2 |
| 13 | 0x714acc | 0x714ad0 | 1 | 1 |
| 14 | 0x714ad4 | 0x714ad8 | 3 | 2 |
| 15 | 0x714adc | 0x714ae0 | 1 | 2 |
| 16 | 0x714ae4 | 0x714af0 | 1 | 2 |
| 17 | 0x714af4 | 0x714b04 | 1 | 2 |
| 18 | 0x714b08 | 0x714b14 | 1 | 1 |
| 19 | 0x714b18 | 0x714b1c | 3 | 2 |
| 20 | 0x714b20 | 0x714b20 | 1 | 2 |
| 21 | 0x714b3c | 0x714b3c | 2 | 2 |
| 22 | 0x714b24 | 0x714b34 | 1 | 2 |
| 23 | 0x714b40 | 0x714b4c | 2 | 2 |
| 24 | 0x714bb8 | 0x714bd4 | 1 | 2 |
| 25 | 0x714be0 | 0x714bec | 1 | 2 |
| 26 | 0x714c10 | 0x714c20 | 1 | 2 |
| 27 | 0x714c20 | 0x714c20 | 1 | 1 |
| 28 | 0x714bf0 | 0x714bf4 | 1 | 1 |
| 29 | 0x714bd8 | 0x714bdc | 1 | 1 |
| 30 | 0x714c24 | 0x714c48 | 4 | 2 |
| 31 | 0x714c4c | 0x714c60 | 1 | 2 |
| 32 | 0x714c60 | 0x714c60 | 1 | 1 |
| 33 | 0x714b50 | 0x714b64 | 1 | 2 |
| 34 | 0x714b64 | 0x714b64 | 1 | 1 |
| 35 | 0x714b64 | 0x714b8c | 2 | 2 |
| 36 | 0x714b90 | 0x714bac | 1 | 2 |
| 37 | 0x714bf8 | 0x714c04 | 1 | 2 |
| 38 | 0x714c70 | 0x714c80 | 1 | 2 |
| 39 | 0x714c80 | 0x714c80 | 1 | 1 |
| 40 | 0x714c08 | 0x714c0c | 1 | 1 |
| 41 | 0x714bb0 | 0x714bb4 | 1 | 1 |
| 42 | 0x714c8c | 0x714c9c | 6 | 1 |
| 43 | 0x714ca0 | 0x714cfc | 5 | 1 |
| 44 | 0x714d00 | 0x714d04 | 3 | 2 |
| 45 | 0x714d10 | 0x714d40 | 1 | 1 |
| 46 | 0x714a7c | 0x714a90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7149a8\n0x7149cb"]
    BB1["Block 1\n0x7149cc\n0x7149d3"]
    BB2["Block 2\n0x7149d4\n0x7149db"]
    BB3["Block 3\n0x7149dc\n0x7149e3"]
    BB4["Block 4\n0x7149e4\n0x7149f3"]
    BB5["Block 5\n0x7149f4\n0x714a77"]
    BB6["Block 6\n0x714a78\n0x714a7b"]
    BB7["Block 7\n0x714a7c\n0x714a93"]
    BB8["Block 8\n0x714a94\n0x714a9f"]
    BB9["Block 9\n0x714aa0\n0x714aaf"]
    BB10["Block 10\n0x714ab0\n0x714ab7"]
    BB11["Block 11\n0x714ab8\n0x714ac3"]
    BB12["Block 12\n0x714ac4\n0x714acb"]
    BB13["Block 13\n0x714acc\n0x714ad3"]
    BB14["Block 14\n0x714ad4\n0x714adb"]
    BB15["Block 15\n0x714adc\n0x714ae3"]
    BB16["Block 16\n0x714ae4\n0x714af3"]
    BB17["Block 17\n0x714af4\n0x714b07"]
    BB18["Block 18\n0x714b08\n0x714b17"]
    BB19["Block 19\n0x714b18\n0x714b1f"]
    BB20["Block 20\n0x714b20\n0x714b23"]
    BB21["Block 21\n0x714b24\n0x714b37"]
    BB22["Block 22\n0x714b38\n0x714b3b"]
    BB23["Block 23\n0x714b3c\n0x714b3f"]
    BB24["Block 24\n0x714b40\n0x714b4f"]
    BB25["Block 25\n0x714b50\n0x714b8f"]
    BB26["Block 26\n0x714b90\n0x714baf"]
    BB27["Block 27\n0x714bb0\n0x714bb7"]
    BB28["Block 28\n0x714bb8\n0x714bd7"]
    BB29["Block 29\n0x714bd8\n0x714bdf"]
    BB30["Block 30\n0x714be0\n0x714bef"]
    BB31["Block 31\n0x714bf0\n0x714bf7"]
    BB32["Block 32\n0x714bf8\n0x714c07"]
    BB33["Block 33\n0x714c08\n0x714c0f"]
    BB34["Block 34\n0x714c10\n0x714c23"]
    BB35["Block 35\n0x714c24\n0x714c4b"]
    BB36["Block 36\n0x714c4c\n0x714c6f"]
    BB37["Block 37\n0x714c70\n0x714c83"]
    BB38["Block 38\n0x714c84\n0x714c8b"]
    BB39["Block 39\n0x714c8c\n0x714c9f"]
    BB40["Block 40\n0x714ca0\n0x714cff"]
    BB41["Block 41\n0x714d00\n0x714d07"]
    BB42["Block 42\n0x714d08\n0x714d0f"]
    BB43["Block 43\n0x714d10\n0x714d43"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB41
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB41
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB7
    BB43 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7149a8 | 0x7149cb | 9 |
| 1 | 0x7149cc | 0x7149d3 | 2 |
| 2 | 0x7149d4 | 0x7149db | 2 |
| 3 | 0x7149dc | 0x7149e3 | 2 |
| 4 | 0x7149e4 | 0x7149f3 | 4 |
| 5 | 0x7149f4 | 0x714a77 | 33 |
| 6 | 0x714a78 | 0x714a7b | 1 |
| 7 | 0x714a7c | 0x714a93 | 6 |
| 8 | 0x714a94 | 0x714a9f | 3 |
| 9 | 0x714aa0 | 0x714aaf | 4 |
| 10 | 0x714ab0 | 0x714ab7 | 2 |
| 11 | 0x714ab8 | 0x714ac3 | 3 |
| 12 | 0x714ac4 | 0x714acb | 2 |
| 13 | 0x714acc | 0x714ad3 | 2 |
| 14 | 0x714ad4 | 0x714adb | 2 |
| 15 | 0x714adc | 0x714ae3 | 2 |
| 16 | 0x714ae4 | 0x714af3 | 4 |
| 17 | 0x714af4 | 0x714b07 | 5 |
| 18 | 0x714b08 | 0x714b17 | 4 |
| 19 | 0x714b18 | 0x714b1f | 2 |
| 20 | 0x714b20 | 0x714b23 | 1 |
| 21 | 0x714b24 | 0x714b37 | 5 |
| 22 | 0x714b38 | 0x714b3b | 1 |
| 23 | 0x714b3c | 0x714b3f | 1 |
| 24 | 0x714b40 | 0x714b4f | 4 |
| 25 | 0x714b50 | 0x714b8f | 16 |
| 26 | 0x714b90 | 0x714baf | 8 |
| 27 | 0x714bb0 | 0x714bb7 | 2 |
| 28 | 0x714bb8 | 0x714bd7 | 8 |
| 29 | 0x714bd8 | 0x714bdf | 2 |
| 30 | 0x714be0 | 0x714bef | 4 |
| 31 | 0x714bf0 | 0x714bf7 | 2 |
| 32 | 0x714bf8 | 0x714c07 | 4 |
| 33 | 0x714c08 | 0x714c0f | 2 |
| 34 | 0x714c10 | 0x714c23 | 5 |
| 35 | 0x714c24 | 0x714c4b | 10 |
| 36 | 0x714c4c | 0x714c6f | 9 |
| 37 | 0x714c70 | 0x714c83 | 5 |
| 38 | 0x714c84 | 0x714c8b | 2 |
| 39 | 0x714c8c | 0x714c9f | 5 |
| 40 | 0x714ca0 | 0x714cff | 24 |
| 41 | 0x714d00 | 0x714d07 | 2 |
| 42 | 0x714d08 | 0x714d0f | 2 |
| 43 | 0x714d10 | 0x714d43 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 24 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 23 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 36 | 41 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32d6a0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c880, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x32b7d0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x322e30, 8) |
| call_arg | callee: (ram, 0x32b7d0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessPed -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessPed -->|"call"| _CEventKnockOffBike_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    IsDriver_callee["IsDriver"]
    ProcessPed -->|"call"| IsDriver_callee
    SetRadioStation_callee["SetRadioStation"]
    ProcessPed -->|"call"| SetRadioStation_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    PlayerAboutToExitVehicleAsDriver_callee["PlayerAboutToExitVehicleAsDriver"]
    ProcessPed -->|"call"| PlayerAboutToExitVehicleAsDriver_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    IsPedFemaleForAudio_callee["IsPedFemaleForAudio"]
    ProcessPed -->|"call"| IsPedFemaleForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    GetVehicleTypeForAudio_callee["GetVehicleTypeForAudio"]
    ProcessPed -->|"call"| GetVehicleTypeForAudio_callee
    IsPedFemaleForAudio_callee["IsPedFemaleForAudio"]
    ProcessPed -->|"call"| IsPedFemaleForAudio_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    operator_new_callee["operator.new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    ProcessPed -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x714a04` | No | Yes | BlendAnimation |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x714a3c` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x714a5c` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x714a6c` | No | Yes | ~CEventKnockOffBike |
| `IsPlayer` | `CPed` | `0x328750` | `0x714a98` | No | Yes | IsPlayer |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x714aa8` | No | Yes | IsDriver |
| `SetRadioStation` | `CPed` | `0x32d6a0` | `0x714ab4` | No | Yes | SetRadioStation |
| `IsPlayer` | `CPed` | `0x328750` | `0x714abc` | No | Yes | IsPlayer |
| `PlayerAboutToExitVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x31c880` | `0x714ad0` | No | Yes | PlayerAboutToExitVehicleAsDriver |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x714aec` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x714b00` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x714b14` | No | Yes | RpAnimBlendClumpGetAssociation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x714b40` | No | Yes | rand |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714b58` | No | Yes | GetVehicleTypeForAudio |
| `Say` | `CPed` | `0x325d10` | `0x714b80` | No | Yes | Say |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714ba0` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714bc8` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714be4` | No | Yes | GetVehicleTypeForAudio |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714bfc` | No | Yes | GetVehicleTypeForAudio |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` | `0x714c14` | No | Yes | IsPedFemaleForAudio |
| `Say` | `CPed` | `0x325d10` | `0x714c3c` | No | Yes | Say |
| `GetVehicleTypeForAudio` | `CAEVehicleAudioEntity` | `0x322e30` | `0x714c54` | No | Yes | GetVehicleTypeForAudio |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` | `0x714c74` | No | Yes | IsPedFemaleForAudio |
| `Say` | `CPed` | `0x325d10` | `0x714c9c` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x714cb0` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x714cc4` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x714cd8` | No | Yes | SetFinishCallback |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x714cfc` | No | Yes | AddAudioEvent |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x714d14` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x714d34` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813e8` | — | — | INDIRECTION | No | Yes |
| `0x8f4b20` | — | — | DATA | No | Yes |
| `0x9375f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
