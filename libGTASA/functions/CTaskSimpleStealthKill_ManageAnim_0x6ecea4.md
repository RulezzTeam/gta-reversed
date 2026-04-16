# Function: `ManageAnim`

> **Qualified Name:** `CTaskSimpleStealthKill::ManageAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecea4` |
| **Signature** | `void ManageAnim(CTaskSimpleStealthKill * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x6ecea4` .. `0x6ed09b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10294
DWARF DIE: ebaff9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ManageAnim(CTaskSimpleStealthKill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ecea4
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: void ManageAnim(CTaskSimpleStealthKill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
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
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10294
   DWARF DIE: ebaff9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ManageAnim(CTaskSimpleStealthKill * this, CPed * pPed) */

void __thiscall CTaskSimpleStealthKill::ManageAnim(CTaskSimpleStealthKill *this,CPed *pPed)

{
  uint uVar1;
  AssocGroupId groupId;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  RpClump *pClump;
  CPed *pCVar4;
  CEventDamage CStack_98;
  CPedDamageResponseCalculator CStack_48;
  
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???] */
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
  groupId = this->m_nAnimGroup;
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
  if ((CAnimManager::ms_aAnimAssocGroups[groupId].m_pAnimBlock == (CAnimBlock *)0x0) ||
     ((CAnimManager::ms_aAnimAssocGroups[groupId].m_pAnimBlock)->m_loaded == false)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar1 = this->m_nWaitForAnimCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    this->m_nWaitForAnimCounter = uVar1;
    if (10000 < uVar1) {
      this->m_bIsFinished = true;
    }
  }
  else {
    if (this->m_bAttacker == false) {
      pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
      if (this->m_bAnimAdded == false) {
        pCVar3 = CAnimManager::BlendAnimation(pClump,groupId,ANIM_STEALTH_HIT_PART1,8.0);
        this->m_pAnim = pCVar3;
      }
      else {
        pCVar3 = CAnimManager::BlendAnimation(pClump,groupId,ANIM_STEALTH_HIT_PART2,8.0);
        pCVar4 = this->m_pOtherPed;
        this->m_pAnim = pCVar3;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_48,(CEntity *)pCVar4,CPedDamageResponseCalculator::ms_fStealthKillDamage,
                   pCVar4->m_WeaponSlots[pCVar4->m_nCurrentWeapon].m_eWeaponType,PED_SPHERE_CHEST,
                   false);
        pCVar4 = this->m_pOtherPed;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        CEventDamage::CEventDamage
                  (&CStack_98,(CEntity *)pCVar4,CTimer::m_snTimeInMilliseconds,
                   pCVar4->m_WeaponSlots[pCVar4->m_nCurrentWeapon].m_eWeaponType,PED_SPHERE_CHEST,
                   '\0',false,(bool)((byte)((ulong)*(undefined8 *)&pPed->m_nPedFlags >> 8) & 1));
        bVar2 = CEventDamage::AffectsPed(&CStack_98,pPed);
        if (bVar2) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    (&CStack_48,pPed,&CStack_98.m_pedDamageResponse,true);
          CStack_98.m_nAnimGroup = this->m_nAnimGroup;
          CStack_98.m_nAnimId = ANIM_STEALTH_HIT_PART2;
          CStack_98.m_fAnimBlendSpeed = 8.0;
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
                    /* Begin: inline void SetAnimAdded(CEventDamage * this) */
          CStack_98.m_fAnimPlaySpeed = 1.0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CStack_98._45_1_ = CStack_98._45_1_ | 4;
          CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_98,false);
        }
        CEventDamage::~CEventDamage(&CStack_98);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_48);
        pCVar3 = this->m_pAnim;
      }
    }
    else {
      pCVar3 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                          ANIM_STEALTH_ATTACK,8.0);
      this->m_pAnim = pCVar3;
    }
    CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishAnimStealthKillCB,this);
    this->m_bAnimAdded = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ecec0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6ecec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eced4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 4 | `0x6eced4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6eced4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eced8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6eced8` | **CBRANCH** | `` | `(ram, 0x6ecf0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ecedc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6ecedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ecee0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6ecee0` | **CBRANCH** | `` | `(ram, 0x6ecf0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ecee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6ecee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ecee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x6ecee8` | **CBRANCH** | `` | `(ram, 0x6ecf58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6eceec` | **LOAD** | `(unique, 0x1000028c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6eceec` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eceec` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6eceec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eceec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 21 | `0x6ecefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 22 | `0x6ecefc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ecefc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ecefc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ecefc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ecefc` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ecefc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ecefc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6ecefc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ecf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x6ecf00` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6ecf00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ecf00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6ecf00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6ecf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ecf08` | **BRANCH** | `` | `(ram, 0x6ed070, 1)` | Unconditional jump to target address |
| 37 | `0x6ecf28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6ecf28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ecf2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 40 | `0x6ecf30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 41 | `0x6ecf34` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 42 | `0x6ecf38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 43 | `0x6ecf40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2710, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 44 | `0x6ecf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 45 | `0x6ecf44` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ecf44` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ecf44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ecf44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6ecf44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ecf48` | **CBRANCH** | `` | `(ram, 0x6ed088, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ecf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x6ecf50` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6ecf50` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6ecf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6ecf50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6ecf50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ecf54` | **BRANCH** | `` | `(ram, 0x6ed088, 1)` | Unconditional jump to target address |
| 58 | `0x6ecf5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 59 | `0x6ecf5c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ecf60` | **LOAD** | `(unique, 0x1000025b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6ecf60` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ecf60` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ecf60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ecf60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 65 | `0x6ecf68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x6ecf68` | **CBRANCH** | `` | `(ram, 0x6ed060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ecf74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 68 | `0x6ecf74` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6ecf74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ecf74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6ecf74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6ecf74` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ecf74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6ecf74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6ecf74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6ecf78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6ecf78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ecf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x6ecf7c` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6ecf7c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6ecf7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ecf7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6ecf7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ecf84` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ecf88` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x6ecf88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 87 | `0x6ecf88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ecfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 89 | `0x6ecfa0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ecfa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6ecfa0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ecfa4` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x10000263, 8), (...` | Direct function call |
| 93 | `0x6ecfa4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6ecfa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ecfa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ecfa4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6ecfa4` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6ecfa4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ecfa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6ecfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6ecfa4` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x6ecfa8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6ecfa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ecfb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ecfb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ecfb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6ecfb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x6ecfb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ecfd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 110 | `0x6ecfd0` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x6ecfd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 112 | `0x6ecfd4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ecfd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6ecfd4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ecfe0` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008d, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x6ecfe4` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x1000027b, 8), (r...` | Direct function call |
| 117 | `0x6ecfe4` | **SUBPIECE** | `(unique, 0x1000008d, 1)` | `(unique, 0x10000253, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x6ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6ecfe4` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6ecfe4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6ecfe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6ecfe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ecfe4` | **INT_RIGHT** | `(unique, 0x10000253, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x6ecfe4` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 128 | `0x6ecfe4` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 129 | `0x6ecfe4` | **CAST** | `(unique, 0x10000283, 1)` | `(unique, 0x1000008f, 1)` | Type cast without changing bit representation |
| 130 | `0x6ecfe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ecff0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 132 | `0x6ecff0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ecff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ecff0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ecff0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ecff0` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ecff0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ecff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ecff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6ecff4` | **CBRANCH** | `` | `(ram, 0x6ed048, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6ecff8` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ecff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ecffc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ed008` | **CALL** | `` | `(ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 145 | `0x6ed008` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ed008` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ed008` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6ed008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6ed008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ed00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6ed00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ed024` | **PIECE** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4)` | Concatenate two values into a larger one |
| 153 | `0x6ed024` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 154 | `0x6ed024` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 155 | `0x6ed028` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 156 | `0x6ed02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ed030` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x4, 1)` | Bitwise OR |
| 158 | `0x6ed038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6ed038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ed040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ed044` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000284, 8), (c...` | Direct function call |
| 162 | `0x6ed044` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(unique, 0x59b00, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ed044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ed044` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ed044` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6ed044` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ed044` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6ed044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6ed044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ed044` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x6ed048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6ed048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6ed048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6ed048` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6ed048` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6ed048` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6ed048` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6ed048` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6ed048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6ed04c` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 181 | `0x6ed04c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ed04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ed04c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6ed04c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ed04c` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ed04c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ed04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ed04c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ed050` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ed054` | **CALL** | `` | `(ram, 0x3299b0, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x6ed054` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ed054` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6ed054` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6ed054` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6ed054` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6ed054` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6ed054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6ed054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6ed058` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6ed058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6ed05c` | **BRANCH** | `` | `(ram, 0x6ed070, 1)` | Unconditional jump to target address |
| 202 | `0x6ed068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 203 | `0x6ed068` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ed068` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6ed068` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6ed068` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6ed068` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6ed068` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6ed068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6ed068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6ed06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 212 | `0x6ed06c` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6ed06c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6ed06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6ed06c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6ed06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6ed070` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6ed070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6ed070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6ed070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6ed070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6ed070` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6ed070` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6ed070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6ed070` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6ed070` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6ed07c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000093, 8), (...` | Direct function call |
| 228 | `0x6ed07c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6ed07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6ed07c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6ed07c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6ed07c` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6ed07c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6ed07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6ed07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6ed07c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x6ed09c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6ed084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 1)` | Store value to memory address |
| 238 | `0x6ed084` | **INDIRECT** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6ed084` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6ed084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6ed084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6ed088` | **MULTIEQUAL** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6ed088` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6ed088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6ed088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6ed098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x6ed098` | **COPY** | `(ram, 0x95f948, 4)` | `(ram, 0x95f948, 4)` | Direct copy/assignment of a value |
| 248 | `0x6ed098` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 249 | `0x6ed098` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 250 | `0x6ed098` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1100 | 1109 | 9 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1109 | 1111 | 2 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1101 | 1102 | 1 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1102 | 1103 | 1 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1103 | 1104 | 1 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1104 | 1112 | 8 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1106 | 1355 | 249 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1106 | 1112 | 6 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1107 | 1112 | 5 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1107 | 1108 | 1 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1108 | 1111 | 3 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1100 | 1111 | 11 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1110 | 1111 | 1 |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1110 | 1110 | 0 |
| this | (register, 0x4000, 8) | ? | — | 80 | 1339 | 1259 |
| groupId | (unique, 0x48f00, 4) | ? | — | 29 | 314 | 285 |
| pPed | (register, 0x4008, 8) | ? | — | 234 | 1333 | 1099 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 358 | 373 | 15 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 80 | 627 | 547 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 64 | 627 | 563 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 309 | 627 | 318 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 314 | 627 | 313 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 132 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 234 | 239 | 5 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 130 | 1359 | 1229 |
| pCVar4 | (register, 0x4008, 8) | ? | — | 165 | 1362 | 1197 |
| pClump | (register, 0x4000, 8) | ? | — | 128 | 1358 | 1230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | 0x6ed048 | INDIRECT@0x6ed04c |
| CStack_98 | (stack, 0xffffffffffffff9c, 8) | 0x6ed070 | INDIRECT@0x6ed07c |
| pCVar3 | (register, 0x4000, 8) | 0x6ed070 | CALL@0x6ed07c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 82

## Decompiler AST

Nodes: 516 | Edges: 515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ecea4 | — |
| block_1 | BlockNode | B1 | 0x6ecedc | — |
| block_2 | BlockNode | B2 | 0x6ecf0c | — |
| block_3 | BlockNode | B3 | 0x6ecf4c | — |
| block_4 | BlockNode | B4 | 0x6ecee4 | — |
| block_5 | BlockNode | B5 | 0x6ecf58 | — |
| block_6 | BlockNode | B6 | 0x6ed060 | — |
| block_7 | BlockNode | B7 | 0x6ecf6c | — |
| block_8 | BlockNode | B8 | 0x6ecff8 | — |
| block_9 | BlockNode | B9 | 0x6ed048 | — |
| block_10 | BlockNode | B10 | 0x6eceec | — |
| block_11 | BlockNode | B11 | 0x6ed070 | — |
| block_12 | BlockNode | B12 | 0x6ed088 | — |
| stmt_0 | StmtNode | load | 0x6ecec0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ecec0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ecec0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6eced4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eced4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eced4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eced8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6eced8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ecf0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6ecedc | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ecedc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ecee0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6ecee0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ecf0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6ecee4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ecee4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ecee8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6ecee8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ecf58, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6eceec | 16 |
| expr_33 | ExprNode | (unique, 0x1000028c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eceec | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eceec | 18 |
| expr_37 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eceec | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eceec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6ecefc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x6ecefc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ecefc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ecefc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ecefc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ecefc | 26 |
| expr_53 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ecefc | 27 |
| expr_55 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ecefc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ecefc | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | store | 0x6ecf00 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ecf00 | 31 |
| expr_63 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ecf00 | 32 |
| expr_65 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ecf00 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ecf00 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ecf00 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ecf08 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ed070, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6ecf28 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ecf28 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ecf2c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ecf30 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ecf34 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ecf38 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ecf40 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (const, 0x2710, 4), (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6ecf44 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ecf44 | 45 |
| expr_91 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x175, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ecf44 | 46 |
| expr_93 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x175, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ecf44 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ecf44 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x175, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ecf44 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ecf48 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ed088, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | store | 0x6ecf50 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ecf50 | 52 |
| expr_105 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x17b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ecf50 | 53 |
| expr_107 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x17b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ecf50 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ecf50 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ecf50 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6ecf54 | 57 |
| expr_115 | ExprNode | None (ram, 0x6ed088, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6ecf5c | 58 |
| expr_117 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ecf5c | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6ecf60 | 60 |
| expr_121 | ExprNode | (unique, 0x1000025b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ecf60 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ecf60 | 62 |
| expr_125 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ecf60 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ecf60 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ecf68 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6ecf68 | 66 |
| expr_133 | ExprNode | None (ram, 0x6ed060, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6ecf74 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ecf74 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ecf74 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ecf74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ecf74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ecf74 | 72 |
| expr_145 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ecf74 | 73 |
| expr_147 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ecf74 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ecf74 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_152 | StmtNode | load | 0x6ecf78 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ecf78 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6ecf7c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ecf7c | 79 |
| expr_159 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x84, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ecf7c | 80 |
| expr_161 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x84, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ecf7c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ecf7c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ecf7c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ecf84 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6ecf88 | 85 |
| expr_171 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ecf88 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ecf88 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6ecfa0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ecfa0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ecfa0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x6ecfa0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6ecfa4 | 92 |
| expr_185 | ExprNode | None (ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x10000263, 8), (ram... | — | — |
| stmt_186 | StmtNode | assignment | 0x6ecfa4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ecfa4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ecfa4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ecfa4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ecfa4 | 97 |
| expr_195 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ecfa4 | 98 |
| expr_197 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ecfa4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ecfa4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ecfa4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000263, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6ecfa8 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ecfa8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ecfb0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ecfb4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6ecfb8 | 106 |
| expr_213 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ecfb8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ecfb8 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6ecfd0 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ecfd0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6ecfd4 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ecfd4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ecfd4 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x6ecfd4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000243, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ecfe0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008d, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | call | 0x6ecfe4 | 116 |
| expr_233 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x1000027b, 8), (ram,... | — | — |
| stmt_234 | StmtNode | assignment | 0x6ecfe4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x10000253, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ecfe4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xe0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ecfe4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ecfe4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xe0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ecfe4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ecfe4 | 122 |
| expr_245 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xe0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ecfe4 | 123 |
| expr_247 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ecfe4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ecfe4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ecfe4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000273, 8), (const, 0x8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ecfe4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ecfe4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ecfe4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000283, 1) (unique, 0x1000008f, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ecfe8 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6ecff0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x6ecff0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xea, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ecff0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xea, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ecff0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0xea, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ecff0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ecff0 | 136 |
| expr_273 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ecff0 | 137 |
| expr_275 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ecff0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ecff0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xea, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6ecff4 | 140 |
| expr_281 | ExprNode | None (ram, 0x6ed048, 1), (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ecff8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000021b, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ecff8 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021b, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ecffc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x6ed008 | 144 |
| expr_289 | ExprNode | None (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_290 | StmtNode | assignment | 0x6ed008 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0xfb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ed008 | 146 |
| expr_293 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ed008 | 147 |
| expr_295 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xfb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ed008 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ed008 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfb, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6ed00c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ed00c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ed024 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6ed024 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x15e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ed024 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x41000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ed028 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ed02c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ed030 | 157 |
| expr_315 | ExprNode | (unique, 0x59b00, 1) (stack, 0xffffffffffffff95, 1), (const, 0x4, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6ed038 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ed038 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ed040 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x6ed044 | 161 |
| expr_323 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000284, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x6ed044 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff95, 1) (unique, 0x59b00, 1), (const, 0x127, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ed044 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x127, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ed044 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x127, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ed044 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x127, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ed044 | 166 |
| expr_333 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x127, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ed044 | 167 |
| expr_335 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x127, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ed044 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x127, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ed044 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x127, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ed044 | 170 |
| expr_341 | ExprNode | (unique, 0x10000284, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ed048 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6ed048 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6ed048 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6ed048 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6ed048 | 175 |
| expr_351 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ed048 | 176 |
| expr_353 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ed048 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ed048 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ed048 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6ed04c | 180 |
| expr_361 | ExprNode | None (ram, 0x326790, 8), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ed04c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x130, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ed04c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x130, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ed04c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x130, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ed04c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x130, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ed04c | 185 |
| expr_371 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x130, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ed04c | 186 |
| expr_373 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x130, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ed04c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x130, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ed04c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x130, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ed050 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6ed054 | 190 |
| expr_381 | ExprNode | None (ram, 0x3299b0, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ed054 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x133, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ed054 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x133, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ed054 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x133, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ed054 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x133, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ed054 | 195 |
| expr_391 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x133, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ed054 | 196 |
| expr_393 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x133, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ed054 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ed054 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x133, 4) | — | — |
| stmt_398 | StmtNode | load | 0x6ed058 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ed058 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6ed05c | 201 |
| expr_403 | ExprNode | None (ram, 0x6ed070, 1) | — | — |
| stmt_404 | StmtNode | call | 0x6ed068 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_406 | StmtNode | assignment | 0x6ed068 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x13a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ed068 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ed068 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x13a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ed068 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ed068 | 207 |
| expr_415 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x13a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ed068 | 208 |
| expr_417 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x13a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ed068 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ed068 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13a, 4) | — | — |
| stmt_422 | StmtNode | store | 0x6ed06c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ed06c | 212 |
| expr_425 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x13c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ed06c | 213 |
| expr_427 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x13c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ed06c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ed06c | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ed06c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ed070 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_436 | StmtNode | assignment | 0x6ed070 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x6ed070 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x6ed070 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x6ed070 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6ed070 | 222 |
| expr_445 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ed070 | 223 |
| expr_447 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ed070 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ed070 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ed070 | 226 |
| expr_453 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_454 | StmtNode | call | 0x6ed07c | 227 |
| expr_455 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000093, 8), (reg... | — | — |
| stmt_456 | StmtNode | assignment | 0x6ed07c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff95, 1) (stack, 0xffffffffffffff95, 1), (const, 0x50, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ed07c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ed07c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x50, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ed07c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x50, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6ed07c | 232 |
| expr_465 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x50, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ed07c | 233 |
| expr_467 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x50, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6ed07c | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6ed07c | 235 |
| expr_471 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6ed07c | 236 |
| expr_473 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x6ed09c, 8) | — | — |
| stmt_474 | StmtNode | store | 0x6ed084 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x6ed084 | 238 |
| expr_477 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (const, 0x54, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6ed084 | 239 |
| expr_479 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x54, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6ed084 | 240 |
| expr_481 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6ed084 | 241 |
| expr_483 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6ed088 | 242 |
| expr_485 | ExprNode | (ram, 0x95f948, 4) (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ecec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ecec0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x6ecec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6eced4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 4 | 0x6eced4 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6eced4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6eced8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6eced8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ecf0c, 1) |  | (ram, 0x6ecf0c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ecedc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6ecedc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6ecee0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6ecee0 | if ((unique, 0x31500, 1)) goto (ram, 0x6ecf0c, 1) |  | (ram, 0x6ecf0c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6ecee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6ecee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6ecee8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6ecee8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ecf58, 1) |  | (ram, 0x6ecf58, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x6eceec | (unique, 0x1000028c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000028c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6eceec | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6eceec | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6eceec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6eceec | (register, 0x4000, 8) = cast((unique, 0x1000028c, 8)) | (register, 0x4000, 8) | (unique, 0x1000028c, 8) | inferred |
| 21 | 0x6ecefc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x15c, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 22 | 0x6ecefc | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x40, 4) | inferred |
| 23 | 0x6ecefc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x40, 4) | inferred |
| 24 | 0x6ecefc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x40, 4) | inferred |
| 25 | 0x6ecefc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x40, 4) | inferred |
| 26 | 0x6ecefc | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x40, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x40, 4) | inferred |
| 27 | 0x6ecefc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x40, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x40, 4) | inferred |
| 28 | 0x6ecefc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 29 | 0x6ecefc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 30 | 0x6ecf00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 31 | 0x6ecf00 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x42, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x42, 4) | inferred |
| 32 | 0x6ecf00 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x42, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x42, 4) | inferred |
| 33 | 0x6ecf00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 34 | 0x6ecf00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 35 | 0x6ecf00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6ecf08 | branch((ram, 0x6ed070, 1)) |  | (ram, 0x6ed070, 1) | inferred |
| 37 | 0x6ecf28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6ecf28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6ecf2c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 40 | 0x6ecf30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 41 | 0x6ecf34 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x6ecf38 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 43 | 0x6ecf40 | (register, 0x105, 1) = int_less((const, 0x2710, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x2710, 4), (unique, 0x23d00, 4) | inferred |
| 44 | 0x6ecf44 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 45 | 0x6ecf44 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x175, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x175, 4) | inferred |
| 46 | 0x6ecf44 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x175, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x175, 4) | inferred |
| 47 | 0x6ecf44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 48 | 0x6ecf44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 49 | 0x6ecf44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6ecf48 | if ((register, 0x105, 1)) goto (ram, 0x6ed088, 1) |  | (ram, 0x6ed088, 1), (register, 0x105, 1) | inferred |
| 51 | 0x6ecf50 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 52 | 0x6ecf50 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x17b, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x17b, 4) | inferred |
| 53 | 0x6ecf50 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x17b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x17b, 4) | inferred |
| 54 | 0x6ecf50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 55 | 0x6ecf50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 56 | 0x6ecf50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 57 | 0x6ecf54 | branch((ram, 0x6ed088, 1)) |  | (ram, 0x6ed088, 1) | inferred |
| 58 | 0x6ecf5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 59 | 0x6ecf5c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 60 | 0x6ecf60 | (unique, 0x1000025b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6ecf60 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ecf60 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ecf60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x20, 8) | inferred |
| 64 | 0x6ecf60 | (register, 0x4000, 8) = cast((unique, 0x1000025b, 8)) | (register, 0x4000, 8) | (unique, 0x1000025b, 8) | inferred |
| 65 | 0x6ecf68 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 66 | 0x6ecf68 | if ((unique, 0x31500, 1)) goto (ram, 0x6ed060, 1) |  | (ram, 0x6ed060, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x6ecf74 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x15e, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 68 | 0x6ecf74 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x80, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x80, 4) | inferred |
| 69 | 0x6ecf74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x80, 4) | inferred |
| 70 | 0x6ecf74 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x80, 4) | inferred |
| 71 | 0x6ecf74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x80, 4) | inferred |
| 72 | 0x6ecf74 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x80, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x80, 4) | inferred |
| 73 | 0x6ecf74 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x80, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x80, 4) | inferred |
| 74 | 0x6ecf74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 75 | 0x6ecf74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 76 | 0x6ecf78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6ecf78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6ecf7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x6ecf7c | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x84, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x84, 4) | inferred |
| 80 | 0x6ecf7c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x84, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x84, 4) | inferred |
| 81 | 0x6ecf7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 82 | 0x6ecf7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 83 | 0x6ecf7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x6ecf84 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 85 | 0x6ecf88 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x6ecf88 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 87 | 0x6ecf88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 88 | 0x6ecfa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 89 | 0x6ecfa0 | (unique, 0x10000133, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 90 | 0x6ecfa0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6ecfa0 | (unique, 0x1000023b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ecfa4 | (ram, 0x330c00, 8)((register, 0x4000, 8), (unique, 0x10000263, 8), (ram, 0x95f948, 4), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x10000263, 8),... | inferred |
| 93 | 0x6ecfa4 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xa3, 4) | inferred |
| 94 | 0x6ecfa4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa3, 4) | inferred |
| 95 | 0x6ecfa4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xa3, 4) | inferred |
| 96 | 0x6ecfa4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa3, 4) | inferred |
| 97 | 0x6ecfa4 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xa3, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xa3, 4) | inferred |
| 98 | 0x6ecfa4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xa3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xa3, 4) | inferred |
| 99 | 0x6ecfa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 100 | 0x6ecfa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3, 4) | inferred |
| 101 | 0x6ecfa4 | (unique, 0x10000263, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x6ecfa8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6ecfa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x6ecfb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 105 | 0x6ecfb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 106 | 0x6ecfb8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x6ecfb8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 108 | 0x6ecfb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 109 | 0x6ecfd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 110 | 0x6ecfd0 | (unique, 0x1000026b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x6ecfd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 112 | 0x6ecfd4 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 113 | 0x6ecfd4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6ecfd4 | (unique, 0x10000243, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6ecfe0 | (unique, 0x1000008f, 1) = int_and((unique, 0x1000008d, 1), (const, 0x1, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008d, 1), (const, 0x1, 1) | inferred |
| 116 | 0x6ecfe4 | (ram, 0x328480, 8)((unique, 0x23700, 8), (unique, 0x1000027b, 8), (ram, 0xcdc558, 4), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x10000283, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x1000027b, 8), ... | inferred |
| 117 | 0x6ecfe4 | (unique, 0x1000008d, 1) = subpiece((unique, 0x10000253, 8), (const, 0x0, 4)) | (unique, 0x1000008d, 1) | (unique, 0x10000253, 8), (const, 0x0, 4) | inferred |
| 118 | 0x6ecfe4 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xe0, 4) | inferred |
| 119 | 0x6ecfe4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | inferred |
| 120 | 0x6ecfe4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xe0, 4) | inferred |
| 121 | 0x6ecfe4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4) | inferred |
| 122 | 0x6ecfe4 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xe0, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xe0, 4) | inferred |
| 123 | 0x6ecfe4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe0, 4) | inferred |
| 124 | 0x6ecfe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 125 | 0x6ecfe4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe0, 4) | inferred |
| 126 | 0x6ecfe4 | (unique, 0x10000253, 8) = int_right((unique, 0x10000273, 8), (const, 0x8, 4)) | (unique, 0x10000253, 8) | (unique, 0x10000273, 8), (const, 0x8, 4) | inferred |
| 127 | 0x6ecfe4 | (unique, 0x10000273, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000273, 8) | (register, 0x4048, 8) | inferred |
| 128 | 0x6ecfe4 | (unique, 0x1000027b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027b, 8) | (register, 0x4008, 8) | inferred |
| 129 | 0x6ecfe4 | (unique, 0x10000283, 1) = cast((unique, 0x1000008f, 1)) | (unique, 0x10000283, 1) | (unique, 0x1000008f, 1) | inferred |
| 130 | 0x6ecfe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 131 | 0x6ecff0 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 132 | 0x6ecff0 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xea, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xea, 4) | inferred |
| 133 | 0x6ecff0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xea, 4) | inferred |
| 134 | 0x6ecff0 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0xea, 4) | inferred |
| 135 | 0x6ecff0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | inferred |
| 136 | 0x6ecff0 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xea, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xea, 4) | inferred |
| 137 | 0x6ecff0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xea, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xea, 4) | inferred |
| 138 | 0x6ecff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 139 | 0x6ecff0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xea, 4) | inferred |
| 140 | 0x6ecff4 | if ((register, 0x4000, 1)) goto (ram, 0x6ed048, 1) |  | (ram, 0x6ed048, 1), (register, 0x4000, 1) | inferred |
| 141 | 0x6ecff8 | (unique, 0x1000021b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x1000021b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 142 | 0x6ecff8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021b, 8), (const, 0x40, 8) | inferred |
| 143 | 0x6ecffc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 144 | 0x6ed008 | (ram, 0x31b5f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x6ed008 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0xfb, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0xfb, 4) | inferred |
| 146 | 0x6ed008 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0xfb, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0xfb, 4) | inferred |
| 147 | 0x6ed008 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xfb, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xfb, 4) | inferred |
| 148 | 0x6ed008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 149 | 0x6ed008 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 150 | 0x6ed00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6ed00c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x6ed024 | (stack, 0xffffffffffffff9c, 8) = piece((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 153 | 0x6ed024 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x15e, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x15e, 4) | inferred |
| 154 | 0x6ed024 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x41000000, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x41000000, 4) | inferred |
| 155 | 0x6ed028 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f800000, 4) | inferred |
| 156 | 0x6ed02c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 157 | 0x6ed030 | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffff95, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x4, 1) | inferred |
| 158 | 0x6ed038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6ed038 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 160 | 0x6ed040 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 161 | 0x6ed044 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000284, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000284, 8), ... | inferred |
| 162 | 0x6ed044 | (stack, 0xffffffffffffff95, 1) = indirect((unique, 0x59b00, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffff95, 1) | (unique, 0x59b00, 1), (const, 0x127, 4) | inferred |
| 163 | 0x6ed044 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x127, 4) | inferred |
| 164 | 0x6ed044 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x127, 4) | inferred |
| 165 | 0x6ed044 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x127, 4) | inferred |
| 166 | 0x6ed044 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x127, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x127, 4) | inferred |
| 167 | 0x6ed044 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x127, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x127, 4) | inferred |
| 168 | 0x6ed044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 169 | 0x6ed044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 170 | 0x6ed044 | (unique, 0x10000284, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000284, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x6ed048 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1) | inferred |
| 172 | 0x6ed048 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 173 | 0x6ed048 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 174 | 0x6ed048 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 175 | 0x6ed048 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4) | inferred |
| 176 | 0x6ed048 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 177 | 0x6ed048 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x6ed048 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 179 | 0x6ed048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 180 | 0x6ed04c | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 181 | 0x6ed04c | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x130, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x130, 4) | inferred |
| 182 | 0x6ed04c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x130, 4) | inferred |
| 183 | 0x6ed04c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x130, 4) | inferred |
| 184 | 0x6ed04c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x130, 4) | inferred |
| 185 | 0x6ed04c | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x130, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x130, 4) | inferred |
| 186 | 0x6ed04c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x130, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x130, 4) | inferred |
| 187 | 0x6ed04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 188 | 0x6ed04c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 189 | 0x6ed050 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 190 | 0x6ed054 | (ram, 0x3299b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3299b0, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x6ed054 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x133, 4) | inferred |
| 192 | 0x6ed054 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x133, 4) | inferred |
| 193 | 0x6ed054 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x133, 4) | inferred |
| 194 | 0x6ed054 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x133, 4) | inferred |
| 195 | 0x6ed054 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x133, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x133, 4) | inferred |
| 196 | 0x6ed054 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x133, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x133, 4) | inferred |
| 197 | 0x6ed054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 198 | 0x6ed054 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 199 | 0x6ed058 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6ed058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 201 | 0x6ed05c | branch((ram, 0x6ed070, 1)) |  | (ram, 0x6ed070, 1) | inferred |
| 202 | 0x6ed068 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x15d, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 203 | 0x6ed068 | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x13a, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x13a, 4) | inferred |
| 204 | 0x6ed068 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13a, 4) | inferred |
| 205 | 0x6ed068 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x13a, 4) | inferred |
| 206 | 0x6ed068 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13a, 4) | inferred |
| 207 | 0x6ed068 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x13a, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x13a, 4) | inferred |
| 208 | 0x6ed068 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13a, 4) | inferred |
| 209 | 0x6ed068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 210 | 0x6ed068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13a, 4) | inferred |
| 211 | 0x6ed06c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 212 | 0x6ed06c | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x13c, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x13c, 4) | inferred |
| 213 | 0x6ed06c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13c, 4) | inferred |
| 214 | 0x6ed06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 215 | 0x6ed06c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13c, 4) | inferred |
| 216 | 0x6ed06c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 217 | 0x6ed070 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x6ed070 | (stack, 0xffffffffffffff95, 1) = phi((stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1), (st... | inferred |
| 219 | 0x6ed070 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 220 | 0x6ed070 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (st... | inferred |
| 221 | 0x6ed070 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 222 | 0x6ed070 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | inferred |
| 223 | 0x6ed070 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 224 | 0x6ed070 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x6ed070 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 226 | 0x6ed070 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 227 | 0x6ed07c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000093, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000093, 8),... | inferred |
| 228 | 0x6ed07c | (stack, 0xffffffffffffff95, 1) = indirect((stack, 0xffffffffffffff95, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff95, 1) | (stack, 0xffffffffffffff95, 1), (const, 0x50, 4) | inferred |
| 229 | 0x6ed07c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x50, 4) | inferred |
| 230 | 0x6ed07c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x50, 4) | inferred |
| 231 | 0x6ed07c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x50, 4) | inferred |
| 232 | 0x6ed07c | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x50, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x50, 4) | inferred |
| 233 | 0x6ed07c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x50, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x50, 4) | inferred |
| 234 | 0x6ed07c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 235 | 0x6ed07c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 236 | 0x6ed07c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x6ed09c, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x6ed09c, 8) | inferred |
| 237 | 0x6ed084 | *((register, 0x40a8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1, 1) | exact |
| 238 | 0x6ed084 | (ram, 0x95f948, 4) = indirect((ram, 0x95f948, 4), (const, 0x54, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (const, 0x54, 4) | inferred |
| 239 | 0x6ed084 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x54, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x54, 4) | inferred |
| 240 | 0x6ed084 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 241 | 0x6ed084 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 242 | 0x6ed088 | (ram, 0x95f948, 4) = phi((ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4), (ram, 0x95f948, 4), (ram, 0x95f948, 4) | inferred |
| 243 | 0x6ed088 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 244 | 0x6ed088 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x6ed088 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 246 | 0x6ed098 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x6ed098 | (ram, 0x95f948, 4) = copy((ram, 0x95f948, 4)) | (ram, 0x95f948, 4) | (ram, 0x95f948, 4) | inferred |
| 248 | 0x6ed098 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 249 | 0x6ed098 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 250 | 0x6ed098 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -107 | local_6b | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecea4\n0x6eced8"]
    BB1["Block 1\n0x6ecedc\n0x6ecee0"]
    BB2["Block 2\n0x6ecf0c\n0x6ecf48"]
    BB3["Block 3\n0x6ecf4c\n0x6ecf54"]
    BB4["Block 4\n0x6ecee4\n0x6ecee8"]
    BB5["Block 5\n0x6ecf58\n0x6ecf68"]
    BB6["Block 6\n0x6ed060\n0x6ed06c"]
    BB7["Block 7\n0x6ecf6c\n0x6ecff4"]
    BB8["Block 8\n0x6ecff8\n0x6ed044"]
    BB9["Block 9\n0x6ed048\n0x6ed05c"]
    BB10["Block 10\n0x6eceec\n0x6ecf08"]
    BB11["Block 11\n0x6ed070\n0x6ed084"]
    BB12["Block 12\n0x6ed088\n0x6ed098"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecea4 | 0x6eced8 | 0 | 2 |
| 1 | 0x6ecedc | 0x6ecee0 | 1 | 2 |
| 2 | 0x6ecf0c | 0x6ecf48 | 2 | 2 |
| 3 | 0x6ecf4c | 0x6ecf54 | 1 | 1 |
| 4 | 0x6ecee4 | 0x6ecee8 | 1 | 2 |
| 5 | 0x6ecf58 | 0x6ecf68 | 1 | 2 |
| 6 | 0x6ed060 | 0x6ed06c | 1 | 1 |
| 7 | 0x6ecf6c | 0x6ecff4 | 1 | 2 |
| 8 | 0x6ecff8 | 0x6ed044 | 1 | 1 |
| 9 | 0x6ed048 | 0x6ed05c | 2 | 1 |
| 10 | 0x6eceec | 0x6ecf08 | 1 | 1 |
| 11 | 0x6ed070 | 0x6ed084 | 3 | 1 |
| 12 | 0x6ed088 | 0x6ed098 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6ecea4\n0x6ecedb"]
    BB1["Block 1\n0x6ecedc\n0x6ecee3"]
    BB2["Block 2\n0x6ecee4\n0x6eceeb"]
    BB3["Block 3\n0x6eceec\n0x6ecf0b"]
    BB4["Block 4\n0x6ecf0c\n0x6ecf4b"]
    BB5["Block 5\n0x6ecf4c\n0x6ecf57"]
    BB6["Block 6\n0x6ecf58\n0x6ecf6b"]
    BB7["Block 7\n0x6ecf6c\n0x6ecff7"]
    BB8["Block 8\n0x6ecff8\n0x6ed047"]
    BB9["Block 9\n0x6ed048\n0x6ed05f"]
    BB10["Block 10\n0x6ed060\n0x6ed06f"]
    BB11["Block 11\n0x6ed070\n0x6ed087"]
    BB12["Block 12\n0x6ed088\n0x6ed09b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ecea4 | 0x6ecedb | 14 |
| 1 | 0x6ecedc | 0x6ecee3 | 2 |
| 2 | 0x6ecee4 | 0x6eceeb | 2 |
| 3 | 0x6eceec | 0x6ecf0b | 8 |
| 4 | 0x6ecf0c | 0x6ecf4b | 16 |
| 5 | 0x6ecf4c | 0x6ecf57 | 3 |
| 6 | 0x6ecf58 | 0x6ecf6b | 5 |
| 7 | 0x6ecf6c | 0x6ecff7 | 35 |
| 8 | 0x6ecff8 | 0x6ed047 | 20 |
| 9 | 0x6ed048 | 0x6ed05f | 6 |
| 10 | 0x6ed060 | 0x6ed06f | 4 |
| 11 | 0x6ed070 | 0x6ed087 | 6 |
| 12 | 0x6ed088 | 0x6ed09b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageAnim["ManageAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ManageAnim
    BlendAnimation_callee["BlendAnimation"]
    ManageAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    ManageAnim -->|"call"| BlendAnimation_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ManageAnim -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ManageAnim -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ManageAnim -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ManageAnim -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    ManageAnim -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ManageAnim -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ManageAnim -->|"call"| _CPedDamageResponseCalculator_callee
    BlendAnimation_callee["BlendAnimation"]
    ManageAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ManageAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleStealthKill` | `0x6ecd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ecefc` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ecf74` | No | Yes | BlendAnimation |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6ecfa4` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6ecfe4` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x6ecff0` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6ed008` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6ed044` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x6ed04c` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6ed054` | No | Yes | ~CPedDamageResponseCalculator |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ed068` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6ed07c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f278` | — | — | INDIRECTION | No | Yes |
| `0x8ec5a8` | — | — | DATA | No | Yes |
| `0x6ecda8` | CTaskSimpleStealthKill::ProcessPed | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
