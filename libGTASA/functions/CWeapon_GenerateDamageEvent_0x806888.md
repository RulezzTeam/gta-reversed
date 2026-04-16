# Function: `GenerateDamageEvent`

> **Qualified Name:** `CWeapon::GenerateDamageEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806888` |
| **Signature** | `bool8 GenerateDamageEvent(CPed * pHitPed, CEntity * pEntity, eWeaponType WeaponType, Int32 WeaponDamage, ePedPieceTypes PieceType, Int32 dir)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x806888` .. `0x806c07` |

## Function Metadata

**Comment:**

Weapon.cpp:1386
DWARF DIE: 132c993
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x806888
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool8 GenerateDamageEvent(CPed * pHitPed, CEntity * pEntity, eWeaponType WeaponType, Int32 WeaponDamage, ePedPieceTypes PieceType, Int32 dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: KickingWhenDown @ 0x321840 | CLocalisation
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ComputeDamageAnim @ 0x32d900 | CEventDamage
 * CALLEE: ComputeDeathAnim @ 0x320ef0 | CEventDamage
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTask * | CTask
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: AnimationId | AnimationId
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:1386
   DWARF DIE: 132c993
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CWeapon::GenerateDamageEvent
                (CPed *pHitPed,CEntity *pEntity,eWeaponType WeaponType,Int32 WeaponDamage,
                ePedPieceTypes PieceType,Int32 dir)

{
  CEntityInfo CVar1;
  bool8 bVar2;
  bool bVar3;
  int iVar4;
  CTask *pCVar5;
  CAnimBlendAssociation *pCVar6;
  CPlayerPed *pCVar7;
  CWeaponInfo *pCVar8;
  byte bVar9;
  AnimationId animId;
  CEventDamage CStack_a8;
  CPedDamageResponseCalculator CStack_58;
  
                    /* Unresolved local var: bool8 bReturnVal@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_58,pEntity,(float)WeaponDamage,WeaponType,PieceType,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CEventDamage::CEventDamage
            (&CStack_a8,pEntity,CTimer::m_snTimeInMilliseconds,WeaponType,PieceType,(uint8)dir,false
             ,(bool)((byte)((ulong)*(undefined8 *)&pHitPed->m_nPedFlags >> 8) & 1));
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  if ((((0.0 < pHitPed->m_nHealth) || (bVar2 = CLocalisation::Blood(), bVar2 == '\0')) ||
      (bVar2 = CLocalisation::KickingWhenDown(), bVar2 == '\0')) ||
     (pCVar5 = CTaskManager::GetSimplestActiveTask(&pHitPed->m_pPedIntelligence->m_taskManager),
     pCVar5 == (CTask *)0x0)) {
LAB_008069b0:
    bVar3 = CPed::IsAlive(pHitPed);
    if (bVar3) {
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bIsStealthKill@[???] */
      bVar3 = CEventDamage::AffectsPed(&CStack_a8,pHitPed);
      if (!bVar3) {
        bVar3 = false;
        goto LAB_00806bdc;
      }
      pCVar7 = FindPlayerPed(-1);
      if (pCVar7 == (CPlayerPed *)pEntity) {
        CCrime::ReportCrime(CRIME_HIT_PED,(CEntity *)pHitPed,(CPed *)pEntity);
      }
      CPedDamageResponseCalculator::ComputeDamageResponse
                (&CStack_58,pHitPed,&CStack_a8.m_pedDamageResponse,true);
      pCVar8 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
      if (pCVar8->m_eFireType == FIRETYPE_MELEE) {
LAB_00806a38:
        if (((pHitPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
          if (pHitPed->m_nHealth <= 0.0) {
            CEventDamage::ComputeDeathAnim(&CStack_a8,pHitPed,true);
          }
          else {
            CEventDamage::ComputeDamageAnim(&CStack_a8,pHitPed,true);
          }
          if ((int)CStack_a8.m_nAnimId < 0x1c) {
LAB_00806af4:
            pCVar6 = CAnimManager::BlendAnimation
                               ((RpClump *)(pHitPed->super_CPhysical).super_CEntity.m_pRwObject,
                                CStack_a8.m_nAnimGroup,CStack_a8.m_nAnimId,
                                CStack_a8.m_fAnimBlendSpeed);
            pCVar6->m_fSpeed = CStack_a8.m_fAnimPlaySpeed;
LAB_00806b0c:
                    /* Begin: inline void SetAnimAdded(CEventDamage * this) */
            CStack_a8._45_1_ = CStack_a8._45_1_ | 4;
            goto joined_r0x00806a74;
          }
          if ((int)CStack_a8.m_nAnimId < 0x20) {
            pCVar6 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pHitPed->super_CPhysical).super_CEntity.m_pRwObject,
                                CStack_a8.m_nAnimId);
            if (pCVar6 == (CAnimBlendAssociation *)0x0) {
              pCVar6 = CAnimManager::AddAnimation
                                 ((RpClump *)(pHitPed->super_CPhysical).super_CEntity.m_pRwObject,
                                  CStack_a8.m_nAnimGroup,CStack_a8.m_nAnimId);
            }
            pCVar6->m_fBlendAmount = 0.0;
            pCVar6->m_fBlendDelta = CStack_a8.m_fAnimBlendSpeed;
            pCVar6->m_fSpeed = CStack_a8.m_fAnimPlaySpeed;
            CAnimBlendAssociation::SetCurrentTime(pCVar6,0.0);
            goto LAB_00806b0c;
          }
          if (1 < CStack_a8.m_nAnimId - ANIM_STD_NUM) goto LAB_00806af4;
          bVar3 = CStack_a8.m_nAnimId != ANIM_DOOR_OPENLEFT;
        }
        else {
joined_r0x00806a74:
          bVar3 = true;
        }
        if (pEntity != (CEntity *)0x0) {
          CVar1 = pEntity->m_info;
          goto LAB_00806b24;
        }
LAB_00806b5c:
        bVar9 = 0;
      }
      else {
        if ((pEntity == (CEntity *)0x0) || (WeaponType != WEAPONTYPE_FALL)) goto joined_r0x00806a74;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
        CVar1 = pEntity->m_info;
        if (((byte)CVar1 & 7) == 4) goto LAB_00806a38;
        bVar3 = true;
LAB_00806b24:
        if (((byte)CVar1 & 7) != 3) goto LAB_00806b5c;
                    /* Begin: lexical_block_6_5
                       Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: CPed * pInflictorPed@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetActiveTask
                           ((CTaskManager *)(*(long *)&pEntity[0xd].numLodChildren + 8));
        if ((pCVar5 == (CTask *)0x0) || (iVar4 = (*pCVar5->_vptr_CTask[5])(), iVar4 != 0x403)) {
          bVar9 = (WeaponType == WEAPONTYPE_PISTOL_SILENCED) << 4;
        }
        else {
          bVar9 = 0x10;
        }
      }
                    /* Begin: inline void SetIsStealthMode(CEventDamage * this, bool b) */
      CStack_a8._45_1_ = CStack_a8._45_1_ & 0xef | bVar9;
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      if (((((pHitPed->m_nPedFlags).field_0x1 & 1) != 0) && (0.0 < pHitPed->m_nHealth)) &&
         (pCVar5 = CTaskManager::GetActiveTask(&pHitPed->m_pPedIntelligence->m_taskManager),
         pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetActiveTask(&pHitPed->m_pPedIntelligence->m_taskManager);
        iVar4 = (*pCVar5->_vptr_CTask[5])();
        if (iVar4 == 0x3fe) goto LAB_00806bdc;
      }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pHitPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_a8,false);
      goto LAB_00806bdc;
    }
  }
  else {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetSimplestActiveTask(&pHitPed->m_pPedIntelligence->m_taskManager);
    iVar4 = (*pCVar5->_vptr_CTask[5])();
    if (iVar4 != 0xda) goto LAB_008069b0;
                    /* Begin: lexical_block_5
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
    pCVar6 = RpAnimBlendClumpGetFirstAssociation
                       ((RpClump *)(pHitPed->super_CPhysical).super_CEntity.m_pRwObject,0x800);
    animId = ANIM_STD_HIT_FLOOR;
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
      animId = ANIM_STD_HIT_FLOOR_FRONT;
    }
    pCVar6 = CAnimManager::BlendAnimation
                       ((RpClump *)(pHitPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED
                        ,animId,8.0);
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(pCVar6,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      bVar3 = true;
      pCVar6->m_bitsFlag = pCVar6->m_bitsFlag & 0xfff6 | 1;
      goto LAB_00806bdc;
    }
  }
  bVar3 = true;
LAB_00806bdc:
  CEventDamage::~CEventDamage(&CStack_a8);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_58);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8068a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 1 | `0x8068ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x8068c4` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x8068c4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x8068c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x8068c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x8068c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x8068c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x8068c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x8068d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x8068d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 11 | `0x8068d4` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x8068d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x8068e4` | **INT_AND** | `(unique, 0x1000019e, 1)` | `(unique, 0x10000196, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x8068f8` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram...` | Direct function call |
| 15 | `0x8068f8` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x8068f8` | **SUBPIECE** | `(unique, 0x10000196, 1)` | `(unique, 0x1000040c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x8068f8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x8068f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x8068f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x8068f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x8068f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x8068f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x8068f8` | **INT_RIGHT** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000041c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x8068f8` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 25 | `0x8068f8` | **CAST** | `(unique, 0x10000424, 1)` | `(unique, 0x1000019e, 1)` | Type cast without changing bit representation |
| 26 | `0x8068fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x8068fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x806904` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 29 | `0x806904` | **CBRANCH** | `` | `(ram, 0x8069b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x806908` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 31 | `0x806908` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x806908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x806908` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x806908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x806908` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x806908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x806910` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x806910` | **CBRANCH** | `` | `(ram, 0x8069b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x806914` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321840, 8)` | Direct function call |
| 40 | `0x806914` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x806914` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x806914` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x806914` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x806914` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x806914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x80691c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x80691c` | **CBRANCH** | `` | `(ram, 0x8069b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x806920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x806920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x806924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x806928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x806928` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x806928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x806928` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x806928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x806928` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x806928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x80692c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x80692c` | **CBRANCH** | `` | `(ram, 0x8069b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x806930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x806930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x806934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x806938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x806938` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x806938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x806938` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x806938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x806938` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x806938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x80693c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 71 | `0x80693c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x806940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x806940` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x806944` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x806944` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x806944` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x806944` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x806944` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x806944` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x806944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x806948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xda, 4)` | Integer inequality comparison (!=) |
| 82 | `0x80694c` | **CBRANCH** | `` | `(ram, 0x8069b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x806950` | **LOAD** | `(unique, 0x10000477, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x806950` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x806950` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x806950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x806950` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 88 | `0x806958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 89 | `0x806958` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x806958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80695c` | **LOAD** | `(unique, 0x1000047f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x80695c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x80695c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x80695c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x80695c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 96 | `0x806960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x80696c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x80696c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x80696c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 100 | `0x80696c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 101 | `0x80697c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 102 | `0x80697c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x80697c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x806984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x806984` | **CBRANCH** | `` | `(ram, 0x806a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x806990` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 107 | `0x806990` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x806990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x806994` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x806994` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x80699c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x8069a0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff6, 2)` | Bitwise AND |
| 113 | `0x8069a4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x1, 2)` | Bitwise OR |
| 114 | `0x8069a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 115 | `0x8069a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x8069a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x8069ac` | **BRANCH** | `` | `(ram, 0x806bdc, 1)` | Unconditional jump to target address |
| 118 | `0x8069b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x8069b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x8069b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x8069b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x8069b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x8069b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x8069b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x8069b4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x8069b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x8069b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x8069b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x8069b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x8069b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x8069b8` | **CBRANCH** | `` | `(ram, 0x806a60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 132 | `0x8069bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x8069c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x8069c4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x8069c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x8069c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x8069c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x8069c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x8069c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8069c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 141 | `0x8069c8` | **CBRANCH** | `` | `(ram, 0x806a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x8069d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 143 | `0x8069d0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x8069d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x8069d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x8069d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x8069d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x8069d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x8069d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000425, 8)` | Integer equality comparison (==) |
| 150 | `0x8069d4` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 151 | `0x8069d8` | **CBRANCH** | `` | `(ram, 0x8069ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x8069e8` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x2, 4), (unique, 0x1000042d, 8), (unique...` | Direct function call |
| 153 | `0x8069e8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x8069e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x8069e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x8069e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x8069e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x8069e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x8069e8` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x8069e8` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x8069ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x8069ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x8069ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x8069ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x8069ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x8069ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x8069f0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x8069f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000374, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x8069f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x806a00` | **CALL** | `` | `(ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 171 | `0x806a00` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x806a00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x806a00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x806a00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x806a00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x806a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x806a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4010, 4), (const, 0x1, 1)` | Direct function call |
| 178 | `0x806a0c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x806a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x806a0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x806a0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x806a0c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x806a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x806a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 185 | `0x806a10` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x806a14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x806a14` | **CBRANCH** | `` | `(ram, 0x806a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x806a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x806a1c` | **CBRANCH** | `` | `(ram, 0x806a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x806a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 191 | `0x806a24` | **CBRANCH** | `` | `(ram, 0x806a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x806a28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x806a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x806a2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000043d, 1), (const, 0x7, 1)` | Bitwise AND |
| 195 | `0x806a2c` | **CAST** | `(unique, 0x1000043d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 196 | `0x806a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 197 | `0x806a34` | **CBRANCH** | `` | `(ram, 0x806a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x806a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x806a38` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x806a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x806a3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x806a3c` | **CBRANCH** | `` | `(ram, 0x806a70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x806a3c` | **INT_AND** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0x806a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x806a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x806a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x806a54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 208 | `0x806a54` | **CBRANCH** | `` | `(ram, 0x806a84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x806a58` | **CALL** | `` | `(ram, 0x32d900, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 210 | `0x806a58` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x806a58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x806a58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x806a58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x806a58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x806a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x806a5c` | **BRANCH** | `` | `(ram, 0x806a88, 1)` | Unconditional jump to target address |
| 217 | `0x806a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x806a60` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 219 | `0x806a60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x806a64` | **BRANCH** | `` | `(ram, 0x806bdc, 1)` | Unconditional jump to target address |
| 221 | `0x806a68` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 222 | `0x806a6c` | **BRANCH** | `` | `(ram, 0x806bdc, 1)` | Unconditional jump to target address |
| 223 | `0x806a74` | **MULTIEQUAL** | `(unique, 0x10000346, 1)` | `(unique, 0x59b00, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x806a74` | **COPY** | `(unique, 0x10000347, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 225 | `0x806a74` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x806a7c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 227 | `0x806a80` | **BRANCH** | `` | `(ram, 0x806b24, 1)` | Unconditional jump to target address |
| 228 | `0x806a84` | **CALL** | `` | `(ram, 0x320ef0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 229 | `0x806a84` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x806a84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x806a84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x806a84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x806a84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x806a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x806a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x806a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x806a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x806a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x806a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x806a88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x806a90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000043e, 4), (const, 0x1c, 4)` | Signed integer less-than (<) |
| 242 | `0x806a90` | **CBRANCH** | `` | `(ram, 0x806af4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x806a90` | **CAST** | `(unique, 0x1000043e, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 244 | `0x806a98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000442, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 245 | `0x806a98` | **CBRANCH** | `` | `(ram, 0x806ad8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 246 | `0x806a98` | **CAST** | `(unique, 0x10000442, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 247 | `0x806a9c` | **LOAD** | `(unique, 0x10000446, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x806a9c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x806a9c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x806a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x806a9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 252 | `0x806aa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff8c...` | Direct function call |
| 253 | `0x806aa4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x806aa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x806aa4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x806aa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x806aa4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x806aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x806aa8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 260 | `0x806aa8` | **CBRANCH** | `` | `(ram, 0x806ab8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 261 | `0x806aac` | **LOAD** | `(unique, 0x1000044e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x806aac` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x806aac` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x806aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x806aac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 266 | `0x806ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff88...` | Direct function call |
| 267 | `0x806ab4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x806ab4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x806ab4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x806ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x806ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x806ab8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x806ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x806ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x806ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x806ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x806ab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x806ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x806ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 280 | `0x806ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x806ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x806acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 283 | `0x806acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x806acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x806ad0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 286 | `0x806ad0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x806ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x806ad4` | **BRANCH** | `` | `(ram, 0x806b0c, 1)` | Unconditional jump to target address |
| 289 | `0x806ad8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4)` | Integer subtraction |
| 290 | `0x806adc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 291 | `0x806ae0` | **CBRANCH** | `` | `(ram, 0x806af4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 292 | `0x806ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4)` | Integer inequality comparison (!=) |
| 293 | `0x806aec` | **INT_NOTEQUAL** | `(unique, 0x100003d5, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x806aec` | **CBRANCH** | `` | `(ram, 0x806b20, 1), (unique, 0x100003d5, 1)` | Conditional branch based on boolean condition |
| 295 | `0x806aec` | **MULTIEQUAL** | `(unique, 0x100003d4, 1)` | `(register, 0x108, 1), (unique, 0x10000347, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x806aec` | **MULTIEQUAL** | `(unique, 0x100003d6, 1)` | `(stack, 0xffffffffffffff85, 1), (unique, 0x10000346, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x806aec` | **MULTIEQUAL** | `(unique, 0x100003d7, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x806af4` | **LOAD** | `(unique, 0x10000456, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x806af4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x806af4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x806af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x806af4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 303 | `0x806b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff88...` | Direct function call |
| 304 | `0x806b00` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x806b00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x806b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x806b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 308 | `0x806b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x806b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x806b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x806b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x806b14` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x4, 1)` | Bitwise OR |
| 313 | `0x806b20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x806b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x806b24` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x806b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x806b24` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(unique, 0x100003d4, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x806b24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000045e, 1), (const, 0x7, 1)` | Bitwise AND |
| 319 | `0x806b24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003d7, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x806b24` | **CAST** | `(unique, 0x1000045e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 321 | `0x806b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 322 | `0x806b2c` | **CBRANCH** | `` | `(ram, 0x806b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x806b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 324 | `0x806b30` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x806b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x806b30` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 327 | `0x806b34` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 328 | `0x806b34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 329 | `0x806b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x806b38` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x806b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x806b3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 333 | `0x806b3c` | **CBRANCH** | `` | `(ram, 0x806b64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x806b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 335 | `0x806b40` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x806b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x806b44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x806b48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 339 | `0x806b48` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x806b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x806b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer inequality comparison (!=) |
| 342 | `0x806b50` | **CBRANCH** | `` | `(ram, 0x806b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x806b54` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 344 | `0x806b58` | **BRANCH** | `` | `(ram, 0x806b70, 1)` | Unconditional jump to target address |
| 345 | `0x806b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x806b5c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(unique, 0x100003d4, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x806b5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 348 | `0x806b5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100003d7, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x806b60` | **BRANCH** | `` | `(ram, 0x806b70, 1)` | Unconditional jump to target address |
| 350 | `0x806b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 351 | `0x806b64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x806b64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x806b6c` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(register, 0x108, 1), (const, 0x4, 1)` | Left bit shift |
| 354 | `0x806b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x806b70` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x806b70` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4fd00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x806b70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x806b78` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xef, 1)` | Bitwise AND |
| 359 | `0x806b7c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000019a, 1), (register, 0x4040, 1)` | Bitwise OR |
| 360 | `0x806b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 361 | `0x806b84` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x806b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x806b88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000199, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x806b88` | **CBRANCH** | `` | `(ram, 0x806bc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 365 | `0x806b88` | **INT_AND** | `(unique, 0x10000199, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 366 | `0x806b8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x806b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x806b94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 369 | `0x806b94` | **CBRANCH** | `` | `(ram, 0x806bc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x806b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x806b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x806b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x806ba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 374 | `0x806ba0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(unique, 0x74700, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x806ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x806ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 377 | `0x806ba4` | **CBRANCH** | `` | `(ram, 0x806bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x806ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x806ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x806bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x806bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 382 | `0x806bb0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x806bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x806bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 385 | `0x806bb4` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x806bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x806bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x806bbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 389 | `0x806bbc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x806bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x806bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 392 | `0x806bc4` | **CBRANCH** | `` | `(ram, 0x806bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x806bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x806bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x806bc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x806bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x806bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x806bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x806bd8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000046f, 8), (c...` | Direct function call |
| 400 | `0x806bd8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x806bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x806bd8` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 403 | `0x806bdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x806bdc` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x806bdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x806bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x806be0` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 408 | `0x806be0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x806be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x806be4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x806be8` | **CALL** | `` | `(ram, 0x3299b0, 8), (register, 0x4000, 8)` | Direct function call |
| 412 | `0x806be8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x806be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x806c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 415 | `0x806c04` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 416 | `0x806c04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 150 | 156 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 530 | 536 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 616 | 622 | 6 |
| bVar3 | (unique, 0x10000347, 1) | ? | — | 3187 | 3206 | 19 |
| bVar3 | (unique, 0x100003d4, 1) | ? | — | 3058 | 3206 | 148 |
| bVar3 | (register, 0x108, 1) | ? | — | 682 | 3206 | 2524 |
| bVar3 | (register, 0x4000, 1) | ? | — | 271 | 276 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 286 | 289 | 3 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 1527 | 3062 | 1535 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3062 | 3065 | 3 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3062 | 3064 | 2 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3061 | 3062 | 1 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3058 | 3061 | 3 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3058 | 3061 | 3 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3060 | 3066 | 6 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 3062 | 3063 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 481 | 3164 | 2683 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 446 | 1583 | 1137 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 460 | 1583 | 1123 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 704 | 3167 | 2463 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 167 | 175 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 195 | 3148 | 2953 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 143 | 3142 | 2999 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 521 | 3171 | 2650 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 596 | 597 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 609 | 3179 | 2570 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2531 | 2531 | 0 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2531 | 2532 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2532 | 2573 | 41 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2533 | 2573 | 40 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2534 | 2573 | 39 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2535 | 2573 | 38 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2536 | 2537 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2537 | 2573 | 36 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2538 | 2573 | 35 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2538 | 2539 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2539 | 2540 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2540 | 2572 | 32 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2541 | 2572 | 31 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2542 | 2572 | 30 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2542 | 2543 | 1 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2543 | 2545 | 2 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2545 | 2567 | 22 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 2544 | 2567 | 23 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 704 | 2567 | 1863 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | ? | — | 460 | 2547 | 2087 |
| bVar2 | (register, 0x4000, 1) | ? | — | 109 | 112 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 115 | 118 | 3 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 2479 | 3230 | 751 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 495 | 2479 | 1984 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 355 | 3224 | 2869 |
| pEntity | (register, 0x4008, 8) | ? | — | 47 | 3223 | 3176 |
| pHitPed | (register, 0x4000, 8) | ? | — | 271 | 3222 | 2951 |
| WeaponDamage | (register, 0x4018, 4) | ? | — | 34 | 34 | 0 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 333 | 3152 | 2819 |
| WeaponType | (register, 0x4010, 4) | ? | — | 47 | 653 | 606 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 294 | 299 | 5 |
| animId | (unique, 0x3b200, 4) | ? | — | 195 | 1021 | 826 |
| animId | (register, 0x4048, 4) | ? | — | 1021 | 2007 | 986 |
| animId | (register, 0x4050, 4) | ? | — | 1021 | 2059 | 1038 |
| dir | (register, 0x4028, 4) | ? | — | 1804 | 1804 | 0 |
| PieceType | (register, 0x4020, 4) | ? | — | 47 | 84 | 37 |
| bVar9 | (unique, 0x4fd00, 1) | ? | — | 3075 | 3080 | 5 |
| bVar9 | (register, 0x4040, 1) | ? | — | 551 | 3075 | 2524 |
| bVar9 | (register, 0x4040, 1) | ? | — | 3072 | 3075 | 3 |
| bVar9 | (register, 0x4040, 1) | ? | — | 3074 | 3075 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pHitPed | CPed * | 1 |
| WeaponDamage | typedef Int32 sdword | 1 |
| WeaponType | eWeaponType | 1 |
| dir | typedef Int32 sdword | 1 |
| PieceType | ePedPieceTypes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x100003d4, 1) | 0x806aec | MULTIEQUAL@0x806b24, MULTIEQUAL@0x806b5c |
| bVar3 | (register, 0x40b0, 1) | 0x806bdc | COPY@0x806c04 |
| bVar3 | (register, 0x40b0, 1) | 0x806b70 | MULTIEQUAL@0x806bdc, MULTIEQUAL@0x806bdc |
| bVar3 | (register, 0x40b0, 1) | 0x806b5c | MULTIEQUAL@0x806b70 |
| bVar3 | (register, 0x40b0, 1) | 0x806b24 | MULTIEQUAL@0x806b5c, MULTIEQUAL@0x806b70, MULTIEQUAL@0x806b70 |
| pCVar6 | (register, 0x4000, 8) | 0x806ab8 | PTRSUB@0x806ab8, PTRSUB@0x806ac4, PTRSUB@0x806acc, CALL@0x806ad0 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | 0x8069b0 | INDIRECT@0x8069b4 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | 0x8069ec | INDIRECT@0x806a00 |
| CStack_a8 | (stack, 0xffffffffffffff88, 4) | 0x806a88 | INDIRECT@0x806aa4, CALL@0x806b00 |
| CVar1 | (unique, 0x4a100, 1) | 0x806b24 | CAST@0x806b24 |
| animId | (unique, 0x3b200, 4) | 0x80696c | CALL@0x80697c |
| bVar9 | (register, 0x4040, 1) | 0x806b70 | INT_OR@0x806b7c |

### SSA Def-Use Graph

Nodes: 67 | Edges: 181

## Decompiler AST

Nodes: 883 | Edges: 882

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x806888 | — |
| block_1 | BlockNode | B1 | 0x806908 | — |
| block_2 | BlockNode | B2 | 0x806914 | — |
| block_3 | BlockNode | B3 | 0x806920 | — |
| block_4 | BlockNode | B4 | 0x806930 | — |
| block_5 | BlockNode | B5 | 0x8069b0 | — |
| block_6 | BlockNode | B6 | 0x8069bc | — |
| block_7 | BlockNode | B7 | 0x806a68 | — |
| block_8 | BlockNode | B8 | 0x8069cc | — |
| block_9 | BlockNode | B9 | 0x8069dc | — |
| block_10 | BlockNode | B10 | 0x8069ec | — |
| block_11 | BlockNode | B11 | 0x806a18 | — |
| block_12 | BlockNode | B12 | 0x806a20 | — |
| block_13 | BlockNode | B13 | 0x806a28 | — |
| block_14 | BlockNode | B14 | 0x806a38 | — |
| block_15 | BlockNode | B15 | 0x806a40 | — |
| block_16 | BlockNode | B16 | 0x806a84 | — |
| block_17 | BlockNode | B17 | 0x806a58 | — |
| block_18 | BlockNode | B18 | 0x806a88 | — |
| block_19 | BlockNode | B19 | 0x806a94 | — |
| block_20 | BlockNode | B20 | 0x806a9c | — |
| block_21 | BlockNode | B21 | 0x806aac | — |
| block_22 | BlockNode | B22 | 0x806ab8 | — |
| block_23 | BlockNode | B23 | 0x806ad8 | — |
| block_24 | BlockNode | B24 | 0x806af4 | — |
| block_25 | BlockNode | B25 | 0x806b0c | — |
| block_26 | BlockNode | B26 | 0x806a74 | — |
| block_27 | BlockNode | B27 | 0x806ae4 | — |
| block_28 | BlockNode | B28 | 0x806aec | — |
| block_29 | BlockNode | B29 | 0x806b20 | — |
| block_30 | BlockNode | B30 | 0x806a7c | — |
| block_31 | BlockNode | B31 | 0x806b24 | — |
| block_32 | BlockNode | B32 | 0x806b5c | — |
| block_33 | BlockNode | B33 | 0x806b30 | — |
| block_34 | BlockNode | B34 | 0x806b40 | — |
| block_35 | BlockNode | B35 | 0x806b64 | — |
| block_36 | BlockNode | B36 | 0x806b54 | — |
| block_37 | BlockNode | B37 | 0x806b70 | — |
| block_38 | BlockNode | B38 | 0x806b8c | — |
| block_39 | BlockNode | B39 | 0x806b98 | — |
| block_40 | BlockNode | B40 | 0x806ba8 | — |
| block_41 | BlockNode | B41 | 0x806bc8 | — |
| block_42 | BlockNode | B42 | 0x806950 | — |
| block_43 | BlockNode | B43 | 0x80696c | — |
| block_44 | BlockNode | B44 | 0x80696c | — |
| block_45 | BlockNode | B45 | 0x806988 | — |
| block_46 | BlockNode | B46 | 0x806a60 | — |
| block_47 | BlockNode | B47 | 0x806bdc | — |
| stmt_0 | StmtNode | assignment | 0x8068a8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x8068ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x8068c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x330c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_6 | StmtNode | assignment | 0x8068c4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x8068c4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x8068c4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x8068c4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x8068c4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x8068c4 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x8068d0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | load | 0x8068d4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8068d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8068d8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x8068e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x10000196, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x8068f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x8068f8 | 15 |
| expr_31 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x8068f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000196, 1) (unique, 0x1000040c, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x8068f8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x8068f8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x8068f8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x8068f8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x8068f8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x8068f8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x8068f8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x1000041c, 8), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x8068f8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x8068f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000424, 1) (unique, 0x1000019e, 1) | — | — |
| stmt_52 | StmtNode | load | 0x8068fc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x8068fc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x806904 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x806904 | 29 |
| expr_59 | ExprNode | None (ram, 0x8069b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | call | 0x806908 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x806908 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x806908 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x806908 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x806908 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x806908 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x806908 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x806910 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x806910 | 38 |
| expr_77 | ExprNode | None (ram, 0x8069b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x806914 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x321840, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x806914 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x806914 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x806914 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x806914 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x806914 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x806914 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80691c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x80691c | 47 |
| expr_95 | ExprNode | None (ram, 0x8069b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x806920 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x806920 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x806924 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x806928 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x806928 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x806928 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x806928 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x82, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x806928 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x806928 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x806928 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80692c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x80692c | 59 |
| expr_119 | ExprNode | None (ram, 0x8069b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x806930 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x806930 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x806934 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x806938 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x806938 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x806938 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x806938 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x806938 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x806938 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x806938 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | load | 0x80693c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x80693c | 71 |
| expr_143 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x806940 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x806940 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x806944 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x806944 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x806944 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x806944 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x806944 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x806944 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x806944 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x806948 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xda, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x80694c | 82 |
| expr_165 | ExprNode | None (ram, 0x8069b0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x806950 | 83 |
| expr_167 | ExprNode | (unique, 0x10000477, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x806950 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x806950 | 85 |
| expr_171 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x806950 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000354, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x806950 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000477, 8) | — | — |
| stmt_176 | StmtNode | call | 0x806958 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x80... | — | — |
| stmt_178 | StmtNode | assignment | 0x806958 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x806958 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | load | 0x80695c | 91 |
| expr_183 | ExprNode | (unique, 0x1000047f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x80695c | 92 |
| expr_185 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x80695c | 93 |
| expr_187 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x80695c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x80695c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x1000047f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x806960 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x80696c | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x80696c | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80696c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (const, 0x27, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x80696c | 100 |
| expr_201 | ExprNode | (register, 0x4050, 4) (const, 0x24, 4) | — | — |
| stmt_202 | StmtNode | call | 0x80697c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0,... | — | — |
| stmt_204 | StmtNode | assignment | 0x80697c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xc3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80697c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x806984 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x806984 | 105 |
| expr_211 | ExprNode | None (ram, 0x806a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x806990 | 106 |
| expr_213 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x806990 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xcf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x806990 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_218 | StmtNode | load | 0x806994 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x806994 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x80699c | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x8069a0 | 112 |
| expr_225 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff6, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x8069a4 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | store | 0x8069a8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x8069a8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8069a8 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x8069ac | 117 |
| expr_235 | ExprNode | None (ram, 0x806bdc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x8069b0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x8069b0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x8069b0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x8069b0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x8069b0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x8069b0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_248 | StmtNode | call | 0x8069b4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x8069b4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x10f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x8069b4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x8069b4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x8069b4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8069b4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x8069b4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x8069b8 | 131 |
| expr_263 | ExprNode | None (ram, 0x806a60, 1), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x8069bc | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_266 | StmtNode | call | 0x8069c4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x8069c4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x11e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x8069c4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8069c4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x8069c4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x8069c4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8069c4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8069c8 | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x8069c8 | 141 |
| expr_283 | ExprNode | None (ram, 0x806a68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | call | 0x8069d0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x8069d0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x126, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x8069d0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x8069d0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x8069d0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x8069d0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x8069d0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x8069d4 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000425, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x8069d4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000425, 8) (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x8069d8 | 151 |
| expr_303 | ExprNode | None (ram, 0x8069ec, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | call | 0x8069e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x2, 4), (unique, 0x1000042d, 8), (unique, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x8069e8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x136, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8069e8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x136, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8069e8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x136, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x8069e8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x136, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x8069e8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x136, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x8069e8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x8069e8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x8069e8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000435, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x8069ec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x8069ec | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x8069ec | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x8069ec | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x8069ec | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x8069ec | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x8069f0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000374, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x8069f0 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000374, 8), (const, 0x40, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x8069f4 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x806a00 | 170 |
| expr_341 | ExprNode | None (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_342 | StmtNode | assignment | 0x806a00 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x149, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x806a00 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x149, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x806a00 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x149, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x806a00 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x149, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x806a00 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x149, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x806a00 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_354 | StmtNode | call | 0x806a0c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4010, 4), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x806a0c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x14d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x806a0c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x806a0c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x806a0c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x806a0c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x806a0c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_368 | StmtNode | load | 0x806a10 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x806a10 | 185 |
| expr_371 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x806a14 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x806a14 | 187 |
| expr_375 | ExprNode | None (ram, 0x806a38, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x806a1c | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x806a1c | 189 |
| expr_379 | ExprNode | None (ram, 0x806a74, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x806a20 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x36, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x806a24 | 191 |
| expr_383 | ExprNode | None (ram, 0x806a74, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | load | 0x806a28 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x806a28 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x806a2c | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000043d, 1), (const, 0x7, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x806a2c | 195 |
| expr_391 | ExprNode | (unique, 0x1000043d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x806a30 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x806a34 | 197 |
| expr_395 | ExprNode | None (ram, 0x806a7c, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | load | 0x806a38 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x806a38 | 199 |
| expr_399 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x806a38 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024d, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x806a3c | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000198, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x806a3c | 202 |
| expr_405 | ExprNode | None (ram, 0x806a70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x806a3c | 203 |
| expr_407 | ExprNode | (unique, 0x10000198, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | load | 0x806a40 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x806a40 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x806a44 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x806a54 | 207 |
| expr_415 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x806a54 | 208 |
| expr_417 | ExprNode | None (ram, 0x806a84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_418 | StmtNode | call | 0x806a58 | 209 |
| expr_419 | ExprNode | None (ram, 0x32d900, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x806a58 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x19b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x806a58 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x806a58 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x806a58 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x19b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x806a58 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x19b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x806a58 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x806a5c | 216 |
| expr_433 | ExprNode | None (ram, 0x806a88, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x806a60 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x806a60 | 218 |
| expr_437 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x806a60 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x806a64 | 220 |
| expr_441 | ExprNode | None (ram, 0x806bdc, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x806a68 | 221 |
| expr_443 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x806a6c | 222 |
| expr_445 | ExprNode | None (ram, 0x806bdc, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x806a74 | 223 |
| expr_447 | ExprNode | (unique, 0x10000346, 1) (unique, 0x59b00, 1), (stack, 0xffffffffffffff85, 1),... | — | — |
| stmt_448 | StmtNode | assignment | 0x806a74 | 224 |
| expr_449 | ExprNode | (unique, 0x10000347, 1) (const, 0x1, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x806a74 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8068a8 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 1 | 0x8068ac | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 2 | 0x8068c4 | (ram, 0x330c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4020, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x8068c4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x2f, 4) | inferred |
| 4 | 0x8068c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x8068c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x8068c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x8068c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x8068c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x8068d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 10 | 0x8068d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 11 | 0x8068d4 | (unique, 0x10000414, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x8068d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 13 | 0x8068e4 | (unique, 0x1000019e, 1) = int_and((unique, 0x10000196, 1), (const, 0x1, 1)) | (unique, 0x1000019e, 1) | (unique, 0x10000196, 1), (const, 0x1, 1) | inferred |
| 14 | 0x8068f8 | (ram, 0x328480, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (ram, 0xcdc558, 4), (register, 0x4010, 4), (register, 0x4020, 4), (register, 0x4028, 1), (const, 0x0, 1), (unique, 0x10000424, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 15 | 0x8068f8 | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 16 | 0x8068f8 | (unique, 0x10000196, 1) = subpiece((unique, 0x1000040c, 8), (const, 0x0, 4)) | (unique, 0x10000196, 1) | (unique, 0x1000040c, 8), (const, 0x0, 4) | inferred |
| 17 | 0x8068f8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x54, 4) | inferred |
| 18 | 0x8068f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | inferred |
| 19 | 0x8068f8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | inferred |
| 20 | 0x8068f8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | inferred |
| 21 | 0x8068f8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | inferred |
| 22 | 0x8068f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 23 | 0x8068f8 | (unique, 0x1000040c, 8) = int_right((unique, 0x1000041c, 8), (const, 0x8, 4)) | (unique, 0x1000040c, 8) | (unique, 0x1000041c, 8), (const, 0x8, 4) | inferred |
| 24 | 0x8068f8 | (unique, 0x1000041c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000041c, 8) | (register, 0x4048, 8) | inferred |
| 25 | 0x8068f8 | (unique, 0x10000424, 1) = cast((unique, 0x1000019e, 1)) | (unique, 0x10000424, 1) | (unique, 0x1000019e, 1) | inferred |
| 26 | 0x8068fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x8068fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 28 | 0x806904 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x806904 | if ((unique, 0x2800, 1)) goto (ram, 0x8069b0, 1) |  | (ram, 0x8069b0, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x806908 | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 31 | 0x806908 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x6d, 4) | inferred |
| 32 | 0x806908 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x806908 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4) | inferred |
| 34 | 0x806908 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x806908 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6d, 4) | inferred |
| 36 | 0x806908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x806910 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 38 | 0x806910 | if ((unique, 0x31500, 1)) goto (ram, 0x8069b0, 1) |  | (ram, 0x8069b0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x806914 | (register, 0x4000, 1) = (ram, 0x321840, 8)() | (register, 0x4000, 1) | (ram, 0x321840, 8) | inferred |
| 40 | 0x806914 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x73, 4) | inferred |
| 41 | 0x806914 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x73, 4) | inferred |
| 42 | 0x806914 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x73, 4) | inferred |
| 43 | 0x806914 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x73, 4) | inferred |
| 44 | 0x806914 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x73, 4) | inferred |
| 45 | 0x806914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 46 | 0x80691c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 47 | 0x80691c | if ((unique, 0x31500, 1)) goto (ram, 0x8069b0, 1) |  | (ram, 0x8069b0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x806920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x806920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 50 | 0x806924 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x806928 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x806928 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x82, 4) | inferred |
| 53 | 0x806928 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 54 | 0x806928 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x82, 4) | inferred |
| 55 | 0x806928 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | inferred |
| 56 | 0x806928 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | inferred |
| 57 | 0x806928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 58 | 0x80692c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x80692c | if ((unique, 0x31600, 1)) goto (ram, 0x8069b0, 1) |  | (ram, 0x8069b0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x806930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x806930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 62 | 0x806934 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x806938 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x806938 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x8f, 4) | inferred |
| 65 | 0x806938 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | inferred |
| 66 | 0x806938 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | inferred |
| 67 | 0x806938 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | inferred |
| 68 | 0x806938 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | inferred |
| 69 | 0x806938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 70 | 0x80693c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 71 | 0x80693c | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x806940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x806940 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 74 | 0x806944 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 75 | 0x806944 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x96, 4) | inferred |
| 76 | 0x806944 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x96, 4) | inferred |
| 77 | 0x806944 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x96, 4) | inferred |
| 78 | 0x806944 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x96, 4) | inferred |
| 79 | 0x806944 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x96, 4) | inferred |
| 80 | 0x806944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 81 | 0x806948 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xda, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xda, 4) | inferred |
| 82 | 0x80694c | if ((register, 0x108, 1)) goto (ram, 0x8069b0, 1) |  | (ram, 0x8069b0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x806950 | (unique, 0x10000477, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000477, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x806950 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x806950 | (unique, 0x10000354, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 86 | 0x806950 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8), (const, 0x20, 8) | inferred |
| 87 | 0x806950 | (register, 0x4000, 8) = cast((unique, 0x10000477, 8)) | (register, 0x4000, 8) | (unique, 0x10000477, 8) | inferred |
| 88 | 0x806958 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x800, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4) | inferred |
| 89 | 0x806958 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xa7, 4) | inferred |
| 90 | 0x806958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 91 | 0x80695c | (unique, 0x1000047f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000047f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x80695c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x80695c | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 94 | 0x80695c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x20, 8) | inferred |
| 95 | 0x80695c | (register, 0x4040, 8) = cast((unique, 0x1000047f, 8)) | (register, 0x4040, 8) | (unique, 0x1000047f, 8) | inferred |
| 96 | 0x806960 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x80696c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x80696c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 99 | 0x80696c | (register, 0x4048, 4) = copy((const, 0x27, 4)) | (register, 0x4048, 4) | (const, 0x27, 4) | inferred |
| 100 | 0x80696c | (register, 0x4050, 4) = copy((const, 0x24, 4)) | (register, 0x4050, 4) | (const, 0x24, 4) | inferred |
| 101 | 0x80697c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (const, 0x0, 4), (unique, 0x3b200, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (const, 0x0, 4), (unique... | inferred |
| 102 | 0x80697c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xc3, 4) | inferred |
| 103 | 0x80697c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 104 | 0x806984 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x806984 | if ((unique, 0x31600, 1)) goto (ram, 0x806a60, 1) |  | (ram, 0x806a60, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x806990 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x806990 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xcf, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xcf, 4) | inferred |
| 108 | 0x806990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 109 | 0x806994 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x806994 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 111 | 0x80699c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x8069a0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff6, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff6, 2) | inferred |
| 113 | 0x8069a4 | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x1, 2) | inferred |
| 114 | 0x8069a8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 115 | 0x8069a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 116 | 0x8069a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 117 | 0x8069ac | branch((ram, 0x806bdc, 1)) |  | (ram, 0x806bdc, 1) | inferred |
| 118 | 0x8069b0 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (st... | inferred |
| 119 | 0x8069b0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 120 | 0x8069b0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 121 | 0x8069b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 122 | 0x8069b0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 123 | 0x8069b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 124 | 0x8069b4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x8069b4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x10f, 4) | inferred |
| 126 | 0x8069b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | inferred |
| 127 | 0x8069b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | inferred |
| 128 | 0x8069b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10f, 4) | inferred |
| 129 | 0x8069b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10f, 4) | inferred |
| 130 | 0x8069b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 131 | 0x8069b8 | if ((register, 0x4000, 1)) goto (ram, 0x806a60, 1) |  | (ram, 0x806a60, 1), (register, 0x4000, 1) | inferred |
| 132 | 0x8069bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 133 | 0x8069c4 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x8069c4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x11e, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x11e, 4) | inferred |
| 135 | 0x8069c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11e, 4) | inferred |
| 136 | 0x8069c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11e, 4) | inferred |
| 137 | 0x8069c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11e, 4) | inferred |
| 138 | 0x8069c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11e, 4) | inferred |
| 139 | 0x8069c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 140 | 0x8069c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 141 | 0x8069c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x806a68, 1) |  | (ram, 0x806a68, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x8069d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 143 | 0x8069d0 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x126, 4) | inferred |
| 144 | 0x8069d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | inferred |
| 145 | 0x8069d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | inferred |
| 146 | 0x8069d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x126, 4) | inferred |
| 147 | 0x8069d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x126, 4) | inferred |
| 148 | 0x8069d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 149 | 0x8069d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000425, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000425, 8) | inferred |
| 150 | 0x8069d4 | (unique, 0x10000425, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000425, 8) | (register, 0x4008, 8) | inferred |
| 151 | 0x8069d8 | if ((register, 0x108, 1)) goto (ram, 0x8069ec, 1) |  | (ram, 0x8069ec, 1), (register, 0x108, 1) | inferred |
| 152 | 0x8069e8 | (ram, 0x31ed10, 8)((const, 0x2, 4), (unique, 0x1000042d, 8), (unique, 0x10000435, 8)) |  | (ram, 0x31ed10, 8), (const, 0x2, 4), (unique, 0x1000042d, 8), (uniq... | inferred |
| 153 | 0x8069e8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x136, 4) | inferred |
| 154 | 0x8069e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x136, 4) | inferred |
| 155 | 0x8069e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x136, 4) | inferred |
| 156 | 0x8069e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x136, 4) | inferred |
| 157 | 0x8069e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x136, 4) | inferred |
| 158 | 0x8069e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 159 | 0x8069e8 | (unique, 0x1000042d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x8069e8 | (unique, 0x10000435, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000435, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x8069ec | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 162 | 0x8069ec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 163 | 0x8069ec | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 164 | 0x8069ec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 165 | 0x8069ec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 166 | 0x8069ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 167 | 0x8069f0 | (unique, 0x10000374, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000374, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 168 | 0x8069f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000374, 8), (const, 0x40, 8) | inferred |
| 169 | 0x8069f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 170 | 0x806a00 | (ram, 0x31b5f0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 171 | 0x806a00 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x149, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x149, 4) | inferred |
| 172 | 0x806a00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x149, 4) | inferred |
| 173 | 0x806a00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x149, 4) | inferred |
| 174 | 0x806a00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x149, 4) | inferred |
| 175 | 0x806a00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x149, 4) | inferred |
| 176 | 0x806a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 177 | 0x806a0c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4010, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4010, 4), (const, 0x1, 1) | inferred |
| 178 | 0x806a0c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x14d, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x14d, 4) | inferred |
| 179 | 0x806a0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 180 | 0x806a0c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14d, 4) | inferred |
| 181 | 0x806a0c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14d, 4) | inferred |
| 182 | 0x806a0c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14d, 4) | inferred |
| 183 | 0x806a0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 184 | 0x806a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 185 | 0x806a10 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x806a14 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x806a14 | if ((unique, 0x31500, 1)) goto (ram, 0x806a38, 1) |  | (ram, 0x806a38, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x806a1c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x806a1c | if ((unique, 0x31600, 1)) goto (ram, 0x806a74, 1) |  | (ram, 0x806a74, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x806a20 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x36, 4) | inferred |
| 191 | 0x806a24 | if ((register, 0x108, 1)) goto (ram, 0x806a74, 1) |  | (ram, 0x806a74, 1), (register, 0x108, 1) | inferred |
| 192 | 0x806a28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x806a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 194 | 0x806a2c | (unique, 0x24300, 1) = int_and((unique, 0x1000043d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000043d, 1), (const, 0x7, 1) | inferred |
| 195 | 0x806a2c | (unique, 0x1000043d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043d, 1) | (unique, 0x4a100, 1) | inferred |
| 196 | 0x806a30 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 197 | 0x806a34 | if ((register, 0x108, 1)) goto (ram, 0x806a7c, 1) |  | (ram, 0x806a7c, 1), (register, 0x108, 1) | inferred |
| 198 | 0x806a38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x806a38 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 200 | 0x806a38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8), (const, 0x1, 8) | inferred |
| 201 | 0x806a3c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000198, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000198, 1), (const, 0x0, 1) | inferred |
| 202 | 0x806a3c | if ((unique, 0x30c00, 1)) goto (ram, 0x806a70, 1) |  | (ram, 0x806a70, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x806a3c | (unique, 0x10000198, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000198, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 204 | 0x806a40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x806a40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 206 | 0x806a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 207 | 0x806a54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x806a54 | if ((unique, 0x2b00, 1)) goto (ram, 0x806a84, 1) |  | (ram, 0x806a84, 1), (unique, 0x2b00, 1) | inferred |
| 209 | 0x806a58 | (ram, 0x32d900, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32d900, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 210 | 0x806a58 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x19b, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x19b, 4) | inferred |
| 211 | 0x806a58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19b, 4) | inferred |
| 212 | 0x806a58 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x19b, 4) | inferred |
| 213 | 0x806a58 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x19b, 4) | inferred |
| 214 | 0x806a58 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x19b, 4) | inferred |
| 215 | 0x806a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 216 | 0x806a5c | branch((ram, 0x806a88, 1)) |  | (ram, 0x806a88, 1) | inferred |
| 217 | 0x806a60 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 218 | 0x806a60 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 219 | 0x806a60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x806a64 | branch((ram, 0x806bdc, 1)) |  | (ram, 0x806bdc, 1) | inferred |
| 221 | 0x806a68 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 222 | 0x806a6c | branch((ram, 0x806bdc, 1)) |  | (ram, 0x806bdc, 1) | inferred |
| 223 | 0x806a74 | (unique, 0x10000346, 1) = phi((unique, 0x59b00, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (unique, 0x10000346, 1) | (unique, 0x59b00, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xfff... | inferred |
| 224 | 0x806a74 | (unique, 0x10000347, 1) = copy((const, 0x1, 1)) | (unique, 0x10000347, 1) | (const, 0x1, 1) | inferred |
| 225 | 0x806a74 | (unique, 0x10000348, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000348, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 226 | 0x806a7c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 227 | 0x806a80 | branch((ram, 0x806b24, 1)) |  | (ram, 0x806b24, 1) | inferred |
| 228 | 0x806a84 | (ram, 0x320ef0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x320ef0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 229 | 0x806a84 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x2c7, 4) | inferred |
| 230 | 0x806a84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c7, 4) | inferred |
| 231 | 0x806a84 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c7, 4) | inferred |
| 232 | 0x806a84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c7, 4) | inferred |
| 233 | 0x806a84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c7, 4) | inferred |
| 234 | 0x806a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c7, 4) | inferred |
| 235 | 0x806a88 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 236 | 0x806a88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 237 | 0x806a88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 238 | 0x806a88 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 239 | 0x806a88 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 240 | 0x806a88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 241 | 0x806a90 | (unique, 0x2400, 1) = int_sless((unique, 0x1000043e, 4), (const, 0x1c, 4)) | (unique, 0x2400, 1) | (unique, 0x1000043e, 4), (const, 0x1c, 4) | inferred |
| 242 | 0x806a90 | if ((unique, 0x2400, 1)) goto (ram, 0x806af4, 1) |  | (ram, 0x806af4, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x806a90 | (unique, 0x1000043e, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000043e, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 244 | 0x806a98 | (unique, 0x2800, 1) = int_sless((unique, 0x10000442, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (unique, 0x10000442, 4), (const, 0x20, 4) | inferred |
| 245 | 0x806a98 | if ((unique, 0x2800, 1)) goto (ram, 0x806ad8, 1) |  | (ram, 0x806ad8, 1), (unique, 0x2800, 1) | inferred |
| 246 | 0x806a98 | (unique, 0x10000442, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000442, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 247 | 0x806a9c | (unique, 0x10000446, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000446, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x806a9c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x806a9c | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 250 | 0x806a9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x20, 8) | inferred |
| 251 | 0x806a9c | (register, 0x4000, 8) = cast((unique, 0x10000446, 8)) | (register, 0x4000, 8) | (unique, 0x10000446, 8) | inferred |
| 252 | 0x806aa4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff8c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 253 | 0x806aa4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x1be, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x1be, 4) | inferred |
| 254 | 0x806aa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1be, 4) | inferred |
| 255 | 0x806aa4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1be, 4) | inferred |
| 256 | 0x806aa4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1be, 4) | inferred |
| 257 | 0x806aa4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1be, 4) | inferred |
| 258 | 0x806aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 259 | 0x806aa8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x806aa8 | if ((unique, 0x31400, 1)) goto (ram, 0x806ab8, 1) |  | (ram, 0x806ab8, 1), (unique, 0x31400, 1) | inferred |
| 261 | 0x806aac | (unique, 0x1000044e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000044e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x806aac | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x806aac | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 264 | 0x806aac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8), (const, 0x20, 8) | inferred |
| 265 | 0x806aac | (register, 0x4000, 8) = cast((unique, 0x1000044e, 8)) | (register, 0x4000, 8) | (unique, 0x1000044e, 8) | inferred |
| 266 | 0x806ab4 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8c, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 267 | 0x806ab4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x1cc, 4) | inferred |
| 268 | 0x806ab4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1cc, 4) | inferred |
| 269 | 0x806ab4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4) | inferred |
| 270 | 0x806ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 271 | 0x806ab8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 272 | 0x806ab8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x806ab8 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 274 | 0x806ab8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 275 | 0x806ab8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 276 | 0x806ab8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 277 | 0x806ab8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 278 | 0x806ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 279 | 0x806ac4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff90, 4) | exact |
| 280 | 0x806ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 281 | 0x806ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 282 | 0x806acc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 283 | 0x806acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 284 | 0x806acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 285 | 0x806ad0 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 286 | 0x806ad0 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x1e1, 4) | inferred |
| 287 | 0x806ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 288 | 0x806ad4 | branch((ram, 0x806b0c, 1)) |  | (ram, 0x806b0c, 1) | inferred |
| 289 | 0x806ad8 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff8c, 4) - (const, 0xbf, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4) | exact |
| 290 | 0x806adc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 291 | 0x806ae0 | if ((register, 0x105, 1)) goto (ram, 0x806af4, 1) |  | (ram, 0x806af4, 1), (register, 0x105, 1) | inferred |
| 292 | 0x806ae4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0xc0, 4) | inferred |
| 293 | 0x806aec | (unique, 0x100003d5, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x806aec | if ((unique, 0x100003d5, 1)) goto (ram, 0x806b20, 1) |  | (ram, 0x806b20, 1), (unique, 0x100003d5, 1) | inferred |
| 295 | 0x806aec | (unique, 0x100003d4, 1) = phi((register, 0x108, 1), (unique, 0x10000347, 1)) | (unique, 0x100003d4, 1) | (register, 0x108, 1), (unique, 0x10000347, 1) | inferred |
| 296 | 0x806aec | (unique, 0x100003d6, 1) = phi((stack, 0xffffffffffffff85, 1), (unique, 0x10000346, 1)) | (unique, 0x100003d6, 1) | (stack, 0xffffffffffffff85, 1), (unique, 0x10000346, 1) | inferred |
| 297 | 0x806aec | (unique, 0x100003d7, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000348, 4)) | (unique, 0x100003d7, 4) | (ram, 0xcdc558, 4), (unique, 0x10000348, 4) | inferred |
| 298 | 0x806af4 | (unique, 0x10000456, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000456, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x806af4 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x806af4 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 301 | 0x806af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x20, 8) | inferred |
| 302 | 0x806af4 | (register, 0x4000, 8) = cast((unique, 0x10000456, 8)) | (register, 0x4000, 8) | (unique, 0x10000456, 8) | inferred |
| 303 | 0x806b00 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 304 | 0x806b00 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x2c0, 4) | inferred |
| 305 | 0x806b00 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c0, 4) | inferred |
| 306 | 0x806b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c0, 4) | inferred |
| 307 | 0x806b08 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 308 | 0x806b08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c5, 4) | inferred |
| 309 | 0x806b08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 310 | 0x806b0c | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 311 | 0x806b0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 312 | 0x806b14 | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffff85, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x4, 1) | inferred |
| 313 | 0x806b20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x806b20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 315 | 0x806b24 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 316 | 0x806b24 | (stack, 0xffffffffffffff85, 1) = phi((unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 317 | 0x806b24 | (register, 0x40b0, 1) = phi((unique, 0x100003d4, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (unique, 0x100003d4, 1), (register, 0x40b0, 1) | inferred |
| 318 | 0x806b24 | (unique, 0x24300, 1) = int_and((unique, 0x1000045e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000045e, 1), (const, 0x7, 1) | inferred |
| 319 | 0x806b24 | (ram, 0xcdc558, 4) = phi((unique, 0x100003d7, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003d7, 4), (ram, 0xcdc558, 4) | inferred |
| 320 | 0x806b24 | (unique, 0x1000045e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000045e, 1) | (unique, 0x4a100, 1) | inferred |
| 321 | 0x806b28 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 322 | 0x806b2c | if ((register, 0x108, 1)) goto (ram, 0x806b5c, 1) |  | (ram, 0x806b5c, 1), (register, 0x108, 1) | inferred |
| 323 | 0x806b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 324 | 0x806b30 | (unique, 0x100002c5, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 325 | 0x806b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x58, 8) | inferred |
| 326 | 0x806b30 | (unique, 0x1000045f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000045f, 8) | (unique, 0xc200, 8) | inferred |
| 327 | 0x806b34 | (unique, 0x10000467, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000467, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 328 | 0x806b34 | (unique, 0x23700, 8) = cast((unique, 0x10000467, 8)) | (unique, 0x23700, 8) | (unique, 0x10000467, 8) | inferred |
| 329 | 0x806b38 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x806b38 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x209, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x209, 4) | inferred |
| 331 | 0x806b38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 332 | 0x806b3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x806b3c | if ((unique, 0x31600, 1)) goto (ram, 0x806b64, 1) |  | (ram, 0x806b64, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x806b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 335 | 0x806b40 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x806b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x806b44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 338 | 0x806b48 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 339 | 0x806b48 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x212, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x212, 4) | inferred |
| 340 | 0x806b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 341 | 0x806b4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x403, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x403, 4) | inferred |
| 342 | 0x806b50 | if ((register, 0x108, 1)) goto (ram, 0x806b64, 1) |  | (ram, 0x806b64, 1), (register, 0x108, 1) | inferred |
| 343 | 0x806b54 | (register, 0x4040, 1) = copy((const, 0x10, 1)) | (register, 0x4040, 1) | (const, 0x10, 1) | inferred |
| 344 | 0x806b58 | branch((ram, 0x806b70, 1)) |  | (ram, 0x806b70, 1) | inferred |
| 345 | 0x806b5c | (stack, 0xffffffffffffff85, 1) = phi((unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (unique, 0x100003d6, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 346 | 0x806b5c | (register, 0x40b0, 1) = phi((unique, 0x100003d4, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (unique, 0x100003d4, 1), (register, 0x40b0, 1) | inferred |
| 347 | 0x806b5c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 348 | 0x806b5c | (ram, 0xcdc558, 4) = phi((unique, 0x100003d7, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100003d7, 4), (ram, 0xcdc558, 4) | inferred |
| 349 | 0x806b60 | branch((ram, 0x806b70, 1)) |  | (ram, 0x806b70, 1) | inferred |
| 350 | 0x806b64 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x17, 4) | inferred |
| 351 | 0x806b64 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 352 | 0x806b64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 353 | 0x806b6c | (unique, 0x4fd00, 1) = int_left((register, 0x108, 1), (const, 0x4, 1)) | (unique, 0x4fd00, 1) | (register, 0x108, 1), (const, 0x4, 1) | inferred |
| 354 | 0x806b70 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (st... | inferred |
| 355 | 0x806b70 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 356 | 0x806b70 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4fd00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4fd00, 1), (register, 0x4040, 1) | inferred |
| 357 | 0x806b70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 358 | 0x806b78 | (unique, 0x1000019a, 1) = int_and((stack, 0xffffffffffffff85, 1), (const, 0xef, 1)) | (unique, 0x1000019a, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xef, 1) | inferred |
| 359 | 0x806b7c | (unique, 0x74700, 1) = int_or((unique, 0x1000019a, 1), (register, 0x4040, 1)) | (unique, 0x74700, 1) | (unique, 0x1000019a, 1), (register, 0x4040, 1) | inferred |
| 360 | 0x806b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 361 | 0x806b84 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 362 | 0x806b84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dd, 8), (const, 0x1, 8) | inferred |
| 363 | 0x806b88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000199, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000199, 1), (const, 0x0, 1) | inferred |
| 364 | 0x806b88 | if ((unique, 0x30c00, 1)) goto (ram, 0x806bc8, 1) |  | (ram, 0x806bc8, 1), (unique, 0x30c00, 1) | inferred |
| 365 | 0x806b88 | (unique, 0x10000199, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000199, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 366 | 0x806b8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x806b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 368 | 0x806b94 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x806b94 | if ((unique, 0x2b00, 1)) goto (ram, 0x806bc8, 1) |  | (ram, 0x806bc8, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x806b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x806b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 372 | 0x806b9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 373 | 0x806ba0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x806ba0 | (stack, 0xffffffffffffff85, 1) = indirect((unique, 0x74700, 1), (const, 0x254, 4)) | (stack, 0xffffffffffffff85, 1) | (unique, 0x74700, 1), (const, 0x254, 4) | inferred |
| 375 | 0x806ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 376 | 0x806ba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x806ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x806bc8, 1) |  | (ram, 0x806bc8, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x806ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x806ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 380 | 0x806bac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 381 | 0x806bb0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x806bb0 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x261, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x261, 4) | inferred |
| 383 | 0x806bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 384 | 0x806bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 385 | 0x806bb4 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x806bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x806bb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 388 | 0x806bbc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 389 | 0x806bbc | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x268, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x268, 4) | inferred |
| 390 | 0x806bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 391 | 0x806bc0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 392 | 0x806bc4 | if ((register, 0x108, 1)) goto (ram, 0x806bdc, 1) |  | (ram, 0x806bdc, 1), (register, 0x108, 1) | inferred |
| 393 | 0x806bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x806bc8 | (stack, 0xffffffffffffff85, 1) = phi((unique, 0x74700, 1), (unique, 0x74700, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (unique, 0x74700, 1), (unique, 0x74700, 1), (stack, 0xfffffffffffff... | inferred |
| 395 | 0x806bc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 396 | 0x806bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 397 | 0x806bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 398 | 0x806bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 399 | 0x806bd8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000046f, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000046f, 8), ... | inferred |
| 400 | 0x806bd8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x287, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x287, 4) | inferred |
| 401 | 0x806bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 402 | 0x806bd8 | (unique, 0x1000046f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046f, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x806bdc | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (st... | inferred |
| 404 | 0x806bdc | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)... | inferred |
| 405 | 0x806bdc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 406 | 0x806bdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 407 | 0x806be0 | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 408 | 0x806be0 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xe5, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xe5, 4) | inferred |
| 409 | 0x806be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 410 | 0x806be4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 411 | 0x806be8 | (ram, 0x3299b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3299b0, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x806be8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xe8, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xe8, 4) | inferred |
| 413 | 0x806be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 414 | 0x806c04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 415 | 0x806c04 | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |
| 416 | 0x806c04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -123 | local_7b | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x806888\n0x806904"]
    BB1["Block 1\n0x806908\n0x806910"]
    BB2["Block 2\n0x806914\n0x80691c"]
    BB3["Block 3\n0x806920\n0x80692c"]
    BB4["Block 4\n0x806930\n0x80694c"]
    BB5["Block 5\n0x8069b0\n0x8069b8"]
    BB6["Block 6\n0x8069bc\n0x8069c8"]
    BB7["Block 7\n0x806a68\n0x806a6c"]
    BB8["Block 8\n0x8069cc\n0x8069d8"]
    BB9["Block 9\n0x8069dc\n0x8069e8"]
    BB10["Block 10\n0x8069ec\n0x806a14"]
    BB11["Block 11\n0x806a18\n0x806a1c"]
    BB12["Block 12\n0x806a20\n0x806a24"]
    BB13["Block 13\n0x806a28\n0x806a34"]
    BB14["Block 14\n0x806a38\n0x806a3c"]
    BB15["Block 15\n0x806a40\n0x806a54"]
    BB16["Block 16\n0x806a84\n0x806a84"]
    BB17["Block 17\n0x806a58\n0x806a5c"]
    BB18["Block 18\n0x806a88\n0x806a90"]
    BB19["Block 19\n0x806a94\n0x806a98"]
    BB20["Block 20\n0x806a9c\n0x806aa8"]
    BB21["Block 21\n0x806aac\n0x806ab4"]
    BB22["Block 22\n0x806ab8\n0x806ad4"]
    BB23["Block 23\n0x806ad8\n0x806ae0"]
    BB24["Block 24\n0x806af4\n0x806b08"]
    BB25["Block 25\n0x806b0c\n0x806b1c"]
    BB26["Block 26\n0x806a74\n0x806a74"]
    BB27["Block 27\n0x806ae4\n0x806aec"]
    BB28["Block 28\n0x806aec\n0x806aec"]
    BB29["Block 29\n0x806b20\n0x806b20"]
    BB30["Block 30\n0x806a7c\n0x806a80"]
    BB31["Block 31\n0x806b24\n0x806b2c"]
    BB32["Block 32\n0x806b5c\n0x806b60"]
    BB33["Block 33\n0x806b30\n0x806b3c"]
    BB34["Block 34\n0x806b40\n0x806b50"]
    BB35["Block 35\n0x806b64\n0x806b6c"]
    BB36["Block 36\n0x806b54\n0x806b58"]
    BB37["Block 37\n0x806b70\n0x806b88"]
    BB38["Block 38\n0x806b8c\n0x806b94"]
    BB39["Block 39\n0x806b98\n0x806ba4"]
    BB40["Block 40\n0x806ba8\n0x806bc4"]
    BB41["Block 41\n0x806bc8\n0x806bd8"]
    BB42["Block 42\n0x806950\n0x80696c"]
    BB43["Block 43\n0x80696c\n0x80696c"]
    BB44["Block 44\n0x80696c\n0x806984"]
    BB45["Block 45\n0x806988\n0x8069ac"]
    BB46["Block 46\n0x806a60\n0x806a64"]
    BB47["Block 47\n0x806bdc\n0x806c04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB46
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB47
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB47
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806888 | 0x806904 | 0 | 2 |
| 1 | 0x806908 | 0x806910 | 1 | 2 |
| 2 | 0x806914 | 0x80691c | 1 | 2 |
| 3 | 0x806920 | 0x80692c | 1 | 2 |
| 4 | 0x806930 | 0x80694c | 1 | 2 |
| 5 | 0x8069b0 | 0x8069b8 | 5 | 2 |
| 6 | 0x8069bc | 0x8069c8 | 1 | 2 |
| 7 | 0x806a68 | 0x806a6c | 1 | 1 |
| 8 | 0x8069cc | 0x8069d8 | 1 | 2 |
| 9 | 0x8069dc | 0x8069e8 | 1 | 1 |
| 10 | 0x8069ec | 0x806a14 | 2 | 2 |
| 11 | 0x806a18 | 0x806a1c | 1 | 2 |
| 12 | 0x806a20 | 0x806a24 | 1 | 2 |
| 13 | 0x806a28 | 0x806a34 | 1 | 2 |
| 14 | 0x806a38 | 0x806a3c | 2 | 2 |
| 15 | 0x806a40 | 0x806a54 | 1 | 2 |
| 16 | 0x806a84 | 0x806a84 | 1 | 1 |
| 17 | 0x806a58 | 0x806a5c | 1 | 1 |
| 18 | 0x806a88 | 0x806a90 | 2 | 2 |
| 19 | 0x806a94 | 0x806a98 | 1 | 2 |
| 20 | 0x806a9c | 0x806aa8 | 1 | 2 |
| 21 | 0x806aac | 0x806ab4 | 1 | 1 |
| 22 | 0x806ab8 | 0x806ad4 | 2 | 1 |
| 23 | 0x806ad8 | 0x806ae0 | 1 | 2 |
| 24 | 0x806af4 | 0x806b08 | 2 | 1 |
| 25 | 0x806b0c | 0x806b1c | 2 | 1 |
| 26 | 0x806a74 | 0x806a74 | 4 | 1 |
| 27 | 0x806ae4 | 0x806aec | 1 | 1 |
| 28 | 0x806aec | 0x806aec | 2 | 2 |
| 29 | 0x806b20 | 0x806b20 | 1 | 1 |
| 30 | 0x806a7c | 0x806a80 | 1 | 1 |
| 31 | 0x806b24 | 0x806b2c | 2 | 2 |
| 32 | 0x806b5c | 0x806b60 | 2 | 1 |
| 33 | 0x806b30 | 0x806b3c | 1 | 2 |
| 34 | 0x806b40 | 0x806b50 | 1 | 2 |
| 35 | 0x806b64 | 0x806b6c | 2 | 1 |
| 36 | 0x806b54 | 0x806b58 | 1 | 1 |
| 37 | 0x806b70 | 0x806b88 | 3 | 2 |
| 38 | 0x806b8c | 0x806b94 | 1 | 2 |
| 39 | 0x806b98 | 0x806ba4 | 1 | 2 |
| 40 | 0x806ba8 | 0x806bc4 | 1 | 2 |
| 41 | 0x806bc8 | 0x806bd8 | 4 | 1 |
| 42 | 0x806950 | 0x80696c | 1 | 2 |
| 43 | 0x80696c | 0x80696c | 1 | 1 |
| 44 | 0x80696c | 0x806984 | 2 | 2 |
| 45 | 0x806988 | 0x8069ac | 1 | 1 |
| 46 | 0x806a60 | 0x806a64 | 2 | 1 |
| 47 | 0x806bdc | 0x806c04 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x806888\n0x806907"]
    BB1["Block 1\n0x806908\n0x806913"]
    BB2["Block 2\n0x806914\n0x80691f"]
    BB3["Block 3\n0x806920\n0x80692f"]
    BB4["Block 4\n0x806930\n0x80694f"]
    BB5["Block 5\n0x806950\n0x806987"]
    BB6["Block 6\n0x806988\n0x8069af"]
    BB7["Block 7\n0x8069b0\n0x8069bb"]
    BB8["Block 8\n0x8069bc\n0x8069cb"]
    BB9["Block 9\n0x8069cc\n0x8069db"]
    BB10["Block 10\n0x8069dc\n0x8069eb"]
    BB11["Block 11\n0x8069ec\n0x806a17"]
    BB12["Block 12\n0x806a18\n0x806a1f"]
    BB13["Block 13\n0x806a20\n0x806a27"]
    BB14["Block 14\n0x806a28\n0x806a37"]
    BB15["Block 15\n0x806a38\n0x806a3f"]
    BB16["Block 16\n0x806a40\n0x806a57"]
    BB17["Block 17\n0x806a58\n0x806a5f"]
    BB18["Block 18\n0x806a60\n0x806a67"]
    BB19["Block 19\n0x806a68\n0x806a6f"]
    BB20["Block 20\n0x806a70\n0x806a73"]
    BB21["Block 21\n0x806a74\n0x806a77"]
    BB22["Block 22\n0x806a78\n0x806a7b"]
    BB23["Block 23\n0x806a7c\n0x806a83"]
    BB24["Block 24\n0x806a84\n0x806a87"]
    BB25["Block 25\n0x806a88\n0x806a93"]
    BB26["Block 26\n0x806a94\n0x806a9b"]
    BB27["Block 27\n0x806a9c\n0x806aab"]
    BB28["Block 28\n0x806aac\n0x806ab7"]
    BB29["Block 29\n0x806ab8\n0x806ad7"]
    BB30["Block 30\n0x806ad8\n0x806ae3"]
    BB31["Block 31\n0x806ae4\n0x806aef"]
    BB32["Block 32\n0x806af0\n0x806af3"]
    BB33["Block 33\n0x806af4\n0x806b0b"]
    BB34["Block 34\n0x806b0c\n0x806b1f"]
    BB35["Block 35\n0x806b20\n0x806b23"]
    BB36["Block 36\n0x806b24\n0x806b2f"]
    BB37["Block 37\n0x806b30\n0x806b3f"]
    BB38["Block 38\n0x806b40\n0x806b53"]
    BB39["Block 39\n0x806b54\n0x806b5b"]
    BB40["Block 40\n0x806b5c\n0x806b63"]
    BB41["Block 41\n0x806b64\n0x806b6f"]
    BB42["Block 42\n0x806b70\n0x806b8b"]
    BB43["Block 43\n0x806b8c\n0x806b97"]
    BB44["Block 44\n0x806b98\n0x806ba7"]
    BB45["Block 45\n0x806ba8\n0x806bc7"]
    BB46["Block 46\n0x806bc8\n0x806bdb"]
    BB47["Block 47\n0x806bdc\n0x806c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB47
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB47
    BB19 -->|"UNCONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB40
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x806888 | 0x806907 | 32 |
| 1 | 0x806908 | 0x806913 | 3 |
| 2 | 0x806914 | 0x80691f | 3 |
| 3 | 0x806920 | 0x80692f | 4 |
| 4 | 0x806930 | 0x80694f | 8 |
| 5 | 0x806950 | 0x806987 | 14 |
| 6 | 0x806988 | 0x8069af | 10 |
| 7 | 0x8069b0 | 0x8069bb | 3 |
| 8 | 0x8069bc | 0x8069cb | 4 |
| 9 | 0x8069cc | 0x8069db | 4 |
| 10 | 0x8069dc | 0x8069eb | 4 |
| 11 | 0x8069ec | 0x806a17 | 11 |
| 12 | 0x806a18 | 0x806a1f | 2 |
| 13 | 0x806a20 | 0x806a27 | 2 |
| 14 | 0x806a28 | 0x806a37 | 4 |
| 15 | 0x806a38 | 0x806a3f | 2 |
| 16 | 0x806a40 | 0x806a57 | 6 |
| 17 | 0x806a58 | 0x806a5f | 2 |
| 18 | 0x806a60 | 0x806a67 | 2 |
| 19 | 0x806a68 | 0x806a6f | 2 |
| 20 | 0x806a70 | 0x806a73 | 1 |
| 21 | 0x806a74 | 0x806a77 | 1 |
| 22 | 0x806a78 | 0x806a7b | 1 |
| 23 | 0x806a7c | 0x806a83 | 2 |
| 24 | 0x806a84 | 0x806a87 | 1 |
| 25 | 0x806a88 | 0x806a93 | 3 |
| 26 | 0x806a94 | 0x806a9b | 2 |
| 27 | 0x806a9c | 0x806aab | 4 |
| 28 | 0x806aac | 0x806ab7 | 3 |
| 29 | 0x806ab8 | 0x806ad7 | 8 |
| 30 | 0x806ad8 | 0x806ae3 | 3 |
| 31 | 0x806ae4 | 0x806aef | 3 |
| 32 | 0x806af0 | 0x806af3 | 1 |
| 33 | 0x806af4 | 0x806b0b | 6 |
| 34 | 0x806b0c | 0x806b1f | 5 |
| 35 | 0x806b20 | 0x806b23 | 1 |
| 36 | 0x806b24 | 0x806b2f | 3 |
| 37 | 0x806b30 | 0x806b3f | 4 |
| 38 | 0x806b40 | 0x806b53 | 5 |
| 39 | 0x806b54 | 0x806b5b | 2 |
| 40 | 0x806b5c | 0x806b63 | 2 |
| 41 | 0x806b64 | 0x806b6f | 3 |
| 42 | 0x806b70 | 0x806b8b | 7 |
| 43 | 0x806b8c | 0x806b97 | 3 |
| 44 | 0x806b98 | 0x806ba7 | 4 |
| 45 | 0x806ba8 | 0x806bc7 | 8 |
| 46 | 0x806bc8 | 0x806bdb | 5 |
| 47 | 0x806bdc | 0x806c07 | 11 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 18 | 24 |
| 18 | 25 |
| 10 | 26 |
| 23 | 27 |
| 10 | 28 |
| 28 | 29 |
| 13 | 30 |
| 10 | 31 |
| 10 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 34 | 36 |
| 10 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 4 | 42 |
| 44 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pHitPed | CPed * |
| parameter | WeaponDamage | typedef Int32 sdword |
| parameter | WeaponType | eWeaponType |
| parameter | dir | typedef Int32 sdword |
| parameter | PieceType | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x321840, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32d900, 8) |
| call_arg | callee: (ram, 0x320ef0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |

## Call Graph

```mermaid
flowchart LR
    GenerateDamageEvent["GenerateDamageEvent"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GenerateDamageEvent
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> GenerateDamageEvent
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> GenerateDamageEvent
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    GenerateDamageEvent -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    GenerateDamageEvent -->|"call"| CEventDamage_callee
    Blood_callee["Blood"]
    GenerateDamageEvent -->|"call"| Blood_callee
    KickingWhenDown_callee["KickingWhenDown"]
    GenerateDamageEvent -->|"call"| KickingWhenDown_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GenerateDamageEvent -->|"call"| GetSimplestActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GenerateDamageEvent -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GenerateDamageEvent --->|"indirect"| None_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    GenerateDamageEvent -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    GenerateDamageEvent -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    GenerateDamageEvent -->|"call"| SetCurrentTime_callee
    IsAlive_callee["IsAlive"]
    GenerateDamageEvent -->|"call"| IsAlive_callee
    AffectsPed_callee["AffectsPed"]
    GenerateDamageEvent -->|"call"| AffectsPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GenerateDamageEvent -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    GenerateDamageEvent -->|"call"| ReportCrime_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    GenerateDamageEvent -->|"call"| ComputeDamageResponse_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GenerateDamageEvent -->|"call"| GetWeaponInfo_callee
    ComputeDamageAnim_callee["ComputeDamageAnim"]
    GenerateDamageEvent -->|"call"| ComputeDamageAnim_callee
    ComputeDeathAnim_callee["ComputeDeathAnim"]
    GenerateDamageEvent -->|"call"| ComputeDeathAnim_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    GenerateDamageEvent -->|"call"| RpAnimBlendClumpGetAssociation_callee
    AddAnimation_callee["AddAnimation"]
    GenerateDamageEvent -->|"call"| AddAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    GenerateDamageEvent -->|"call"| SetCurrentTime_callee
    BlendAnimation_callee["BlendAnimation"]
    GenerateDamageEvent -->|"call"| BlendAnimation_callee
    GetActiveTask_callee["GetActiveTask"]
    GenerateDamageEvent -->|"call"| GetActiveTask_callee
    None_callee[""]
    GenerateDamageEvent --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    GenerateDamageEvent -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    GenerateDamageEvent -->|"call"| GetActiveTask_callee
    None_callee[""]
    GenerateDamageEvent --->|"indirect"| None_callee
    Add_callee["Add"]
    GenerateDamageEvent -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    GenerateDamageEvent -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    GenerateDamageEvent -->|"call"| _CPedDamageResponseCalculator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x8068c4` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x8068f8` | No | Yes | CEventDamage |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x806908` | No | Yes | Blood |
| `KickingWhenDown` | `CLocalisation` | `0x321840` | `0x806914` | No | Yes | KickingWhenDown |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x806928` | No | Yes | GetSimplestActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x806938` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x806944` | Yes | No |  |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x806958` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x80697c` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x806990` | No | Yes | SetCurrentTime |
| `IsAlive` | `CPed` | `0x326350` | `0x8069b4` | No | Yes | IsAlive |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x8069c4` | No | Yes | AffectsPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x8069d0` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x8069e8` | No | Yes | ReportCrime |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x806a00` | No | Yes | ComputeDamageResponse |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x806a0c` | No | Yes | GetWeaponInfo |
| `ComputeDamageAnim` | `CEventDamage` | `0x32d900` | `0x806a58` | No | Yes | ComputeDamageAnim |
| `ComputeDeathAnim` | `CEventDamage` | `0x320ef0` | `0x806a84` | No | Yes | ComputeDeathAnim |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x806aa4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x806ab4` | No | Yes | AddAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x806ad0` | No | Yes | SetCurrentTime |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x806b00` | No | Yes | BlendAnimation |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x806b38` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x806b48` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x806ba0` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x806bb0` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x806bbc` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x806bd8` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x806be0` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x806be8` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df78` | — | — | DATA | No | Yes |
| `0x319d9c` | CWeapon::GenerateDamageEvent | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b58` | — | — | INDIRECTION | No | Yes |
| `0x910348` | — | — | DATA | No | Yes |
| `0x8063e0` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807e18` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

