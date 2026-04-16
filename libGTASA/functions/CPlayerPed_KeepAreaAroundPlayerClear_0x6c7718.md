# Function: `KeepAreaAroundPlayerClear`

> **Qualified Name:** `CPlayerPed::KeepAreaAroundPlayerClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7718` |
| **Signature** | `void KeepAreaAroundPlayerClear(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 197 |
| **Body Range** | `0x6c7718` .. `0x6c7a2b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3903
DWARF DIE: e1d8bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KeepAreaAroundPlayerClear(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7718
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void KeepAreaAroundPlayerClear(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: PossiblyRemoveVehicle @ 0x329930 | CCarCtrl
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short[2] | short[2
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3903
   DWARF DIE: e1d8bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KeepAreaAroundPlayerClear(CPlayerPed * this) */

void __thiscall CPlayerPed::KeepAreaAroundPlayerClear(CPlayerPed *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  CTask *pCVar6;
  CEvent *pCVar7;
  CTaskComplexSmartFleeEntity *this_00;
  CVehicle *pVehicle;
  short sVar8;
  CPedIntelligence *pCVar9;
  CPlayerPed *pCVar10;
  CMatrix *pCVar11;
  CMatrix *pCVar12;
  CPed *this_01;
  long lVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  RwV3d local_b0;
  short local_a4 [2];
  CEventScriptCommand local_a0;
  
                    /* Unresolved local var: CEntity *[8] ppResults@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: int16 Num@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vecDistance@[???]
                       Unresolved local var: CVector vecPosition@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar9 = (this->super_CPed).m_pPedIntelligence;
  lVar13 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pNearbyEntity@[???] */
    this_01 = *(CPed **)((long)(pCVar9->m_pedScanner).super_CEntityScanner.m_entities + lVar13);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pNearbyPed@[???] */
    if ((((this_01 != (CPed *)0x0) && (this_01->CharCreatedBy == '\x01')) &&
        (((this_01->m_nPedFlags).field_0x1 & 1) == 0)) &&
       ((bVar4 = CPed::IsAlive(this_01), bVar4 &&
        (bVar4 = CPedGroupMembership::IsMember(&CPedGroups::ms_groups[0].m_membership,this_01),
        !bVar4)))) {
      bVar4 = CEntity::GetIsOnScreen((CEntity *)this_01);
      if ((bVar4) && (((byte)(this_01->m_nPedFlags).field_0xc >> 4 & 1) == 0)) {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: bool bHasAddedEvent@[???]
                       Begin: lexical_block_1_0_1_0
                       Unresolved local var: CTask * pTask@[???] */
        pCVar6 = CPedIntelligence::FindTaskByType(this_01->m_pPedIntelligence,0x38f);
                    /* Begin: lexical_block_1_0_1_0_1
                       Unresolved local var: CTaskComplexSmartFleeEntity * pTaskFlee@[???] */
                    /* Begin: lexical_block_1_0_1_1
                       Unresolved local var: CEvent * pEvent@[???] */
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
                    /* Begin: lexical_block_1_0_1_1_2
                       Unresolved local var: CEventScriptCommand * pEventScriptCommand@[???] */
        if (((pCVar6 == (CTask *)0x0) || ((CPlayerPed *)pCVar6[1].m_pParent != this)) &&
           ((pCVar7 = CEventGroup::GetEventOfType(&this_01->m_pPedIntelligence->m_eventGroup,0x20),
            pCVar7 == (CEvent *)0x0 ||
            ((*(long **)&pCVar7[1].m_iAccumulatedTime == (long *)0x0 ||
             (iVar5 = (**(code **)(**(long **)&pCVar7[1].m_iAccumulatedTime + 0x28))(),
             iVar5 != 0x38f)))))) {
                    /* Begin: lexical_block_1_0_1_2
                       Unresolved local var: float fSafeDistance@[???]
                       Unresolved local var: int iFleeTime@[???]
                       Unresolved local var: CTaskComplexSmartFleeEntity * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
          this_00 = CTask::operator_new(0x50);
          CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                    (this_00,(CEntity *)this,false,1000.0,100000,1000,1.0);
          this_00->m_iMoveState = 4;
          CEventScriptCommand::CEventScriptCommand(&local_a0,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&this_01->m_pPedIntelligence->m_eventGroup,&local_a0.super_CEvent,false);
          CEventScriptCommand::~CEventScriptCommand(&local_a0);
        }
      }
      else {
        (*(this_01->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x16])(this_01)
        ;
      }
    }
    lVar13 = lVar13 + 8;
  } while (lVar13 != 0x80);
  if ((((this->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
     (pCVar10 = (CPlayerPed *)(this->super_CPed).m_pMyVehicle, pCVar10 == (CPlayerPed *)0x0)) {
    pCVar10 = this;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar12->tx;
  }
  local_b0.z = (pCVar1->m_translate).super_RwV3d.z;
  uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar22 = (pCVar2->m_translate).super_RwV3d.x;
  local_b0.x = (pCVar1->m_translate).super_RwV3d.x;
  local_b0.y = (pCVar1->m_translate).super_RwV3d.y;
  CWorld::FindObjectsInRange
            ((CVector *)&local_b0,15.0,true,local_a4,6,(CEntity **)&local_a0,false,true,false,false,
             false);
  if (0 < local_a4[0]) {
    lVar13 = 0;
    sVar8 = local_a4[0];
    do {
      pVehicle = (CVehicle *)(&local_a0.super_CEvent._vptr_CEvent)[lVar13];
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if (((pVehicle->VehicleCreatedBy != '\x02') &&
          (bVar3 = (byte)(pVehicle->super_CPhysical).super_CEntity.m_info >> 3, bVar3 != 0)) &&
         (bVar3 != 9)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
        pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar11->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar17 = (pCVar2->m_translate).super_RwV3d.x;
        fVar14 = (float)uVar16;
        fVar21 = (float)uVar15;
        fVar19 = fVar14 - fVar21;
        fVar20 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
        fVar18 = fVar17 - fVar22;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20 <= 25.0) {
          if ((fVar21 - fVar14) * pCVar11->yy + pCVar11->xy * (fVar22 - fVar17) <= 0.0) {
            (pVehicle->AutoPilot).TempAction = '\t';
          }
          else {
            (pVehicle->AutoPilot).TempAction = '\x03';
          }
          iVar5 = 2000;
        }
        else {
          (pVehicle->AutoPilot).TempAction = '\x01';
          iVar5 = 5000;
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + iVar5;
        CCarCtrl::PossiblyRemoveVehicle(pVehicle);
        sVar8 = local_a4[0];
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < sVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c7744` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7768` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6c7778` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6c7778` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6c7778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6c7778` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6c7778` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c7778` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c7778` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x10000396, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c7778` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (register, 0x40c0, 8)` | Integer addition |
| 12 | `0x6c7778` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 13 | `0x6c7778` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 14 | `0x6c777c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6c777c` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c7780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6c7780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c7784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 19 | `0x6c7788` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6c778c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6c778c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x40b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c778c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000176, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c7790` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6c7790` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6c7790` | **INT_AND** | `(unique, 0x1000010f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x6c7798` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40b0, 8)` | Direct function call |
| 27 | `0x6c7798` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6c7798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6c779c` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6c77a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x10000136, 8), (register, 0x40b0, 8)` | Direct function call |
| 31 | `0x6c77a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6c77a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c77a8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c77a8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c77ac` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c77ac` | **BOOL_NEGATE** | `(unique, 0x10000121, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 37 | `0x6c77b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100006a8, 8)` | Direct function call |
| 38 | `0x6c77b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c77b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6c77b4` | **CAST** | `(unique, 0x100006a8, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 41 | `0x6c77b8` | **CBRANCH** | `` | `(ram, 0x6c7878, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6c77c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x6c77c0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x40b0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c77c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c77c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x6c77c4` | **CBRANCH** | `` | `(ram, 0x6c7878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6c77c4` | **INT_RIGHT** | `(unique, 0x10000110, 1)` | `(unique, 0x100006b0, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x6c77c4` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x10000110, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x6c77c4` | **CAST** | `(unique, 0x100006b0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x6c77c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6c77c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c77d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x38f, 4)` | Direct function call |
| 53 | `0x6c77d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6c77d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6c77d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x6c77d4` | **CBRANCH** | `` | `(ram, 0x6c77e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6c77d8` | **LOAD** | `(unique, 0x100006b1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6c77d8` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6c77d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c77d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 61 | `0x6c77dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6c77e0` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6c77e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6c77e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c77ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6c77f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 67 | `0x6c77f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6c77f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c77f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x6c77f4` | **CBRANCH** | `` | `(ram, 0x6c7814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6c77f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8)` | Load value from memory address |
| 72 | `0x6c77f8` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6c77f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6c77f8` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x6c77fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6c77fc` | **CBRANCH** | `` | `(ram, 0x6c7814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6c7800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 78 | `0x6c7804` | **INT_ADD** | `(unique, 0x100006c1, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 79 | `0x6c7804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x6c7804` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 81 | `0x6c7808` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x6c7808` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6c7808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6c780c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 85 | `0x6c7810` | **CBRANCH** | `` | `(ram, 0x6c7888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6c7814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6c7814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6c7818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 89 | `0x6c7818` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c7818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c783c` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100006c9, 8), (...` | Direct function call |
| 92 | `0x6c783c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6c783c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6c783c` | **CAST** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x6c7840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c7850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 97 | `0x6c7850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c7850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6c7854` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 100 | `0x6c7854` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c7854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c7854` | **CAST** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x6c7858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6c7858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c785c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c7864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c7868` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006d9, 8), (c...` | Direct function call |
| 108 | `0x6c7868` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c7868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6c7868` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c786c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6c7870` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x6c7870` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6c7870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c7874` | **BRANCH** | `` | `(ram, 0x6c7888, 1)` | Unconditional jump to target address |
| 116 | `0x6c7878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 117 | `0x6c7878` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c7878` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c7878` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c7878` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c7880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6c7880` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6c7884` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x6c7884` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6c7884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c7888` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 127 | `0x6c7888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6c7888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6c788c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6c7890` | **CBRANCH** | `` | `(ram, 0x6c7778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6c7894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x6c7894` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6c7894` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x1000020e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6c7894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003be, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c7898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x6c7898` | **CBRANCH** | `` | `(ram, 0x6c78a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6c7898` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x6c789c` | **LOAD** | `(unique, 0x100006e1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6c789c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c789c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c789c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 142 | `0x6c78a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x6c78a0` | **CBRANCH** | `` | `(ram, 0x6c78a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6c78a0` | **COPY** | `(unique, 0x1000067e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 145 | `0x6c78a4` | **COPY** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 146 | `0x6c78a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6c78a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000067e, 8), (unique, 0x10000686, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6c78a8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6c78a8` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6c78a8` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6c78a8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6c78a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6c78ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6c78ac` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6c78ac` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6c78ac` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6c78ac` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6c78ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6c78b0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6c78b0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6c78b0` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6c78b0` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6c78b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6c78b4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6c78b4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c78b4` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c78b4` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c78b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c78b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6c78bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6c78c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6c78c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066e, 8), (unique, 0x10000676, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6c78c0` | **COPY** | `(unique, 0x1000066e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 174 | `0x6c78c0` | **COPY** | `(unique, 0x10000676, 8)` | `(unique, 0x100006e9, 8)` | Direct copy/assignment of a value |
| 175 | `0x6c78c0` | **CAST** | `(unique, 0x100006e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x6c78c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6c78c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x6c78cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6c78cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000065e, 8), (unique, 0x10000666, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6c78cc` | **COPY** | `(unique, 0x1000065e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 181 | `0x6c78cc` | **COPY** | `(unique, 0x10000666, 8)` | `(unique, 0x100006f1, 8)` | Direct copy/assignment of a value |
| 182 | `0x6c78cc` | **CAST** | `(unique, 0x100006f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x6c78d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6c78d0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6c78d0` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6c78d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6c78d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 188 | `0x6c78d4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6c78d4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6c78d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000426, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6c78d4` | **CAST** | `(unique, 0x100006f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x6c78d8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000536, 8)` | Load value from memory address |
| 193 | `0x6c78d8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6c78d8` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6c78d8` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6c78dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6c78e8` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6c78e8` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6c78e8` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6c78e8` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6c78e8` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6c78e8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6c78e8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 204 | `0x6c78e8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 205 | `0x6c78e8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 206 | `0x6c78f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6c78fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6c7920` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x10000701, 8), (const, 0x41700000, 4), ...` | Direct function call |
| 209 | `0x6c7920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6c7920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6c7920` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c7920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c7920` | **CAST** | `(unique, 0x10000701, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x6c7920` | **CAST** | `(unique, 0x10000709, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x6c792c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff5c, 2)` | Signed integer less-than (<) |
| 216 | `0x6c792c` | **CBRANCH** | `` | `(ram, 0x6c7a0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6c7938` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x6c7944` | **COPY** | `(unique, 0x10000696, 2)` | `(stack, 0xffffffffffffff5c, 2)` | Direct copy/assignment of a value |
| 219 | `0x6c7948` | **LOAD** | `(unique, 0x10000711, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x6c7948` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6c7948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6c7948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6c7948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6c7948` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000696, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6c7948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6c7948` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6c7948` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6c7948` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6c7948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053e, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6c7948` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 231 | `0x6c794c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x6c794c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6c7950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 234 | `0x6c7954` | **CBRANCH** | `` | `(ram, 0x6c7a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6c7954` | **COPY** | `(unique, 0x1000068e, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 236 | `0x6c7958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x6c7958` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6c7958` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6c7958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000456, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6c795c` | **INT_RIGHT** | `(unique, 0x10000113, 1)` | `(unique, 0x10000719, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x6c795c` | **CAST** | `(unique, 0x10000719, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 242 | `0x6c7960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x6c7960` | **CBRANCH** | `` | `(ram, 0x6c7a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6c7960` | **COPY** | `(unique, 0x10000690, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 245 | `0x6c7964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000113, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 246 | `0x6c7968` | **CBRANCH** | `` | `(ram, 0x6c7a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6c7968` | **COPY** | `(unique, 0x10000692, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 248 | `0x6c796c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x6c796c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6c796c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6c796c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6c796c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6c7970` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6c7970` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6c7970` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6c7970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000566, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6c7978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6c797c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x6c7980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6c7980` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000064e, 8), (unique, 0x10000656, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6c7980` | **COPY** | `(unique, 0x1000064e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 262 | `0x6c7980` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x1000071a, 8)` | Direct copy/assignment of a value |
| 263 | `0x6c7980` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 264 | `0x6c7984` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 265 | `0x6c7984` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6c7984` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6c7984` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000486, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6c7984` | **CAST** | `(unique, 0x10000722, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 269 | `0x6c7988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 270 | `0x6c7988` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6c7988` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6c7988` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6c798c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 274 | `0x6c798c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5004, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 275 | `0x6c798c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x6c798c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000063e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x6c798c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x6c798c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000646, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x6c798c` | **INT_RIGHT** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000072a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x6c798c` | **INT_RIGHT** | `(unique, 0x10000646, 8)` | `(unique, 0x10000732, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x6c798c` | **CAST** | `(unique, 0x1000072a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 282 | `0x6c798c` | **CAST** | `(unique, 0x10000732, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 283 | `0x6c7990` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 284 | `0x6c7994` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 285 | `0x6c7994` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 286 | `0x6c7998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 287 | `0x6c7998` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x6c79a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 289 | `0x6c79a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 290 | `0x6c79a8` | **CBRANCH** | `` | `(ram, 0x6c79bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6c79b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 292 | `0x6c79b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6c79b0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6c79b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6c79b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 296 | `0x6c79b8` | **BRANCH** | `` | `(ram, 0x6c79ec, 1)` | Unconditional jump to target address |
| 297 | `0x6c79bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 298 | `0x6c79bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 299 | `0x6c79bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6c79bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6c79c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 302 | `0x6c79c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 303 | `0x6c79cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 304 | `0x6c79d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 305 | `0x6c79d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x6c79d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 307 | `0x6c79d8` | **CBRANCH** | `` | `(ram, 0x6c79e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6c79dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 309 | `0x6c79dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c79dc` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6c79dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6c79e0` | **BRANCH** | `` | `(ram, 0x6c79e8, 1)` | Unconditional jump to target address |
| 313 | `0x6c79e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 314 | `0x6c79e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6c79e4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6c79e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6c79e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 318 | `0x6c79e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6c79ec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6c79ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6c79f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4048, 4)` | Integer addition |
| 322 | `0x6c79f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 323 | `0x6c79f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c79f4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6c79f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6c79f8` | **CALL** | `` | `(ram, 0x329930, 8), (register, 0x4000, 8)` | Direct function call |
| 327 | `0x6c79f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c79f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c79f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6c79f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6c79fc` | **COPY** | `(unique, 0x10000694, 2)` | `(stack, 0xffffffffffffff5c, 2)` | Direct copy/assignment of a value |
| 332 | `0x6c7a00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 333 | `0x6c7a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6c7a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c7a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c7a00` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000068e, 2), (unique, 0x10000690, 2), (unique, 0x10000692...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6c7a00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6c7a04` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 339 | `0x6c7a08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 340 | `0x6c7a08` | **CBRANCH** | `` | `(ram, 0x6c7948, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6c7a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6c7a28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 343 | `0x6c7a28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar22 | (register, 0x5100, 4) | ? | — | 379 | 714 | 335 |
| fVar20 | (register, 0x5064, 4) | ? | — | 556 | 566 | 10 |
| fVar21 | (register, 0x5080, 4) | ? | — | 555 | 1969 | 1414 |
| iVar5 | (register, 0x4000, 4) | ? | — | 199 | 205 | 6 |
| iVar5 | (register, 0x4048, 4) | ? | — | 615 | 2267 | 1652 |
| iVar5 | (register, 0x4048, 4) | ? | — | 2265 | 2267 | 2 |
| iVar5 | (register, 0x4048, 4) | ? | — | 2266 | 2267 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 160 | 2746 | 2586 |
| bVar3 | (unique, 0x10000113, 1) | ? | — | 497 | 2277 | 1780 |
| bVar4 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 127 | 2684 | 2557 |
| bVar4 | (register, 0x4000, 1) | ? | — | 135 | 140 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 965 | 2890 | 1925 |
| pCVar1 | (unique, 0x1000065e, 8) | ? | — | 965 | 2900 | 1935 |
| pCVar1 | (unique, 0x10000666, 8) | ? | — | 965 | 2901 | 1936 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 966 | 2777 | 1811 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 961 | 2796 | 1835 |
| pCVar2 | (unique, 0x1000064e, 8) | ? | — | 961 | 2898 | 1937 |
| pCVar2 | (unique, 0x10000656, 8) | ? | — | 961 | 2899 | 1938 |
| pCVar2 | (unique, 0x1000066e, 8) | ? | — | 966 | 2902 | 1936 |
| pCVar2 | (unique, 0x10000676, 8) | ? | — | 966 | 2903 | 1937 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2427 | 2427 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2407 | 2427 | 20 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2407 | 2423 | 16 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2408 | 2423 | 15 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2409 | 2411 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2411 | 2423 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2412 | 2424 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2413 | 2424 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2414 | 2424 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2414 | 2415 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2415 | 2416 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2416 | 2417 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2417 | 2418 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2418 | 2423 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2410 | 2423 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2419 | 2427 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 458 | 2910 | 2452 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2420 | 2426 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2420 | 2909 | 489 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 2422 | 2426 | 4 |
| local_b0 | (register, 0x4040, 8) | ? | — | 2377 | 2893 | 516 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2377 | 2384 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2378 | 2384 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2378 | 2380 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2380 | 2384 | 4 |
| this | (register, 0x4000, 8) | ? | — | 169 | 2918 | 2749 |
| fVar18 | (register, 0x5040, 4) | ? | — | 560 | 570 | 10 |
| fVar19 | (register, 0x5060, 4) | ? | — | 555 | 565 | 10 |
| uVar16 | (register, 0x5000, 8) | ? | — | 545 | 2931 | 2386 |
| fVar17 | (register, 0x5020, 4) | ? | — | 550 | 714 | 164 |
| fVar14 | (register, 0x5000, 4) | ? | — | 555 | 1554 | 999 |
| uVar15 | (register, 0x5000, 8) | ? | — | 374 | 2932 | 2558 |
| this_01 | (register, 0x40b0, 8) | ? | — | 90 | 2913 | 2823 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 281 | 1546 | 1265 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 629 | 1537 | 908 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 629 | 2879 | 2250 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 463 | 1537 | 1074 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 281 | 2847 | 2566 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 70 | 1546 | 1476 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 511 | 2800 | 2289 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 311 | 2771 | 2460 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 313 | 2772 | 2459 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 46 | 2737 | 2691 |
| pCVar10 | (unique, 0x1000067e, 8) | ? | — | 1436 | 2904 | 1468 |
| pCVar10 | (unique, 0x10000686, 8) | ? | — | 1436 | 2905 | 1469 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1436 | 2767 | 1331 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 307 | 2921 | 2614 |
| pVehicle | (register, 0x4000, 8) | ? | — | 622 | 2927 | 2305 |
| sVar8 | (unique, 0x1000068e, 2) | ? | — | 2700 | 2906 | 206 |
| sVar8 | (unique, 0x10000690, 2) | ? | — | 2700 | 2907 | 207 |
| sVar8 | (unique, 0x10000692, 2) | ? | — | 2700 | 2908 | 208 |
| sVar8 | (unique, 0x10000694, 2) | ? | — | 2700 | 2909 | 209 |
| sVar8 | (unique, 0x10000696, 2) | ? | — | 2701 | 2910 | 209 |
| sVar8 | (register, 0x4040, 2) | ? | — | 2701 | 2908 | 207 |
| sVar8 | (register, 0x4040, 2) | ? | — | 634 | 2701 | 2067 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 186 | 2750 | 2564 |
| this_00 | (register, 0x4000, 8) | ? | — | 213 | 2919 | 2706 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4048, 4) | 0x6c79ec | INT_ADD@0x6c79f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c78cc | PTRSUB@0x6c78d0, PTRSUB@0x6c78e8, PTRSUB@0x6c78e8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c78c0 | PTRSUB@0x6c78d4, PTRSUB@0x6c78d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c7980 | PTRSUB@0x6c7984, PTRSUB@0x6c7988 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x6c7778 | INDIRECT@0x6c7798, MULTIEQUAL@0x6c7888, MULTIEQUAL@0x6c7888, MULTIEQUAL@0x6c7888 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x6c7814 | INDIRECT@0x6c7818 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x6c7888 | MULTIEQUAL@0x6c7778, INDIRECT@0x6c7920 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x6c7948 | INDIRECT@0x6c79f8, MULTIEQUAL@0x6c7a00, MULTIEQUAL@0x6c7a00, MULTIEQUAL@0x6c7a00 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x6c7a00 | MULTIEQUAL@0x6c7948 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c7948 | INDIRECT@0x6c79f8, MULTIEQUAL@0x6c7a00, MULTIEQUAL@0x6c7a00, MULTIEQUAL@0x6c7a00 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6c7a00 | MULTIEQUAL@0x6c7948 |
| lVar13 | (register, 0x40a8, 8) | 0x6c7948 | PTRADD@0x6c7948, INT_ADD@0x6c7a00 |
| lVar13 | (register, 0x40c0, 8) | 0x6c7778 | INT_ADD@0x6c7778, INT_ADD@0x6c7888 |
| pCVar10 | (register, 0x4040, 8) | 0x6c78a8 | PTRSUB@0x6c78a8, PTRSUB@0x6c78b0 |
| sVar8 | (register, 0x4040, 2) | 0x6c7948 | COPY@0x6c7954, COPY@0x6c7960, COPY@0x6c7968 |
| sVar8 | (register, 0x4040, 2) | 0x6c7a00 | MULTIEQUAL@0x6c7948, INT_SEXT@0x6c7a04 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 232

## Decompiler AST

Nodes: 728 | Edges: 727

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7718 | — |
| block_1 | BlockNode | B1 | 0x6c7778 | — |
| block_2 | BlockNode | B2 | 0x6c7780 | — |
| block_3 | BlockNode | B3 | 0x6c778c | — |
| block_4 | BlockNode | B4 | 0x6c7794 | — |
| block_5 | BlockNode | B5 | 0x6c77a0 | — |
| block_6 | BlockNode | B6 | 0x6c77b0 | — |
| block_7 | BlockNode | B7 | 0x6c77bc | — |
| block_8 | BlockNode | B8 | 0x6c7878 | — |
| block_9 | BlockNode | B9 | 0x6c77c8 | — |
| block_10 | BlockNode | B10 | 0x6c77d8 | — |
| block_11 | BlockNode | B11 | 0x6c77e4 | — |
| block_12 | BlockNode | B12 | 0x6c77f8 | — |
| block_13 | BlockNode | B13 | 0x6c7800 | — |
| block_14 | BlockNode | B14 | 0x6c7814 | — |
| block_15 | BlockNode | B15 | 0x6c7888 | — |
| block_16 | BlockNode | B16 | 0x6c7894 | — |
| block_17 | BlockNode | B17 | 0x6c789c | — |
| block_18 | BlockNode | B18 | 0x6c78a4 | — |
| block_19 | BlockNode | B19 | 0x6c78a8 | — |
| block_20 | BlockNode | B20 | 0x6c78c0 | — |
| block_21 | BlockNode | B21 | 0x6c78c0 | — |
| block_22 | BlockNode | B22 | 0x6c78cc | — |
| block_23 | BlockNode | B23 | 0x6c78cc | — |
| block_24 | BlockNode | B24 | 0x6c7930 | — |
| block_25 | BlockNode | B25 | 0x6c7948 | — |
| block_26 | BlockNode | B26 | 0x6c7958 | — |
| block_27 | BlockNode | B27 | 0x6c7964 | — |
| block_28 | BlockNode | B28 | 0x6c796c | — |
| block_29 | BlockNode | B29 | 0x6c7980 | — |
| block_30 | BlockNode | B30 | 0x6c7980 | — |
| block_31 | BlockNode | B31 | 0x6c79bc | — |
| block_32 | BlockNode | B32 | 0x6c79e4 | — |
| block_33 | BlockNode | B33 | 0x6c79dc | — |
| block_34 | BlockNode | B34 | 0x6c79e8 | — |
| block_35 | BlockNode | B35 | 0x6c79ac | — |
| block_36 | BlockNode | B36 | 0x6c79ec | — |
| block_37 | BlockNode | B37 | 0x6c7a00 | — |
| block_38 | BlockNode | B38 | 0x6c7a0c | — |
| stmt_0 | StmtNode | load | 0x6c7744 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7744 | 1 |
| expr_3 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7744 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7768 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c7778 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7778 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7778 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7778 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c7778 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7778 | 9 |
| expr_19 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7778 | 10 |
| expr_21 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x10000396, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c7778 | 11 |
| expr_23 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (register, 0x40c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7778 | 12 |
| expr_25 | ExprNode | (unique, 0x10000698, 8) (unique, 0x100004c6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c7778 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c777c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6c777c | 15 |
| expr_31 | ExprNode | None (ram, 0x6c7888, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6c7780 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c7780 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x548, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7784 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6c7788 | 19 |
| expr_39 | ExprNode | None (ram, 0x6c7888, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6c778c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c778c | 21 |
| expr_43 | ExprNode | (unique, 0x10000176, 8) (register, 0x40b0, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c778c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000176, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c7790 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010f, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6c7790 | 24 |
| expr_49 | ExprNode | None (ram, 0x6c7888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c7790 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6c7798 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c7798 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c7798 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6c779c | 29 |
| expr_59 | ExprNode | None (ram, 0x6c7888, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6c77a8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x10000136, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x6c77a8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c77a8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c77a8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c77a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6c77ac | 35 |
| expr_71 | ExprNode | None (ram, 0x6c7888, 1), (unique, 0x10000121, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c77ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000121, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6c77b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100006a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c77b4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c77b4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c77b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100006a8, 8) (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6c77b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6c7878, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6c77c0 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c77c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40b0, 8), (const, 0x584, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c77c0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018e, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c77c4 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6c77c4 | 46 |
| expr_93 | ExprNode | None (ram, 0x6c7878, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c77c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000110, 1) (unique, 0x100006b0, 1), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c77c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000110, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c77c4 | 49 |
| expr_99 | ExprNode | (unique, 0x100006b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6c77c8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c77c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x538, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6c77d0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x38... | — | — |
| stmt_106 | StmtNode | assignment | 0x6c77d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c77d0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c77d4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6c77d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x6c77e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6c77d8 | 57 |
| expr_115 | ExprNode | (unique, 0x100006b1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c77d8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c77d8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c77d8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x100006b1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c77dc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6c77e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x6c7888, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6c77e4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c77e4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c77ec | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6c77f0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c77f0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xba, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c77f0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c77f4 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6c77f4 | 70 |
| expr_141 | ExprNode | None (ram, 0x6c7814, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6c77f8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100006b9, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c77f8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c77f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c77f8 | 74 |
| expr_149 | ExprNode | (unique, 0x100006b9, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c77fc | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6c77fc | 76 |
| expr_153 | ExprNode | None (ram, 0x6c7814, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6c7800 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c7804 | 78 |
| expr_157 | ExprNode | (unique, 0x100006c1, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6c7804 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c7804 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c1, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6c7808 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c7808 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xc7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c7808 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c780c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6c7810 | 85 |
| expr_171 | ExprNode | None (ram, 0x6c7888, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c7814 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6c7814 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | call | 0x6c7818 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c7818 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xd5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c7818 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_182 | StmtNode | call | 0x6c783c | 91 |
| expr_183 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100006c9, 8), (con... | — | — |
| stmt_184 | StmtNode | assignment | 0x6c783c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xe6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c783c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c783c | 94 |
| expr_189 | ExprNode | (unique, 0x100006c9, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c7840 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6c7850 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c7850 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c7850 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6c7854 | 99 |
| expr_199 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_200 | StmtNode | assignment | 0x6c7854 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0xf7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c7854 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c7854 | 102 |
| expr_205 | ExprNode | (unique, 0x100006d1, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6c7858 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c7858 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x538, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c785c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c7864 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6c7868 | 107 |
| expr_215 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006d9, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x6c7868 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x10b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c7868 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c7868 | 110 |
| expr_221 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c786c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6c7870 | 112 |
| expr_225 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c7870 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x114, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c7870 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6c7874 | 115 |
| expr_231 | ExprNode | None (ram, 0x6c7888, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6c7878 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000586, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c7878 | 117 |
| expr_235 | ExprNode | (unique, 0x10000206, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c7878 | 118 |
| expr_237 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c7878 | 119 |
| expr_239 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c7878 | 120 |
| expr_241 | ExprNode | (unique, 0x10000586, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6c7880 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c7880 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6c7884 | 123 |
| expr_247 | ExprNode | None (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c7884 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x2fc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c7884 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2fc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c7888 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c7888 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x6c7888 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x6c788c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6c7890 | 130 |
| expr_261 | ExprNode | None (ram, 0x6c7778, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6c7894 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c7894 | 132 |
| expr_265 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c7894 | 133 |
| expr_267 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000020e, 8), (const, 0x584, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c7894 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003be, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c7898 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000112, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x6c7898 | 136 |
| expr_273 | ExprNode | None (ram, 0x6c78a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c7898 | 137 |
| expr_275 | ExprNode | (unique, 0x10000112, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6c789c | 138 |
| expr_277 | ExprNode | (unique, 0x100006e1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c789c | 139 |
| expr_279 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c789c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x708, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c789c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x100006e1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c78a0 | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6c78a0 | 143 |
| expr_287 | ExprNode | None (ram, 0x6c78a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c78a0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c78a4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000686, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6c78a8 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c78a8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x1000067e, 8), (unique, 0x10000686, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c78a8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c78a8 | 149 |
| expr_299 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c78a8 | 150 |
| expr_301 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c78a8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x100004e6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c78a8 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000058e, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6c78ac | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c78ac | 154 |
| expr_309 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c78ac | 155 |
| expr_311 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c78ac | 156 |
| expr_313 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c78ac | 157 |
| expr_315 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c78ac | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059e, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c78b0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c78b0 | 160 |
| expr_321 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c78b0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c78b0 | 162 |
| expr_325 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c78b0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ae, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c78b4 | 164 |
| expr_329 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c78b4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c78b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c78b4 | 167 |
| expr_335 | ExprNode | (unique, 0x100005be, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c78b4 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005be, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c78b8 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c78bc | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6c78c0 | 171 |
| expr_343 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c78c0 | 172 |
| expr_345 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000066e, 8), (unique, 0x10000676, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c78c0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c78c0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000676, 8) (unique, 0x100006e9, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c78c0 | 175 |
| expr_351 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c78c4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c78c8 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x6c78cc | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c78cc | 179 |
| expr_359 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000065e, 8), (unique, 0x10000666, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c78cc | 180 |
| expr_361 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c78cc | 181 |
| expr_363 | ExprNode | (unique, 0x10000666, 8) (unique, 0x100006f1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c78cc | 182 |
| expr_365 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6c78d0 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6c78d0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c78d0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c78d0 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000416, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6c78d4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100006f9, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c78d4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c78d4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c78d4 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000426, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c78d4 | 191 |
| expr_383 | ExprNode | (unique, 0x100006f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6c78d8 | 192 |
| expr_385 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000536, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c78d8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c78d8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c78d8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c78dc | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c78e8 | 197 |
| expr_395 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c78e8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c78e8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c78e8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000626, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c78e8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c78e8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c78e8 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_408 | StmtNode | load | 0x6c78e8 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6c78e8 | 205 |
| expr_411 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000636, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c78f4 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c78fc | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_416 | StmtNode | call | 0x6c7920 | 208 |
| expr_417 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x10000701, 8), (const, 0x41700000, 4), (co... | — | — |
| stmt_418 | StmtNode | assignment | 0x6c7920 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x1bc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c7920 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x1bc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c7920 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x1bc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c7920 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c7920 | 213 |
| expr_427 | ExprNode | (unique, 0x10000701, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c7920 | 214 |
| expr_429 | ExprNode | (unique, 0x10000709, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c792c | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff5c, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x6c792c | 216 |
| expr_433 | ExprNode | None (ram, 0x6c7a0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c7938 | 217 |
| expr_435 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6c7944 | 218 |
| expr_437 | ExprNode | (unique, 0x10000696, 2) (stack, 0xffffffffffffff5c, 2) | — | — |
| stmt_438 | StmtNode | load | 0x6c7948 | 219 |
| expr_439 | ExprNode | (unique, 0x10000711, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c7948 | 220 |
| expr_441 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c7948 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x6c7948 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6c7948 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x6c7948 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 2) (unique, 0x10000696, 2), (register, 0x4040, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c7948 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c7948 | 226 |
| expr_453 | ExprNode | (unique, 0x100002d6, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6c7948 | 227 |
| expr_455 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6c7948 | 228 |
| expr_457 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6c7948 | 229 |
| expr_459 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000053e, 8), (register, 0x40a8, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c7744 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7744 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x538, 8) | inferred |
| 3 | 0x6c7768 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x6c7778 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6c7778 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6c7778 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 7 | 0x6c7778 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x6c7778 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 9 | 0x6c7778 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c7778 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x10, 8)) | (unique, 0x100004c6, 8) | (unique, 0x10000396, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6c7778 | (unique, 0x100006a0, 8) = (unique, 0x10000698, 8) + (register, 0x40c0, 8) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (register, 0x40c0, 8) | exact |
| 12 | 0x6c7778 | (unique, 0x10000698, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0x10000698, 8) | (unique, 0x100004c6, 8) | inferred |
| 13 | 0x6c7778 | (unique, 0xe300, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100006a0, 8) | inferred |
| 14 | 0x6c777c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c777c | if ((unique, 0x31600, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6c7780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6c7780 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x548, 8) | inferred |
| 18 | 0x6c7784 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6c7788 | if ((register, 0x108, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6c778c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6c778c | (unique, 0x10000176, 8) = ptrsub((register, 0x40b0, 8), (const, 0x584, 8)) | (unique, 0x10000176, 8) | (register, 0x40b0, 8), (const, 0x584, 8) | inferred |
| 22 | 0x6c778c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000176, 8), (const, 0x1, 8) | inferred |
| 23 | 0x6c7790 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010f, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6c7790 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x6c7790 | (unique, 0x1000010f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000010f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x6c7798 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40b0, 8) | inferred |
| 27 | 0x6c7798 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x76, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x76, 4) | inferred |
| 28 | 0x6c7798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 29 | 0x6c779c | if ((register, 0x4000, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x6c77a8 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x10000136, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x10000136, 8), (register, 0x40b0, 8) | inferred |
| 31 | 0x6c77a8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x7f, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x7f, 4) | inferred |
| 32 | 0x6c77a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 33 | 0x6c77a8 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 34 | 0x6c77a8 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6c77ac | if ((unique, 0x10000121, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (unique, 0x10000121, 1) | inferred |
| 36 | 0x6c77ac | (unique, 0x10000121, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000121, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x6c77b4 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100006a8, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100006a8, 8) | inferred |
| 38 | 0x6c77b4 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x87, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x87, 4) | inferred |
| 39 | 0x6c77b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 40 | 0x6c77b4 | (unique, 0x100006a8, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100006a8, 8) | (register, 0x40b0, 8) | inferred |
| 41 | 0x6c77b8 | if ((register, 0x4000, 1)) goto (ram, 0x6c7878, 1) |  | (ram, 0x6c7878, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x6c77c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x6c77c0 | (unique, 0x1000018e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x584, 8)) | (unique, 0x1000018e, 8) | (register, 0x40b0, 8), (const, 0x584, 8) | inferred |
| 44 | 0x6c77c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018e, 8), (const, 0xc, 8) | inferred |
| 45 | 0x6c77c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 46 | 0x6c77c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7878, 1) |  | (ram, 0x6c7878, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x6c77c4 | (unique, 0x10000110, 1) = int_right((unique, 0x100006b0, 1), (const, 0x4, 4)) | (unique, 0x10000110, 1) | (unique, 0x100006b0, 1), (const, 0x4, 4) | inferred |
| 48 | 0x6c77c4 | (unique, 0x10000111, 1) = int_and((unique, 0x10000110, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (unique, 0x10000110, 1), (const, 0x1, 1) | inferred |
| 49 | 0x6c77c4 | (unique, 0x100006b0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006b0, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x6c77c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6c77c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x538, 8) | inferred |
| 52 | 0x6c77d0 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x38f, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x38f, 4) | inferred |
| 53 | 0x6c77d0 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4) | inferred |
| 54 | 0x6c77d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 55 | 0x6c77d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c77d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c77e4, 1) |  | (ram, 0x6c77e4, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x6c77d8 | (unique, 0x100006b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006b1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6c77d8 | (unique, 0x100001a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6c77d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6c77d8 | (register, 0x4040, 8) = cast((unique, 0x100006b1, 8)) | (register, 0x4040, 8) | (unique, 0x100006b1, 8) | inferred |
| 61 | 0x6c77dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6c77e0 | if ((register, 0x108, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6c77e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6c77e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x538, 8) | inferred |
| 65 | 0x6c77ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 66 | 0x6c77f0 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 67 | 0x6c77f0 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xba, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xba, 4) | inferred |
| 68 | 0x6c77f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 69 | 0x6c77f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6c77f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7814, 1) |  | (ram, 0x6c7814, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6c77f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100006b9, 8) | exact |
| 72 | 0x6c77f8 | (unique, 0x100001c6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6c77f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6c77f8 | (unique, 0x100006b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006b9, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x6c77fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6c77fc | if ((unique, 0x31600, 1)) goto (ram, 0x6c7814, 1) |  | (ram, 0x6c7814, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6c7800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 78 | 0x6c7804 | (unique, 0x100006c1, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100006c1, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 79 | 0x6c7804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x6c7804 | (unique, 0xc200, 8) = cast((unique, 0x100006c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c1, 8) | inferred |
| 81 | 0x6c7808 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 82 | 0x6c7808 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xc7, 4) | inferred |
| 83 | 0x6c7808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 84 | 0x6c780c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 85 | 0x6c7810 | if ((register, 0x108, 1)) goto (ram, 0x6c7888, 1) |  | (ram, 0x6c7888, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6c7814 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 87 | 0x6c7814 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 88 | 0x6c7818 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 89 | 0x6c7818 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xd5, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xd5, 4) | inferred |
| 90 | 0x6c7818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 91 | 0x6c783c | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100006c9, 8), (const, 0x0, 1), (const, 0x447a0000, 4), (const, 0x186a0, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100006c9, 8),... | inferred |
| 92 | 0x6c783c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xe6, 4) | inferred |
| 93 | 0x6c783c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 94 | 0x6c783c | (unique, 0x100006c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c9, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x6c7840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 96 | 0x6c7850 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 97 | 0x6c7850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 98 | 0x6c7850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x6c7854 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100006d1, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 100 | 0x6c7854 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xf7, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xf7, 4) | inferred |
| 101 | 0x6c7854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 102 | 0x6c7854 | (unique, 0x100006d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d1, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6c7858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6c7858 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x538, 8) | inferred |
| 105 | 0x6c785c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 106 | 0x6c7864 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 107 | 0x6c7868 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006d9, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006d9, 8), ... | inferred |
| 108 | 0x6c7868 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x10b, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x10b, 4) | inferred |
| 109 | 0x6c7868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 110 | 0x6c7868 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006d9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 111 | 0x6c786c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 112 | 0x6c7870 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x6c7870 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x114, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x114, 4) | inferred |
| 114 | 0x6c7870 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 115 | 0x6c7874 | branch((ram, 0x6c7888, 1)) |  | (ram, 0x6c7888, 1) | inferred |
| 116 | 0x6c7878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 117 | 0x6c7878 | (unique, 0x10000206, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6c7878 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6c7878 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c7878 | (unique, 0x10000586, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6c7880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6c7880 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6c7884 | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 124 | 0x6c7884 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x2fc, 4) | inferred |
| 125 | 0x6c7884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fc, 4) | inferred |
| 126 | 0x6c7888 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 127 | 0x6c7888 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 128 | 0x6c7888 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 129 | 0x6c788c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 130 | 0x6c7890 | if ((register, 0x108, 1)) goto (ram, 0x6c7778, 1) |  | (ram, 0x6c7778, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6c7894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x6c7894 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6c7894 | (unique, 0x100003be, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x584, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000020e, 8), (const, 0x584, 8) | inferred |
| 134 | 0x6c7894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003be, 8), (const, 0x1, 8) | inferred |
| 135 | 0x6c7898 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000112, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000112, 1), (const, 0x0, 1) | inferred |
| 136 | 0x6c7898 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c78a4, 1) |  | (ram, 0x6c78a4, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x6c7898 | (unique, 0x10000112, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000112, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 138 | 0x6c789c | (unique, 0x100006e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6c789c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c789c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x708, 8) | inferred |
| 141 | 0x6c789c | (register, 0x4040, 8) = cast((unique, 0x100006e1, 8)) | (register, 0x4040, 8) | (unique, 0x100006e1, 8) | inferred |
| 142 | 0x6c78a0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6c78a0 | if ((unique, 0x31400, 1)) goto (ram, 0x6c78a8, 1) |  | (ram, 0x6c78a8, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x6c78a0 | (unique, 0x1000067e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000067e, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x6c78a4 | (unique, 0x10000686, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000686, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x6c78a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6c78a8 | (register, 0x4040, 8) = phi((unique, 0x1000067e, 8), (unique, 0x10000686, 8)) | (register, 0x4040, 8) | (unique, 0x1000067e, 8), (unique, 0x10000686, 8) | inferred |
| 148 | 0x6c78a8 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6c78a8 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6c78a8 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6c78a8 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6c78a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058e, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6c78ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6c78ac | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6c78ac | (unique, 0x100003e6, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6c78ac | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6c78ac | (unique, 0x1000059e, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c78ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059e, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6c78b0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6c78b0 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6c78b0 | (unique, 0x10000506, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6c78b0 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6c78b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ae, 8), (const, 0x8, 8) | inferred |
| 164 | 0x6c78b4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6c78b4 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6c78b4 | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c78b4 | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c78b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005be, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6c78b8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6c78bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 171 | 0x6c78c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6c78c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000066e, 8), (unique, 0x10000676, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066e, 8), (unique, 0x10000676, 8) | inferred |
| 173 | 0x6c78c0 | (unique, 0x1000066e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000066e, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x6c78c0 | (unique, 0x10000676, 8) = copy((unique, 0x100006e9, 8)) | (unique, 0x10000676, 8) | (unique, 0x100006e9, 8) | inferred |
| 175 | 0x6c78c0 | (unique, 0x100006e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e9, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x6c78c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 177 | 0x6c78c8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6c78cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6c78cc | (unique, 0x3b500, 8) = phi((unique, 0x1000065e, 8), (unique, 0x10000666, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000065e, 8), (unique, 0x10000666, 8) | inferred |
| 180 | 0x6c78cc | (unique, 0x1000065e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000065e, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6c78cc | (unique, 0x10000666, 8) = copy((unique, 0x100006f1, 8)) | (unique, 0x10000666, 8) | (unique, 0x100006f1, 8) | inferred |
| 182 | 0x6c78cc | (unique, 0x100006f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006f1, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x6c78d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6c78d0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6c78d0 | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6c78d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6c78d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 188 | 0x6c78d4 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6c78d4 | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6c78d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000426, 8), (const, 0x4, 8) | inferred |
| 191 | 0x6c78d4 | (unique, 0x100006f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100006f9, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x6c78d8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000536, 8) | exact |
| 193 | 0x6c78d8 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6c78d8 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6c78d8 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6c78dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 197 | 0x6c78e8 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6c78e8 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6c78e8 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6c78e8 | (unique, 0x10000626, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6c78e8 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6c78e8 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 203 | 0x6c78e8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 204 | 0x6c78e8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 205 | 0x6c78e8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000636, 8) | exact |
| 206 | 0x6c78f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 207 | 0x6c78fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 208 | 0x6c7920 | (ram, 0x32d380, 8)((unique, 0x10000701, 8), (const, 0x41700000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0x6, 2), (unique, 0x10000709, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x10000701, 8), (const, 0x41700000, 4)... | inferred |
| 209 | 0x6c7920 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x1bc, 4) | inferred |
| 210 | 0x6c7920 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x1bc, 4) | inferred |
| 211 | 0x6c7920 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x1bc, 4) | inferred |
| 212 | 0x6c7920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 213 | 0x6c7920 | (unique, 0x10000701, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000701, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x6c7920 | (unique, 0x10000709, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000709, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x6c792c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff5c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 216 | 0x6c792c | if ((unique, 0x2400, 1)) goto (ram, 0x6c7a0c, 1) |  | (ram, 0x6c7a0c, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x6c7938 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x6c7944 | (unique, 0x10000696, 2) = copy((stack, 0xffffffffffffff5c, 2)) | (unique, 0x10000696, 2) | (stack, 0xffffffffffffff5c, 2) | inferred |
| 219 | 0x6c7948 | (unique, 0x10000711, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000711, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x6c7948 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x6c7948 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 222 | 0x6c7948 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 223 | 0x6c7948 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 224 | 0x6c7948 | (register, 0x4040, 2) = phi((unique, 0x10000696, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x10000696, 2), (register, 0x4040, 2) | inferred |
| 225 | 0x6c7948 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 226 | 0x6c7948 | (unique, 0x100002d6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100002d6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 227 | 0x6c7948 | (unique, 0x10000446, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6c7948 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6c7948 | (unique, 0xe300, 8) = ptradd((unique, 0x1000053e, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000053e, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 230 | 0x6c7948 | (register, 0x4000, 8) = cast((unique, 0x10000711, 8)) | (register, 0x4000, 8) | (unique, 0x10000711, 8) | inferred |
| 231 | 0x6c794c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x6c794c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 233 | 0x6c7950 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 234 | 0x6c7954 | if ((register, 0x108, 1)) goto (ram, 0x6c7a00, 1) |  | (ram, 0x6c7a00, 1), (register, 0x108, 1) | inferred |
| 235 | 0x6c7954 | (unique, 0x1000068e, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000068e, 2) | (register, 0x4040, 2) | inferred |
| 236 | 0x6c7958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x6c7958 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6c7958 | (unique, 0x10000456, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6c7958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000456, 8), (const, 0x5a, 8) | inferred |
| 240 | 0x6c795c | (unique, 0x10000113, 1) = int_right((unique, 0x10000719, 1), (const, 0x3, 4)) | (unique, 0x10000113, 1) | (unique, 0x10000719, 1), (const, 0x3, 4) | inferred |
| 241 | 0x6c795c | (unique, 0x10000719, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000719, 1) | (unique, 0x4a100, 1) | inferred |
| 242 | 0x6c7960 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000113, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000113, 1), (const, 0x0, 1) | inferred |
| 243 | 0x6c7960 | if ((unique, 0x31500, 1)) goto (ram, 0x6c7a00, 1) |  | (ram, 0x6c7a00, 1), (unique, 0x31500, 1) | inferred |
| 244 | 0x6c7960 | (unique, 0x10000690, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000690, 2) | (register, 0x4040, 2) | inferred |
| 245 | 0x6c7964 | (register, 0x108, 1) = int_notequal((unique, 0x10000113, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x10000113, 1), (const, 0x9, 1) | inferred |
| 246 | 0x6c7968 | if ((register, 0x108, 1)) goto (ram, 0x6c7a00, 1) |  | (ram, 0x6c7a00, 1), (register, 0x108, 1) | inferred |
| 247 | 0x6c7968 | (unique, 0x10000692, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000692, 2) | (register, 0x4040, 2) | inferred |
| 248 | 0x6c796c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x6c796c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6c796c | (unique, 0x10000466, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6c796c | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6c796c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000556, 8), (const, 0x18, 8) | inferred |
| 253 | 0x6c7970 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6c7970 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6c7970 | (unique, 0x10000566, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6c7970 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000566, 8), (const, 0x8, 8) | inferred |
| 257 | 0x6c7978 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 258 | 0x6c797c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6c7980 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 260 | 0x6c7980 | (unique, 0x3b500, 8) = phi((unique, 0x1000064e, 8), (unique, 0x10000656, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000064e, 8), (unique, 0x10000656, 8) | inferred |
| 261 | 0x6c7980 | (unique, 0x1000064e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000064e, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x6c7980 | (unique, 0x10000656, 8) = copy((unique, 0x1000071a, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000071a, 8) | inferred |
| 263 | 0x6c7980 | (unique, 0x1000071a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000071a, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x6c7984 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 265 | 0x6c7984 | (unique, 0x10000326, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6c7984 | (unique, 0x10000486, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6c7984 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000486, 8), (const, 0x4, 8) | inferred |
| 268 | 0x6c7984 | (unique, 0x10000722, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000722, 8) | (unique, 0xcb00, 8) | inferred |
| 269 | 0x6c7988 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 270 | 0x6c7988 | (unique, 0x10000336, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6c7988 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6c7988 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6c798c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 274 | 0x6c798c | (register, 0x5064, 4) = float_sub((register, 0x5004, 4), (register, 0x5084, 4)) | (register, 0x5064, 4) | (register, 0x5004, 4), (register, 0x5084, 4) | inferred |
| 275 | 0x6c798c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 276 | 0x6c798c | (register, 0x5004, 4) = subpiece((unique, 0x1000063e, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000063e, 8), (const, 0x0, 4) | inferred |
| 277 | 0x6c798c | (register, 0x5080, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 278 | 0x6c798c | (register, 0x5084, 4) = subpiece((unique, 0x10000646, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000646, 8), (const, 0x0, 4) | inferred |
| 279 | 0x6c798c | (unique, 0x1000063e, 8) = int_right((unique, 0x1000072a, 8), (const, 0x20, 4)) | (unique, 0x1000063e, 8) | (unique, 0x1000072a, 8), (const, 0x20, 4) | inferred |
| 280 | 0x6c798c | (unique, 0x10000646, 8) = int_right((unique, 0x10000732, 8), (const, 0x20, 4)) | (unique, 0x10000646, 8) | (unique, 0x10000732, 8), (const, 0x20, 4) | inferred |
| 281 | 0x6c798c | (unique, 0x1000072a, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000072a, 8) | (register, 0x5000, 8) | inferred |
| 282 | 0x6c798c | (unique, 0x10000732, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000732, 8) | (register, 0x5000, 8) | inferred |
| 283 | 0x6c7990 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 284 | 0x6c7994 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 285 | 0x6c7994 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 286 | 0x6c7998 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 287 | 0x6c7998 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x6c79a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 289 | 0x6c79a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x41c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x41c80000, 4) | inferred |
| 290 | 0x6c79a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c79bc, 1) |  | (ram, 0x6c79bc, 1), (unique, 0x2b00, 1) | inferred |
| 291 | 0x6c79b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 292 | 0x6c79b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 293 | 0x6c79b0 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 294 | 0x6c79b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033e, 8), (const, 0x2b, 8) | inferred |
| 295 | 0x6c79b4 | (register, 0x4048, 4) = copy((const, 0x1388, 4)) | (register, 0x4048, 4) | (const, 0x1388, 4) | inferred |
| 296 | 0x6c79b8 | branch((ram, 0x6c79ec, 1)) |  | (ram, 0x6c79ec, 1) | inferred |
| 297 | 0x6c79bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 298 | 0x6c79bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 299 | 0x6c79bc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 300 | 0x6c79bc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 301 | 0x6c79c0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x6c79c4 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x6c79cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 304 | 0x6c79d0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x6c79d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x6c79d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 307 | 0x6c79d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c79e4, 1) |  | (ram, 0x6c79e4, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x6c79dc | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 309 | 0x6c79dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 310 | 0x6c79dc | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 311 | 0x6c79dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035e, 8), (const, 0x2b, 8) | inferred |
| 312 | 0x6c79e0 | branch((ram, 0x6c79e8, 1)) |  | (ram, 0x6c79e8, 1) | inferred |
| 313 | 0x6c79e4 | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 314 | 0x6c79e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f4, 4) | inferred |
| 315 | 0x6c79e4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 316 | 0x6c79e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8), (const, 0x2b, 8) | inferred |
| 317 | 0x6c79e8 | (register, 0x4048, 4) = copy((const, 0x7d0, 4)) | (register, 0x4048, 4) | (const, 0x7d0, 4) | inferred |
| 318 | 0x6c79e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x6c79ec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 320 | 0x6c79ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 321 | 0x6c79f0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4048, 4) | exact |
| 322 | 0x6c79f4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 323 | 0x6c79f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 324 | 0x6c79f4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 325 | 0x6c79f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x2c, 8) | inferred |
| 326 | 0x6c79f8 | (ram, 0x329930, 8)((register, 0x4000, 8)) |  | (ram, 0x329930, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x6c79f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x26e, 4) | inferred |
| 328 | 0x6c79f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x26e, 4) | inferred |
| 329 | 0x6c79f8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x26e, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x26e, 4) | inferred |
| 330 | 0x6c79f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 331 | 0x6c79fc | (unique, 0x10000694, 2) = copy((stack, 0xffffffffffffff5c, 2)) | (unique, 0x10000694, 2) | (stack, 0xffffffffffffff5c, 2) | inferred |
| 332 | 0x6c7a00 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 333 | 0x6c7a00 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 334 | 0x6c7a00 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 335 | 0x6c7a00 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 336 | 0x6c7a00 | (register, 0x4040, 2) = phi((unique, 0x1000068e, 2), (unique, 0x10000690, 2), (unique, 0x10000692, 2), (unique, 0x10000694, 2)) | (register, 0x4040, 2) | (unique, 0x1000068e, 2), (unique, 0x10000690, 2), (unique, 0x100006... | inferred |
| 337 | 0x6c7a00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 338 | 0x6c7a04 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 339 | 0x6c7a08 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 340 | 0x6c7a08 | if ((unique, 0x2400, 1)) goto (ram, 0x6c7948, 1) |  | (ram, 0x6c7948, 1), (unique, 0x2400, 1) | inferred |
| 341 | 0x6c7a0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 342 | 0x6c7a28 | return  |  | (const, 0x0, 8) | inferred |
| 343 | 0x6c7a28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7718\n0x6c7774"]
    BB1["Block 1\n0x6c7778\n0x6c777c"]
    BB2["Block 2\n0x6c7780\n0x6c7788"]
    BB3["Block 3\n0x6c778c\n0x6c7790"]
    BB4["Block 4\n0x6c7794\n0x6c779c"]
    BB5["Block 5\n0x6c77a0\n0x6c77ac"]
    BB6["Block 6\n0x6c77b0\n0x6c77b8"]
    BB7["Block 7\n0x6c77bc\n0x6c77c4"]
    BB8["Block 8\n0x6c7878\n0x6c7884"]
    BB9["Block 9\n0x6c77c8\n0x6c77d4"]
    BB10["Block 10\n0x6c77d8\n0x6c77e0"]
    BB11["Block 11\n0x6c77e4\n0x6c77f4"]
    BB12["Block 12\n0x6c77f8\n0x6c77fc"]
    BB13["Block 13\n0x6c7800\n0x6c7810"]
    BB14["Block 14\n0x6c7814\n0x6c7874"]
    BB15["Block 15\n0x6c7888\n0x6c7890"]
    BB16["Block 16\n0x6c7894\n0x6c7898"]
    BB17["Block 17\n0x6c789c\n0x6c78a0"]
    BB18["Block 18\n0x6c78a4\n0x6c78a4"]
    BB19["Block 19\n0x6c78a8\n0x6c78c0"]
    BB20["Block 20\n0x6c78c0\n0x6c78c0"]
    BB21["Block 21\n0x6c78c0\n0x6c78cc"]
    BB22["Block 22\n0x6c78cc\n0x6c78cc"]
    BB23["Block 23\n0x6c78cc\n0x6c792c"]
    BB24["Block 24\n0x6c7930\n0x6c7944"]
    BB25["Block 25\n0x6c7948\n0x6c7954"]
    BB26["Block 26\n0x6c7958\n0x6c7960"]
    BB27["Block 27\n0x6c7964\n0x6c7968"]
    BB28["Block 28\n0x6c796c\n0x6c7980"]
    BB29["Block 29\n0x6c7980\n0x6c7980"]
    BB30["Block 30\n0x6c7980\n0x6c79a8"]
    BB31["Block 31\n0x6c79bc\n0x6c79d8"]
    BB32["Block 32\n0x6c79e4\n0x6c79e4"]
    BB33["Block 33\n0x6c79dc\n0x6c79e0"]
    BB34["Block 34\n0x6c79e8\n0x6c79e8"]
    BB35["Block 35\n0x6c79ac\n0x6c79b8"]
    BB36["Block 36\n0x6c79ec\n0x6c79fc"]
    BB37["Block 37\n0x6c7a00\n0x6c7a08"]
    BB38["Block 38\n0x6c7a0c\n0x6c7a28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7718 | 0x6c7774 | 0 | 1 |
| 1 | 0x6c7778 | 0x6c777c | 2 | 2 |
| 2 | 0x6c7780 | 0x6c7788 | 1 | 2 |
| 3 | 0x6c778c | 0x6c7790 | 1 | 2 |
| 4 | 0x6c7794 | 0x6c779c | 1 | 2 |
| 5 | 0x6c77a0 | 0x6c77ac | 1 | 2 |
| 6 | 0x6c77b0 | 0x6c77b8 | 1 | 2 |
| 7 | 0x6c77bc | 0x6c77c4 | 1 | 2 |
| 8 | 0x6c7878 | 0x6c7884 | 2 | 1 |
| 9 | 0x6c77c8 | 0x6c77d4 | 1 | 2 |
| 10 | 0x6c77d8 | 0x6c77e0 | 1 | 2 |
| 11 | 0x6c77e4 | 0x6c77f4 | 2 | 2 |
| 12 | 0x6c77f8 | 0x6c77fc | 1 | 2 |
| 13 | 0x6c7800 | 0x6c7810 | 1 | 2 |
| 14 | 0x6c7814 | 0x6c7874 | 3 | 1 |
| 15 | 0x6c7888 | 0x6c7890 | 9 | 2 |
| 16 | 0x6c7894 | 0x6c7898 | 1 | 2 |
| 17 | 0x6c789c | 0x6c78a0 | 1 | 2 |
| 18 | 0x6c78a4 | 0x6c78a4 | 2 | 1 |
| 19 | 0x6c78a8 | 0x6c78c0 | 2 | 2 |
| 20 | 0x6c78c0 | 0x6c78c0 | 1 | 1 |
| 21 | 0x6c78c0 | 0x6c78cc | 2 | 2 |
| 22 | 0x6c78cc | 0x6c78cc | 1 | 1 |
| 23 | 0x6c78cc | 0x6c792c | 2 | 2 |
| 24 | 0x6c7930 | 0x6c7944 | 1 | 1 |
| 25 | 0x6c7948 | 0x6c7954 | 2 | 2 |
| 26 | 0x6c7958 | 0x6c7960 | 1 | 2 |
| 27 | 0x6c7964 | 0x6c7968 | 1 | 2 |
| 28 | 0x6c796c | 0x6c7980 | 1 | 2 |
| 29 | 0x6c7980 | 0x6c7980 | 1 | 1 |
| 30 | 0x6c7980 | 0x6c79a8 | 2 | 2 |
| 31 | 0x6c79bc | 0x6c79d8 | 1 | 2 |
| 32 | 0x6c79e4 | 0x6c79e4 | 1 | 1 |
| 33 | 0x6c79dc | 0x6c79e0 | 1 | 1 |
| 34 | 0x6c79e8 | 0x6c79e8 | 2 | 1 |
| 35 | 0x6c79ac | 0x6c79b8 | 1 | 1 |
| 36 | 0x6c79ec | 0x6c79fc | 2 | 1 |
| 37 | 0x6c7a00 | 0x6c7a08 | 4 | 2 |
| 38 | 0x6c7a0c | 0x6c7a28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7718\n0x6c7777"]
    BB1["Block 1\n0x6c7778\n0x6c777f"]
    BB2["Block 2\n0x6c7780\n0x6c778b"]
    BB3["Block 3\n0x6c778c\n0x6c7793"]
    BB4["Block 4\n0x6c7794\n0x6c779f"]
    BB5["Block 5\n0x6c77a0\n0x6c77af"]
    BB6["Block 6\n0x6c77b0\n0x6c77bb"]
    BB7["Block 7\n0x6c77bc\n0x6c77c7"]
    BB8["Block 8\n0x6c77c8\n0x6c77d7"]
    BB9["Block 9\n0x6c77d8\n0x6c77e3"]
    BB10["Block 10\n0x6c77e4\n0x6c77f7"]
    BB11["Block 11\n0x6c77f8\n0x6c77ff"]
    BB12["Block 12\n0x6c7800\n0x6c7813"]
    BB13["Block 13\n0x6c7814\n0x6c7877"]
    BB14["Block 14\n0x6c7878\n0x6c7887"]
    BB15["Block 15\n0x6c7888\n0x6c7893"]
    BB16["Block 16\n0x6c7894\n0x6c789b"]
    BB17["Block 17\n0x6c789c\n0x6c78a3"]
    BB18["Block 18\n0x6c78a4\n0x6c78a7"]
    BB19["Block 19\n0x6c78a8\n0x6c792f"]
    BB20["Block 20\n0x6c7930\n0x6c7947"]
    BB21["Block 21\n0x6c7948\n0x6c7957"]
    BB22["Block 22\n0x6c7958\n0x6c7963"]
    BB23["Block 23\n0x6c7964\n0x6c796b"]
    BB24["Block 24\n0x6c796c\n0x6c79ab"]
    BB25["Block 25\n0x6c79ac\n0x6c79bb"]
    BB26["Block 26\n0x6c79bc\n0x6c79db"]
    BB27["Block 27\n0x6c79dc\n0x6c79e3"]
    BB28["Block 28\n0x6c79e4\n0x6c79e7"]
    BB29["Block 29\n0x6c79e8\n0x6c79eb"]
    BB30["Block 30\n0x6c79ec\n0x6c79ff"]
    BB31["Block 31\n0x6c7a00\n0x6c7a0b"]
    BB32["Block 32\n0x6c7a0c\n0x6c7a2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB21
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7718 | 0x6c7777 | 24 |
| 1 | 0x6c7778 | 0x6c777f | 2 |
| 2 | 0x6c7780 | 0x6c778b | 3 |
| 3 | 0x6c778c | 0x6c7793 | 2 |
| 4 | 0x6c7794 | 0x6c779f | 3 |
| 5 | 0x6c77a0 | 0x6c77af | 4 |
| 6 | 0x6c77b0 | 0x6c77bb | 3 |
| 7 | 0x6c77bc | 0x6c77c7 | 3 |
| 8 | 0x6c77c8 | 0x6c77d7 | 4 |
| 9 | 0x6c77d8 | 0x6c77e3 | 3 |
| 10 | 0x6c77e4 | 0x6c77f7 | 5 |
| 11 | 0x6c77f8 | 0x6c77ff | 2 |
| 12 | 0x6c7800 | 0x6c7813 | 5 |
| 13 | 0x6c7814 | 0x6c7877 | 25 |
| 14 | 0x6c7878 | 0x6c7887 | 4 |
| 15 | 0x6c7888 | 0x6c7893 | 3 |
| 16 | 0x6c7894 | 0x6c789b | 2 |
| 17 | 0x6c789c | 0x6c78a3 | 2 |
| 18 | 0x6c78a4 | 0x6c78a7 | 1 |
| 19 | 0x6c78a8 | 0x6c792f | 34 |
| 20 | 0x6c7930 | 0x6c7947 | 6 |
| 21 | 0x6c7948 | 0x6c7957 | 4 |
| 22 | 0x6c7958 | 0x6c7963 | 3 |
| 23 | 0x6c7964 | 0x6c796b | 2 |
| 24 | 0x6c796c | 0x6c79ab | 16 |
| 25 | 0x6c79ac | 0x6c79bb | 4 |
| 26 | 0x6c79bc | 0x6c79db | 8 |
| 27 | 0x6c79dc | 0x6c79e3 | 2 |
| 28 | 0x6c79e4 | 0x6c79e7 | 1 |
| 29 | 0x6c79e8 | 0x6c79eb | 1 |
| 30 | 0x6c79ec | 0x6c79ff | 5 |
| 31 | 0x6c7a00 | 0x6c7a0b | 3 |
| 32 | 0x6c7a0c | 0x6c7a2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 1 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 23 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 30 | 35 |
| 30 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KeepAreaAroundPlayerClear["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> KeepAreaAroundPlayerClear
    IsAlive_callee["IsAlive"]
    KeepAreaAroundPlayerClear -->|"call"| IsAlive_callee
    IsMember_callee["IsMember"]
    KeepAreaAroundPlayerClear -->|"call"| IsMember_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    KeepAreaAroundPlayerClear -->|"call"| GetIsOnScreen_callee
    FindTaskByType_callee["FindTaskByType"]
    KeepAreaAroundPlayerClear -->|"call"| FindTaskByType_callee
    GetEventOfType_callee["GetEventOfType"]
    KeepAreaAroundPlayerClear -->|"call"| GetEventOfType_callee
    None_callee[""]
    KeepAreaAroundPlayerClear --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    KeepAreaAroundPlayerClear -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    KeepAreaAroundPlayerClear -->|"call"| CTaskComplexSmartFleeEntity_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    KeepAreaAroundPlayerClear -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    KeepAreaAroundPlayerClear -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    KeepAreaAroundPlayerClear -->|"call"| _CEventScriptCommand_callee
    None_callee[""]
    KeepAreaAroundPlayerClear --->|"indirect"| None_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    KeepAreaAroundPlayerClear -->|"call"| FindObjectsInRange_callee
    PossiblyRemoveVehicle_callee["PossiblyRemoveVehicle"]
    KeepAreaAroundPlayerClear -->|"call"| PossiblyRemoveVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x3204c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6c7798` | No | Yes | IsAlive |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x6c77a8` | No | Yes | IsMember |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6c77b4` | No | Yes | GetIsOnScreen |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6c77d0` | No | Yes | FindTaskByType |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x6c77f0` | No | Yes | GetEventOfType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c7808` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6c7818` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x6c783c` | No | Yes | CTaskComplexSmartFleeEntity |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6c7854` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6c7868` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6c7870` | No | Yes | ~CEventScriptCommand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c7884` | Yes | No |  |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6c7920` | No | Yes | FindObjectsInRange |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x329930` | `0x6c79f8` | No | Yes | PossiblyRemoveVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941310` | — | — | DATA | No | Yes |
| `0x3204cc` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e170` | — | — | INDIRECTION | No | Yes |
| `0x8e7d90` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
