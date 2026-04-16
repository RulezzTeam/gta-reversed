# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleHurtPedWithCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ce18` |
| **Signature** | `bool ProcessPed(CTaskSimpleHurtPedWithCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleHurtPedWithCar` |
| **Class** | `CTaskSimpleHurtPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x71ce18` .. `0x71cfef` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1068
DWARF DIE: f56e90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleHurtPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71ce18
 * Qualified namespace: CTaskSimpleHurtPedWithCar
 * Class / struct (namespace): CTaskSimpleHurtPedWithCar
 * Signature: bool ProcessPed(CTaskSimpleHurtPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePedHitSide @ 0x32a800 | CPedGeometryAnalyser
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: bool | bool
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
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleHurtPedWithCar * | CTaskSimpleHurtPedWithCar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1068
   DWARF DIE: f56e90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleHurtPedWithCar * this, CPed * pPed) */

bool __thiscall CTaskSimpleHurtPedWithCar::ProcessPed(CTaskSimpleHurtPedWithCar *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  int iVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  CVector vecForce;
  CVector local_b8;
  CEventDamage CStack_a8;
  CPedDamageResponseCalculator CStack_58;
  
                    /* Unresolved local var: int iPedHitDir@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: CVector vForce@[???] */
  iVar5 = CPedGeometryAnalyser::ComputePedHitSide(pPed,&this->m_pVehicle->super_CPhysical);
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_58,(CEntity *)this->m_pVehicle,30.0,WEAPONTYPE_RAMMEDBYCAR,PED_SPHERE_CHEST,
             false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar1 = &pPed->m_nPedFlags;
  CEventDamage::CEventDamage
            (&CStack_a8,(CEntity *)this->m_pVehicle,CTimer::m_snTimeInMilliseconds,
             WEAPONTYPE_RAMMEDBYCAR,PED_SPHERE_CHEST,(uint8)iVar5,false,
             (bool)((byte)((ulong)*(undefined8 *)pCVar1 >> 8) & 1));
  bVar4 = CEventDamage::AffectsPed(&CStack_a8,pPed);
  if (bVar4) {
    CPedDamageResponseCalculator::ComputeDamageResponse
              (&CStack_58,pPed,&CStack_a8.m_pedDamageResponse,true);
  }
  this->m_bWillKillPed = CStack_a8.m_pedDamageResponse.m_bKilled;
  if (CStack_a8.m_pedDamageResponse.m_bKilled != false) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&CStack_a8,false);
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffeffffffffe;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar7 = (this->m_pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar8 = (this->m_pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar7 * 0.75;
  (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar8 * 0.75;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar3 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar6->tx;
  }
  local_b8.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x
  ;
  local_b8.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y
  ;
  local_b8.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z
  ;
  CVector::Normalise(&local_b8);
  fVar8 = (this->m_pVehicle->super_CPhysical).m_fMass / 1400.0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar7 = -60.0;
  if (fVar8 <= 1.0) {
    fVar7 = fVar8 * -60.0;
  }
  vecForce.super_RwV3d.x = local_b8.super_RwV3d.x * fVar7;
  vecForce.super_RwV3d.y = local_b8.super_RwV3d.y * fVar7;
  vecForce.super_RwV3d.z = fVar7 * local_b8.super_RwV3d.z;
  local_b8.super_RwV3d.x = vecForce.super_RwV3d.x;
  local_b8.super_RwV3d.y = vecForce.super_RwV3d.y;
  local_b8.super_RwV3d.z = vecForce.super_RwV3d.z;
  CPhysical::ApplyMoveForce(&this->m_pVehicle->super_CPhysical,vecForce);
  CEventDamage::~CEventDamage(&CStack_a8);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_58);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ce34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71ce34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71ce44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000474, 8)` | Direct function call |
| 3 | `0x71ce44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x71ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x71ce44` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x71ce48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71ce48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71ce54` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71ce64` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x1000047c, 8), (...` | Direct function call |
| 10 | `0x71ce64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x71ce64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x71ce64` | **CAST** | `(unique, 0x1000047c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x71ce6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71ce6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71ce74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71ce78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000484, 8)` | Load value from memory address |
| 17 | `0x71ce78` | **CAST** | `(unique, 0x10000484, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x71ce7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71ce88` | **INT_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x71ce9c` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000494, 8), (r...` | Direct function call |
| 21 | `0x71ce9c` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x71ce9c` | **SUBPIECE** | `(unique, 0x100000ae, 1)` | `(unique, 0x10000438, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x71ce9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x71ce9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x71ce9c` | **INT_RIGHT** | `(unique, 0x10000438, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x71ce9c` | **CAST** | `(unique, 0x1000048c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 27 | `0x71ce9c` | **CAST** | `(unique, 0x10000494, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x71ce9c` | **CAST** | `(unique, 0x1000049c, 1)` | `(unique, 0x100000b0, 1)` | Type cast without changing bit representation |
| 29 | `0x71cea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71cea8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x71cea8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71cea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x71ceac` | **CBRANCH** | `` | `(ram, 0x71cec4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x71ceb0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71ceb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000260, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71ceb4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x71cec0` | **CALL** | `` | `(ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 38 | `0x71cec0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x71cec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x71cec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x71cec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x71cec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1)` | Store value to memory address |
| 43 | `0x71cec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x71cec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71cecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x71cecc` | **CBRANCH** | `` | `(ram, 0x71cee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71ced0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x71ced0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71ced4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71cedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71cee0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000049d, 8), (c...` | Direct function call |
| 52 | `0x71cee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x71cee0` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x71cee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8)` | Load value from memory address |
| 55 | `0x71cee4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x71cee4` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x71cef4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffeffffffffe, 8)` | Bitwise AND |
| 58 | `0x71cef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x4040, 8)` | Store value to memory address |
| 59 | `0x71cef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x71cef8` | **CAST** | `(unique, 0x100004ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x71cefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x71cefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71cf00` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71cf00` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71cf00` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71cf00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71cf04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71cf08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 69 | `0x71cf08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71cf08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000140, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000158, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71cf08` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71cf08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71cf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x71cf0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x71cf0c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71cf0c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000168, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71cf0c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71cf0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71cf10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x71cf10` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71cf10` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71cf10` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71cf10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71cf14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 90 | `0x71cf18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 91 | `0x71cf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 92 | `0x71cf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x71cf1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x71cf1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x71cf1c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71cf1c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71cf1c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x71cf1c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71cf1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000188, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71cf1c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71cf1c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71cf1c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71cf20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x71cf20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71cf24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71cf28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x71cf2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x71cf2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000450, 8), (unique, 0x10000458, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x71cf2c` | **COPY** | `(unique, 0x10000450, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x71cf2c` | **COPY** | `(unique, 0x10000458, 8)` | `(unique, 0x100004b5, 8)` | Direct copy/assignment of a value |
| 111 | `0x71cf2c` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x71cf30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x71cf30` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71cf30` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71cf30` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71cf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71cf34` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71cf34` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71cf34` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71cf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71cf38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8)` | Load value from memory address |
| 122 | `0x71cf38` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71cf38` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71cf38` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71cf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71cf40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x71cf44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x71cf44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000440, 8), (unique, 0x10000448, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x71cf44` | **COPY** | `(unique, 0x10000440, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x71cf44` | **COPY** | `(unique, 0x10000448, 8)` | `(unique, 0x100004bd, 8)` | Direct copy/assignment of a value |
| 131 | `0x71cf44` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x71cf48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 133 | `0x71cf48` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71cf48` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x71cf48` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71cf4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 137 | `0x71cf54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x71cf54` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71cf54` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x71cf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71cf58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x71cf58` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x71cf58` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x71cf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71cf5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 146 | `0x71cf64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x71cf64` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71cf64` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x71cf64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71cf68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x71cf68` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71cf68` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x71cf68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71cf6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 155 | `0x71cf74` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 156 | `0x71cf74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x71cf74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x71cf74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x71cf74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x71cf78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x71cf78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x71cf88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x71cf88` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x71cf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x71cf8c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc2700000, 4)` | Direct copy/assignment of a value |
| 166 | `0x71cf94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44af0000, 4)` | Floating-point division |
| 167 | `0x71cfa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 168 | `0x71cfa4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 169 | `0x71cfa4` | **CBRANCH** | `` | `(ram, 0x71cfa8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x71cfa4` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 171 | `0x71cfa4` | **COPY** | `(unique, 0x10000464, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x71cfa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 173 | `0x71cfa8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000464, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x71cfb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 175 | `0x71cfb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 176 | `0x71cfc0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100004c5, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 177 | `0x71cfc0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 178 | `0x71cfc0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 179 | `0x71cfc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000468, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x71cfc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000046c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x71cfc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000470, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x71cfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x71cfc0` | **COPY** | `(unique, 0x10000468, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x71cfc0` | **COPY** | `(unique, 0x1000046c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 185 | `0x71cfc0` | **COPY** | `(unique, 0x10000470, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 186 | `0x71cfc0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x71cfc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x71cfc8` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 189 | `0x71cfc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x71cfc8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x71cfc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x71cfc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x71cfcc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x71cfd0` | **CALL** | `` | `(ram, 0x3299b0, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x71cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x71cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x71cfd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x71cfd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x71cfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 200 | `0x71cfec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 201 | `0x71cfec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 509 | 1275 | 766 |
| pCVar3 | (unique, 0x10000440, 8) | ? | — | 509 | 1342 | 833 |
| pCVar3 | (unique, 0x10000448, 8) | ? | — | 509 | 1343 | 834 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 510 | 1273 | 763 |
| pCVar2 | (unique, 0x10000450, 8) | ? | — | 510 | 1344 | 834 |
| pCVar2 | (unique, 0x10000458, 8) | ? | — | 510 | 1345 | 835 |
| iVar5 | (register, 0x4000, 4) | ? | — | 35 | 700 | 665 |
| bVar4 | (register, 0x4000, 1) | ? | — | 109 | 114 | 5 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1109 | 1109 | 0 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1109 | 1110 | 1 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1110 | 1111 | 1 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1111 | 1112 | 1 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1112 | 1120 | 8 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 1113 | 1120 | 7 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | ? | — | 132 | 1120 | 988 |
| local_b8 | (unique, 0x10000468, 4) | ? | — | 1080 | 1348 | 268 |
| local_b8 | (register, 0x5000, 4) | ? | — | 281 | 1079 | 798 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 398 | 1079 | 681 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1080 | 1081 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1081 | 1082 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1082 | 1082 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1233 | 1359 | 126 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 1258 | 1223 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 432 | 497 | 65 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 201 | 1261 | 1060 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 240 | 1267 | 1027 |
| this | (register, 0x4000, 8) | ? | — | 1229 | 1277 | 48 |
| fVar8 | (register, 0x5000, 4) | ? | — | 355 | 385 | 30 |
| fVar8 | (register, 0x5040, 4) | ? | — | 192 | 207 | 15 |
| fVar7 | (unique, 0x10000460, 4) | ? | — | 922 | 1346 | 424 |
| fVar7 | (unique, 0x10000464, 4) | ? | — | 922 | 1347 | 425 |
| fVar7 | (register, 0x5020, 4) | ? | — | 186 | 202 | 16 |
| fVar7 | (register, 0x5040, 4) | ? | — | 398 | 922 | 524 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHurtPedWithCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x71cf44 | PTRSUB@0x71cf48, PTRSUB@0x71cf58, PTRSUB@0x71cf68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x71cf2c | PTRSUB@0x71cf38, PTRSUB@0x71cf54, PTRSUB@0x71cf64 |
| CStack_a8 | (stack, 0xffffffffffffffa0, 1) | 0x71cec4 | STORE@0x71cec8, INT_NOTEQUAL@0x71cecc |
| fVar7 | (register, 0x5040, 4) | 0x71cfa8 | FLOAT_MULT@0x71cfa8, FLOAT_MULT@0x71cfb0, FLOAT_MULT@0x71cfb4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 90

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71ce18 | — |
| block_1 | BlockNode | B1 | 0x71ceb0 | — |
| block_2 | BlockNode | B2 | 0x71cec4 | — |
| block_3 | BlockNode | B3 | 0x71ced0 | — |
| block_4 | BlockNode | B4 | 0x71cee4 | — |
| block_5 | BlockNode | B5 | 0x71cf2c | — |
| block_6 | BlockNode | B6 | 0x71cf2c | — |
| block_7 | BlockNode | B7 | 0x71cf44 | — |
| block_8 | BlockNode | B8 | 0x71cf44 | — |
| block_9 | BlockNode | B9 | 0x71cfa4 | — |
| block_10 | BlockNode | B10 | 0x71cfa8 | — |
| stmt_0 | StmtNode | load | 0x71ce34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71ce34 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x71ce44 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x71ce44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x71ce44 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71ce44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000474, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x71ce48 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71ce48 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71ce54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71ce64 | 9 |
| expr_19 | ExprNode | None (ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x1000047c, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x71ce64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71ce64 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71ce64 | 12 |
| expr_25 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71ce6c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71ce6c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71ce74 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71ce78 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000484, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71ce78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000484, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71ce7c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71ce88 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x100000ae, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71ce9c | 20 |
| expr_41 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000494, 8), (ram,... | — | — |
| stmt_42 | StmtNode | assignment | 0x71ce9c | 21 |
| expr_43 | ExprNode | (register, 0x4028, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71ce9c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71ce9c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x63, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71ce9c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71ce9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000438, 8) (unique, 0x1000048c, 8), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71ce9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71ce9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000494, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71ce9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000049c, 1) (unique, 0x100000b0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x71cea0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_60 | StmtNode | call | 0x71cea8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x71cea8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x6d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71cea8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x71ceac | 33 |
| expr_67 | ExprNode | None (ram, 0x71cec4, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x71ceb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000260, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71ceb0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000260, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71ceb4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x71cec0 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_76 | StmtNode | assignment | 0x71cec0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71cec0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71cec4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x71cec4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | store | 0x71cec8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x71cec8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71cec8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71cecc | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x71cecc | 46 |
| expr_93 | ExprNode | None (ram, 0x71cee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x71ced0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71ced0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71ced4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71cedc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x71cee0 | 51 |
| expr_103 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000049d, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x71cee0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71cee0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x71cee4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004a5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71cee4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71cee4 | 56 |
| expr_113 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71cef4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffeffffffffe, 8) | — | — |
| stmt_116 | StmtNode | store | 0x71cef8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71cef8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71cef8 | 60 |
| expr_121 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x71cefc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71cefc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71cf00 | 63 |
| expr_127 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71cf00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71cf00 | 65 |
| expr_131 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71cf00 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000360, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71cf04 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_136 | StmtNode | load | 0x71cf08 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_138 | StmtNode | load | 0x71cf08 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71cf08 | 70 |
| expr_141 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71cf08 | 71 |
| expr_143 | ExprNode | (unique, 0x10000150, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71cf08 | 72 |
| expr_145 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71cf08 | 73 |
| expr_147 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71cf08 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000140, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71cf08 | 75 |
| expr_151 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000158, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71cf08 | 76 |
| expr_153 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71cf08 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000370, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x71cf0c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71cf0c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71cf0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71cf0c | 81 |
| expr_163 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000168, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71cf0c | 82 |
| expr_165 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71cf0c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000380, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x71cf10 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71cf10 | 85 |
| expr_171 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71cf10 | 86 |
| expr_173 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71cf10 | 87 |
| expr_175 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71cf10 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71cf14 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x71cf18 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x71cf1c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | store | 0x71cf1c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71cf1c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x71cf1c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x71cf1c | 95 |
| expr_191 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71cf1c | 96 |
| expr_193 | ExprNode | (unique, 0x10000198, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71cf1c | 97 |
| expr_195 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71cf1c | 98 |
| expr_197 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71cf1c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000188, 8), (const, 0x68, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71cf1c | 100 |
| expr_201 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001a0, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71cf1c | 101 |
| expr_203 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71cf1c | 102 |
| expr_205 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003a0, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x71cf20 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71cf20 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71cf24 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71cf28 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x71cf2c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x71cf2c | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000450, 8), (unique, 0x10000458, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71cf2c | 109 |
| expr_219 | ExprNode | (unique, 0x10000450, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71cf2c | 110 |
| expr_221 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100004b5, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71cf2c | 111 |
| expr_223 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | load | 0x71cf30 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71cf30 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71cf30 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71cf30 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71cf30 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71cf34 | 117 |
| expr_235 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71cf34 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71cf34 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71cf34 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x71cf38 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003d0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71cf38 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71cf38 | 123 |
| expr_247 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71cf38 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71cf3c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71cf40 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x71cf44 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x71cf44 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000440, 8), (unique, 0x10000448, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71cf44 | 129 |
| expr_259 | ExprNode | (unique, 0x10000440, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71cf44 | 130 |
| expr_261 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100004bd, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71cf44 | 131 |
| expr_263 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x71cf48 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71cf48 | 133 |
| expr_267 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x71cf48 | 134 |
| expr_269 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71cf48 | 135 |
| expr_271 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71cf4c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | load | 0x71cf54 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71cf54 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71cf54 | 139 |
| expr_279 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71cf54 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x71cf58 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71cf58 | 142 |
| expr_285 | ExprNode | (unique, 0x10000208, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71cf58 | 143 |
| expr_287 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71cf58 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71cf5c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | load | 0x71cf64 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71cf64 | 147 |
| expr_295 | ExprNode | (unique, 0x10000218, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x71cf64 | 148 |
| expr_297 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71cf64 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x71cf68 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71cf68 | 151 |
| expr_303 | ExprNode | (unique, 0x10000228, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71cf68 | 152 |
| expr_305 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71cf68 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000340, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x71cf6c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | call | 0x71cf74 | 155 |
| expr_311 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x71cf74 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x71cf74 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x71cf74 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x71cf74 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_320 | StmtNode | load | 0x71cf78 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71cf78 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | load | 0x71cf88 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71cf88 | 163 |
| expr_327 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71cf88 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0xb0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71cf8c | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (const, 0xc2700000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x71cf94 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x44af0000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x71cfa0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2700000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x71cfa4 | 168 |
| expr_337 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x71cfa4 | 169 |
| expr_339 | ExprNode | None (ram, 0x71cfa8, 1), (unique, 0x4100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x71cfa4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000460, 4) (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x71cfa4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000464, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x71cfa8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x71cfa8 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (unique, 0x10000460, 4), (unique, 0x10000464, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x71cfb0 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x71cfb4 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_352 | StmtNode | call | 0x71cfc0 | 176 |
| expr_353 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x100004c5, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_354 | StmtNode | assignment | 0x71cfc0 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71cfc0 | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x71cfc0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000468, 4), (const, 0x1b0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x71cfc0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x1000046c, 4), (const, 0x1b0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x71cfc0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000470, 4), (const, 0x1b0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x71cfc0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x71cfc0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000468, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x71cfc0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000046c, 4) (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x71cfc0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000470, 4) (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x71cfc0 | 186 |
| expr_373 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x71cfc4 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_376 | StmtNode | call | 0x71cfc8 | 188 |
| expr_377 | ExprNode | None (ram, 0x326790, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x71cfc8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71cfc8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71cfc8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71cfc8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71cfcc | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x71cfd0 | 194 |
| expr_389 | ExprNode | None (ram, 0x3299b0, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x71cfd0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71cfd0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x71cfd0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x71cfd0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bc, 4) | — | — |
| stmt_398 | StmtNode | return | 0x71cfec | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x71cfec | 200 |
| expr_401 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x71cfec | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71ce34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71ce34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x71ce44 | (register, 0x4000, 4) = (ram, 0x32a800, 8)((register, 0x4008, 8), (unique, 0x10000474, 8)) | (register, 0x4000, 4) | (ram, 0x32a800, 8), (register, 0x4008, 8), (unique, 0x10000474, 8) | inferred |
| 3 | 0x71ce44 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x23, 4) | inferred |
| 4 | 0x71ce44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 5 | 0x71ce44 | (unique, 0x10000474, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000474, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 6 | 0x71ce48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71ce48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x71ce54 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x71ce64 | (ram, 0x330c00, 8)((register, 0x4000, 8), (unique, 0x1000047c, 8), (const, 0x41f00000, 4), (const, 0x31, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (register, 0x4000, 8), (unique, 0x1000047c, 8),... | inferred |
| 10 | 0x71ce64 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x34, 4) | inferred |
| 11 | 0x71ce64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 12 | 0x71ce64 | (unique, 0x1000047c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000047c, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x71ce6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71ce6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x71ce74 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x71ce78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000484, 8) | exact |
| 17 | 0x71ce78 | (unique, 0x10000484, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000484, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x71ce7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 19 | 0x71ce88 | (unique, 0x100000b0, 1) = int_and((unique, 0x100000ae, 1), (const, 0x1, 1)) | (unique, 0x100000b0, 1) | (unique, 0x100000ae, 1), (const, 0x1, 1) | inferred |
| 20 | 0x71ce9c | (ram, 0x328480, 8)((unique, 0x23700, 8), (unique, 0x10000494, 8), (ram, 0xcdc558, 4), (const, 0x31, 4), (const, 0x3, 4), (register, 0x4028, 1), (const, 0x0, 1), (unique, 0x1000049c, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000494, 8), ... | inferred |
| 21 | 0x71ce9c | (register, 0x4028, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x71ce9c | (unique, 0x100000ae, 1) = subpiece((unique, 0x10000438, 8), (const, 0x0, 4)) | (unique, 0x100000ae, 1) | (unique, 0x10000438, 8), (const, 0x0, 4) | inferred |
| 23 | 0x71ce9c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x63, 4) | inferred |
| 24 | 0x71ce9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 25 | 0x71ce9c | (unique, 0x10000438, 8) = int_right((unique, 0x1000048c, 8), (const, 0x8, 4)) | (unique, 0x10000438, 8) | (unique, 0x1000048c, 8), (const, 0x8, 4) | inferred |
| 26 | 0x71ce9c | (unique, 0x1000048c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000048c, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x71ce9c | (unique, 0x10000494, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000494, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x71ce9c | (unique, 0x1000049c, 1) = cast((unique, 0x100000b0, 1)) | (unique, 0x1000049c, 1) | (unique, 0x100000b0, 1) | inferred |
| 29 | 0x71cea0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 30 | 0x71cea8 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x71cea8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x6d, 4) | inferred |
| 32 | 0x71cea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 33 | 0x71ceac | if ((register, 0x4000, 1)) goto (ram, 0x71cec4, 1) |  | (ram, 0x71cec4, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x71ceb0 | (unique, 0x10000260, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000260, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 35 | 0x71ceb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000260, 8), (const, 0x40, 8) | inferred |
| 36 | 0x71ceb4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 37 | 0x71cec0 | (ram, 0x31b5f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 38 | 0x71cec0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x7e, 4) | inferred |
| 39 | 0x71cec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 40 | 0x71cec4 | (stack, 0xffffffffffffffa0, 1) = phi((stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1) | inferred |
| 41 | 0x71cec4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x71cec8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1) | exact |
| 43 | 0x71cec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 44 | 0x71cec8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x71cecc | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x0, 1) | inferred |
| 46 | 0x71cecc | if ((unique, 0x31500, 1)) goto (ram, 0x71cee4, 1) |  | (ram, 0x71cee4, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x71ced0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x71ced0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 49 | 0x71ced4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 50 | 0x71cedc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 51 | 0x71cee0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000049d, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000049d, 8), ... | inferred |
| 52 | 0x71cee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 53 | 0x71cee0 | (unique, 0x1000049d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049d, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x71cee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a5, 8) | exact |
| 55 | 0x71cee4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x71cee4 | (unique, 0x100004a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a5, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x71cef4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffeffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffeffffffffe, 8) | inferred |
| 58 | 0x71cef8 | *((unique, 0x100004ad, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (register, 0x4040, 8) | exact |
| 59 | 0x71cef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 60 | 0x71cef8 | (unique, 0x100004ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ad, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x71cefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x71cefc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 63 | 0x71cf00 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71cf00 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71cf00 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71cf00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000360, 8), (const, 0x8, 8) | inferred |
| 67 | 0x71cf04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 68 | 0x71cf08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 69 | 0x71cf08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x71cf08 | (unique, 0x10000140, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71cf08 | (unique, 0x10000150, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71cf08 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71cf08 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71cf08 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000140, 8), (const, 0x68, 8) | inferred |
| 75 | 0x71cf08 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x68, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000158, 8), (const, 0x68, 8) | inferred |
| 76 | 0x71cf08 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 77 | 0x71cf08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000370, 8), (const, 0x4, 8) | inferred |
| 78 | 0x71cf0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 79 | 0x71cf0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 80 | 0x71cf0c | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71cf0c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x68, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000168, 8), (const, 0x68, 8) | inferred |
| 82 | 0x71cf0c | (unique, 0x10000380, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x71cf0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | inferred |
| 84 | 0x71cf10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x71cf10 | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x71cf10 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71cf10 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71cf10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x18, 8) | inferred |
| 89 | 0x71cf14 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 90 | 0x71cf18 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 91 | 0x71cf1c | *((unique, 0x100002c0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4) | exact |
| 92 | 0x71cf1c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 93 | 0x71cf1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 94 | 0x71cf1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 95 | 0x71cf1c | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71cf1c | (unique, 0x10000198, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71cf1c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x71cf1c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 99 | 0x71cf1c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000188, 8), (const, 0x68, 8) | inferred |
| 100 | 0x71cf1c | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x68, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001a0, 8), (const, 0x68, 8) | inferred |
| 101 | 0x71cf1c | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x71cf1c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | inferred |
| 103 | 0x71cf20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x71cf20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x71cf24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 106 | 0x71cf28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x71cf2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x71cf2c | (unique, 0x3b500, 8) = phi((unique, 0x10000450, 8), (unique, 0x10000458, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000450, 8), (unique, 0x10000458, 8) | inferred |
| 109 | 0x71cf2c | (unique, 0x10000450, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000450, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x71cf2c | (unique, 0x10000458, 8) = copy((unique, 0x100004b5, 8)) | (unique, 0x10000458, 8) | (unique, 0x100004b5, 8) | inferred |
| 111 | 0x71cf2c | (unique, 0x100004b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b5, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x71cf30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x71cf30 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71cf30 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71cf30 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71cf30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8), (const, 0x18, 8) | inferred |
| 117 | 0x71cf34 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71cf34 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x71cf34 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71cf34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 121 | 0x71cf38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003d0, 8) | exact |
| 122 | 0x71cf38 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71cf38 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71cf38 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 125 | 0x71cf3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 126 | 0x71cf40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x71cf44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x71cf44 | (unique, 0x3b500, 8) = phi((unique, 0x10000440, 8), (unique, 0x10000448, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000440, 8), (unique, 0x10000448, 8) | inferred |
| 129 | 0x71cf44 | (unique, 0x10000440, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000440, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x71cf44 | (unique, 0x10000448, 8) = copy((unique, 0x100004bd, 8)) | (unique, 0x10000448, 8) | (unique, 0x100004bd, 8) | inferred |
| 131 | 0x71cf44 | (unique, 0x100004bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bd, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x71cf48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 133 | 0x71cf48 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x71cf48 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x71cf48 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 136 | 0x71cf4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x71cf54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x71cf54 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x71cf54 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x71cf54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 141 | 0x71cf58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x71cf58 | (unique, 0x10000208, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x71cf58 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 144 | 0x71cf58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x4, 8) | inferred |
| 145 | 0x71cf5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x71cf64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x71cf64 | (unique, 0x10000218, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x71cf64 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 149 | 0x71cf64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 150 | 0x71cf68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x71cf68 | (unique, 0x10000228, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x71cf68 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 153 | 0x71cf68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 154 | 0x71cf6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x71cf74 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x71cf74 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 157 | 0x71cf74 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 158 | 0x71cf74 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 159 | 0x71cf74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 160 | 0x71cf78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x71cf78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 162 | 0x71cf88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x71cf88 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x71cf88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0xb0, 8) | inferred |
| 165 | 0x71cf8c | (register, 0x5060, 4) = copy((const, 0xc2700000, 4)) | (register, 0x5060, 4) | (const, 0xc2700000, 4) | inferred |
| 166 | 0x71cf94 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x44af0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x44af0000, 4) | inferred |
| 167 | 0x71cfa0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc2700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2700000, 4) | inferred |
| 168 | 0x71cfa4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 169 | 0x71cfa4 | if ((unique, 0x4100, 1)) goto (ram, 0x71cfa8, 1) |  | (ram, 0x71cfa8, 1), (unique, 0x4100, 1) | inferred |
| 170 | 0x71cfa4 | (unique, 0x10000460, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000460, 4) | (register, 0x5060, 4) | inferred |
| 171 | 0x71cfa4 | (unique, 0x10000464, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000464, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x71cfa8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x71cfa8 | (register, 0x5040, 4) = phi((unique, 0x10000460, 4), (unique, 0x10000464, 4)) | (register, 0x5040, 4) | (unique, 0x10000460, 4), (unique, 0x10000464, 4) | inferred |
| 174 | 0x71cfb0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff4c, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x71cfb4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 176 | 0x71cfc0 | (ram, 0x3229c0, 8)((unique, 0x100004c5, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x100004c5, 8), (VARIABLE, 0x0, 12) | inferred |
| 177 | 0x71cfc0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 178 | 0x71cfc0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x71cfc0 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000468, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000468, 4), (const, 0x1b0, 4) | inferred |
| 180 | 0x71cfc0 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x1000046c, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x1000046c, 4), (const, 0x1b0, 4) | inferred |
| 181 | 0x71cfc0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000470, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000470, 4), (const, 0x1b0, 4) | inferred |
| 182 | 0x71cfc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b0, 4) | inferred |
| 183 | 0x71cfc0 | (unique, 0x10000468, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000468, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x71cfc0 | (unique, 0x1000046c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000046c, 4) | (register, 0x5020, 4) | inferred |
| 185 | 0x71cfc0 | (unique, 0x10000470, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000470, 4) | (register, 0x5040, 4) | inferred |
| 186 | 0x71cfc0 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 187 | 0x71cfc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 188 | 0x71cfc8 | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x71cfc8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4) | inferred |
| 190 | 0x71cfc8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4) | inferred |
| 191 | 0x71cfc8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4) | inferred |
| 192 | 0x71cfc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 193 | 0x71cfcc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 194 | 0x71cfd0 | (ram, 0x3299b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3299b0, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x71cfd0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1bc, 4) | inferred |
| 196 | 0x71cfd0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1bc, 4) | inferred |
| 197 | 0x71cfd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1bc, 4) | inferred |
| 198 | 0x71cfd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 199 | 0x71cfec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 200 | 0x71cfec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 201 | 0x71cfec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x71ce18\n0x71ceac"]
    BB1["Block 1\n0x71ceb0\n0x71cec0"]
    BB2["Block 2\n0x71cec4\n0x71cecc"]
    BB3["Block 3\n0x71ced0\n0x71cee0"]
    BB4["Block 4\n0x71cee4\n0x71cf2c"]
    BB5["Block 5\n0x71cf2c\n0x71cf2c"]
    BB6["Block 6\n0x71cf2c\n0x71cf44"]
    BB7["Block 7\n0x71cf44\n0x71cf44"]
    BB8["Block 8\n0x71cf44\n0x71cfa4"]
    BB9["Block 9\n0x71cfa4\n0x71cfa4"]
    BB10["Block 10\n0x71cfa8\n0x71cfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ce18 | 0x71ceac | 0 | 2 |
| 1 | 0x71ceb0 | 0x71cec0 | 1 | 1 |
| 2 | 0x71cec4 | 0x71cecc | 2 | 2 |
| 3 | 0x71ced0 | 0x71cee0 | 1 | 1 |
| 4 | 0x71cee4 | 0x71cf2c | 2 | 2 |
| 5 | 0x71cf2c | 0x71cf2c | 1 | 1 |
| 6 | 0x71cf2c | 0x71cf44 | 2 | 2 |
| 7 | 0x71cf44 | 0x71cf44 | 1 | 1 |
| 8 | 0x71cf44 | 0x71cfa4 | 2 | 2 |
| 9 | 0x71cfa4 | 0x71cfa4 | 1 | 1 |
| 10 | 0x71cfa8 | 0x71cfec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71ce18\n0x71ceaf"]
    BB1["Block 1\n0x71ceb0\n0x71cec3"]
    BB2["Block 2\n0x71cec4\n0x71cecf"]
    BB3["Block 3\n0x71ced0\n0x71cee3"]
    BB4["Block 4\n0x71cee4\n0x71cfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71ce18 | 0x71ceaf | 38 |
| 1 | 0x71ceb0 | 0x71cec3 | 5 |
| 2 | 0x71cec4 | 0x71cecf | 3 |
| 3 | 0x71ced0 | 0x71cee3 | 5 |
| 4 | 0x71cee4 | 0x71cfef | 67 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHurtPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a800, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ComputePedHitSide_callee["ComputePedHitSide"]
    ProcessPed -->|"call"| ComputePedHitSide_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    ProcessPed -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ProcessPed -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ProcessPed -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    Normalise_callee["Normalise"]
    ProcessPed -->|"call"| Normalise_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
    _CEventDamage_callee["~CEventDamage"]
    ProcessPed -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ProcessPed -->|"call"| _CPedDamageResponseCalculator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` | `0x71ce44` | No | Yes | ComputePedHitSide |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x71ce64` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x71ce9c` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x71cea8` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x71cec0` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x71cee0` | No | Yes | Add |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71cf74` | No | Yes | Normalise |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x71cfc0` | No | Yes | ApplyMoveForce |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x71cfc8` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x71cfd0` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a80` | — | — | INDIRECTION | No | Yes |
| `0x8f6520` | — | — | DATA | No | Yes |
| `0x937c58` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHurtPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleHurtPedWithCar {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pVehicle
        float m_fImpulseMagnitude
        bool m_bWillKillPed
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        virtual ~CTaskSimpleHurtPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c00`
