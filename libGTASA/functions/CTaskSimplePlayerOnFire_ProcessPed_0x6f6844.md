# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimplePlayerOnFire::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6844` |
| **Signature** | `bool ProcessPed(CTaskSimplePlayerOnFire * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePlayerOnFire` |
| **Class** | `CTaskSimplePlayerOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x6f6844` .. `0x6f6a7f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4826
DWARF DIE: ee14ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimplePlayerOnFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6844
 * Qualified namespace: CTaskSimplePlayerOnFire
 * Class / struct (namespace): CTaskSimplePlayerOnFire
 * Signature: bool ProcessPed(CTaskSimplePlayerOnFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: PedsOnFire @ 0x32b030 | CLocalisation
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 * TYPE: CFire * | CFire
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealt | /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealthLost   ""
   4   float   4   m_fArmourLost   ""
   8   bool   1   m_bKilled   ""
   9   bool   1   m_bInstantKill   ""
   10   bool   1   m_bDamageCalculated   ""
   11   bool   1   m_bAffectsPed   ""
}
Length: 12 Alignment: 4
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4826
   DWARF DIE: ee14ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimplePlayerOnFire * this, CPed * pPed) */

bool __thiscall CTaskSimplePlayerOnFire::ProcessPed(CTaskSimplePlayerOnFire *this,CPed *pPed)

{
  uint uVar1;
  uint uVar2;
  uint32 uVar3;
  bool8 bVar4;
  CTaskSimpleSwim *pCVar5;
  CEntity *pInflictor;
  CFire *pCVar6;
  CEventDamage CStack_80;
  CPedDamageResponse local_30;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 5000;
    pCVar6 = pPed->m_pFire;
    uVar2 = CTimer::m_snTimeInMilliseconds;
  }
  else {
    pCVar6 = pPed->m_pFire;
    uVar2 = CTimer::m_snTimeInMilliseconds;
  }
  CTimer::m_snTimeInMilliseconds = uVar2;
  if (pCVar6 != (CFire *)0x0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if ((uVar2 < (this->m_timer).m_iDuration + uVar1) &&
       (pCVar5 = CPedIntelligence::GetTaskSwim(pPed->m_pPedIntelligence),
       pCVar5 == (CTaskSimpleSwim *)0x0)) {
      if ((CWorld::Players[0].pPed != (CPlayerPed *)pPed) || (CWorld::Players[0].FireProof == false)
         ) {
        local_30.m_bKilled = false;
        local_30.m_bInstantKill = false;
        local_30.m_bDamageCalculated = false;
        local_30.m_bAffectsPed = false;
                    /* Begin: lexical_block_5
                       Unresolved local var: CPedDamageResponse damageResponse@[???]
                       Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
        local_30.m_fHealthLost = 0.0;
        local_30.m_fArmourLost = 0.0;
                    /* Begin: inline void ComputeFireDamage(CPed * pPed, CPedDamageResponse *
                       damageResponse) */
        if (((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0) {
                    /* Begin: lexical_block_5_1_0
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: float fDamage@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
          if (pPed->m_pFire == (CFire *)0x0) {
            pInflictor = (CEntity *)0x0;
          }
          else {
            pInflictor = pPed->m_pFire->m_pEntityStartedFire;
          }
                    /* Begin: inline float GetTimeStep(void) */
          CPedDamageResponseCalculator::CPedDamageResponseCalculator
                    ((CPedDamageResponseCalculator *)&CStack_80,pInflictor,
                     (pPed->FireDamageMultiplier * 500.0 * CTimer::ms_fTimeStep) / 1000.0,
                     WEAPONTYPE_FLAMETHROWER,PED_SPHERE_CHEST,false);
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)&CStack_80,pPed,&local_30,false);
          CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                    ((CPedDamageResponseCalculator *)&CStack_80);
          if (local_30.m_bKilled != false) {
            if (this->m_bAddedDamageEvent == false) {
                    /* Begin: lexical_block_5_2 - Disjoint
                       Unresolved local var: CEventDamage event@[???] */
              bVar4 = CLocalisation::PedsOnFire();
              if (bVar4 != '\0') {
                CPed::Say(pPed,0x15a,0,0.1,'\0','\0','\0');
              }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              CEventDamage::CEventDamage
                        (&CStack_80,(CEntity *)0x0,CTimer::m_snTimeInMilliseconds,
                         WEAPONTYPE_FLAMETHROWER,PED_SPHERE_CHEST,'\0',false,
                         (bool)((byte)((ulong)*(undefined8 *)&pPed->m_nPedFlags >> 8) & 1));
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CStack_80.m_pedDamageResponse.m_bKilled = local_30.m_bKilled;
              CStack_80.m_pedDamageResponse.m_bInstantKill = local_30.m_bInstantKill;
              CStack_80.m_pedDamageResponse.m_bDamageCalculated = local_30.m_bDamageCalculated;
              CStack_80.m_pedDamageResponse.m_bAffectsPed = local_30.m_bAffectsPed;
              CStack_80.m_pedDamageResponse.m_fHealthLost = local_30.m_fHealthLost;
              CStack_80.m_pedDamageResponse.m_fArmourLost = local_30.m_fArmourLost;
              CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_80,false);
              this->m_bAddedDamageEvent = true;
              CEventDamage::~CEventDamage(&CStack_80);
              return false;
            }
            return true;
          }
        }
        bVar4 = CLocalisation::PedsOnFire();
        if (bVar4 != '\0') {
          CPed::Say(pPed,0x15a,0,0.1,'\0','\0','\0');
        }
      }
      return false;
    }
    CFire::Extinguish(pPed->m_pFire);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6844` | **COPY** | `(unique, 0x1000023e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 7 | `0x6f6858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6f6858` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f6858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6860` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6f6860` | **CBRANCH** | `` | `(ram, 0x6f6890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f6864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f6864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f6868` | **COPY** | `(unique, 0x1000025a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 15 | `0x6f686c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f686c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f686c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f6870` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x6f6870` | **CBRANCH** | `` | `(ram, 0x6f68b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f6880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x6f6880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000024a, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6f6880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100001e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6f6880` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x100001e4, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6f6880` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(unique, 0x100001ec, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f6880` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f6880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f6888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100001dc, 4)` | Store value to memory address |
| 28 | `0x6f6888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6f6888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6f6888` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f6888` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f6888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f6888` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f688c` | **BRANCH** | `` | `(ram, 0x6f68c8, 1)` | Unconditional jump to target address |
| 35 | `0x6f688c` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f688c` | **COPY** | `(unique, 0x1000024e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x6f68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x6f68a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f68a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f68a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6f68a4` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6f68a4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f68a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x1000023e, 4)` | Store value to memory address |
| 45 | `0x6f68a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4)` | Store value to memory address |
| 46 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6f68a8` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f68a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f68a8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f68a8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f68a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f68ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6f68ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f68b0` | **INT_NOTEQUAL** | `(unique, 0x100001db, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6f68b0` | **CBRANCH** | `` | `(ram, 0x6f686c, 1), (unique, 0x100001db, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6f68b0` | **MULTIEQUAL** | `(unique, 0x100001dc, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000025a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6f68b0` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6f68b0` | **MULTIEQUAL** | `(unique, 0x100001e4, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6f68b0` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6f68b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6f68b0` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| 68 | `0x6f68b0` | **COPY** | `(unique, 0x10000256, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x6f68bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 70 | `0x6f68bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f68bc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f68c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6f68c8` | **MULTIEQUAL** | `(unique, 0x10000074, 4)` | `(unique, 0x10000242, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6f68c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000024e, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6f68c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100001e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6f68c8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (unique, 0x100001e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6f68c8` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (unique, 0x100001ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6f68c8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f68c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f68cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000074, 4)` | Integer addition |
| 81 | `0x6f68d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001dc, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 82 | `0x6f68d4` | **CBRANCH** | `` | `(ram, 0x6f68e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6f68d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6f68d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f68dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x6f68dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6f68dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6f68dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6f68dc` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6f68e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x6f68e0` | **CBRANCH** | `` | `(ram, 0x6f6900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6f68e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6f68e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6f68e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6f68e4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6f68e4` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6f68e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f68e8` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x6f68e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6f68e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6f68e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6f68e8` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6f68ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000024a, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6f68ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100001e0, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6f68ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x100001e4, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6f68ec` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(unique, 0x100001ec, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6f68f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 108 | `0x6f68f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 109 | `0x6f68f0` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 110 | `0x6f68f0` | **COPY** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1)` | Direct copy/assignment of a value |
| 111 | `0x6f68fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x6f68fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x6f68fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 114 | `0x6f68fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 115 | `0x6f68fc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 116 | `0x6f68fc` | **COPY** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1)` | Direct copy/assignment of a value |
| 117 | `0x6f68fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x6f68fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 119 | `0x6f68fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 120 | `0x6f68fc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 121 | `0x6f68fc` | **COPY** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1)` | Direct copy/assignment of a value |
| 122 | `0x6f68fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x6f68fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x6f68fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 125 | `0x6f68fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 126 | `0x6f68fc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 127 | `0x6f68fc` | **COPY** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1)` | Direct copy/assignment of a value |
| 128 | `0x6f68fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x6f68fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x6f68fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x6f68fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 132 | `0x6f68fc` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 133 | `0x6f68fc` | **COPY** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1)` | Direct copy/assignment of a value |
| 134 | `0x6f68fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x6f690c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdc738, 8), (unique, 0x1000025e, 8)` | Integer inequality comparison (!=) |
| 136 | `0x6f690c` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 137 | `0x6f6910` | **CBRANCH** | `` | `(ram, 0x6f691c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6f6918` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x6f6918` | **CBRANCH** | `` | `(ram, 0x6f6a78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6f691c` | **PIECE** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffda, 1)` | Concatenate two values into a larger one |
| 141 | `0x6f691c` | **PIECE** | `(stack, 0xffffffffffffffd9, 3)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd9, 1)` | Concatenate two values into a larger one |
| 142 | `0x6f691c` | **PIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd9, 3), (stack, 0xffffffffffffffd8, 1)` | Concatenate two values into a larger one |
| 143 | `0x6f691c` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x6f691c` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x6f691c` | **COPY** | `(stack, 0xffffffffffffffda, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x6f691c` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 147 | `0x6f6920` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 148 | `0x6f6920` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x6f6920` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x6f6924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x6f6924` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6f6924` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000183, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6f6924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6f6928` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000097, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x6f6928` | **CBRANCH** | `` | `(ram, 0x6f6a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6f6928` | **INT_RIGHT** | `(unique, 0x10000096, 1)` | `(unique, 0x10000266, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x6f6928` | **INT_AND** | `(unique, 0x10000097, 1)` | `(unique, 0x10000096, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x6f6928` | **CAST** | `(unique, 0x10000266, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 159 | `0x6f692c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6f692c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f6930` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x6f6930` | **CBRANCH** | `` | `(ram, 0x6f693c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6f6934` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6f6934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6f6938` | **BRANCH** | `` | `(ram, 0x6f6940, 1)` | Unconditional jump to target address |
| 166 | `0x6f693c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x6f6940` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6f6944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6f6944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6f6960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 171 | `0x6f6968` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 172 | `0x6f696c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 173 | `0x6f697c` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x10000267, 8), (register, 0x4008, 8), (...` | Direct function call |
| 174 | `0x6f697c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6f697c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6f697c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6f697c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6f697c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6f697c` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6f697c` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 181 | `0x6f6984` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6f6990` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x1000026f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 183 | `0x6f6990` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6f6990` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6f6990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6f6990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6f6990` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6f6990` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6f6990` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 190 | `0x6f6998` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x10000277, 8)` | Direct function call |
| 191 | `0x6f6998` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6f6998` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6f6998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6f6998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6f6998` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6f6998` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6f6998` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 198 | `0x6f699c` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x6f69a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x6f69a0` | **CBRANCH** | `` | `(ram, 0x6f6a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6f69a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x6f69a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6f69a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x6f69a8` | **CBRANCH** | `` | `(ram, 0x6f68ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6f69ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b030, 8)` | Direct function call |
| 206 | `0x6f69ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6f69ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6f69ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6f69ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6f69ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6f69ac` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6f69b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x6f69b4` | **CBRANCH** | `` | `(ram, 0x6f69dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6f69d8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (const,...` | Direct function call |
| 215 | `0x6f69d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6f69d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6f69d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6f69d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6f69d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6f69d8` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6f69dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6f69dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6f69dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6f69dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6f69dc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6f69dc` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6f69e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6f69e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 229 | `0x6f69e8` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x6f69f8` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000098, 1), (const, 0x1, 1)` | Bitwise AND |
| 231 | `0x6f6a0c` | **CALL** | `` | `(ram, 0x328480, 8), (register, 0x8, 8), (const, 0x0, 8), (ram, 0xcdc5...` | Direct function call |
| 232 | `0x6f6a0c` | **SUBPIECE** | `(unique, 0x10000098, 1)` | `(unique, 0x10000236, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x6f6a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6f6a0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6f6a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6f6a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6f6a0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6f6a0c` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6f6a0c` | **INT_RIGHT** | `(unique, 0x10000236, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x6f6a0c` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 241 | `0x6f6a0c` | **CAST** | `(unique, 0x1000028f, 1)` | `(unique, 0x1000009a, 1)` | Type cast without changing bit representation |
| 242 | `0x6f6a20` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x6f6a20` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x6f6a20` | **SUBPIECE** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x6f6a20` | **SUBPIECE** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x6f6a20` | **PIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffca, 1)` | Concatenate two values into a larger one |
| 247 | `0x6f6a20` | **PIECE** | `(stack, 0xffffffffffffffc9, 3)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc9, 1)` | Concatenate two values into a larger one |
| 248 | `0x6f6a20` | **PIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc9, 3), (stack, 0xffffffffffffffc8, 1)` | Concatenate two values into a larger one |
| 249 | `0x6f6a20` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffd8, 1)` | Direct copy/assignment of a value |
| 250 | `0x6f6a20` | **COPY** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffd9, 1)` | Direct copy/assignment of a value |
| 251 | `0x6f6a20` | **COPY** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffda, 1)` | Direct copy/assignment of a value |
| 252 | `0x6f6a20` | **COPY** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffdb, 1)` | Direct copy/assignment of a value |
| 253 | `0x6f6a24` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x6f6a24` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x6f6a24` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 256 | `0x6f6a24` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 257 | `0x6f6a24` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 258 | `0x6f6a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x6f6a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6f6a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6f6a30` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000290, 8), (c...` | Direct function call |
| 262 | `0x6f6a30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6f6a30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6f6a30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6f6a30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6f6a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6f6a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6f6a30` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6f6a30` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6f6a30` | **CAST** | `(unique, 0x10000290, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 271 | `0x6f6a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 272 | `0x6f6a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6f6a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6f6a3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6f6a3c` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6f6a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6f6a40` | **CALL** | `` | `(ram, 0x326790, 8), (register, 0x8, 8)` | Direct function call |
| 278 | `0x6f6a40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6f6a40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6f6a40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6f6a40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6f6a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6f6a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6f6a40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6f6a40` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6f6a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b030, 8)` | Direct function call |
| 287 | `0x6f6a48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6f6a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6f6a48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6f6a48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6f6a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6f6a48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6f6a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6f6a48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6f6a48` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6f6a48` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6f6a48` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6f6a48` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6f6a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 300 | `0x6f6a50` | **CBRANCH** | `` | `(ram, 0x6f6a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 301 | `0x6f6a74` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (const,...` | Direct function call |
| 302 | `0x6f6a74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6f6a74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6f6a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6f6a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6f6a74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6f6a74` | **INDIRECT** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6f6a78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6f6a78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6f6a78` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6f6a78` | **MULTIEQUAL** | `(ram, 0xcdc8c2, 1)` | `(ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | ? | — | 222 | 225 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 315 | 318 | 3 |
| uVar3 | (unique, 0x1000023e, 4) | ? | — | 363 | 1779 | 1416 |
| uVar2 | (unique, 0x100001dc, 4) | ? | — | 48 | 1782 | 1734 |
| uVar2 | (unique, 0x10000256, 4) | ? | — | 1702 | 1785 | 83 |
| uVar2 | (unique, 0x1000025a, 4) | ? | — | 1702 | 1786 | 84 |
| this | (register, 0x4000, 8) | ? | — | 1668 | 1700 | 32 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 342 | 1355 | 1013 |
| uVar1 | (unique, 0x10000074, 4) | ? | — | 56 | 1355 | 1299 |
| uVar1 | (unique, 0x10000242, 4) | ? | — | 1355 | 1780 | 425 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 368 | 1706 | 1338 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 367 | 1706 | 1339 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 28 | 1706 | 1678 |
| pInflictor | (register, 0x4008, 8) | ? | — | 200 | 765 | 565 |
| pInflictor | (register, 0x4008, 8) | ? | — | 146 | 765 | 619 |
| pInflictor | (register, 0x4008, 8) | ? | — | 339 | 765 | 426 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 75 | 76 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1433 | 1759 | 326 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1433 | 1434 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1434 | 1435 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1435 | 1446 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1438 | 1445 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1439 | 1445 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1440 | 1445 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1440 | 1775 | 335 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1441 | 1442 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1442 | 1442 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1436 | 1437 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1436 | 1446 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1437 | 1437 | 0 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1405 | 1776 | 371 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1405 | 1406 | 1 |
| CStack_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1406 | 1406 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 207 | 1787 | 1580 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFire * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100001dc, 4) | 0x6f68b0 | COPY@0x6f68b0, STORE@0x6f6888, COPY@0x6f688c, INT_LESS@0x6f68d4 |
| uVar1 | (unique, 0x10000074, 4) | 0x6f68c8 | INT_ADD@0x6f68cc |
| pCVar6 | (register, 0x4040, 8) | 0x6f68b0 | INT_NOTEQUAL@0x6f68b0 |
| pInflictor | (register, 0x4008, 8) | 0x6f6940 | CALL@0x6f697c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6f69dc | INDIRECT@0x6f6a0c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6f6a48 | INDIRECT@0x6f6a48 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 93

## Decompiler AST

Nodes: 651 | Edges: 650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6844 | — |
| block_1 | BlockNode | B1 | 0x6f6890 | — |
| block_2 | BlockNode | B2 | 0x6f6864 | — |
| block_3 | BlockNode | B3 | 0x6f68b0 | — |
| block_4 | BlockNode | B4 | 0x6f686c | — |
| block_5 | BlockNode | B5 | 0x6f68b8 | — |
| block_6 | BlockNode | B6 | 0x6f6874 | — |
| block_7 | BlockNode | B7 | 0x6f68c8 | — |
| block_8 | BlockNode | B8 | 0x6f68d8 | — |
| block_9 | BlockNode | B9 | 0x6f6900 | — |
| block_10 | BlockNode | B10 | 0x6f6914 | — |
| block_11 | BlockNode | B11 | 0x6f691c | — |
| block_12 | BlockNode | B12 | 0x6f692c | — |
| block_13 | BlockNode | B13 | 0x6f693c | — |
| block_14 | BlockNode | B14 | 0x6f6934 | — |
| block_15 | BlockNode | B15 | 0x6f6940 | — |
| block_16 | BlockNode | B16 | 0x6f69a4 | — |
| block_17 | BlockNode | B17 | 0x6f68ec | — |
| block_18 | BlockNode | B18 | 0x6f69ac | — |
| block_19 | BlockNode | B19 | 0x6f69b8 | — |
| block_20 | BlockNode | B20 | 0x6f68f0 | — |
| block_21 | BlockNode | B21 | 0x6f6a48 | — |
| block_22 | BlockNode | B22 | 0x6f6a54 | — |
| block_23 | BlockNode | B23 | 0x6f68f0 | — |
| block_24 | BlockNode | B24 | 0x6f68e4 | — |
| block_25 | BlockNode | B25 | 0x6f68ec | — |
| stmt_0 | StmtNode | assignment | 0x6f6844 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6844 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6844 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6844 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6844 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6844 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6844 | 6 |
| expr_13 | ExprNode | (unique, 0x1000023e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6f6858 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6858 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6858 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6860 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6f6860 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f6890, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f6864 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6864 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6868 | 14 |
| expr_29 | ExprNode | (unique, 0x1000025a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6f686c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f686c | 16 |
| expr_33 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f686c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6870 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6f6870 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f68b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | store | 0x6f6880 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6880 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000024a, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f6880 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100001e0, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6880 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc738, 8) (unique, 0x100001e4, 8), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6880 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc8c2, 1) (unique, 0x100001ec, 1), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6880 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f6880 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x9, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f6888 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100001dc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f6888 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f6888 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6888 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6888 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x30, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6888 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f6888 | 33 |
| expr_67 | ExprNode | (unique, 0x10000113, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6f688c | 34 |
| expr_69 | ExprNode | None (ram, 0x6f68c8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f688c | 35 |
| expr_71 | ExprNode | (unique, 0x10000242, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f688c | 36 |
| expr_73 | ExprNode | (unique, 0x1000024e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6f68a4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f68a4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x167, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f68a4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x167, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f68a4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x167, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f68a4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x167, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f68a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f68a4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f68a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x1000023e, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6f68a8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f68a8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f68a8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f68a8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f68a8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f68a8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x16b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f68a8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x16d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f68a8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x16b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f68a8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x16d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f68a8 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f68a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000133, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f68a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f68a8 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6f68ac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f68ac | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f68b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001db, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6f68b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6f686c, 1), (unique, 0x100001db, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f68b0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x10000256, 4), (unique, 0x1000025a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f68b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e0, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f68b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e4, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f68b0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ec, 1) (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f68b0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f68b0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000024a, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f68b0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000256, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | load | 0x6f68bc | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f68bc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f68bc | 71 |
| expr_143 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6f68c8 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f68c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000242, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f68c8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000024e, 4), (unique, 0x1000024a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f68c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x100001e0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f68c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f68c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (unique, 0x100001ec, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f68c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f68c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f68cc | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000074, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f68d4 | 81 |
| expr_163 | ExprNode | (unique, 0x2000, 1) (unique, 0x100001dc, 4), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6f68d4 | 82 |
| expr_165 | ExprNode | None (ram, 0x6f68e4, 1), (unique, 0x2000, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6f68d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f68d8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6f68dc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f68dc | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f68dc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f68dc | 88 |
| expr_177 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f68dc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x4b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f68e0 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6f68e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x6f6900, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6f68e4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f68e4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f68e4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f68e4 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f68e4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f68e4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6f68e8 | 98 |
| expr_197 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f68e8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f68e8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f68e8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x51, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f68e8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0x51, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f68ec | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000024a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f68ec | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100001e0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f68ec | 105 |
| expr_211 | ExprNode | (ram, 0xcdc738, 8) (unique, 0x100001e4, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f68ec | 106 |
| expr_213 | ExprNode | (ram, 0xcdc8c2, 1) (unique, 0x100001ec, 1), (ram, 0xcdc8c2, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f68f0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f68f0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f68f0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f68f0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1) | — | — |
| stmt_222 | StmtNode | return | 0x6f68fc | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f68fc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f68fc | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f68fc | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f68fc | 115 |
| expr_231 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f68fc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f68fc | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f68fc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f68fc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f68fc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f68fc | 121 |
| expr_243 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1) | — | — |
| stmt_244 | StmtNode | return | 0x6f68fc | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f68fc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f68fc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f68fc | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f68fc | 126 |
| expr_253 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f68fc | 127 |
| expr_255 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1) | — | — |
| stmt_256 | StmtNode | return | 0x6f68fc | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f68fc | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f68fc | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f68fc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f68fc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f68fc | 133 |
| expr_267 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1) | — | — |
| stmt_268 | StmtNode | return | 0x6f68fc | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f690c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (ram, 0xcdc738, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f690c | 136 |
| expr_273 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6f6910 | 137 |
| expr_275 | ExprNode | None (ram, 0x6f691c, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f6918 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (ram, 0xcdc8c2, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6f6918 | 139 |
| expr_279 | ExprNode | None (ram, 0x6f6a78, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f691c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffda, 2) (stack, 0xffffffffffffffdb, 1), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6f691c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd9, 3) (stack, 0xffffffffffffffda, 2), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6f691c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd9, 3), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6f691c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd8, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f691c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd9, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f691c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffda, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f691c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffdb, 1) (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f6920 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6f6920 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f6920 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6f6924 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f6924 | 151 |
| expr_303 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f6924 | 152 |
| expr_305 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000183, 8), (const, 0x64, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f6924 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021d, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f6928 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000097, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6f6928 | 155 |
| expr_311 | ExprNode | None (ram, 0x6f6a48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f6928 | 156 |
| expr_313 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000266, 1), (const, 0x3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f6928 | 157 |
| expr_315 | ExprNode | (unique, 0x10000097, 1) (unique, 0x10000096, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f6928 | 158 |
| expr_317 | ExprNode | (unique, 0x10000266, 1) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6f692c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f692c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f6930 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6f6930 | 162 |
| expr_325 | ExprNode | None (ram, 0x6f693c, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6f6934 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f6934 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6f6938 | 165 |
| expr_331 | ExprNode | None (ram, 0x6f6940, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f693c | 166 |
| expr_333 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f6940 | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6f6944 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f6944 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x908, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f6960 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f6968 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f696c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_346 | StmtNode | call | 0x6f697c | 173 |
| expr_347 | ExprNode | None (ram, 0x330c00, 8), (unique, 0x10000267, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_348 | StmtNode | assignment | 0x6f697c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f697c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f697c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f697c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f697c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xc8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f697c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0xc8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f697c | 180 |
| expr_361 | ExprNode | (unique, 0x10000267, 8) (register, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f6984 | 181 |
| expr_363 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6f6990 | 182 |
| expr_365 | ExprNode | None (ram, 0x31b5f0, 8), (unique, 0x1000026f, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_366 | StmtNode | assignment | 0x6f6990 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f6990 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f6990 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f6990 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f6990 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xcf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f6990 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f6990 | 189 |
| expr_379 | ExprNode | (unique, 0x1000026f, 8) (register, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6f6998 | 190 |
| expr_381 | ExprNode | None (ram, 0x3299b0, 8), (unique, 0x10000277, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f6998 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f6998 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f6998 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f6998 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f6998 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f6998 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0xd2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f6998 | 197 |
| expr_395 | ExprNode | (unique, 0x10000277, 8) (register, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f699c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f69a0 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x6f69a0 | 200 |
| expr_401 | ExprNode | None (ram, 0x6f6a48, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6f69a4 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6f69a4 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f69a8 | 203 |
| expr_407 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x6f69a8 | 204 |
| expr_409 | ExprNode | None (ram, 0x6f68ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_410 | StmtNode | call | 0x6f69ac | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (ram, 0x32b030, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f69ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xde, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f69ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xde, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f69ac | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f69ac | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f69ac | 210 |
| expr_421 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xde, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f69ac | 211 |
| expr_423 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0xde, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f69b4 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x6f69b4 | 213 |
| expr_427 | ExprNode | None (ram, 0x6f69dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | call | 0x6f69d8 | 214 |
| expr_429 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (const, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x6f69d8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6f69d8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f69d8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f69d8 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f69d8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f69d8 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (const, 0xf5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f69dc | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6f69dc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6f69dc | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6f69dc | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f69dc | 225 |
| expr_451 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f69dc | 226 |
| expr_453 | ExprNode | (ram, 0xcdc8c2, 1) (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f69e4 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_456 | StmtNode | load | 0x6f69e8 | 228 |
| expr_457 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f69e8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f69f8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000098, 1), (const, 0x1, 1) | — | — |
| stmt_462 | StmtNode | call | 0x6f6a0c | 231 |
| expr_463 | ExprNode | None (ram, 0x328480, 8), (register, 0x8, 8), (const, 0x0, 8), (ram, 0xcdc558,... | — | — |
| stmt_464 | StmtNode | assignment | 0x6f6a0c | 232 |
| expr_465 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000236, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6f6a0c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x117, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6f6a0c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x117, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6f6a0c | 235 |
| expr_471 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6f6a0c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x6f6844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x6f6844 | (unique, 0x1000023e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000023e, 4) | (ram, 0xcdc558, 4) | inferred |
| 7 | 0x6f6858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6f6858 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6f6858 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f6860 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6f6860 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6890, 1) |  | (ram, 0x6f6890, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6f6864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f6864 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 14 | 0x6f6868 | (unique, 0x1000025a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000025a, 4) | (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6f686c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f686c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f686c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x9, 8) | inferred |
| 18 | 0x6f6870 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6f6870 | if ((unique, 0x31500, 1)) goto (ram, 0x6f68b8, 1) |  | (ram, 0x6f68b8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6f6880 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x6f6880 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000024a, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000024a, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x6f6880 | (ram, 0xcdc580, 4) = indirect((unique, 0x100001e0, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100001e0, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x6f6880 | (ram, 0xcdc738, 8) = indirect((unique, 0x100001e4, 8), (const, 0x2d, 4)) | (ram, 0xcdc738, 8) | (unique, 0x100001e4, 8), (const, 0x2d, 4) | inferred |
| 24 | 0x6f6880 | (ram, 0xcdc8c2, 1) = indirect((unique, 0x100001ec, 1), (const, 0x2d, 4)) | (ram, 0xcdc8c2, 1) | (unique, 0x100001ec, 1), (const, 0x2d, 4) | inferred |
| 25 | 0x6f6880 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6f6880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x9, 8) | inferred |
| 27 | 0x6f6888 | *((unique, 0x10000113, 8)) = (unique, 0x100001dc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100001dc, 4) | exact |
| 28 | 0x6f6888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 29 | 0x6f6888 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30, 4) | inferred |
| 30 | 0x6f6888 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x30, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x30, 4) | inferred |
| 31 | 0x6f6888 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x30, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x30, 4) | inferred |
| 32 | 0x6f6888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6f6888 | (unique, 0x10000113, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f688c | branch((ram, 0x6f68c8, 1)) |  | (ram, 0x6f68c8, 1) | inferred |
| 35 | 0x6f688c | (unique, 0x10000242, 4) = copy((unique, 0x100001dc, 4)) | (unique, 0x10000242, 4) | (unique, 0x100001dc, 4) | inferred |
| 36 | 0x6f688c | (unique, 0x1000024e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000024e, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x6f68a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x6f68a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 39 | 0x6f68a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x167, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x167, 4) | inferred |
| 40 | 0x6f68a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x167, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x167, 4) | inferred |
| 41 | 0x6f68a4 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x167, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x167, 4) | inferred |
| 42 | 0x6f68a4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f68a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f68a8 | *((unique, 0x10000133, 8)) = (unique, 0x1000023e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x1000023e, 4) | exact |
| 45 | 0x6f68a8 | *((unique, 0x73e00, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | exact |
| 46 | 0x6f68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 47 | 0x6f68a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 48 | 0x6f68a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16b, 4) | inferred |
| 49 | 0x6f68a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 50 | 0x6f68a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16b, 4) | inferred |
| 51 | 0x6f68a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16d, 4) | inferred |
| 52 | 0x6f68a8 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x16b, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x16b, 4) | inferred |
| 53 | 0x6f68a8 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x16d, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x16d, 4) | inferred |
| 54 | 0x6f68a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6f68a8 | (unique, 0x10000133, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f68a8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f68a8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6f68ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6f68ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 60 | 0x6f68b0 | (unique, 0x100001db, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001db, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f68b0 | if ((unique, 0x100001db, 1)) goto (ram, 0x6f686c, 1) |  | (ram, 0x6f686c, 1), (unique, 0x100001db, 1) | inferred |
| 62 | 0x6f68b0 | (unique, 0x100001dc, 4) = phi((unique, 0x10000256, 4), (unique, 0x1000025a, 4)) | (unique, 0x100001dc, 4) | (unique, 0x10000256, 4), (unique, 0x1000025a, 4) | inferred |
| 63 | 0x6f68b0 | (unique, 0x100001e0, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100001e0, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 64 | 0x6f68b0 | (unique, 0x100001e4, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (unique, 0x100001e4, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 65 | 0x6f68b0 | (unique, 0x100001ec, 1) = phi((ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)) | (unique, 0x100001ec, 1) | (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | inferred |
| 66 | 0x6f68b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x6f68b0 | (unique, 0x1000024a, 4) = copy((unique, 0x100001dc, 4)) | (unique, 0x1000024a, 4) | (unique, 0x100001dc, 4) | inferred |
| 68 | 0x6f68b0 | (unique, 0x10000256, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000256, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x6f68bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 70 | 0x6f68bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6f68bc | (unique, 0x1000015b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f68c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6f68c8 | (unique, 0x10000074, 4) = phi((unique, 0x10000242, 4), (unique, 0x48f00, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000242, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x6f68c8 | (ram, 0xcdc558, 4) = phi((unique, 0x1000024e, 4), (unique, 0x1000024a, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000024e, 4), (unique, 0x1000024a, 4) | inferred |
| 75 | 0x6f68c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x100001e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x100001e0, 4) | inferred |
| 76 | 0x6f68c8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (unique, 0x100001e4, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (unique, 0x100001e4, 8) | inferred |
| 77 | 0x6f68c8 | (ram, 0xcdc8c2, 1) = phi((ram, 0xcdc8c2, 1), (unique, 0x100001ec, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (unique, 0x100001ec, 1) | inferred |
| 78 | 0x6f68c8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6f68c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6f68cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000074, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000074, 4) | exact |
| 81 | 0x6f68d4 | (unique, 0x2000, 1) = int_less((unique, 0x100001dc, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x100001dc, 4), (unique, 0x23d00, 4) | inferred |
| 82 | 0x6f68d4 | if ((unique, 0x2000, 1)) goto (ram, 0x6f68e4, 1) |  | (ram, 0x6f68e4, 1), (unique, 0x2000, 1) | inferred |
| 83 | 0x6f68d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6f68d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 85 | 0x6f68dc | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x6f68dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 87 | 0x6f68dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4b, 4) | inferred |
| 88 | 0x6f68dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4b, 4) | inferred |
| 89 | 0x6f68dc | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x4b, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x4b, 4) | inferred |
| 90 | 0x6f68e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f68e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6900, 1) |  | (ram, 0x6f6900, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x6f68e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6f68e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x6f68e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 95 | 0x6f68e4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 96 | 0x6f68e4 | (ram, 0xcdc8c2, 1) = phi((ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | inferred |
| 97 | 0x6f68e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 98 | 0x6f68e8 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6f68e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 100 | 0x6f68e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 101 | 0x6f68e8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x51, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x51, 4) | inferred |
| 102 | 0x6f68e8 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x51, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x51, 4) | inferred |
| 103 | 0x6f68ec | (ram, 0xcdc558, 4) = phi((unique, 0x1000024a, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000024a, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x6f68ec | (ram, 0xcdc580, 4) = phi((unique, 0x100001e0, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100001e0, 4), (ram, 0xcdc580, 4) | inferred |
| 105 | 0x6f68ec | (ram, 0xcdc738, 8) = phi((unique, 0x100001e4, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (unique, 0x100001e4, 8), (ram, 0xcdc738, 8) | inferred |
| 106 | 0x6f68ec | (ram, 0xcdc8c2, 1) = phi((unique, 0x100001ec, 1), (ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (unique, 0x100001ec, 1), (ram, 0xcdc8c2, 1) | inferred |
| 107 | 0x6f68f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 108 | 0x6f68f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 109 | 0x6f68f0 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 110 | 0x6f68f0 | (ram, 0xcdc8c2, 1) = copy((ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1) | inferred |
| 111 | 0x6f68fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x6f68fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x6f68fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 114 | 0x6f68fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 115 | 0x6f68fc | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 116 | 0x6f68fc | (ram, 0xcdc8c2, 1) = copy((ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1) | inferred |
| 117 | 0x6f68fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x6f68fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 119 | 0x6f68fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 120 | 0x6f68fc | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 121 | 0x6f68fc | (ram, 0xcdc8c2, 1) = copy((ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1) | inferred |
| 122 | 0x6f68fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x6f68fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x6f68fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 125 | 0x6f68fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 126 | 0x6f68fc | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 127 | 0x6f68fc | (ram, 0xcdc8c2, 1) = copy((ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1) | inferred |
| 128 | 0x6f68fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x6f68fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x6f68fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x6f68fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 132 | 0x6f68fc | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 133 | 0x6f68fc | (ram, 0xcdc8c2, 1) = copy((ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1) | inferred |
| 134 | 0x6f68fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x6f690c | (register, 0x108, 1) = int_notequal((ram, 0xcdc738, 8), (unique, 0x1000025e, 8)) | (register, 0x108, 1) | (ram, 0xcdc738, 8), (unique, 0x1000025e, 8) | inferred |
| 136 | 0x6f690c | (unique, 0x1000025e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8) | inferred |
| 137 | 0x6f6910 | if ((register, 0x108, 1)) goto (ram, 0x6f691c, 1) |  | (ram, 0x6f691c, 1), (register, 0x108, 1) | inferred |
| 138 | 0x6f6918 | (unique, 0x31300, 1) = int_equal((ram, 0xcdc8c2, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcdc8c2, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6f6918 | if ((unique, 0x31300, 1)) goto (ram, 0x6f6a78, 1) |  | (ram, 0x6f6a78, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x6f691c | (stack, 0xffffffffffffffda, 2) = piece((stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffda, 2) | (stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffda, 1) | inferred |
| 141 | 0x6f691c | (stack, 0xffffffffffffffd9, 3) = piece((stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffd9, 3) | (stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd9, 1) | inferred |
| 142 | 0x6f691c | (stack, 0xffffffffffffffd8, 4) = piece((stack, 0xffffffffffffffd9, 3), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd9, 3), (stack, 0xffffffffffffffd8, 1) | inferred |
| 143 | 0x6f691c | (stack, 0xffffffffffffffd8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd8, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x6f691c | (stack, 0xffffffffffffffd9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd9, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x6f691c | (stack, 0xffffffffffffffda, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffda, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x6f691c | (stack, 0xffffffffffffffdb, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdb, 1) | (const, 0x0, 1) | inferred |
| 147 | 0x6f6920 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 148 | 0x6f6920 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x6f6920 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x6f6924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x6f6924 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6f6924 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x64, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000183, 8), (const, 0x64, 8) | inferred |
| 153 | 0x6f6924 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021d, 8), (const, 0x2, 8) | inferred |
| 154 | 0x6f6928 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000097, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000097, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6f6928 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6a48, 1) |  | (ram, 0x6f6a48, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x6f6928 | (unique, 0x10000096, 1) = int_right((unique, 0x10000266, 1), (const, 0x3, 4)) | (unique, 0x10000096, 1) | (unique, 0x10000266, 1), (const, 0x3, 4) | inferred |
| 157 | 0x6f6928 | (unique, 0x10000097, 1) = int_and((unique, 0x10000096, 1), (const, 0x1, 1)) | (unique, 0x10000097, 1) | (unique, 0x10000096, 1), (const, 0x1, 1) | inferred |
| 158 | 0x6f6928 | (unique, 0x10000266, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000266, 1) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x6f692c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6f692c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 161 | 0x6f6930 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6f6930 | if ((unique, 0x31600, 1)) goto (ram, 0x6f693c, 1) |  | (ram, 0x6f693c, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6f6934 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6f6934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6f6938 | branch((ram, 0x6f6940, 1)) |  | (ram, 0x6f6940, 1) | inferred |
| 166 | 0x6f693c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x6f6940 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 168 | 0x6f6944 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6f6944 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x908, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x908, 8) | inferred |
| 170 | 0x6f6960 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 171 | 0x6f6968 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 172 | 0x6f696c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 173 | 0x6f697c | (ram, 0x330c00, 8)((unique, 0x10000267, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x25, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x10000267, 8), (register, 0x4008, 8),... | inferred |
| 174 | 0x6f697c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xc8, 4) | inferred |
| 175 | 0x6f697c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4) | inferred |
| 176 | 0x6f697c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 177 | 0x6f697c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 178 | 0x6f697c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc8, 4) | inferred |
| 179 | 0x6f697c | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0xc8, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0xc8, 4) | inferred |
| 180 | 0x6f697c | (unique, 0x10000267, 8) = cast((register, 0x8, 8)) | (unique, 0x10000267, 8) | (register, 0x8, 8) | inferred |
| 181 | 0x6f6984 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 182 | 0x6f6990 | (ram, 0x31b5f0, 8)((unique, 0x1000026f, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x1000026f, 8), (register, 0x4008, 8),... | inferred |
| 183 | 0x6f6990 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | inferred |
| 184 | 0x6f6990 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 185 | 0x6f6990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 186 | 0x6f6990 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 187 | 0x6f6990 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcf, 4) | inferred |
| 188 | 0x6f6990 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0xcf, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0xcf, 4) | inferred |
| 189 | 0x6f6990 | (unique, 0x1000026f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000026f, 8) | (register, 0x8, 8) | inferred |
| 190 | 0x6f6998 | (ram, 0x3299b0, 8)((unique, 0x10000277, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x10000277, 8) | inferred |
| 191 | 0x6f6998 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd2, 4) | inferred |
| 192 | 0x6f6998 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd2, 4) | inferred |
| 193 | 0x6f6998 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 194 | 0x6f6998 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd2, 4) | inferred |
| 195 | 0x6f6998 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd2, 4) | inferred |
| 196 | 0x6f6998 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0xd2, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0xd2, 4) | inferred |
| 197 | 0x6f6998 | (unique, 0x10000277, 8) = cast((register, 0x8, 8)) | (unique, 0x10000277, 8) | (register, 0x8, 8) | inferred |
| 198 | 0x6f699c | (stack, 0xffffffffffffffd8, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 8) | inferred |
| 199 | 0x6f69a0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | inferred |
| 200 | 0x6f69a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6a48, 1) |  | (ram, 0x6f6a48, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x6f69a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x6f69a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 203 | 0x6f69a8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 204 | 0x6f69a8 | if ((unique, 0x31300, 1)) goto (ram, 0x6f68ec, 1) |  | (ram, 0x6f68ec, 1), (unique, 0x31300, 1) | inferred |
| 205 | 0x6f69ac | (register, 0x4000, 1) = (ram, 0x32b030, 8)() | (register, 0x4000, 1) | (ram, 0x32b030, 8) | inferred |
| 206 | 0x6f69ac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xde, 4) | inferred |
| 207 | 0x6f69ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xde, 4) | inferred |
| 208 | 0x6f69ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 209 | 0x6f69ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 210 | 0x6f69ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xde, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xde, 4) | inferred |
| 211 | 0x6f69ac | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0xde, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0xde, 4) | inferred |
| 212 | 0x6f69b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 213 | 0x6f69b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f69dc, 1) |  | (ram, 0x6f69dc, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x6f69d8 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x15a, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (cons... | inferred |
| 215 | 0x6f69d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xf5, 4) | inferred |
| 216 | 0x6f69d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf5, 4) | inferred |
| 217 | 0x6f69d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 218 | 0x6f69d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf5, 4) | inferred |
| 219 | 0x6f69d8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf5, 4) | inferred |
| 220 | 0x6f69d8 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0xf5, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0xf5, 4) | inferred |
| 221 | 0x6f69dc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 222 | 0x6f69dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 223 | 0x6f69dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 224 | 0x6f69dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 225 | 0x6f69dc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 226 | 0x6f69dc | (ram, 0xcdc8c2, 1) = phi((ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | inferred |
| 227 | 0x6f69e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 228 | 0x6f69e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 229 | 0x6f69e8 | (unique, 0x1000027f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x6f69f8 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000098, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000098, 1), (const, 0x1, 1) | inferred |
| 231 | 0x6f6a0c | (ram, 0x328480, 8)((register, 0x8, 8), (const, 0x0, 8), (ram, 0xcdc558, 4), (const, 0x25, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x1000028f, 1)) |  | (ram, 0x328480, 8), (register, 0x8, 8), (const, 0x0, 8), (ram, 0xcd... | inferred |
| 232 | 0x6f6a0c | (unique, 0x10000098, 1) = subpiece((unique, 0x10000236, 8), (const, 0x0, 4)) | (unique, 0x10000098, 1) | (unique, 0x10000236, 8), (const, 0x0, 4) | inferred |
| 233 | 0x6f6a0c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x117, 4) | inferred |
| 234 | 0x6f6a0c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x117, 4) | inferred |
| 235 | 0x6f6a0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 236 | 0x6f6a0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x117, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x117, 4) | inferred |
| 237 | 0x6f6a0c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x117, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x117, 4) | inferred |
| 238 | 0x6f6a0c | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x117, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x117, 4) | inferred |
| 239 | 0x6f6a0c | (unique, 0x10000236, 8) = int_right((unique, 0x10000287, 8), (const, 0x8, 4)) | (unique, 0x10000236, 8) | (unique, 0x10000287, 8), (const, 0x8, 4) | inferred |
| 240 | 0x6f6a0c | (unique, 0x10000287, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000287, 8) | (register, 0x4048, 8) | inferred |
| 241 | 0x6f6a0c | (unique, 0x1000028f, 1) = cast((unique, 0x1000009a, 1)) | (unique, 0x1000028f, 1) | (unique, 0x1000009a, 1) | inferred |
| 242 | 0x6f6a20 | (stack, 0xffffffffffffffd8, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 243 | 0x6f6a20 | (stack, 0xffffffffffffffd9, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x1, 4) | inferred |
| 244 | 0x6f6a20 | (stack, 0xffffffffffffffda, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x2, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x2, 4) | inferred |
| 245 | 0x6f6a20 | (stack, 0xffffffffffffffdb, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x3, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x3, 4) | inferred |
| 246 | 0x6f6a20 | (stack, 0xffffffffffffffca, 2) = piece((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 2) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 247 | 0x6f6a20 | (stack, 0xffffffffffffffc9, 3) = piece((stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 3) | (stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc9, 1) | inferred |
| 248 | 0x6f6a20 | (stack, 0xffffffffffffffc8, 4) = piece((stack, 0xffffffffffffffc9, 3), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc9, 3), (stack, 0xffffffffffffffc8, 1) | inferred |
| 249 | 0x6f6a20 | (stack, 0xffffffffffffffc8, 1) = copy((stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffd8, 1) | inferred |
| 250 | 0x6f6a20 | (stack, 0xffffffffffffffc9, 1) = copy((stack, 0xffffffffffffffd9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffd9, 1) | inferred |
| 251 | 0x6f6a20 | (stack, 0xffffffffffffffca, 1) = copy((stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffda, 1) | inferred |
| 252 | 0x6f6a20 | (stack, 0xffffffffffffffcb, 1) = copy((stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffdb, 1) | inferred |
| 253 | 0x6f6a24 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 4) | inferred |
| 254 | 0x6f6a24 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 4) | inferred |
| 255 | 0x6f6a24 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 256 | 0x6f6a24 | (stack, 0xffffffffffffffc0, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 257 | 0x6f6a24 | (stack, 0xffffffffffffffc4, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 258 | 0x6f6a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x6f6a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 260 | 0x6f6a2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 261 | 0x6f6a30 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000290, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000290, 8), ... | inferred |
| 262 | 0x6f6a30 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12e, 4) | inferred |
| 263 | 0x6f6a30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | inferred |
| 264 | 0x6f6a30 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x12e, 4) | inferred |
| 265 | 0x6f6a30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12e, 4) | inferred |
| 266 | 0x6f6a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 267 | 0x6f6a30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12e, 4) | inferred |
| 268 | 0x6f6a30 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x12e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x12e, 4) | inferred |
| 269 | 0x6f6a30 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x12e, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x12e, 4) | inferred |
| 270 | 0x6f6a30 | (unique, 0x10000290, 8) = cast((register, 0x8, 8)) | (unique, 0x10000290, 8) | (register, 0x8, 8) | inferred |
| 271 | 0x6f6a3c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 272 | 0x6f6a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 273 | 0x6f6a3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 274 | 0x6f6a3c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x133, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x133, 4) | inferred |
| 275 | 0x6f6a3c | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x133, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x133, 4) | inferred |
| 276 | 0x6f6a3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 277 | 0x6f6a40 | (ram, 0x326790, 8)((register, 0x8, 8)) |  | (ram, 0x326790, 8), (register, 0x8, 8) | inferred |
| 278 | 0x6f6a40 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x135, 4) | inferred |
| 279 | 0x6f6a40 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | inferred |
| 280 | 0x6f6a40 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x135, 4) | inferred |
| 281 | 0x6f6a40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x135, 4) | inferred |
| 282 | 0x6f6a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 283 | 0x6f6a40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x135, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x135, 4) | inferred |
| 284 | 0x6f6a40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x135, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x135, 4) | inferred |
| 285 | 0x6f6a40 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x135, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x135, 4) | inferred |
| 286 | 0x6f6a48 | (register, 0x4000, 1) = (ram, 0x32b030, 8)() | (register, 0x4000, 1) | (ram, 0x32b030, 8) | inferred |
| 287 | 0x6f6a48 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x13b, 4) | inferred |
| 288 | 0x6f6a48 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 289 | 0x6f6a48 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x13b, 4) | inferred |
| 290 | 0x6f6a48 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 291 | 0x6f6a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 292 | 0x6f6a48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 293 | 0x6f6a48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13b, 4) | inferred |
| 294 | 0x6f6a48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 295 | 0x6f6a48 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13b, 4) | inferred |
| 296 | 0x6f6a48 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 297 | 0x6f6a48 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x13b, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x13b, 4) | inferred |
| 298 | 0x6f6a48 | (ram, 0xcdc8c2, 1) = phi((ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | inferred |
| 299 | 0x6f6a50 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 300 | 0x6f6a50 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6a78, 1) |  | (ram, 0x6f6a78, 1), (unique, 0x31500, 1) | inferred |
| 301 | 0x6f6a74 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x15a, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (cons... | inferred |
| 302 | 0x6f6a74 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x152, 4) | inferred |
| 303 | 0x6f6a74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x152, 4) | inferred |
| 304 | 0x6f6a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 305 | 0x6f6a74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152, 4) | inferred |
| 306 | 0x6f6a74 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x152, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x152, 4) | inferred |
| 307 | 0x6f6a74 | (ram, 0xcdc8c2, 1) = indirect((ram, 0xcdc8c2, 1), (const, 0x152, 4)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (const, 0x152, 4) | inferred |
| 308 | 0x6f6a78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 309 | 0x6f6a78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 310 | 0x6f6a78 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 311 | 0x6f6a78 | (ram, 0xcdc8c2, 1) = phi((ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1)) | (ram, 0xcdc8c2, 1) | (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1), (ram, 0xcdc8c2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6844\n0x6f6860"]
    BB1["Block 1\n0x6f6890\n0x6f68b0"]
    BB2["Block 2\n0x6f6864\n0x6f6868"]
    BB3["Block 3\n0x6f68b0\n0x6f68b0"]
    BB4["Block 4\n0x6f686c\n0x6f6870"]
    BB5["Block 5\n0x6f68b8\n0x6f68c4"]
    BB6["Block 6\n0x6f6874\n0x6f688c"]
    BB7["Block 7\n0x6f68c8\n0x6f68d4"]
    BB8["Block 8\n0x6f68d8\n0x6f68e0"]
    BB9["Block 9\n0x6f6900\n0x6f6910"]
    BB10["Block 10\n0x6f6914\n0x6f6918"]
    BB11["Block 11\n0x6f691c\n0x6f6928"]
    BB12["Block 12\n0x6f692c\n0x6f6930"]
    BB13["Block 13\n0x6f693c\n0x6f693c"]
    BB14["Block 14\n0x6f6934\n0x6f6938"]
    BB15["Block 15\n0x6f6940\n0x6f69a0"]
    BB16["Block 16\n0x6f69a4\n0x6f69a8"]
    BB17["Block 17\n0x6f68ec\n0x6f68fc"]
    BB18["Block 18\n0x6f69ac\n0x6f69b4"]
    BB19["Block 19\n0x6f69b8\n0x6f69d8"]
    BB20["Block 20\n0x6f68f0\n0x6f6a7c"]
    BB21["Block 21\n0x6f6a48\n0x6f6a50"]
    BB22["Block 22\n0x6f6a54\n0x6f6a74"]
    BB23["Block 23\n0x6f68f0\n0x6f6a7c"]
    BB24["Block 24\n0x6f68e4\n0x6f68e8"]
    BB25["Block 25\n0x6f68ec\n0x6f68fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6844 | 0x6f6860 | 0 | 2 |
| 1 | 0x6f6890 | 0x6f68b0 | 1 | 1 |
| 2 | 0x6f6864 | 0x6f6868 | 1 | 1 |
| 3 | 0x6f68b0 | 0x6f68b0 | 2 | 2 |
| 4 | 0x6f686c | 0x6f6870 | 1 | 2 |
| 5 | 0x6f68b8 | 0x6f68c4 | 1 | 1 |
| 6 | 0x6f6874 | 0x6f688c | 1 | 1 |
| 7 | 0x6f68c8 | 0x6f68d4 | 2 | 2 |
| 8 | 0x6f68d8 | 0x6f68e0 | 1 | 2 |
| 9 | 0x6f6900 | 0x6f6910 | 1 | 2 |
| 10 | 0x6f6914 | 0x6f6918 | 1 | 2 |
| 11 | 0x6f691c | 0x6f6928 | 2 | 2 |
| 12 | 0x6f692c | 0x6f6930 | 1 | 2 |
| 13 | 0x6f693c | 0x6f693c | 1 | 1 |
| 14 | 0x6f6934 | 0x6f6938 | 1 | 1 |
| 15 | 0x6f6940 | 0x6f69a0 | 2 | 2 |
| 16 | 0x6f69a4 | 0x6f69a8 | 1 | 2 |
| 17 | 0x6f68ec | 0x6f68fc | 1 | 0 |
| 18 | 0x6f69ac | 0x6f69b4 | 1 | 2 |
| 19 | 0x6f69b8 | 0x6f69d8 | 1 | 1 |
| 20 | 0x6f68f0 | 0x6f6a7c | 2 | 0 |
| 21 | 0x6f6a48 | 0x6f6a50 | 2 | 2 |
| 22 | 0x6f6a54 | 0x6f6a74 | 1 | 1 |
| 23 | 0x6f68f0 | 0x6f6a7c | 3 | 0 |
| 24 | 0x6f68e4 | 0x6f68e8 | 2 | 1 |
| 25 | 0x6f68ec | 0x6f68fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6844\n0x6f6863"]
    BB1["Block 1\n0x6f6864\n0x6f686b"]
    BB2["Block 2\n0x6f686c\n0x6f6873"]
    BB3["Block 3\n0x6f6874\n0x6f688f"]
    BB4["Block 4\n0x6f6890\n0x6f68b3"]
    BB5["Block 5\n0x6f68b4\n0x6f68b7"]
    BB6["Block 6\n0x6f68b8\n0x6f68c7"]
    BB7["Block 7\n0x6f68c8\n0x6f68d7"]
    BB8["Block 8\n0x6f68d8\n0x6f68e3"]
    BB9["Block 9\n0x6f68e4\n0x6f68eb"]
    BB10["Block 10\n0x6f68ec\n0x6f68ef"]
    BB11["Block 11\n0x6f68f0\n0x6f68ff"]
    BB12["Block 12\n0x6f6900\n0x6f6913"]
    BB13["Block 13\n0x6f6914\n0x6f691b"]
    BB14["Block 14\n0x6f691c\n0x6f692b"]
    BB15["Block 15\n0x6f692c\n0x6f6933"]
    BB16["Block 16\n0x6f6934\n0x6f693b"]
    BB17["Block 17\n0x6f693c\n0x6f693f"]
    BB18["Block 18\n0x6f6940\n0x6f69a3"]
    BB19["Block 19\n0x6f69a4\n0x6f69ab"]
    BB20["Block 20\n0x6f69ac\n0x6f69b7"]
    BB21["Block 21\n0x6f69b8\n0x6f69db"]
    BB22["Block 22\n0x6f69dc\n0x6f6a47"]
    BB23["Block 23\n0x6f6a48\n0x6f6a53"]
    BB24["Block 24\n0x6f6a54\n0x6f6a77"]
    BB25["Block 25\n0x6f6a78\n0x6f6a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6844 | 0x6f6863 | 8 |
| 1 | 0x6f6864 | 0x6f686b | 2 |
| 2 | 0x6f686c | 0x6f6873 | 2 |
| 3 | 0x6f6874 | 0x6f688f | 7 |
| 4 | 0x6f6890 | 0x6f68b3 | 9 |
| 5 | 0x6f68b4 | 0x6f68b7 | 1 |
| 6 | 0x6f68b8 | 0x6f68c7 | 4 |
| 7 | 0x6f68c8 | 0x6f68d7 | 4 |
| 8 | 0x6f68d8 | 0x6f68e3 | 3 |
| 9 | 0x6f68e4 | 0x6f68eb | 2 |
| 10 | 0x6f68ec | 0x6f68ef | 1 |
| 11 | 0x6f68f0 | 0x6f68ff | 4 |
| 12 | 0x6f6900 | 0x6f6913 | 5 |
| 13 | 0x6f6914 | 0x6f691b | 2 |
| 14 | 0x6f691c | 0x6f692b | 4 |
| 15 | 0x6f692c | 0x6f6933 | 2 |
| 16 | 0x6f6934 | 0x6f693b | 2 |
| 17 | 0x6f693c | 0x6f693f | 1 |
| 18 | 0x6f6940 | 0x6f69a3 | 25 |
| 19 | 0x6f69a4 | 0x6f69ab | 2 |
| 20 | 0x6f69ac | 0x6f69b7 | 3 |
| 21 | 0x6f69b8 | 0x6f69db | 9 |
| 22 | 0x6f69dc | 0x6f6a47 | 27 |
| 23 | 0x6f6a48 | 0x6f6a53 | 3 |
| 24 | 0x6f6a54 | 0x6f6a77 | 9 |
| 25 | 0x6f6a78 | 0x6f6a7f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 19 |
| 11 | 21 |
| 21 | 22 |
| 9 | 23 |
| 7 | 24 |
| 3 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFire * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| call_arg | callee: (ram, 0x32b030, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x32b030, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessPed -->|"call"| GetTaskSwim_callee
    Extinguish_callee["Extinguish"]
    ProcessPed -->|"call"| Extinguish_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| CPedDamageResponseCalculator_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessPed -->|"call"| ComputeDamageResponse_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| _CPedDamageResponseCalculator_callee
    PedsOnFire_callee["PedsOnFire"]
    ProcessPed -->|"call"| PedsOnFire_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    CEventDamage_callee["CEventDamage"]
    ProcessPed -->|"call"| CEventDamage_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessPed -->|"call"| _CEventDamage_callee
    PedsOnFire_callee["PedsOnFire"]
    ProcessPed -->|"call"| PedsOnFire_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x6f68dc` | No | Yes | GetTaskSwim |
| `Extinguish` | `CFire` | `0x32c010` | `0x6f68e8` | No | Yes | Extinguish |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6f697c` | No | Yes | CPedDamageResponseCalculator |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6f6990` | No | Yes | ComputeDamageResponse |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6f6998` | No | Yes | ~CPedDamageResponseCalculator |
| `PedsOnFire` | `CLocalisation` | `0x32b030` | `0x6f69ac` | No | Yes | PedsOnFire |
| `Say` | `CPed` | `0x325d10` | `0x6f69d8` | No | Yes | Say |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6f6a0c` | No | Yes | CEventDamage |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f6a30` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x6f6a40` | No | Yes | ~CEventDamage |
| `PedsOnFire` | `CLocalisation` | `0x32b030` | `0x6f6a48` | No | Yes | PedsOnFire |
| `Say` | `CPed` | `0x325d10` | `0x6f6a74` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fcb0` | — | — | INDIRECTION | No | Yes |
| `0x8eed88` | — | — | DATA | No | Yes |
| `0x9354a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePlayerOnFire`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFire {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        bool m_bAddedDamageEvent
        CTaskSimplePlayerOnFire()
        CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935450`
